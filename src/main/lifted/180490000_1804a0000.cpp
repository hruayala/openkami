#include "auto/lift.h"
#include "game/F6Lift.h"
#include "game/FrameRate.h"
// Statically recompiled from the original's machine code by tools/lift.py (mission M5): behaviour by
// construction, checked by tools/difftest.py. Readable decompiled source replaces these function by
// function.

namespace ext { extern u8 DAT_180490810[]; extern u8 DAT_180490828[]; extern u8 DAT_1804926d0[]; extern u8 DAT_180492c44[]; extern u8 DAT_180494108[]; extern u8 DAT_180494470[]; extern u8 DAT_18049579c[]; extern u8 DAT_1804957b4[]; extern u8 DAT_180495cbc[]; extern u8 DAT_180495cd0[]; extern u8 DAT_1804967f0[]; extern u8 DAT_18049680c[]; extern u8 DAT_180496bac[]; extern u8 DAT_180496c0c[]; extern u8 DAT_180497500[]; extern u8 DAT_180497574[]; extern u8 DAT_180497abc[]; extern u8 DAT_18049b484[]; extern u8 DAT_18049b4a0[]; extern u8 DAT_18049ba24[]; extern u8 DAT_18049c648[]; extern u8 DAT_18049c66c[]; extern u8 DAT_18049cbc8[]; extern u8 DAT_18049cd08[]; extern u8 DAT_18049cd10[]; extern u8 DAT_18049d244[]; extern u8 DAT_18049dc44[]; extern u8 DAT_18049e230[]; extern u8 DAT_18049e54c[]; extern u8 DAT_18049e69c[]; extern u8 DAT_18049eba0[]; extern u8 DAT_18049f0dc[]; extern u8 DAT_1806706f8[]; extern u8 DAT_180670848[]; extern u8 DAT_1806709b8[]; extern u8 DAT_1806709e0[]; extern u8 DAT_180670c18[]; extern u8 DAT_180670c58[]; extern u8 DAT_180670db0[]; extern u8 DAT_180670e10[]; extern u8 DAT_180670e18[]; extern u8 DAT_180670e20[]; extern u8 DAT_180670e28[]; extern u8 DAT_1806710d0[]; extern u8 DAT_180671158[]; extern u8 DAT_180671178[]; extern u8 DAT_180671298[]; extern u8 DAT_1806712d0[]; extern u8 DAT_1806712f0[]; extern u8 DAT_1806712f8[]; extern u8 DAT_180671330[]; extern u8 DAT_180671338[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671368[]; extern u8 DAT_180671370[]; extern u8 DAT_180671378[]; extern u8 DAT_180671380[]; extern u8 DAT_180671c08[]; extern u8 DAT_180671e08[]; extern u8 DAT_180671e0c[]; extern u8 DAT_180671e14[]; extern u8 DAT_180671e78[]; extern u8 DAT_180671e7c[]; extern u8 DAT_180671e80[]; extern u8 DAT_180671e88[]; extern u8 DAT_180672110[]; extern u8 DAT_180672928[]; extern u8 DAT_18067292c[]; extern u8 DAT_180672950[]; extern u8 DAT_180672c1c[]; extern u8 DAT_180672edc[]; extern u8 DAT_1806753ec[]; extern u8 DAT_180675a44[]; extern u8 DAT_180675a7c[]; extern u8 DAT_180675a90[]; extern u8 DAT_180675a9c[]; extern u8 DAT_180675aa8[]; extern u8 DAT_180675b28[]; extern u8 DAT_180675b2c[]; extern u8 DAT_180675d6c[]; extern u8 DAT_180679928[]; extern u8 DAT_1806799b4[]; extern u8 DAT_180679b88[]; extern u8 DAT_180679c00[]; extern u8 DAT_180679c74[]; extern u8 DAT_180679ee8[]; extern u8 DAT_18067a448[]; extern u8 DAT_18067ae28[]; extern u8 DAT_18067c098[]; extern u8 DAT_18067d760[]; extern u8 DAT_18067d768[]; extern u8 DAT_18067ec94[]; extern u8 DAT_1806827a8[]; extern u8 DAT_1806831b8[]; extern u8 DAT_1806838e0[]; extern u8 DAT_1806838e8[]; extern u8 DAT_1806af25c[]; extern u8 DAT_1806b3ab0[]; extern u8 DAT_1806b3c44[]; extern u8 DAT_1806b3c50[]; extern u8 DAT_1806b3c60[]; extern u8 DAT_1806b3c70[]; extern u8 DAT_1806b3c90[]; extern u8 DAT_1806b3c98[]; extern u8 DAT_1806b3cb0[]; extern u8 DAT_1806b3cc8[]; extern u8 DAT_1806b3db8[]; extern u8 DAT_1806b3dbc[]; extern u8 DAT_1806b3dc0[]; extern u8 DAT_1806b3ec0[]; extern u8 DAT_1806b3ef0[]; extern u8 DAT_180792020[]; extern u8 DAT_180799b00[]; extern u8 DAT_180799b50[]; extern u8 DAT_18079a4b0[]; extern u8 DAT_18079ba00[]; extern u8 DAT_18079ba20[]; extern u8 DAT_18079ba28[]; extern u8 DAT_18079beb0[]; extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8b30[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9040[]; extern u8 DAT_1807a90b8[]; extern u8 DAT_1807a9c08[]; extern u8 DAT_1807a9c10[]; extern u8 DAT_1807a9c18[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_1807a9c50[]; extern u8 DAT_1807a9d30[]; extern u8 DAT_1807a9e10[]; extern u8 DAT_1807aa0a0[]; extern u8 DAT_1807ab1b8[]; extern u8 DAT_1807ab1bc[]; extern u8 DAT_1807ab1f0[]; extern u8 DAT_1807ab1f4[]; extern u8 DAT_1807ab210[]; extern u8 DAT_1807ab220[]; extern u8 DAT_1807ab222[]; extern u8 DAT_1807ab224[]; extern u8 DAT_1807abe20[]; extern u8 DAT_1807ad6a8[]; extern u8 DAT_1807ad7a8[]; extern u8 DAT_1807dc040[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180897278[]; extern u8 DAT_180899fb0[]; extern u8 DAT_18089bad0[]; extern u8 DAT_1809a8dc0[]; extern u8 DAT_1809a8f40[]; extern u8 DAT_1809a90c0[]; extern u8 DAT_1809a93c0[]; extern u8 DAT_1809a9550[]; extern u8 DAT_1809a96e0[]; extern u8 DAT_1809a9870[]; extern u8 DAT_1809a9a00[]; extern u8 DAT_1809c1c90[]; extern u8 DAT_1809c1d30[]; extern u8 DAT_1809c1e40[]; extern u8 DAT_1809c1f50[]; extern u8 DAT_1809c2190[]; extern u8 DAT_1809c5230[]; extern u8 DAT_1809c5250[]; extern u8 DAT_1809c6a90[]; extern u8 DAT_1809c6c18[]; extern u8 DAT_1809c6c20[]; extern u8 DAT_1809c6da8[]; extern u8 DAT_1809c6db0[]; extern u8 DAT_1809c8970[]; extern u8 DAT_1809c8be0[]; extern u8 DAT_1809c8c00[]; extern u8 DAT_1809cf523[]; extern u8 DAT_1809cf525[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180af8780[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b205c8[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b65760[]; extern u8 DAT_180b65a70[]; extern u8 DAT_180b65bc0[]; extern u8 DAT_180b65dd0[]; extern u8 DAT_180b65e60[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b65f50[]; extern u8 DAT_180b65f60[]; extern u8 DAT_180b661d0[]; extern u8 DAT_180b661d1[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66380[]; extern u8 DAT_180b66390[]; extern u8 DAT_180b66394[]; extern u8 DAT_180b66800[]; extern u8 DAT_180b69928[]; extern u8 DAT_180b69950[]; extern u8 DAT_180b699b0[]; extern u8 DAT_180b6a9b0[]; extern u8 DAT_180b6ac30[]; extern u8 DAT_180b6ac45[]; extern u8 DAT_180b6ac48[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6acc8[]; extern u8 DAT_180b6ad20[]; extern u8 DAT_180b6ad48[]; extern u8 DAT_180b6b230[]; extern u8 DAT_180b6b238[]; extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b241[]; extern u8 DAT_180b6b246[]; extern u8 DAT_180b6b248[]; extern u8 DAT_180b6b251[]; extern u8 DAT_180b6b252[]; extern u8 DAT_180b6b253[]; extern u8 DAT_180b6b274[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2b0[]; extern u8 DAT_180b6b2bc[]; extern u8 DAT_180b6b2c4[]; extern u8 DAT_180b6b2d0[]; extern u8 DAT_180b6b2e0[]; extern u8 DAT_180b6b2f0[]; extern u8 DAT_180b6b300[]; extern u8 DAT_180b6c390[]; extern u8 DAT_180b6c398[]; extern u8 DAT_180b6c3a0[]; extern u8 DAT_180b6c47c[]; extern u8 DAT_180b6c4b4[]; extern u8 DAT_180b6c500[]; void FUN_180133280(); void FUN_18013f2e0(); void FUN_180140b20(); void FUN_180140bf0(); void FUN_180141560(); void FUN_180145350(); void FUN_1801495f0(); void FUN_18014a360(); void FUN_180165a30(); void FUN_180165ab0(); void FUN_180166ef0(); void FUN_180167030(); void FUN_1801670b0(); void FUN_180167110(); void FUN_180167220(); void FUN_1801674c0(); void FUN_1801690c0(); void FUN_180169bd0(); void FUN_180169ec0(); void FUN_18016a0a0(); void FUN_18016a560(); void FUN_180170600(); void FUN_180170830(); void FUN_180182ce0(); void FUN_1801884a0(); void FUN_1801885b0(); void FUN_1801887d0(); void FUN_180189170(); void FUN_180189430(); void FUN_180189650(); void FUN_1801898e0(); void FUN_180189be0(); void FUN_180189ca0(); void FUN_18018a080(); void FUN_18018de50(); void FUN_1801938e0(); void FUN_180198000(); void FUN_180198670(); void FUN_180198940(); void FUN_1801989f0(); void FUN_180199e50(); void FUN_18019c620(); void FUN_18019c730(); void FUN_18019cb50(); void FUN_18019db60(); void FUN_1801af5a0(); void FUN_1801afc90(); void FUN_1801affb0(); void FUN_1801b1760(); void FUN_1801b1770(); void FUN_1801b2010(); void FUN_1801b23c0(); void FUN_1801b31d0(); void FUN_1801b3530(); void FUN_1801b36f0(); void FUN_1801b4a00(); void FUN_1801b54e0(); void FUN_1801b5a30(); void FUN_1801b5bc0(); void FUN_1801b5d20(); void FUN_1801b63b0(); void FUN_1801b6cf0(); void FUN_1801b7d90(); void FUN_1801b87f0(); void FUN_1801bd580(); void FUN_1801bd590(); void FUN_1801bd6d0(); void FUN_1801be000(); void FUN_1801c85f0(); void FUN_1801c92c0(); void FUN_1801c9510(); void FUN_1801d4b60(); void FUN_1801d4bc0(); void FUN_180206430(); void FUN_18020c9d0(); void FUN_18020cf90(); void FUN_18020cfd0(); void FUN_18020d4e0(); void FUN_18020def0(); void FUN_18020e0f0(); void FUN_18020e1b0(); void FUN_18020e320(); void FUN_18020e750(); void FUN_18020e920(); void FUN_18020fe60(); void FUN_180210000(); void FUN_180210580(); void FUN_180210630(); void FUN_180210640(); void FUN_180210770(); void FUN_180210820(); void FUN_180211ce0(); void FUN_180211e50(); void FUN_180212140(); void FUN_18023ab50(); void FUN_18023adb0(); void FUN_18023b950(); void FUN_18023b9f0(); void FUN_18023c0c0(); void FUN_18023c1c0(); void FUN_1802da050(); void FUN_1802db310(); void FUN_1802dbac0(); void FUN_1802dbca0(); void FUN_1802de0a0(); void FUN_1802df250(); void FUN_180311800(); void FUN_180312410(); void FUN_180312550(); void FUN_180313c70(); void FUN_180313d50(); void FUN_180314240(); void FUN_180359fc0(); void FUN_18035a0b0(); void FUN_18035a780(); void FUN_18035af20(); void FUN_1803761f0(); void FUN_1803cd900(); void FUN_1803ce420(); void FUN_1803ce430(); void FUN_1803ce440(); void FUN_1803ce450(); void FUN_1803d2ec0(); void FUN_1803d3350(); void FUN_1803d9090(); void FUN_1803d94a0(); void FUN_1803dc170(); void FUN_1803dc280(); void FUN_1803df0c0(); void FUN_1803df230(); void FUN_1803ebf30(); void FUN_1803ec750(); void FUN_1803ec760(); void FUN_1803ec7d0(); void FUN_1803ed2b0(); void FUN_1803edb90(); void FUN_1803edbc0(); void FUN_1803edf40(); void FUN_1803ee060(); void FUN_1803eeb70(); void FUN_1803f0ec0(); void FUN_1803f3070(); void FUN_1803f3170(); void FUN_1803f3640(); void FUN_1803f42d0(); void FUN_1803f4410(); void FUN_1803f4590(); void FUN_1803f4900(); void FUN_180404450(); void FUN_1804044c0(); void FUN_180404560(); void FUN_1804047f0(); void FUN_180404960(); void FUN_180404a10(); void FUN_180407ad0(); void FUN_180412a00(); void FUN_180413b60(); void FUN_180415f60(); void FUN_1804169d0(); void FUN_180416f60(); void FUN_180416fb0(); void FUN_180417940(); void FUN_180417960(); void FUN_180418510(); void FUN_1804246d0(); void FUN_180436450(); void FUN_1804366c0(); void FUN_180436980(); void FUN_180436ae0(); void FUN_180437030(); void FUN_180437110(); void FUN_180437130(); void FUN_1804376c0(); void FUN_1804377b0(); void FUN_1804377e0(); void FUN_180438d00(); void FUN_180438d10(); void FUN_180439370(); void FUN_180439410(); void FUN_180439650(); void FUN_180439c50(); void FUN_180439e90(); void FUN_180439f90(); void FUN_18043a600(); void FUN_18043a730(); void FUN_18043a8f0(); void FUN_18043a9d0(); void FUN_18043aa30(); void FUN_18043aa40(); void FUN_18043abc0(); void FUN_18043ae10(); void FUN_18043afe0(); void FUN_18043b000(); void FUN_18043b3c0(); void FUN_18043b4d0(); void FUN_18043b4e0(); void FUN_18043b560(); void FUN_18043b570(); void FUN_18043f240(); void FUN_180440770(); void FUN_1804434d0(); void FUN_180446fc0(); void FUN_180447130(); void FUN_180447200(); void FUN_180447290(); void FUN_1804476d0(); void FUN_180447fa0(); void FUN_18044b1c0(); void FUN_18044e3c0(); void FUN_18044e470(); void FUN_18044e530(); void FUN_1804561c0(); void FUN_1804561d0(); void FUN_180456520(); void FUN_1804567b0(); void FUN_1804567c0(); void FUN_180459430(); void FUN_180459610(); void FUN_1804598a0(); void FUN_180459f80(); void FUN_18045a070(); void FUN_18045a7c0(); void FUN_18045ae60(); void FUN_18045e610(); void FUN_18045fc40(); void FUN_180464230(); void FUN_180467c90(); void FUN_18047ff60(); void FUN_1804816b0(); void FUN_180483a70(); void FUN_180489760(); void FUN_1804899c0(); void FUN_18048c810(); void FUN_18048ce10(); void FUN_18048de00(); void FUN_18048ea90(); void FUN_18048f040(); void FUN_18048f110(); void FUN_18048f7e0(); void FUN_18048ffd0(); void FUN_1804919b0(); void FUN_180492190(); void FUN_180492c60(); void FUN_180492e90(); void FUN_180492fb0(); void FUN_1804934d0(); void FUN_180494120(); void FUN_180494490(); void FUN_180494c50(); void FUN_180495fd0(); void FUN_180496260(); void FUN_180496550(); void FUN_1804965d0(); void FUN_180496f60(); void FUN_180497010(); void FUN_1804971e0(); void FUN_1804980d0(); void FUN_1804981a0(); void FUN_180498330(); void FUN_1804984e0(); void FUN_180498640(); void FUN_1804987e0(); void FUN_180498af0(); void FUN_180498d00(); void FUN_1804990a0(); void FUN_1804991f0(); void FUN_1804992a0(); void FUN_1804992f0(); void FUN_180499410(); void FUN_180499510(); void FUN_1804995a0(); void FUN_1804996d0(); void FUN_1804997d0(); void FUN_1804998f0(); void FUN_18049a0b0(); void FUN_18049a180(); void FUN_18049a300(); void FUN_18049a410(); void FUN_18049a5a0(); void FUN_18049a6d0(); void FUN_18049a7d0(); void FUN_18049a940(); void FUN_18049ac20(); void FUN_18049ad50(); void FUN_18049ae60(); void FUN_18049afb0(); void FUN_18049b030(); void FUN_18049b1c0(); void FUN_18049b290(); void FUN_18049b380(); void FUN_18049b500(); void FUN_18049ba50(); void FUN_18049be10(); void FUN_18049c6b0(); void FUN_18049cb30(); void FUN_18049cde0(); void FUN_18049ce90(); void FUN_18049d0b0(); void FUN_18049d0c0(); void FUN_18049d340(); void FUN_18049d3f0(); void FUN_18049d500(); void FUN_18049d600(); void FUN_18049d6e0(); void FUN_18049d810(); void FUN_18049d980(); void FUN_18049da90(); void FUN_18049db50(); void FUN_18049dc70(); void FUN_18049dd20(); void FUN_18049ddf0(); void FUN_18049de70(); void FUN_18049df30(); void FUN_18049dfd0(); void FUN_18049e090(); void FUN_18049e140(); void FUN_18049e300(); void FUN_18049e370(); void FUN_18049e570(); void FUN_18049e790(); void FUN_18049ebe0(); void FUN_18049efc0(); void FUN_18049f330(); void FUN_18049f400(); void FUN_18049f6e0(); void FUN_18049f7d0(); void FUN_18049ffd0(); void FUN_1804a0200(); void FUN_1804a3e90(); void FUN_1804a3f10(); void FUN_1804a3f50(); void FUN_1804a6ed0(); void FUN_1804a7cb0(); void FUN_1804a98b0(); void FUN_1804a9b20(); void FUN_1804ad7a0(); void FUN_1804af100(); void FUN_1804af670(); void FUN_1804afa40(); void FUN_1804afa70(); void FUN_1804b06f0(); void FUN_1804b6ea0(); void FUN_1804b9b70(); void FUN_1804b9c70(); void FUN_1804b9c80(); void FUN_1804ba500(); void FUN_1806098e0(); void FUN_180609d10(); void FUN_18065c8a0(); void FUN_18065d6e2(); void FUN_18065d72a(); void FUN_18065d730(); void FUN_18065d74e(); void FUN_18065d78a(); }

// FUNCTION: MAIN 0x1804902f0
extern "C" __declspec(safebuffers) void FUN_1804902f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rsi);
  M64((rsp + 0x20)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rbp = rsp;
  rsp = rsp - (u64)0x70ull;
  rdx = (u32)((s32)(s8)M8((rcx)));
  rdi = rcx;
  _mm_storeu_ps(MF((rsp + 0x60)), xmm6);
  rcx = (u32)((u32)rdx);
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049061b;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180490447;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1804903bf;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18049061f;
  rax = (u32)((s32)(s8)M8((rdi + 0x1)));
  rcx = (rdi + 0x8);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = (u32)((u32)0x4u);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806b3c44)));
  xmm6 = _mm_sub_ss(xmm6, xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s8)M8((rdi + 0x2)));
  r8 = rax;
  rdx = (u32)((u32)rcx * (u32)0xfffffd80u);
  xmm6 = _mm_mul_ss(xmm6, xmm6);
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_1806af25c)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rdx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  _mm_store_ss(MF((rax + 0x20)), xmm0);
  rdx = (u32)(M8((rdi + 0x1)));
  rcx = (u32)((rdx + 0x1));
  M8((rdi + 0x1)) = (u8)((u8)rcx);
  { u8 a_ = (u8)rdx, b_ = (u8)0xfu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18049061f;
  rax = (u32)((s32)(s8)M8((rdi + 0x2)));
  rcx = (u32)((u32)rax * (u32)0xfffffd80u);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((r8 + 0x20)), xmm0);
  M8((rdi)) = (u8)((u8)0x1u);
  goto L_18049061f;
L_1804903bf:;
  rax = (u32)((s32)(s8)M8((rdi + 0x1)));
  rcx = (rdi + 0x8);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = (u32)((u32)0x4u);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806b3c44)));
  xmm6 = _mm_sub_ss(xmm6, xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s8)M8((rdi + 0x2)));
  r8 = rax;
  rdx = (u32)((u32)rcx * (u32)0xfffffd80u);
  xmm6 = _mm_mul_ss(xmm6, xmm6);
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_1806af25c)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rdx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm6 = _mm_add_ss(xmm6, xmm0);
  _mm_store_ss(MF((rax + 0x20)), xmm6);
  rcx = (u32)(M8((rdi + 0x1)));
  rax = (u32)((rcx + 0x1));
  M8((rdi + 0x1)) = (u8)((u8)rax);
  { u8 a_ = (u8)rcx, b_ = (u8)0xfu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18049061f;
  rax = (u32)((s32)(s8)M8((rdi + 0x2)));
  rcx = (u32)((u32)rax * (u32)0xfffffd80u);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((r8 + 0x20)), xmm0);
  M8((rdi)) = (u8)((u8)0x1u);
  goto L_18049061f;
L_180490447:;
  rdx = (u32)((u32)0x4fu);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x30);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x28)) = (u64)((u64)0x8000ull);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804904dd;
  rax = (u32)(M8((rdi + 0x2)));
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  if ((sf == of)) goto L_18049061f;
  rax = (rax & ~0xffull) | (u8)((u8)rax + 1);
  M8((rdi)) = (u8)((u8)0x2u);
  r8 = (u32)((s32)(s8)(u8)rax);
  rcx = (rdi + 0x8);
  r8 = (u32)((u32)r8 + 1);
  M8((rdi + 0x2)) = (u8)((u8)rax);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x7u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6cf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x5u);
  rcx = (rdi + 0x8);
  rdx = (u32)((u8)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x5u);
  rcx = (rdi + 0x8);
  rdx = (u32)((u8)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b31d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0x2)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rdx = (u32)((u32)0x3u);
  r8 = (r8 & ~0xffull) | (u8)((u8)(!zf));
  goto L_1804905df;
L_1804904dd:;
  rdx = (u32)((u32)0x4eu);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x30);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x28)) = (u64)((u64)0x4000ull);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp - 0x18)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18049058c;
  { u64 a_ = M64((rbp - 0x20)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18049058c;
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rdi + 0x40);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp - 0x18)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180490546;
  { u64 a_ = M64((rbp - 0x20)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18049061f;
L_180490546:;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M8((rdi)) = (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804919b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rax);
  r9 = (u32)((u32)rcx);
  M32((rsp + 0x30)) = (u32)((u32)rax);
  r8 = (u32)((u32)0x86u);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x61u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18049061f;
L_18049058c:;
  rax = (u32)(M8((rdi + 0x2)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049061f;
  rax = (rax & ~0xffull) | (u8)((u8)rax - 1);
  M8((rdi)) = (u8)((u8)0x3u);
  r8 = (u32)((s32)(s8)(u8)rax);
  rcx = (rdi + 0x8);
  r8 = (u32)((u32)r8 + 1);
  M8((rdi + 0x2)) = (u8)((u8)rax);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x7u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6cf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x3u);
  rcx = (rdi + 0x8);
  rdx = (u32)((u8)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x3u);
  rcx = (rdi + 0x8);
  rdx = (u32)((u8)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b31d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0x2)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  rdx = (u32)((u32)0x5u);
  r8 = (r8 & ~0xffull) | (u8)((u8)((sf != of)));
L_1804905df:;
  rcx = (rdi + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax ^ (u32)rax);
  M8((rdi + 0x1)) = (u8)((u8)0x0u);
  M32((rsp + 0x38)) = (u32)((u32)rax);
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rax);
  r9 = (u32)((u32)rcx);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  r8 = (u32)((u32)0x88u);
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18049061f;
L_18049061b:;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + 1);
  M8((rdi)) = (u8)((u8)rdx);
L_18049061f:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671158), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
  rsi = (u32)((u32)0xe02u);
  rbx = (u32)((u32)rax);
  { u32 a_ = M32((rdi + 0x3c)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804906b5;
  rcx = (u32)(M32((u64)ext::DAT_180b6ac48));
  M32((rbp - 0x30)) = (u32)((u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((u64)ext::DAT_180b6ac48), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rcx = (u32)(M16((rax + 0x20c)));
  rax = (rdi + 0x8);
  M64((rbp - 0x28)) = (u64)(rax);
  M32((rbp - 0x2c)) = (u32)((u32)rcx);
  if (zf) goto L_18049068a;
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rsi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18049068a;
  rax = M64((u64)ext::DAT_180b205c0);
  r8 = (u32)((u32)0x16u);
  { u32 a_ = M32((rax + 0x368)), b_ = (u32)0x40000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180490690;
L_18049068a:;
  r8 = (u32)((u32)0x20u);
L_180490690:;
  rdx = (u32)((u32)0xf0u);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x20u);
  rcx = (rbp - 0x30);
  rdx = (u32)((u32)0xf1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x3c)) = (u32)((u32)rbx);
L_1804906b5:;
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((rax + 0x20c)));
  { u32 a_ = M32((rdi + 0x38)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18049074c;
  rax = (u32)(M32((u64)ext::DAT_180b6ac48));
  M32((rbp - 0x30)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((u64)ext::DAT_180b6ac48), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rcx = (u32)(M16((rax + 0x20c)));
  rax = (rdi + 0x8);
  M64((rbp - 0x28)) = (u64)(rax);
  M32((rbp - 0x2c)) = (u32)((u32)rcx);
  if (zf) goto L_180490715;
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rsi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180490715;
  rax = M64((u64)ext::DAT_180b205c0);
  r8 = (u32)((u32)0x16u);
  { u32 a_ = M32((rax + 0x368)), b_ = (u32)0x40000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049071b;
L_180490715:;
  r8 = (u32)((u32)0x20u);
L_18049071b:;
  rdx = (u32)((u32)0xf0u);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x20u);
  rcx = (rbp - 0x30);
  rdx = (u32)((u32)0xf1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M16((rax + 0x20c)));
  M32((rdi + 0x38)) = (u32)((u32)rcx);
L_18049074c:;
  rdi = rdi + (u64)0x8ull;
  rdx = (u32)((u32)0x6u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rsi = ((u64)&__ImageBase);
  rax = (u32)(M8((rax + 0x7d)));
  { u8 a_ = (u8)rax, b_ = (u8)0x24u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1804907ab;
  rcx = (u64)0x1e00120000ull;
  { u64 a_ = rcx; u8 n_ = (u8)(rax) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1804907ab;
  rax = (u32)((rbx - 0x1));
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1804907ab;
  rax = (u64)(s64)(s32)rax;
  rcx = (u32)(M32((rsi + rax * 4 + 0x490810 + ((u64)ext::DAT_180490810 - (u64)&__ImageBase - 0x490810))));
  rcx = rcx + rsi;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x490795: goto L_180490795; case 0x49079b: goto L_18049079b; case 0x4907a1: goto L_1804907a1; case 0x4907a7: goto L_1804907a7; default: LIFT_TRAP(); return; }
L_180490795:;
  M8((rdx + 0x7d)) = (u8)((u8)0x23u);
  goto L_1804907ab;
L_18049079b:;
  M8((rdx + 0x7d)) = (u8)((u8)0x21u);
  goto L_1804907ab;
L_1804907a1:;
  M8((rdx + 0x7d)) = (u8)((u8)0x24u);
  goto L_1804907ab;
L_1804907a7:;
  M8((rdx + 0x7d)) = (u8)((u8)0x22u);
L_1804907ab:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rax = (u32)(M8((rax + 0x7d)));
  { u8 a_ = (u8)rax, b_ = (u8)0xfu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804907c6;
  rax = (rax & ~0xffull) | (u8)((u8)rax - (u8)0x17u);
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1804907f2;
L_1804907c6:;
  rbx = (u32)((u32)rbx - 1);
  { u32 a_ = (u32)rbx, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1804907f2;
  rax = (s64)(s32)(u32)rbx;
  rcx = (u32)(M32((rsi + rax * 4 + 0x490828 + ((u64)ext::DAT_180490828 - (u64)&__ImageBase - 0x490828))));
  rcx = rcx + rsi;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x4907dc: goto L_1804907dc; case 0x4907e2: goto L_1804907e2; case 0x4907e8: goto L_1804907e8; case 0x4907ee: goto L_1804907ee; default: LIFT_TRAP(); return; }
L_1804907dc:;
  M8((rdx + 0x7d)) = (u8)((u8)0x19u);
  goto L_1804907f2;
L_1804907e2:;
  M8((rdx + 0x7d)) = (u8)((u8)0x17u);
  goto L_1804907f2;
L_1804907e8:;
  M8((rdx + 0x7d)) = (u8)((u8)0x1au);
  goto L_1804907f2;
L_1804907ee:;
  M8((rdx + 0x7d)) = (u8)((u8)0x18u);
L_1804907f2:;
  rcx = rdi;
  r11 = (rsp + 0x70);
  rbx = M64((r11 + 0x18));
  rsi = M64((r11 + 0x20));
  rdi = M64((r11 + 0x28));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b54e0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1804902f0)

// FUNCTION: MAIN 0x180490840
extern "C" __declspec(safebuffers) void FUN_180490840_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[608];
  u64 rsp = (u64)frame + 360;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rsp - 0x10);
  rsp = rsp - (u64)0x110ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp + 0x8)) = (u64)(rax);
  rdx = (u32)(M8((rcx + 0x30)));
  rbx = rcx;
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180490aef;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180490acf;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180490922;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180490b30;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rbx + 0x30)) = (u8)((u8)0x0u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_1806b3c60));
  r10 = (rbp - 0x20);
  xmm1 = _mm_loadu_ps(MF((u64)ext::DAT_1806b3c70));
  rdi = (u64)ext::DAT_180b6b2a0;
  _mm_storeu_ps(MF((rbp - 0x20)), xmm0);
  M32((rbp)) = (u32)((u32)0x32u);
  r11 = (u32)((u32)0xau);
  _mm_storeu_ps(MF((rbp - 0x10)), xmm1);
  M32((rbp + 0x4)) = (u32)((u32)0x6u);
L_1804908e0:;
  rax = (u32)(M32((r10)));
  r9 = (u32)((u32)0x80000000u);
  rcx = (u32)((u32)rax);
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u32 a_ = (u32)r9; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); r9 = (u32)(r_); }
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  r9 = (u32)(~(u32)r9);
  r8 = (rdi + rax * 4);
L_180490900:;
  rdx = (u32)(M32((r8)));
  rcx = (u32)((u32)r9);
  rcx = (u32)((u32)rcx & (u32)rdx);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180490900;
  r10 = r10 + (u64)0x4ull;
  { u64 a_ = r11, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r11 = r_; }
  if (!zf) goto L_1804908e0;
  goto L_180490b30;
L_180490922:;
  rdx = (u32)((u32)0x4cu);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x40)));
  r9 = (rsp + 0x60);
  r8 = (u64)ext::DAT_180b6ad48;
  M64((rsp + 0x68)) = (u64)((u64)0x1000ull);
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180490982;
  rax = (u32)(M8((rbx + 0x31)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180490aba;
  rax = (rax & ~0xffull) | (u8)((u8)rax - 1);
  r8 = (u32)((u32)0x83u);
  M8((rbx + 0x31)) = (u8)((u8)rax);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  goto L_180490a95;
L_180490982:;
  rdx = (u32)((u32)0x4du);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x40)));
  r9 = (rsp + 0x70);
  r8 = (u64)ext::DAT_180b6ad48;
  M64((rsp + 0x78)) = (u64)((u64)0x2000ull);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804909e2;
  rax = (u32)(M8((rbx + 0x31)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_180490aba;
  rax = (rax & ~0xffull) | (u8)((u8)rax + 1);
  r8 = (u32)((u32)0x83u);
  M8((rbx + 0x31)) = (u8)((u8)rax);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  goto L_180490a95;
L_1804909e2:;
  rdx = (u32)((u32)0x4bu);
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x40)));
  r9 = (rbp - 0x80);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x78)) = (u64)((u64)0x800ull);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180490a59;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x85u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rbx + 0x30)) = (u16)((u16)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180490b30;
L_180490a59:;
  rdx = (u32)(M8((rsp + 0x40)));
  r9 = (rbp - 0x70);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x70)) = (u64)(rdi);
  rcx = (rbp - 0x60);
  M64((rbp - 0x68)) = (u64)((u64)0x400ull);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp - 0x58)), b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180490a8b;
  { u64 a_ = M64((rbp - 0x60)), b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180490aba;
L_180490a8b:;
  M8((rbx + 0x30)) = (u8)((u8)0x4u);
  r8 = (u32)((u32)0x84u);
L_180490a95:;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180490aba:;
  r8 = (u32)(M8((rbx + 0x31)));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  r8 = (r8 & ~0xffull) | (u8)((u8)r8 + (u8)0x2u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b36f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180490b30;
L_180490acf:;
  rdx = (u32)((u32)0xcu);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rax + 0xa8)));
  { u32 a_ = (u32)rcx; u8 c_ = 12; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180490b30;
  M8((rbx + 0x30)) = (u8)(M8((rbx + 0x30)) + 1);
  goto L_180490b30;
L_180490aef:;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + 1);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  M8((rbx + 0x30)) = (u8)((u8)rdx);
  rcx = rbx;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x2u);
  M8((rbx + 0x31)) = (u8)((u8)0x0u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b36f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0xcu);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5d20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0xcu);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0xcu);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b7d90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180490b30:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b54e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbp + 0x8));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  r11 = (rsp + 0x110);
  rbx = M64((r11 + 0x18));
  rdi = M64((r11 + 0x20));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180490840)

// FUNCTION: MAIN 0x180490b70
extern "C" __declspec(safebuffers) void FUN_180490b70_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[560];
  u64 rsp = (u64)frame + 312;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x20)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rsp - 0x47);
  rsp = rsp - (u64)0xd0ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp + 0x37)) = (u64)(rax);
  r14 = (rcx + 0x8);
  M16((rcx)) = (u16)((u16)0x0u);
  M8((rcx + 0x2)) = (u8)((u8)0x0u);
  r8 = (u32)((u32)0x1u);
  M64((rsp + 0x100)) = (u64)(rsi);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x7u);
  rsi = rcx;
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6cf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x1u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x3u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
L_180490bf0:;
  rdx = (u32)(M32((r8 + 0xa8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xa8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180490bf0;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  M64((rsp + 0xf8)) = (u64)(rbx);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = (u32)((u32)r15 ^ (u32)r15);
  { u32 a_ = M32((u64)ext::DAT_180b6ac48), b_ = (u32)r15; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180490d76;
  rax = (u32)((u32)0xe02u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180490ce8;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x368)), b_ = (u32)0x40000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180490ce8;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((r15 + 0x9));
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)0xau);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdi);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6ac48));
  M32((rbp - 0x49)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf0u);
  r8 = (u32)((r15 + 0x16));
  rcx = (u32)(M16((rax + 0x20c)));
  M32((rbp - 0x45)) = (u32)((u32)rcx);
  rcx = (rbp - 0x49);
  M64((rbp - 0x41)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf1u);
  r8 = (u32)((r15 + 0x20));
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x40));
  rcx = (rbp - 0x11);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x11);
  M64((rbp - 0x9)) = (u64)((u64)0x400ull);
  rcx = (rsi + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x9));
  M64((rsi + 0x48)) = (u64)(rax);
  goto L_180490de3;
L_180490ce8:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = r14;
  rdx = (u32)((r8 + 0x9));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)0xau);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)rdi);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6ac48));
  M32((rbp - 0x39)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf0u);
  r8 = (u32)((rdi + 0x16));
  rcx = (u32)(M16((rax + 0x20c)));
  M32((rbp - 0x35)) = (u32)((u32)rcx);
  rcx = (rbp - 0x39);
  M64((rbp - 0x31)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf1u);
  r8 = (u32)((rdi + 0x16));
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x41));
  rcx = (rbp - 0x1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x1);
  M64((rbp + 0x7)) = (u64)((u64)0x800ull);
  rcx = (rsi + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp + 0x7));
  M64((rsi + 0x48)) = (u64)(rax);
  goto L_180490de3;
L_180490d76:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = r14;
  rdx = (u32)((r8 + 0x9));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)0xau);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)rdi);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6ac48));
  M32((rbp - 0x29)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf0u);
  r8 = (u32)((rdi + 0x16));
  rcx = (u32)(M16((rax + 0x20c)));
  M32((rbp - 0x25)) = (u32)((u32)rcx);
  rcx = (rbp - 0x29);
  M64((rbp - 0x21)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf1u);
  r8 = (u32)((rdi + 0x16));
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + 0x40)) = (u64)(r15);
  M64((rsi + 0x48)) = (u64)((u64)0x800ull);
L_180490de3:;
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M16((rax + 0x20c)));
  M32((rsi + 0x38)) = (u32)((u32)rcx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671158), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_1806b3c60));
  r10 = (rbp + 0xf);
  xmm1 = _mm_loadu_ps(MF((u64)ext::DAT_1806b3c70));
  r11 = (u64)ext::DAT_180b6b2a0;
  rbx = M64((rsp + 0xf8));
  M32((rsi + 0x3c)) = (u32)((u32)rax);
  rsi = M64((rsp + 0x100));
  _mm_storeu_ps(MF((rbp + 0xf)), xmm0);
  M32((rbp + 0x2f)) = (u32)((u32)0x32u);
  _mm_storeu_ps(MF((rbp + 0x1f)), xmm1);
  M32((rbp + 0x33)) = (u32)((u32)0x6u);
L_180490e50:;
  rax = (u32)(M32((r10)));
  r9 = (u32)((u32)0x80000000u);
  rcx = (u32)((u32)rax);
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u32 a_ = (u32)r9; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); r9 = (u32)(r_); }
  rcx = (u32)((u32)rax);
  { u64 a_ = rcx; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rcx = r_; }
L_180490e70:;
  r8 = (u32)(M32((r11 + rcx * 4)));
  rdx = (u32)((u32)r9);
  rdx = (u32)((u32)rdx | (u32)r8);
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r11 + rcx * 4)), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180490e70;
  r10 = r10 + (u64)0x4ull;
  { u64 a_ = rdi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rdi = r_; }
  if (!zf) goto L_180490e50;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)r15);
  M32((rsp + 0x30)) = (u32)((u32)r15);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)r15);
  r8 = (u32)((u32)0x87u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b54e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbp + 0x37));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rdi = M64((rsp + 0x108));
  rsp = rsp + (u64)0xd0ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180490b70)

// FUNCTION: MAIN 0x180490ef0
extern "C" __declspec(safebuffers) void FUN_180490ef0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x80ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x70)) = (u64)(rax);
  rax = (u32)((u32)rax ^ (u32)rax);
  M8((rcx + 0x30)) = (u8)((u8)0x1u);
  M32((rsp + 0x38)) = (u32)((u32)rax);
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rax);
  r9 = (u32)((u32)rcx);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  r8 = (u32)((u32)0x87u);
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_1806b3c60));
  r10 = (rsp + 0x48);
  xmm1 = _mm_loadu_ps(MF((u64)ext::DAT_1806b3c70));
  rbx = (u64)ext::DAT_180b6b2a0;
  _mm_storeu_ps(MF((rsp + 0x48)), xmm0);
  M32((rsp + 0x68)) = (u32)((u32)0x32u);
  r11 = (u32)((u32)0xau);
  _mm_storeu_ps(MF((rsp + 0x58)), xmm1);
  M32((rsp + 0x6c)) = (u32)((u32)0x6u);
L_180490f80:;
  rax = (u32)(M32((r10)));
  r9 = (u32)((u32)0x80000000u);
  rcx = (u32)((u32)rax);
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u32 a_ = (u32)r9; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); r9 = (u32)(r_); }
  rcx = (u32)((u32)rax);
  { u64 a_ = rcx; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rcx = r_; }
L_180490fa0:;
  r8 = (u32)(M32((rbx + rcx * 4)));
  rdx = (u32)((u32)r9);
  rdx = (u32)((u32)rdx | (u32)r8);
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + rcx * 4)), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180490fa0;
  r10 = r10 + (u64)0x4ull;
  { u64 a_ = r11, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r11 = r_; }
  if (!zf) goto L_180490f80;
  rcx = M64((rsp + 0x70));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x80ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180490ef0)

// FUNCTION: MAIN 0x180491200
extern "C" __declspec(safebuffers) void FUN_180491200_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x60)) = (u64)(rax);
  rbx = rcx;
L_180491220:;
  rdx = (u32)(M32((rbx + 0x10c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1fu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x10c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180491220;
  rdx = (u32)((s32)(s8)M8((rbx + 0x159)));
  rcx = (u32)((u32)rdx);
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804912a9;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18049133a;
  if (F6LTick30()) {   // F6: fishing 60-frame button-press QTE window at 30 Hz (input still checked at 60 Hz)
  rcx = (u32)(M16((rbx + 0xe6)));
  rax = (u32)((rcx - 0x1));
  M16((rbx + 0xe6)) = (u16)((u16)rax);
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180491293;
  }
  rdx = (u32)((s32)(s8)M8((rbx + 0xe8)));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18048f7e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049133a;
  M32((rbx + 0x156)) = (u32)((u32)0x20202u);
  M8((rbx + 0xe8)) = (u8)((u8)0xffu);
  goto L_18049133a;
L_180491293:;
  M8((rbx + 0xe8)) = (u8)((u8)0xffu);
  M32((rbx + 0x156)) = (u32)((u32)0x202u);
  goto L_18049133a;
L_1804912a9:;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + 1);
  rax = (u32)((u32)0x3cu);
  M8((rbx + 0x159)) = (u8)((u8)rdx);
  M16((rbx + 0xe6)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rax + 0x20c)), b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180491305;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  M32((rsp + 0x50)) = (u32)((u32)0x1bbu);
  M8((rbx + 0xe8)) = (u8)((u8)rax);
  rax = (s64)(s8)(u8)rax;
  M32((rsp + 0x54)) = (u32)((u32)0x1bau);
  M32((rsp + 0x58)) = (u32)((u32)0x1b9u);
  M32((rsp + 0x5c)) = (u32)((u32)0x1b8u);
  r8 = (u32)(M16((rsp + rax * 4 + 0x50)));
  goto L_180491312;
L_180491305:;
  M8((rbx + 0xe8)) = (u8)((u8)0x3u);
  r8 = (u32)((u32)0x1b8u);
L_180491312:;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rcx);
  r9 = (u32)((u32)rdx);
  M32((rsp + 0x30)) = (u32)((u32)rcx);
  M32((rsp + 0x28)) = (u32)((u32)rcx);
  M16((rsp + 0x20)) = (u16)((u16)rdx);
  rdx = (u32)((rcx + 0x3));
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18049133a:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18048de00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18048ffd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsp + 0x60));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x70ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180491200)

// FUNCTION: MAIN 0x180491360
extern "C" __declspec(safebuffers) void FUN_180491360_lbody(LiftRegs *io_, const u64 *q_)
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
  rdx = (u32)((s32)(s8)M8((rcx + 0x159)));
  rbx = rcx;
  rcx = (u32)((u32)rdx);
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180491408;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1804913a5;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18049143d;
  { u8 a_ = M8((rbx + 0x1a)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18049143d;
  M8((rbx + 0x158)) = (u8)(M8((rbx + 0x158)) + 1);
  M8((rbx + 0x159)) = (u8)((u8)0x0u);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1804913a5:;
  { u64 v_ = LIFT_CALL(ext::FUN_180311800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rax + 0x1318)), b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18049143d;
  M8((rbx + 0x159)) = (u8)(M8((rbx + 0x159)) + 1);
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)(M16((rbx + 0x15a)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801c85f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1012u);
  rax = (u32)((u32)0x1015u);
  { u16 a_ = M16((rbx + 0x15a)), b_ = (u16)rdx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  rcx = (u32)((u32)0x1013u);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rax = (rax & ~0xffffull) | (u16)(zf ? (u16)rcx : (u16)rax);
  rcx = (rbx + 0x18);
  rdx = (u32)((u16)rax);
  M16((rbx + 0x15a)) = (u16)((u16)rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180492190, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180491408:;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + 1);
  M8((rbx + 0x159)) = (u8)((u8)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1806098e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0x15a)) = (u16)((u16)rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = M64((u64)ext::DAT_180b6b2d0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x20)) = (u64)(rcx);
  rdx = (u32)((u16)rax);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18049143d:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180491360)

// FUNCTION: MAIN 0x180491450
extern "C" __declspec(safebuffers) void FUN_180491450_lbody(LiftRegs *io_, const u64 *q_)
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
  rdx = (u32)((s32)(s8)M8((rcx + 0x159)));
  rbx = rcx;
  rcx = (u32)((u32)rdx);
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049149e;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804914d0;
  { u64 v_ = LIFT_CALL(ext::FUN_180311800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rax + 0x1318)), b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804914d0;
  M8((rbx + 0x158)) = (u8)(M8((rbx + 0x158)) + 1);
  rdx = (u32)(M16((rbx + 0x15a)));
  M8((rbx + 0x159)) = (u8)((u8)0x0u);
  rcx = M64((u64)ext::DAT_18079bef8);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c85f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18049149e:;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + 1);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rbx + 0x159)) = (u8)((u8)rdx);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)0x1011u);
  M16((rbx + 0x15a)) = (u16)((u16)rdx);
  rax = M64((u64)ext::DAT_180b6b2d0);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804914d0:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180491450)

// FUNCTION: MAIN 0x1804914e0
extern "C" __declspec(safebuffers) void FUN_1804914e0_lbody(LiftRegs *io_, const u64 *q_)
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
  rdx = (u32)((s32)(s8)M8((rcx + 0x159)));
  rbx = rcx;
  rcx = (u32)((u32)rdx);
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049159b;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180491525;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804915d0;
  { u8 a_ = M8((rbx + 0x1a)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804915d0;
L_180491512:;
  M8((rbx + 0x158)) = (u8)(M8((rbx + 0x158)) + 1);
  M8((rbx + 0x159)) = (u8)((u8)0x0u);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180491525:;
  { u64 v_ = LIFT_CALL(ext::FUN_180311800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rax + 0x1318)), b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804915d0;
  rdx = (u32)(M16((rbx + 0x15a)));
  rcx = M64((u64)ext::DAT_18079bef8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c85f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0x1013u);
  { u16 a_ = M16((rbx + 0x15a)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180491512;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0xbbc)), b_ = (u32)0x8000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180491512;
  rcx = (u32)((u32)0x430004u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x159)) = (u8)(M8((rbx + 0x159)) + 1);
  rcx = (rbx + 0x18);
  rdx = (u32)((u32)0x1014u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  M16((rbx + 0x15a)) = (u16)((u16)rdx);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180492190, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18049159b:;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + 1);
  M8((rbx + 0x159)) = (u8)((u8)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180609d10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0x15a)) = (u16)((u16)rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = M64((u64)ext::DAT_180b6b2d0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x20)) = (u64)(rcx);
  rdx = (u32)((u16)rax);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804915d0:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804914e0)

// FUNCTION: MAIN 0x1804915e0
extern "C" __declspec(safebuffers) void FUN_1804915e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rdx = (u32)((s32)(s8)M8((rcx + 0x159)));
  r8 = rcx;
  rcx = (u32)((u32)rdx);
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180491750;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180491699;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180491763;
  { u8 a_ = M8((r8 + 0x1a)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180491763;
  M8((r8 + 0x159)) = (u8)((u8)0x0u);
L_180491621:;
  rdx = (u32)(M32((r8 + 0x10c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x10c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180491621;
L_180491640:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x19u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180491640;
  M32((r8 + 0xec)) = (u32)((u32)0xbf800000u);
L_180491670:;
  rdx = (u32)(M32((r8 + 0x10c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1cu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x10c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180491670;
  rdx = (u32)((u32)0x3u);
  rcx = r8;
  { u64 v_ = LIFT_CALL(ext::FUN_18048ea90, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180491699:;
  M16((r8 + 0xe6)) = (u16)(M16((r8 + 0xe6)) + F6LN30());
  rax = (u32)((u32)0x1c2u);
  { u16 a_ = M16((r8 + 0xe6)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_180491763;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + 1);
  M8((r8 + 0x159)) = (u8)((u8)rdx);
L_1804916d0:;
  rdx = (u32)(M32((r8 + 0x10c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x10c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804916d0;
L_1804916f0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x19u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804916f0;
  M32((r8 + 0xec)) = (u32)((u32)0xbf800000u);
L_180491720:;
  rdx = (u32)(M32((r8 + 0x10c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1cu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x10c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180491720;
  rcx = (r8 + 0x18);
  rdx = (u32)((u32)0x1010u);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  { u64 v_ = LIFT_CALL(ext::FUN_180492190, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180491750:;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + 1);
  rax = (u32)((u32)rax ^ (u32)rax);
  M8((r8 + 0x159)) = (u8)((u8)rdx);
  M16((r8 + 0xe6)) = (u16)((u16)rax);
L_180491763:;
  LIFT_RET
}
LIFT_STUB(FUN_1804915e0)

// FUNCTION: MAIN 0x180491770
extern "C" __declspec(safebuffers) void FUN_180491770_lbody(LiftRegs *io_, const u64 *q_)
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
  rdx = (u32)((s32)(s8)M8((rcx + 0x159)));
  rbx = rcx;
  rcx = (u32)((u32)rdx);
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804917be;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804917f0;
  { u64 v_ = LIFT_CALL(ext::FUN_180311800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rax + 0x1318)), b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804917f0;
  M8((rbx + 0x158)) = (u8)(M8((rbx + 0x158)) + 1);
  rdx = (u32)(M16((rbx + 0x15a)));
  M8((rbx + 0x159)) = (u8)((u8)0x0u);
  rcx = M64((u64)ext::DAT_18079bef8);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c85f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1804917be:;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + 1);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rbx + 0x159)) = (u8)((u8)rdx);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)0x1011u);
  M16((rbx + 0x15a)) = (u16)((u16)rdx);
  rax = M64((u64)ext::DAT_180b6b2d0);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804917f0:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180491770)

// FUNCTION: MAIN 0x180491800
extern "C" __declspec(safebuffers) void FUN_180491800_lbody(LiftRegs *io_, const u64 *q_)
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
  { u32 a_ = M32((rcx + 0x150)), b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  if (!zf) goto L_1804918b6;
  rax = M64((rcx + 0xf0));
  { u32 a_ = M32((rax + 0xe38)), b_ = (u32)0x5c2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804918b6;
  rdx = (u32)((s32)(s8)M8((rcx + 0x159)));
  rcx = (u32)((u32)rdx);
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180491895;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (!zf) goto L_1804918c3;
  { u8 a_ = M8((rbx + 0x1a)), b_ = (u8)rcx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18049192d;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + 1);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rbx + 0x159)) = (u8)((u8)rdx);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)0x1013u);
  M16((rbx + 0x15a)) = (u16)((u16)rdx);
  rax = M64((u64)ext::DAT_180b6b2d0);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180311800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)0x2u);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180312550, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180491895:;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + 1);
  rcx = (rbx + 0x18);
  M8((rbx + 0x159)) = (u8)((u8)rdx);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (u32)((u32)0x1012u);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180492190, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1804918b6:;
  rdx = (u32)((s32)(s8)M8((rcx + 0x159)));
  rcx = (u32)((u32)rdx);
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804918fb;
L_1804918c3:;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18049192d;
  { u64 v_ = LIFT_CALL(ext::FUN_180311800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rax + 0x1318)), b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18049192d;
  M8((rbx + 0x158)) = (u8)(M8((rbx + 0x158)) + 1);
  rdx = (u32)(M16((rbx + 0x15a)));
  M8((rbx + 0x159)) = (u8)((u8)0x0u);
  rcx = M64((u64)ext::DAT_18079bef8);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c85f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1804918fb:;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + 1);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rbx + 0x159)) = (u8)((u8)rdx);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)0x1011u);
  M16((rbx + 0x15a)) = (u16)((u16)rdx);
  rax = M64((u64)ext::DAT_180b6b2d0);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18049192d:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180491800)

// FUNCTION: MAIN 0x180491bd0
extern "C" __declspec(safebuffers) void FUN_180491bd0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xb0ull;
  rax = (s64)(s32)M32((rcx + 0x150));
  rsi = rcx;
  _mm_storeu_ps(MF((rsp + 0xa0)), xmm6);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180491d1c;
  rdi = (u64)ext::DAT_1806b3ab0;
  rax = (u32)(M8((rdi + rax * 8 + 0x4)));
  { u16 a_ = M16((rcx + 0xe2)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_180491d1c;
  { u64 v_ = LIFT_CALL(ext::FUN_18048f040, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180491efa;
  rax = (s64)(s32)M32((rsi + 0x150));
  rbx = M64((rsi + 0x118));
  rbx = rbx + (u64)0x10ull;
  rax = (u32)(M32((rdi + rax * 8)));
  rax = (u32)((u32)rax - (u32)0x5a0u);
  rax = (u64)(s64)(s32)rax;
  rcx = (rax + rax * 2);
  { u64 a_ = rcx; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rbx = rbx + rcx;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18048f110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x90);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180679928));
  xmm2 = xmm0;
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rcx = (rsp + 0x80);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0x1c)));
  r8 = (rsp + 0x80);
  r9 = (u32)(M32((rbx)));
  rdx = (rsp + 0x90);
  M64((rsp + 0x70)) = (u64)(rbx);
  rax = (u32)((u32)0x3e8u);
  M32((rsp + 0x68)) = (u32)((u32)0x0u);
  rcx = (u32)((u32)0x5c7u);
  M16((rsp + 0x60)) = (u16)((u16)rax);
  M8((rsp + 0x58)) = (u8)((u8)0x0u);
  M8((rsp + 0x50)) = (u8)((u8)0x0u);
  M8((rsp + 0x48)) = (u8)((u8)0x0u);
  M8((rsp + 0x40)) = (u8)((u8)0x0u);
  M8((rsp + 0x38)) = (u8)((u8)0x0u);
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (s64)(s32)M32((rsi + 0x150));
  rcx = (u32)(M32((rdi + rcx * 8)));
  M32((rax + 0xe38)) = (u32)((u32)rcx);
  rcx = (u32)(M8((rbx + 0x7)));
  M64((rax + 0x10f0)) = (u64)(rbx);
  goto L_180491ef4;
L_180491d1c:;
  rax = M64((u64)ext::DAT_1809c6db0);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rbx = M64((rax));
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180491d5c;
L_180491d30:;
  rcx = M64((rbx));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x5c7u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180491d42;
  rdi = (u32)((u32)rdi + 1);
L_180491d42:;
  rax = M64((u64)ext::DAT_1809c6db0);
  rbx = rbx + (u64)0x8ull;
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180491d30;
  { u32 a_ = (u32)rdi, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_180491efa;
L_180491d5c:;
  rbx = (u32)(M8((rsi + 0x8d)));
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx + 1);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  rdi = (u32)((u8)rbx);
  rax = (u32)((u8)rax);
  { u64 a_ = rdi; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rdi = r_; }
  rdi = rdi + rax;
  rax = M64((rsi + 0x110));
  rbx = (u32)(M8((rax + rdi * 4 + 0x10)));
  { u32 a_ = (u32)rbx, b_ = (u32)0xffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180491efa;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0xcfc)), b_ = (u32)0x800u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180491dad;
  { u32 a_ = (u32)rbx, b_ = (u32)0x22u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180491efa;
L_180491dad:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi + 0x110));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806b3c50)));
  rcx = (u32)(M8((rax + rdi * 4 + 0x11)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180491efa;
  rdi = M64((rsi + 0x118));
  rcx = (rbx + rbx * 2);
  { u64 a_ = rcx; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rdi = rdi + (u64)0x10ull;
  rdi = rdi + rcx;
  rcx = (u32)(M8((rdi + 0x48)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180491e11;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180491e2a;
  rdx = (u32)((u32)rcx);
  rcx = (u64)ext::DAT_180b6a9b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804af670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180491e2a;
  goto L_180491efa;
L_180491e11:;
  rdx = (u32)((u32)0x4u);
  rcx = (u64)ext::DAT_180b6a9b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804af670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180491efa;
L_180491e2a:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18048f110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x80);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180679928));
  xmm2 = xmm0;
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rcx = (rsp + 0x90);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0x1c)));
  r8 = (rsp + 0x90);
  r9 = (u32)(M32((rdi)));
  rdx = (rsp + 0x80);
  M64((rsp + 0x70)) = (u64)(rdi);
  rax = (u32)((u32)0x3e8u);
  M32((rsp + 0x68)) = (u32)((u32)0x0u);
  rcx = (u32)((u32)0x5c7u);
  M16((rsp + 0x60)) = (u16)((u16)rax);
  M8((rsp + 0x58)) = (u8)((u8)0x0u);
  M8((rsp + 0x50)) = (u8)((u8)0x0u);
  M8((rsp + 0x48)) = (u8)((u8)0x0u);
  M8((rsp + 0x40)) = (u8)((u8)0x0u);
  M8((rsp + 0x38)) = (u8)((u8)0x0u);
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((rbx + 0x5a0));
  M32((rax + 0xe38)) = (u32)((u32)rcx);
  rcx = (u32)(M8((rdi + 0x7)));
  M64((rax + 0x10f0)) = (u64)(rdi);
L_180491ef4:;
  M32((rax + 0xe44)) = (u32)((u32)rcx);
L_180491efa:;
  r11 = (rsp + 0xb0);
  rbx = M64((r11 + 0x10));
  rsi = M64((r11 + 0x18));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180491bd0)

// FUNCTION: MAIN 0x180491f30
extern "C" __declspec(safebuffers) void FUN_180491f30_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M32((rcx + 0x150)) = (u32)((u32)0x0u);
  rdx = (u32)((u32)0xe00u);
  rax = (u32)(M16((u64)ext::DAT_180b6b240));
  { u16 a_ = (u16)rax, b_ = (u16)rdx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180491f56;
  M32((rcx + 0x150)) = (u32)((u32)0x3u);
  LIFT_RET
L_180491f56:;
  rdx = (u32)((u32)0xe02u);
  { u16 a_ = (u16)rax, b_ = (u16)rdx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180491f9a;
  rax = M64((u64)ext::DAT_180b205c0);
  rdx = (u32)(M32((rax + 0xc60)));
  { u8 a_ = (u8)rdx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180491f7d;
  M32((rcx + 0x150)) = (u32)((u32)0x1u);
  LIFT_RET
L_180491f7d:;
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x1au) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_180491fcf;
  { u32 a_ = M32((rax + 0x47c)), b_ = (u32)0x20000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180491fcf;
  M32((rcx + 0x150)) = (u32)((u32)0x2u);
  LIFT_RET
L_180491f9a:;
  rdx = (u32)((u32)0xe04u);
  { u16 a_ = (u16)rax, b_ = (u16)rdx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180491fcf;
  rax = M64((u64)ext::DAT_180b205c0);
  rdx = (u32)(M32((rax + 0xcfc)));
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0xbu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_180491fcf;
  rax = (u32)(M32((rcx + 0x150)));
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0xdu) & 31; cf = (u8)((a_ >> n_) & 1); }
  rdx = (u32)((u32)0x4u);
  rax = (u32)(cf ? (u32)rdx : (u32)rax);
  M32((rcx + 0x150)) = (u32)((u32)rax);
L_180491fcf:;
  LIFT_RET
}
LIFT_STUB(FUN_180491f30)

// FUNCTION: MAIN 0x180491fd0
extern "C" __declspec(safebuffers) void FUN_180491fd0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rbp);
  M64((rsp + 0x20)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x80ull;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M16((rcx + 0x157)) = (u16)((u16)0x1u);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M8((rcx + 0x159)) = (u8)((u8)0x0u);
  M32((rsp + 0x38)) = (u32)((u32)rbp);
  rdi = rdx;
  rsi = rcx;
  M32((rsp + 0x30)) = (u32)((u32)rbp);
  rdx = (u32)((rax + 0x4));
  M32((rsp + 0x28)) = (u32)((u32)rbp);
  r9 = (u32)((u32)rax);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  r8 = (u32)((u32)0x1a1u);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x20u);
  rcx = (u64)ext::DAT_180b661e0;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804816b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + 0xf0)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_180311800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180312410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi + 0xf0));
  r8 = (rdi + 0xb0);
  xmm0 = _mm_load_ss(MF((rdi + 0xc8)));
  xmm1 = _mm_load_ss(MF((rdi + 0xc4)));
  rdx = M64((rdi + 0xa8));
  rbx = M64((rax + 0x10f0));
  rax = (u32)((u32)0x3e8u);
  rcx = (u32)(M32((rdi + 0xe38)));
  M64((rsp + 0x70)) = (u64)(rbx);
  M32((rsp + 0x68)) = (u32)((u32)rbp);
  r9 = (u32)(M32((rbx)));
  M16((rsp + 0x60)) = (u16)((u16)rax);
  M8((rsp + 0x58)) = (u8)((u8)rbp);
  M8((rsp + 0x50)) = (u8)((u8)rbp);
  M8((rsp + 0x48)) = (u8)((u8)rbp);
  M8((rsp + 0x40)) = (u8)((u8)rbp);
  M8((rsp + 0x38)) = (u8)((u8)rbp);
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0xc0)));
  _mm_store_ss(MF((rsp + 0x28)), xmm1);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0xf0));
  r11 = (rsp + 0x80);
  M64((rsi + 0xf8)) = (u64)(rax);
  rdx = (u32)(M32((rcx + 0xe44)));
  M32((rax + 0xe44)) = (u32)((u32)rdx);
  rax = M64((rsi + 0xf8));
  M64((rax + 0x10f0)) = (u64)(rbx);
  rax = (u32)((u32)0xd2u);
  rbx = M64((r11 + 0x18));
  M8((rsi + 0xe0)) = (u8)((u8)rbp);
  M8((rsi + 0x154)) = (u8)((u8)rbp);
  rbp = M64((r11 + 0x20));
  M16((rsi + 0xe4)) = (u16)((u16)rax);
  rsi = M64((r11 + 0x28));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180491fd0)

// FUNCTION: MAIN 0x1804927f0
extern "C" __declspec(safebuffers) void FUN_1804927f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x70ull;
  rbx = rcx;
  rcx = M64((u64)ext::DAT_180b205c0);
L_180492820:;
  r8 = (u32)(M32((rcx + 0x35c)));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0xbu) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rcx + 0x35c)), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180492820;
  { u8 a_ = M8((rbx + 0x14)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049287c;
  r8 = M64((u64)ext::DAT_180b205c0);
L_180492860:;
  rdx = (u32)(M32((r8 + 0x35c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xau) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x35c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180492860;
L_18049287c:;
  rbp = (u32)((u32)0xffffu);
  r13 = (u32)((u32)0x1u);
L_180492890:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)r13, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180492acb;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)r13, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180492acb;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (rsp + 0x20);
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801690c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180492acb;
  rcx = (u64)ext::DAT_1808909c0;
  rsi = (rsi & ~0xffull) | (u8)((u8)rsi ^ (u8)rsi);
  rdi = (u32)((u16)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_180169ec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)r13; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180492974;
  r9 = (u32)(M32((rbx + 0x4)));
  { u32 a_ = (u32)r9, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180492966;
  rcx = (u32)((u16)r9);
  rdx = (u32)((u32)r9);
  { u64 a_ = rdx; u8 c_ = 16; u64 r_ = (u64)(a_ >> c_); rdx = r_; }
  rax = (u32)((u32)rcx);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  r8 = (rax + rdx * 8);
  rax = M64((u64)ext::DAT_180b205c0);
  rdx = (u32)((u32)0x80000000u);
  { u32 a_ = (u32)rdx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u32 a_ = M32((rax + r8 * 4 + 0x35c)), b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = (rbx + 0x2);
  if (!zf) goto L_180492959;
  rax = rbx;
L_180492959:;
  rdi = (u32)(M16((rax)));
  rcx = (u32)((u32)r9);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180492969;
L_180492966:;
  rdi = (u32)(M16((rbx)));
L_180492969:;
  { u16 a_ = (u16)rdi, b_ = (u16)rbp; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  rsi = (u32)((u8)rsi);
  rsi = (u32)(!zf ? (u32)r13 : (u32)rsi);
L_180492974:;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169ec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x12u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804929e4;
  r9 = (u32)(M32((rbx + 0xc)));
  { u32 a_ = (u32)r9, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804929db;
  rcx = (u32)((u16)r9);
  rdx = (u32)((u32)r9);
  { u64 a_ = rdx; u8 c_ = 16; u64 r_ = (u64)(a_ >> c_); rdx = r_; }
  rax = (u32)((u32)rcx);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  r8 = (rax + rdx * 8);
  rax = M64((u64)ext::DAT_180b205c0);
  rdx = (u32)((u32)0x80000000u);
  { u32 a_ = (u32)rdx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u32 a_ = M32((rax + r8 * 4 + 0x35c)), b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804929cd;
  rdi = (u32)(M16((rbx + 0xa)));
  rcx = (u32)((u32)r9);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804929df;
L_1804929cd:;
  rdi = (u32)(M16((rbx + 0x8)));
  rcx = (u32)((u32)r9);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804929df;
L_1804929db:;
  rdi = (u32)(M16((rbx + 0x8)));
L_1804929df:;
  { u16 a_ = (u16)rdi, b_ = (u16)rbp; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804929ed;
L_1804929e4:;
  { u8 a_ = (u8)rsi, b_ = (u8)rsi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180492acb;
L_1804929ed:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x14)), b_ = (u8)r13; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180492a19;
L_180492a00:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx | (u32)0x40u);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180492a00;
L_180492a19:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)(M16((rbx + 0x10)));
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x14)), b_ = (u8)r13; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180492a4c;
L_180492a33:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx & (u32)0xffffffbfu);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180492a33;
L_180492a4c:;
  r15 = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
  rax = M64((r15 + 0x20));
  rcx = (r15 + 0x20);
  { u64 v_ = LIFT_CALL(M64((rax + 0x10)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = (s64)(s32)(u32)rax;
  { u32 a_ = (u32)rbp, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180492abc;
  rdx = M64((r15 + 0x20));
  rcx = (r15 + 0x20);
  { u64 v_ = LIFT_CALL(M64((rdx + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rbp * (u64)0x70ull;
  r12 = (u32)((u32)rax);
  rsi = rsi + M64((r15 + 0x28));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rsi + 0x18)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180492a96;
  M64((rsi + 0x18)) = (u64)((u64)0x0ull);
L_180492a96:;
  rdx = (u32)((u16)rdi);
  rcx = (u64)ext::DAT_1804926d0;
  r8 = (u32)((u32)r12);
  { u64 v_ = LIFT_CALL(ext::FUN_180133280, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  M64((rsi + 0x18)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180456520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180492abc:;
  rdx = (u32)((u32)rbp);
  rcx = r15;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = (u32)((u32)0xffffu);
L_180492acb:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)r13);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180492890;
}
LIFT_STUB(FUN_1804927f0)

// FUNCTION: MAIN 0x180492b40
extern "C" __declspec(safebuffers) void FUN_180492b40_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x28ull;
L_180492b50:;
  rdx = (u32)(M32((u64)ext::DAT_180b6acc4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1fu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6acc4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180492b50;
  rax = (u32)(M32((u64)ext::DAT_180b6acc4));
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx ^ (u8)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  M32((u64)ext::DAT_180b661d0) = (u32)((u32)0x0u);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180492c32;
  M64((rsp + 0x20)) = (u64)(rbx);
  rbx = ((u64)&__ImageBase);
L_180492b93:;
  rax = (u32)((u8)rcx);
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180492c03;
  rcx = (u32)(M32((rbx + rax * 4 + 0x492c44 + ((u64)ext::DAT_180492c44 - (u64)&__ImageBase - 0x492c44))));
  rcx = rcx + rbx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x492ba7: goto L_180492ba7; case 0x492bbf: goto L_180492bbf; case 0x492bcd: goto L_180492bcd; case 0x492bdb: goto L_180492bdb; case 0x492be9: goto L_180492be9; case 0x492bf7: goto L_180492bf7; default: LIFT_TRAP(); return; }
L_180492ba7:;
  rcx = (u64)ext::DAT_180b6a9b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804af100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((u64)ext::DAT_180b661d0) = (u32)((u32)0x1u);
  goto L_180492c03;
L_180492bbf:;
  rcx = (u64)ext::DAT_180b65f60;
  { u64 v_ = LIFT_CALL(ext::FUN_180492fb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180492c03;
L_180492bcd:;
  rcx = (u64)ext::DAT_180b65f60;
  { u64 v_ = LIFT_CALL(ext::FUN_180492e90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180492c03;
L_180492bdb:;
  rcx = (u64)ext::DAT_180b65f60;
  { u64 v_ = LIFT_CALL(ext::FUN_180494490, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180492c03;
L_180492be9:;
  rcx = (u64)ext::DAT_180b65f60;
  { u64 v_ = LIFT_CALL(ext::FUN_1804934d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180492c03;
L_180492bf7:;
  rcx = (u64)ext::DAT_180b65f60;
  { u64 v_ = LIFT_CALL(ext::FUN_180494120, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180492c03:;
  rcx = M64((u64)ext::DAT_180b6c500);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6acc4));
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180492c2d;
  rcx = (u32)(M8((u64)ext::DAT_180b661d0));
  goto L_180492b93;
L_180492c2d:;
  rbx = M64((rsp + 0x20));
L_180492c32:;
  rcx = M64((u64)ext::DAT_180b6c500);
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180492b40)

// FUNCTION: MAIN 0x180492c60
extern "C" __declspec(safebuffers) void FUN_180492c60_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[560];
  u64 rsp = (u64)frame + 312;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xe0ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0xd0)) = (u64)(rax);
  r8 = (u32)(M8((u64)ext::DAT_180b6b241));
  rdx = (u64)ext::DAT_1806b3c98;
  rbx = (u32)(M8((u64)ext::DAT_180b6b240));
  rcx = (rsp + 0x90);
  r9 = (u32)((u32)r8);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M8((u64)ext::DAT_180b6b241));
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  rax = (u32)((u32)rax | (u32)rbx);
  { u32 a_ = (u32)rax, b_ = (u32)0x10bu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180492cdf;
  { u32 a_ = (u32)rax, b_ = (u32)0xc00u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180492cdf;
  { u32 a_ = (u32)rax, b_ = (u32)0xc02u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180492cdf;
  rax = (u32)((u32)rax + (u32)0xfffff200u);
  rdx = (u64)ext::DAT_1806b3cc8;
  { u32 a_ = (u32)rax, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180492ce6;
L_180492cdf:;
  rdx = (u64)ext::DAT_1806b3cb0;
L_180492ce6:;
  r9 = (u32)((u32)r8);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  r9 = (u64)ext::DAT_1809a93c0;
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  r8 = (u64)ext::DAT_180b6b230;
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  rdx = (rsp + 0x90);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_18079a4b0;
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801afc90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  r9 = (u64)ext::DAT_1809a93c0;
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  r8 = (u64)ext::DAT_180b6b238;
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_18079a4b0;
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  rdi = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801afc90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_18079a4b0;
  rbx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801af5a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_18079a4b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801af5a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((u64)ext::DAT_180b6b241), b_ = (u8)0xcu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180492d90;
  { u8 a_ = M8((u64)ext::DAT_180b6b240), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180492d90;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  goto L_180492d92;
L_180492d90:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
L_180492d92:;
  r8 = M64((u64)ext::DAT_180b6b230);
  rcx = (u64)ext::DAT_180792020;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rbx = (u32)((u8)rax);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  rdx = (u32)((r9 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180140b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (u64)ext::DAT_180792020;
  { u64 v_ = LIFT_CALL(ext::FUN_180141560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rax)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180492df7;
L_180492dd0:;
  rcx = M64((u64)ext::DAT_180b6c500);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (u64)ext::DAT_180792020;
  { u64 v_ = LIFT_CALL(ext::FUN_180141560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rax)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180492dd0;
L_180492df7:;
  r8 = M64((u64)ext::DAT_180b6b238);
  rcx = (u64)ext::DAT_180792020;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  rdx = (u32)((r9 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180140b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (u64)ext::DAT_180792020;
  { u64 v_ = LIFT_CALL(ext::FUN_180141560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rax)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180492e57;
L_180492e30:;
  rcx = M64((u64)ext::DAT_180b6c500);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (u64)ext::DAT_180792020;
  { u64 v_ = LIFT_CALL(ext::FUN_180141560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rax)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180492e30;
L_180492e57:;
  rcx = M64((rsp + 0xd0));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rbx = M64((rsp + 0xf0));
  rsp = rsp + (u64)0xe0ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180492c60)

// FUNCTION: MAIN 0x180492fb0
extern "C" __declspec(safebuffers) void FUN_180492fb0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rax = M64((u64)ext::DAT_18079ba20);
  rdi = rcx;
  rdx = M64((u64)ext::DAT_18079ba28);
  M64((rax)) = (u64)(rdx);
  r8 = M64((u64)ext::DAT_180b6ac30);
  rcx = M64((u64)ext::DAT_18079ba28);
  rax = (u32)(M32((r8)));
  rdx = (u32)(M32((r8 + rax * 4)));
  rdx = M64((rdx + r8 + 0xc8));
  rdx = rdx + r8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b87f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9c18);
  { u64 v_ = LIFT_CALL(ext::FUN_180439650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180897278;
  { u64 v_ = LIFT_CALL(ext::FUN_1801884a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8b30);
  { u64 v_ = LIFT_CALL(ext::FUN_1803dc280, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807ab210);
  { u64 v_ = LIFT_CALL(ext::FUN_1804971e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a90b8);
  { u64 v_ = LIFT_CALL(ext::FUN_180417960, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b65ed0;
  { u64 v_ = LIFT_CALL(ext::FUN_18048ce10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b66800;
  { u64 v_ = LIFT_CALL(ext::FUN_18049f7d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809c5250;
  { u64 v_ = LIFT_CALL(ext::FUN_180314240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9c20);
  { u64 v_ = LIFT_CALL(ext::FUN_180439f90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9040);
  { u64 v_ = LIFT_CALL(ext::FUN_180404a10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b65e60;
  { u64 v_ = LIFT_CALL(ext::FUN_1804899c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9d30);
  { u64 v_ = LIFT_CALL(ext::FUN_180440770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9e10);
  { u64 v_ = LIFT_CALL(ext::FUN_1804434d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9c50);
  { u64 v_ = LIFT_CALL(ext::FUN_18043f240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807aa0a0);
  { u64 v_ = LIFT_CALL(ext::FUN_180459610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807ad6a8);
  { u64 v_ = LIFT_CALL(ext::FUN_1804a9b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9c10);
  { u64 v_ = LIFT_CALL(ext::FUN_180438d10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079ba00);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b23c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180799b00;
  { u64 v_ = LIFT_CALL(ext::FUN_18018a080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_1809a96e0;
  rcx = (u64)ext::DAT_180899fb0;
  { u64 v_ = LIFT_CALL(ext::FUN_18018a080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_1809a9a00;
  rcx = (u64)ext::DAT_18089bad0;
  { u64 v_ = LIFT_CALL(ext::FUN_18018a080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b6c390);
  rcx = (u64)ext::DAT_180799b00;
  rdx = (u32)((u32)0x100u);
  { u64 v_ = LIFT_CALL(ext::FUN_180189ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b6c398);
  rcx = (u64)ext::DAT_180799b00;
  rdx = (u32)((u32)0x620u);
  { u64 v_ = LIFT_CALL(ext::FUN_180189ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b6c398);
  rcx = (u64)ext::DAT_180799b00;
  rdx = (u32)((u32)0x621u);
  { u64 v_ = LIFT_CALL(ext::FUN_180189ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b6c398);
  rcx = (u64)ext::DAT_180799b00;
  rdx = (u32)((u32)0x622u);
  { u64 v_ = LIFT_CALL(ext::FUN_180189ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b6c398);
  rcx = (u64)ext::DAT_180799b00;
  rdx = (u32)((u32)0x623u);
  { u64 v_ = LIFT_CALL(ext::FUN_180189ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b6c398);
  rcx = (u64)ext::DAT_180799b00;
  rdx = (u32)((u32)0x624u);
  { u64 v_ = LIFT_CALL(ext::FUN_180189ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b6c398);
  rcx = (u64)ext::DAT_180799b00;
  rdx = (u32)((u32)0x625u);
  { u64 v_ = LIFT_CALL(ext::FUN_180189ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b6c398);
  rcx = (u64)ext::DAT_180799b00;
  rdx = (u32)((u32)0x626u);
  { u64 v_ = LIFT_CALL(ext::FUN_180189ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b6c398);
  rcx = (u64)ext::DAT_180799b00;
  rdx = (u32)((u32)0x627u);
  { u64 v_ = LIFT_CALL(ext::FUN_180189ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b6c398);
  rcx = (u64)ext::DAT_180799b00;
  rdx = (u32)((u32)0x628u);
  { u64 v_ = LIFT_CALL(ext::FUN_180189ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b6c398);
  rcx = (u64)ext::DAT_180799b00;
  rdx = (u32)((u32)0x629u);
  { u64 v_ = LIFT_CALL(ext::FUN_180189ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b6c398);
  rcx = (u64)ext::DAT_180799b00;
  rdx = (u32)((u32)0x62au);
  { u64 v_ = LIFT_CALL(ext::FUN_180189ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b6c398);
  rcx = (u64)ext::DAT_180799b00;
  rdx = (u32)((u32)0x62bu);
  { u64 v_ = LIFT_CALL(ext::FUN_180189ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b6c398);
  rcx = (u64)ext::DAT_180799b00;
  rdx = (u32)((u32)0x62cu);
  { u64 v_ = LIFT_CALL(ext::FUN_180189ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b6c398);
  rcx = (u64)ext::DAT_180799b00;
  rdx = (u32)((u32)0x62du);
  { u64 v_ = LIFT_CALL(ext::FUN_180189ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b6c398);
  rcx = (u64)ext::DAT_180799b00;
  rdx = (u32)((u32)0x62eu);
  { u64 v_ = LIFT_CALL(ext::FUN_180189ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b6c3a0);
  rcx = (u64)ext::DAT_180799b00;
  rdx = (u32)((u32)0x630u);
  { u64 v_ = LIFT_CALL(ext::FUN_180189ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b6c3a0);
  rcx = (u64)ext::DAT_180799b00;
  rdx = (u32)((u32)0x631u);
  { u64 v_ = LIFT_CALL(ext::FUN_180189ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b6c3a0);
  rcx = (u64)ext::DAT_180799b00;
  rdx = (u32)((u32)0x632u);
  { u64 v_ = LIFT_CALL(ext::FUN_180189ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b6c3a0);
  rcx = (u64)ext::DAT_180799b00;
  rdx = (u32)((u32)0x633u);
  { u64 v_ = LIFT_CALL(ext::FUN_180189ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b6c3a0);
  rcx = (u64)ext::DAT_180799b00;
  rdx = (u32)((u32)0x634u);
  { u64 v_ = LIFT_CALL(ext::FUN_180189ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b6c3a0);
  rcx = (u64)ext::DAT_180799b00;
  rdx = (u32)((u32)0x635u);
  { u64 v_ = LIFT_CALL(ext::FUN_180189ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b6c3a0);
  rcx = (u64)ext::DAT_180799b00;
  rdx = (u32)((u32)0x636u);
  { u64 v_ = LIFT_CALL(ext::FUN_180189ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b6c3a0);
  rcx = (u64)ext::DAT_180799b00;
  rdx = (u32)((u32)0x637u);
  { u64 v_ = LIFT_CALL(ext::FUN_180189ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b6c3a0);
  rcx = (u64)ext::DAT_180799b00;
  rdx = (u32)((u32)0x638u);
  { u64 v_ = LIFT_CALL(ext::FUN_180189ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b6c3a0);
  rcx = (u64)ext::DAT_180799b00;
  rdx = (u32)((u32)0x639u);
  { u64 v_ = LIFT_CALL(ext::FUN_180189ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b6c3a0);
  rcx = (u64)ext::DAT_180799b00;
  rdx = (u32)((u32)0x63au);
  { u64 v_ = LIFT_CALL(ext::FUN_180189ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b6c3a0);
  rcx = (u64)ext::DAT_180799b00;
  rdx = (u32)((u32)0x63bu);
  { u64 v_ = LIFT_CALL(ext::FUN_180189ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b6c3a0);
  rcx = (u64)ext::DAT_180799b00;
  rdx = (u32)((u32)0x63cu);
  { u64 v_ = LIFT_CALL(ext::FUN_180189ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b6c3a0);
  rcx = (u64)ext::DAT_180799b00;
  rdx = (u32)((u32)0x63du);
  { u64 v_ = LIFT_CALL(ext::FUN_180189ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b6c3a0);
  rcx = (u64)ext::DAT_180799b00;
  rdx = (u32)((u32)0x63eu);
  { u64 v_ = LIFT_CALL(ext::FUN_180189ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b6c3a0);
  rcx = (u64)ext::DAT_180799b00;
  rdx = (u32)((u32)0x63fu);
  { u64 v_ = LIFT_CALL(ext::FUN_180189ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807ad7a8);
  rcx = (u32)(M32((rax)));
  { u32 a_ = (u32)rcx, b_ = (u32)0xffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180493468;
  M64((rsp + 0x30)) = (u64)(rbx);
  rbx = (u32)((u32)0x8u);
  M64((rsp + 0x38)) = (u64)(rsi);
  rsi = (u64)ext::DAT_180b6c390;
L_180493430:;
  r8 = (s64)(s32)M32((rax + 0x4));
  rdx = (u32)((u32)rcx);
  rcx = (u64)ext::DAT_180799b00;
  r8 = M64((rsi + r8 * 8));
  { u64 v_ = LIFT_CALL(ext::FUN_180189ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807ad7a8);
  rax = rax + rbx;
  rbx = rbx + (u64)0x8ull;
  rcx = (u32)(M32((rax)));
  { u32 a_ = (u32)rcx, b_ = (u32)0xffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180493430;
  rsi = M64((rsp + 0x38));
  rbx = M64((rsp + 0x30));
L_180493468:;
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_180447fa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x270)) = (u32)((u32)0x3u);
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180492fb0)

// FUNCTION: MAIN 0x1804934d0
extern "C" __declspec(safebuffers) void FUN_1804934d0_lbody(LiftRegs *io_, const u64 *q_)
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
  rdx = (s64)(s32)M32((u64)ext::DAT_180b6c4b4);
  rcx = (rsp + 0x38);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e28), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e18), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx));
  rcx = (rsp + 0x48);
  rdx = M64((rax));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e10), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e20), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((u64)ext::DAT_180b6c47c) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((u64)ext::DAT_180b65f50) = (u32)((u32)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ebf30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (s64)(s32)M32((u64)ext::DAT_180b6c4b4);
  rcx = (rsp + 0x38);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e28), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e18), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx));
  rcx = (rsp + 0x48);
  rdx = M64((rax));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e10), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e20), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((u64)ext::DAT_180b6c47c) = (u32)(M32((u64)ext::DAT_180b6c47c) - (u32)rax);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804934d0)

// FUNCTION: MAIN 0x1804939b0
extern "C" __declspec(safebuffers) void FUN_1804939b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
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
  rsi = (u32)(M8((u64)ext::DAT_180b6b300));
  rdi = (u32)((u32)rdx);
  r14 = rcx;
  rdx = (u64)ext::DAT_1806b3c90;
  rcx = M64((u64)ext::DAT_180b6b230);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rsi; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); rsi = r_; }
  rcx = (u64)ext::DAT_1809a9870;
  rsi = rsi + rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670c18), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809a96e0;
  rbp = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670c18), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 a_ = rbp, b_ = rbp; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180493a21;
  rcx = rbp;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671380), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180493a21:;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180493a2f;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671380), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180493a2f:;
  rcx = (u64)ext::DAT_1809a9870;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806709e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809a96e0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806709e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180493aac;
  { u32 a_ = (u32)rdi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180493b0a;
  rax = (u32)(M32((rsi + 0xc)));
  r8 = (u64)ext::DAT_1809a93c0;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_1809a96e0;
  rdx = (u32)((rax + rax * 8));
  rax = (u32)(M32((rsi + 0x8)));
  rdx = (u32)((rdx + rax * 8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670848), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((r14)) = (u64)(rax);
  M64((r14 + 0x8)) = (u64)((u64)0x0ull);
L_180493a90:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x13u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2ac), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180493a90;
  goto L_180493b0a;
L_180493aac:;
  rax = (u32)(M32((rsi + 0xc)));
  r8 = (u64)ext::DAT_1809a93c0;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_1809a9870;
  rdx = (u32)((rax + rax * 8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670848), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((r14 + 0x8)) = (u64)(rax);
L_180493ad0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x13u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2ac), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180493ad0;
  rdx = (u32)(M32((rsi + 0x8)));
  r8 = (u64)ext::DAT_1809a93c0;
  { u32 a_ = (u32)rdx; u8 c_ = 3; u32 r_ = (u32)(a_ << c_); rdx = (u32)(r_); }
  rcx = (u64)ext::DAT_1809a96e0;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670848), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((r14)) = (u64)(rax);
L_180493b0a:;
  rbx = M64((rsp + 0x30));
  rbp = M64((rsp + 0x38));
  rsi = M64((rsp + 0x40));
  rdi = M64((rsp + 0x48));
  rsp = rsp + (u64)0x20ull;
  r14 = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804939b0)

// FUNCTION: MAIN 0x180493e20
extern "C" __declspec(safebuffers) void FUN_180493e20_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u32)(M8((u64)ext::DAT_180b661d1));
  rbx = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180494102;
  rcx = ((u64)&__ImageBase);
  rdx = (u32)(M32((rcx + rax * 4 + 0x494108 + ((u64)ext::DAT_180494108 - (u64)&__ImageBase - 0x494108))));
  rdx = rdx + rcx;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x493e4c: goto L_180493e4c; case 0x493e5f: goto L_180493e5f; case 0x493f2d: goto L_180493f2d; case 0x493ffa: goto L_180493ffa; case 0x49400b: goto L_18049400b; default: LIFT_TRAP(); return; }
L_180493e4c:;
  M8((rbx + 0x278)) = (u8)((u8)0x1u);
L_180493e53:;
  M8((u64)ext::DAT_180b661d1) = (u8)(M8((u64)ext::DAT_180b661d1) + 1);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180493e5f:;
  rcx = (u32)((u32)0x6u);
  { u64 v_ = LIFT_CALL(ext::FUN_18014a360, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809c2190;
  { u64 v_ = LIFT_CALL(ext::FUN_18023c1c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809c1e40;
  { u64 v_ = LIFT_CALL(ext::FUN_180210770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809c1e40;
  { u64 v_ = LIFT_CALL(ext::FUN_180210820, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b66800;
  { u64 v_ = LIFT_CALL(ext::FUN_18049f6e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (r9 & ~0xffull) | (u8)((u8)0xffu);
  rcx = (u32)((u32)0x1u);
  r8 = (u32)((u8)r9);
  rdx = (u32)((u8)r9);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b6ea0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b69928;
  { u64 v_ = LIFT_CALL(ext::FUN_1804a3e90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180799b50;
  { u64 v_ = LIFT_CALL(ext::FUN_180198940, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f42d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b6a9b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804afa40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b65ed0;
  { u64 v_ = LIFT_CALL(ext::FUN_18048c810, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809c5250;
  { u64 v_ = LIFT_CALL(ext::FUN_180313c70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_180446fc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803edb90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18035a0b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9040);
  { u64 v_ = LIFT_CALL(ext::FUN_1804044c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((u64)ext::DAT_180b661d1) = (u8)(M8((u64)ext::DAT_180b661d1) + 1);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180493f2d:;
  { u64 v_ = LIFT_CALL(ext::FUN_18035a0b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809c2190;
  rbx = (u32)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18023c0c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180493fa1;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_1809c1e40;
  { u64 v_ = LIFT_CALL(ext::FUN_180210580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180493fa1;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_1809c1e40;
  { u64 v_ = LIFT_CALL(ext::FUN_180210640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180493fa1;
  rcx = (u64)ext::DAT_180b66800;
  { u64 v_ = LIFT_CALL(ext::FUN_18049d500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180493fa1;
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_180447130, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180493fa1;
  rcx = (u64)ext::DAT_180b69928;
  { u64 v_ = LIFT_CALL(ext::FUN_1804a3f10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180493fa1;
  { u8 a_ = (u8)rbx, b_ = (u8)rbx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180493e53;
L_180493fa1:;
  rcx = (u64)ext::DAT_1809c2190;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b9f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809c1e40;
  { u64 v_ = LIFT_CALL(ext::FUN_180210000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b66800;
  { u64 v_ = LIFT_CALL(ext::FUN_18049dc70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180799b00;
  { u64 v_ = LIFT_CALL(ext::FUN_1801898e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180899fb0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801898e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_18089bad0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801898e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809c5230;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801898e0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180493ffa:;
  { u64 v_ = LIFT_CALL(ext::FUN_18035a0b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((u64)ext::DAT_180b661d1) = (u8)(M8((u64)ext::DAT_180b661d1) + 1);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18049400b:;
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804476d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_18079a4b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801affb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809c1c90;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d4bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b69928;
  { u64 v_ = LIFT_CALL(ext::FUN_1804a3f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180799b00;
  { u64 v_ = LIFT_CALL(ext::FUN_1801887d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180899fb0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801887d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_18089bad0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801887d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809c5230;
  { u64 v_ = LIFT_CALL(ext::FUN_1801887d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180359fc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180211e50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1803df230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809a9550;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806709e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809a96e0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806709e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809a9870;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806709e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809a9a00;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806709e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = (u64)ext::DAT_180792020;
  { u64 v_ = LIFT_CALL(ext::FUN_180140bf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0xcu);
  { u64 v_ = LIFT_CALL(ext::FUN_180170600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x1bu);
  { u64 v_ = LIFT_CALL(ext::FUN_180170600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x5u);
  { u64 v_ = LIFT_CALL(ext::FUN_18023ab50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0xcu);
  { u64 v_ = LIFT_CALL(ext::FUN_18023ab50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_18023ab50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x37u);
  { u64 v_ = LIFT_CALL(ext::FUN_18014a360, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x278)) = (u8)((u8)0x0u);
L_180494102:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180493e20)

// FUNCTION: MAIN 0x180494120
extern "C" __declspec(safebuffers) void FUN_180494120_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u32)(M8((u64)ext::DAT_180b661d1));
  rbx = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180494467;
  rcx = ((u64)&__ImageBase);
  rdx = (u32)(M32((rcx + rax * 4 + 0x494470 + ((u64)ext::DAT_180494470 - (u64)&__ImageBase - 0x494470))));
  rdx = rdx + rcx;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x49414c: goto L_18049414c; case 0x49416b: goto L_18049416b; case 0x494239: goto L_180494239; case 0x494306: goto L_180494306; case 0x494317: goto L_180494317; default: LIFT_TRAP(); return; }
L_18049414c:;
  M8((rbx + 0x278)) = (u8)((u8)0x1u);
  rcx = M64((u64)ext::DAT_1807a9c08);
  { u64 v_ = LIFT_CALL(ext::FUN_180437030, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18049415f:;
  M8((u64)ext::DAT_180b661d1) = (u8)(M8((u64)ext::DAT_180b661d1) + 1);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18049416b:;
  rcx = (u32)((u32)0x6u);
  { u64 v_ = LIFT_CALL(ext::FUN_18014a360, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809c2190;
  { u64 v_ = LIFT_CALL(ext::FUN_18023c1c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809c1e40;
  { u64 v_ = LIFT_CALL(ext::FUN_180210770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809c1e40;
  { u64 v_ = LIFT_CALL(ext::FUN_180210820, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b66800;
  { u64 v_ = LIFT_CALL(ext::FUN_18049f6e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (r9 & ~0xffull) | (u8)((u8)0xffu);
  rcx = (u32)((u32)0x1u);
  r8 = (u32)((u8)r9);
  rdx = (u32)((u8)r9);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b6ea0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b69928;
  { u64 v_ = LIFT_CALL(ext::FUN_1804a3e90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180799b50;
  { u64 v_ = LIFT_CALL(ext::FUN_180198940, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f42d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b6a9b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804afa40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b65ed0;
  { u64 v_ = LIFT_CALL(ext::FUN_18048c810, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809c5250;
  { u64 v_ = LIFT_CALL(ext::FUN_180313c70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_180446fc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803edb90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18035a0b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9040);
  { u64 v_ = LIFT_CALL(ext::FUN_1804044c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((u64)ext::DAT_180b661d1) = (u8)(M8((u64)ext::DAT_180b661d1) + 1);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180494239:;
  { u64 v_ = LIFT_CALL(ext::FUN_18035a0b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809c2190;
  rbx = (u32)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18023c0c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804942ad;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_1809c1e40;
  { u64 v_ = LIFT_CALL(ext::FUN_180210580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804942ad;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_1809c1e40;
  { u64 v_ = LIFT_CALL(ext::FUN_180210640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804942ad;
  rcx = (u64)ext::DAT_180b66800;
  { u64 v_ = LIFT_CALL(ext::FUN_18049d500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804942ad;
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_180447130, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804942ad;
  rcx = (u64)ext::DAT_180b69928;
  { u64 v_ = LIFT_CALL(ext::FUN_1804a3f10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804942ad;
  { u8 a_ = (u8)rbx, b_ = (u8)rbx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18049415f;
L_1804942ad:;
  rcx = (u64)ext::DAT_1809c2190;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b9f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809c1e40;
  { u64 v_ = LIFT_CALL(ext::FUN_180210000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b66800;
  { u64 v_ = LIFT_CALL(ext::FUN_18049dc70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180799b00;
  { u64 v_ = LIFT_CALL(ext::FUN_1801898e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180899fb0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801898e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_18089bad0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801898e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809c5230;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801898e0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180494306:;
  { u64 v_ = LIFT_CALL(ext::FUN_18035a0b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((u64)ext::DAT_180b661d1) = (u8)(M8((u64)ext::DAT_180b661d1) + 1);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180494317:;
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804476d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_18079a4b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801affb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809c1c90;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d4bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b69928;
  { u64 v_ = LIFT_CALL(ext::FUN_1804a3f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180799b00;
  { u64 v_ = LIFT_CALL(ext::FUN_1801887d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180899fb0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801887d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_18089bad0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801887d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809c5230;
  { u64 v_ = LIFT_CALL(ext::FUN_1801887d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180359fc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180211e50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1803df230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809a9550;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806709e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809a96e0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806709e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809a9870;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806709e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809a9a00;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806709e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = (u64)ext::DAT_180792020;
  { u64 v_ = LIFT_CALL(ext::FUN_180140bf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0xcu);
  { u64 v_ = LIFT_CALL(ext::FUN_180170600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x1bu);
  { u64 v_ = LIFT_CALL(ext::FUN_180170600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x5u);
  { u64 v_ = LIFT_CALL(ext::FUN_18023ab50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0xcu);
  { u64 v_ = LIFT_CALL(ext::FUN_18023ab50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_18023ab50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x37u);
  { u64 v_ = LIFT_CALL(ext::FUN_18014a360, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6acc4));
  { u32 a_ = (u32)rax; u8 c_ = 6; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180494420;
  M32((rbx + 0x270)) = (u32)((u32)0x2u);
  goto L_180494438;
L_180494420:;
  rax = (u32)(M16((u64)ext::DAT_180b6b240));
  M16((u64)ext::DAT_180b6b248) = (u16)((u16)rax);
  M32((rbx + 0x270)) = (u32)((u32)0x3u);
L_180494438:;
  rax = (u32)(M16((u64)ext::DAT_180b6b246));
  M16((u64)ext::DAT_180b6b240) = (u16)((u16)rax);
  rax = (u32)(M8((u64)ext::DAT_180b6b251));
  M8((u64)ext::DAT_180b6b253) = (u8)((u8)rax);
  rax = (u32)(M8((u64)ext::DAT_180b6b252));
  M8((u64)ext::DAT_180b6b251) = (u8)((u8)rax);
  M8((rbx + 0x278)) = (u8)((u8)0x0u);
L_180494467:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180494120)

// FUNCTION: MAIN 0x180494490
extern "C" __declspec(safebuffers) void FUN_180494490_lbody(LiftRegs *io_, const u64 *q_)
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
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rax = (u32)((u32)rax ^ (u32)rax);
  M8((rcx + 0x278)) = (u8)((u8)0x1u);
  M64((u64)ext::DAT_180b6b2a0) = (u64)(rax);
  rdi = rcx;
  M32((u64)ext::DAT_180b6b2c4) = (u32)((u32)rax);
  M64((u64)ext::DAT_180b6b2bc) = (u64)(rax);
  rax = (u32)(M32((u64)ext::DAT_180b6acc4));
  { u32 a_ = (u32)rax; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  M16((u64)ext::DAT_1809cf523) = (u16)((u16)0x0u);
  M8((u64)ext::DAT_1809cf525) = (u8)((u8)0x0u);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804944ed;
  rcx = M64((u64)ext::DAT_1807a9c08);
  { u64 v_ = LIFT_CALL(ext::FUN_180437030, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804944ed:;
  r8 = M64((u64)ext::DAT_180b205c0);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  _mm_storeu_ps(MF((u64)ext::DAT_180b6b2d0), xmm0);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  _mm_storeu_ps(MF((u64)ext::DAT_180b6b2e0), xmm1);
  M64((u64)ext::DAT_180b6b2f0) = (u64)(rsi);
L_180494520:;
  rdx = (u32)(M32((r8 + 0x35c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xbu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x35c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180494520;
  r8 = M64((u64)ext::DAT_180b205c0);
L_180494550:;
  rdx = (u32)(M32((r8 + 0x35c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xau) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x35c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180494550;
  rcx = (u64)ext::DAT_180b6a9b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804afa70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_18047ff60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_180447200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807aa0a0);
  { u64 v_ = LIFT_CALL(ext::FUN_180459430, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807ad6a8);
  { u64 v_ = LIFT_CALL(ext::FUN_1804a98b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9c10);
  { u64 v_ = LIFT_CALL(ext::FUN_180438d00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079ba00);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b2010, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rdi + 0x74);
  rcx = (u32)((u32)0x20u);
L_1804945e0:;
  M32((rax - 0x4)) = (u32)((u32)0xffffu);
  M32((rax)) = (u32)((u32)0xffffffffu);
  M64((rax + 0x4)) = (u64)(rsi);
  rax = (rax + 0x10);
  { u64 a_ = rcx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rcx = r_; }
  if (!zf) goto L_1804945e0;
  rcx = (u64)ext::DAT_1809a93c0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712d0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809a8dc0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712d0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809a8f40;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712d0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809a90c0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712d0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b6c500);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180492c60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b6c500);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M16((u64)ext::DAT_180b6b240));
  rcx = (u64)ext::DAT_1809c1c90;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d4b60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b6c500);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)(M16((u64)ext::DAT_180b6b240));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3070, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((u64)ext::DAT_180b6b300) = (u8)((u8)rsi);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804946ad;
  rax = M64((rax + 0x20));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804946ad;
  { u64 v_ = LIFT_CALL(rax, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((u64)ext::DAT_180b6b300) = (u8)((u8)rax);
L_1804946ad:;
  rdx = (u32)((u16)rbx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180494c50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18018de50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801938e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180799b50;
  { u64 v_ = LIFT_CALL(ext::FUN_180198000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809c8be0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d94a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b699b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ad7a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b6c500);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809c8970;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d3350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9040);
  { u64 v_ = LIFT_CALL(ext::FUN_180404560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180165a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180165ab0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_18016a560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803edbc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b65760;
  { u64 v_ = LIFT_CALL(ext::FUN_1804598a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b65e60;
  { u64 v_ = LIFT_CALL(ext::FUN_180489760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b6c500);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1803d2ec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_180447290, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9c18);
  { u64 v_ = LIFT_CALL(ext::FUN_180439370, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1803761f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180464230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((u64)ext::DAT_180b6b241), b_ = (u8)0xfu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rbp = (u32)((u32)0xc8u);
  M16((u64)ext::DAT_180b6b274) = (u16)((u16)rbp);
  if (!zf) goto L_1804947a5;
  rax = (u32)((u32)0x3e8u);
  M16((u64)ext::DAT_180b6b274) = (u16)((u16)rax);
L_1804947a5:;
  rcx = M64((u64)ext::DAT_180b6c500);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b65bc0;
  { u64 v_ = LIFT_CALL(ext::FUN_180467c90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a90b8);
  { u64 v_ = LIFT_CALL(ext::FUN_180415f60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9c50);
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9d30);
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9e10);
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9c20);
  { u64 v_ = LIFT_CALL(ext::FUN_180439c50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809c2190;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b950, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809c1e40;
  { u64 v_ = LIFT_CALL(ext::FUN_18020fe60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b66800;
  { u64 v_ = LIFT_CALL(ext::FUN_18049e570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809c5250;
  { u64 v_ = LIFT_CALL(ext::FUN_180313d50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023adb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809c1d30;
  { u64 v_ = LIFT_CALL(ext::FUN_180206430, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b65dd0;
  { u64 v_ = LIFT_CALL(ext::FUN_180483a70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b65a70;
  { u64 v_ = LIFT_CALL(ext::FUN_18045a070, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b69950;
  { u64 v_ = LIFT_CALL(ext::FUN_1804a7cb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809c8be0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d9090, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1809c8c00);
  rdx = (u32)((u32)0x1u);
  rcx = M64((u64)ext::DAT_180b6c500);
  { u64 a_ = rax; u8 n_ = (u8)((u8)0xcu) & 63; rax = a_ & ~((u64)1 << n_); }
  M32((u64)ext::DAT_1809c8be0) = (u32)(M32((u64)ext::DAT_1809c8be0) | (u32)0x8u);
  rax = rax | (u64)0x102ull;
  M64((u64)ext::DAT_1809c8c00) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8b30);
  { u64 v_ = LIFT_CALL(ext::FUN_1803dc170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c92c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807ab210);
  { u64 v_ = LIFT_CALL(ext::FUN_180497010, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1808909c0;
  // F6: under OPENKAMI_FPS=60 the normal rate is 60 Hz too
  M8((u64)ext::DAT_180b6ac45) = (u8)(OkFps60() ? 1u : 2u);
  { u64 v_ = LIFT_CALL(ext::FUN_18016a0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x270)) = (u32)((u32)0x4u);
L_180494900:;
  rdx = (u32)(M32((u64)ext::DAT_180b6acc4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xbu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6acc4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180494900;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x50);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809c1e40;
  { u64 v_ = LIFT_CALL(ext::FUN_180210000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b66800;
  { u64 v_ = LIFT_CALL(ext::FUN_18049dc70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b6c500);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809c1e40;
  { u64 v_ = LIFT_CALL(ext::FUN_180210630, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180494900;
  rcx = (u64)ext::DAT_180b66800;
  { u64 v_ = LIFT_CALL(ext::FUN_18049da90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180494900;
  rcx = M64((u64)ext::DAT_1807a9c08);
  { u64 v_ = LIFT_CALL(ext::FUN_1804376c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9c08);
  { u64 v_ = LIFT_CALL(ext::FUN_180437130, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180494900;
L_1804949a0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6acc4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xbu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6acc4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804949a0;
  { u32 a_ = M32((u64)ext::DAT_180b6acc4), b_ = (u32)0x110u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804949f0;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b0));
  { u32 a_ = (u32)rax; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804949df;
  rcx = M64((u64)ext::DAT_1807a9c20);
  { u64 v_ = LIFT_CALL(ext::FUN_180439e90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804949df:;
  rcx = M64((u64)ext::DAT_1807a9c08);
  { u64 v_ = LIFT_CALL(ext::FUN_180437110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804949f0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6acc4));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx & (u32)0xffffffefu);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6acc4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804949f0;
L_180494a10:;
  rdx = (u32)(M32((u64)ext::DAT_180b6acc4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x8u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6acc4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180494a10;
L_180494a30:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xfu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2ac), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180494a30;
  r8 = M64((u64)ext::DAT_180b205c0);
L_180494a60:;
  rdx = (u32)(M32((r8 + 0x360)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x19u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x360)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180494a60;
  r9 = M64((u64)ext::DAT_180b205c0);
L_180494a90:;
  r8 = (u32)(M32((r9 + 0x364)));
  rdx = (u32)((u32)r8);
  rdx = (u32)((u32)rdx & (u32)0xffffffdfu);
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r9 + 0x364)), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180494a90;
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044b1c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6acc4));
  { u32 a_ = (u32)rax; u8 c_ = 9; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180494bd0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b06f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180494bb1;
  rcx = M64((u64)ext::DAT_1807ab210);
  r8 = (u32)((u32)0x1u);
  rdx = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1804965d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)0x5bu);
  r8 = (u32)((rdx - 0x5a));
  { u64 v_ = LIFT_CALL(ext::FUN_1804965d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)0xc9u);
  r8 = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804965d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)0x79u);
  r8 = (u32)((rdx - 0x78));
  { u64 v_ = LIFT_CALL(ext::FUN_1804965d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)0xcfu);
  r8 = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804965d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)0xcbu);
  r8 = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804965d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)0xcau);
  r8 = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804965d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)0x7bu);
  r8 = (u32)((rdx - 0x7a));
  { u64 v_ = LIFT_CALL(ext::FUN_1804965d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)0x7au);
  r8 = (u32)((rdx - 0x79));
  { u64 v_ = LIFT_CALL(ext::FUN_1804965d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)0x7cu);
  r8 = (u32)((rdx - 0x7b));
  { u64 v_ = LIFT_CALL(ext::FUN_1804965d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180494bb1:;
  rcx = M64((u64)ext::DAT_1807a9c18);
  { u64 v_ = LIFT_CALL(ext::FUN_180439410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c8);
  M32((rax + 0x7c)) = (u32)((u32)rsi);
  M32((u64)ext::DAT_18079beb0) = (u32)((u32)rsi);
L_180494bd0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6acc4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x9u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6acc4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180494bd0;
L_180494bf0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6acc4));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx & (u32)0xffffffbfu);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6acc4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180494bf0;
L_180494c10:;
  rdx = (u32)(M32((u64)ext::DAT_180b6acc8));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x15u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6acc8), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180494c10;
  rbx = M64((rsp + 0x30));
  rbp = M64((rsp + 0x38));
  M8((rdi + 0x278)) = (u8)((u8)rsi);
  rsi = M64((rsp + 0x40));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180494490)

// FUNCTION: MAIN 0x180494c50
extern "C" __declspec(safebuffers) void FUN_180494c50_lbody(LiftRegs *io_, const u64 *q_)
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
  rbx = (u32)(M8((u64)ext::DAT_180b6b300));
  rdx = (u64)ext::DAT_1806b3c90;
  rsi = rcx;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = M64((u64)ext::DAT_180b6b230);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rbx);
  { u64 a_ = rdi; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); rdi = r_; }
  rdi = rdi + rax;
  rdx = (u32)(M32((rdi + 0x1c)));
  M32((rsi + 0x274)) = (u32)((u32)rdx);
L_180494c91:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x14u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2ac), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180494c91;
L_180494cb0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x13u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2ac), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180494cb0;
L_180494cd0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x12u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2ac), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180494cd0;
L_180494cf0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1au) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180494cf0;
L_180494d10:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1bu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180494d10;
L_180494d30:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x19u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180494d30;
L_180494d50:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x18u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180494d50;
  rdx = (u32)((s32)(s16)M16((rdi + 0x2)));
  rcx = (u64)ext::DAT_1809c6c18;
  rax = (u32)((s32)(s16)M16((rdi)));
  rdx = (u32)((u32)rdx + (u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18035af20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((s32)(s16)M16((rdi)));
  rcx = (u64)ext::DAT_1809c6da8;
  { u64 v_ = LIFT_CALL(ext::FUN_18035af20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((s32)(s16)M16((rdi + 0x2)));
  rcx = (u64)ext::DAT_1809c6db0;
  { u64 v_ = LIFT_CALL(ext::FUN_18035af20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s16)M16((rdi)));
  rcx = (u64)ext::DAT_1809c6c20;
  rdx = (u32)((u32)rax * (u32)0xf30u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx + (u32)0x30u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670848), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rdi + 0x14)));
  rcx = (u64)ext::DAT_1809a9550;
  rdx = (u32)((u32)rdx + (u32)rdx);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670848), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rdi + 0xc)));
  r8 = (u64)ext::DAT_1809a93c0;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_1809a9870;
  rdx = (u32)((rax + rax * 8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670848), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + 0x8)) = (u64)(rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (u32)(M32((rdi + 0x8)));
  r8 = (u64)ext::DAT_1809a93c0;
  { u32 a_ = (u32)rdx; u8 c_ = 3; u32 r_ = (u32)(a_ << c_); rdx = (u32)(r_); }
  rcx = (u64)ext::DAT_1809a96e0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670848), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi)) = (u64)(rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rax = (u32)(M32((rdi + 0x10)));
  r8 = (u64)ext::DAT_1809a93c0;
  rcx = (u64)ext::DAT_1809a9a00;
  rdx = (u32)((rax + rax * 4));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670848), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + 0x10)) = (u64)(rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (u32)(M32((rdi + 0x4)));
  rcx = (u64)ext::DAT_1809c6a90;
  { u32 a_ = (u32)rdx; u8 c_ = 3; u32 r_ = (u32)(a_ << c_); rdx = (u32)(r_); }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670848), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((u64)ext::DAT_180b6b240));
  rdx = (u32)((u32)0x201u);
  rcx = (u32)(M16((rdi + 0x18)));
  rbx = (u32)(M16((rdi + 0x1a)));
  { u16 a_ = (u16)rax, b_ = (u16)rdx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180494e73;
  rdx = (u32)((u32)0xf0au);
  { u16 a_ = (u16)rax, b_ = (u16)rdx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180494e9f;
L_180494e73:;
  rax = (u32)((s32)(s16)(u16)rcx);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  rax = (u32)((s32)(s16)(u16)rbx);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a44)));
  rcx = (u32)((u32)_mm_cvttss_si32(xmm0));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a44)));
  rbx = (u32)((u32)_mm_cvttss_si32(xmm0));
L_180494e9f:;
  rcx = (u32)((s32)(s16)(u16)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_180211ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s16)(u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803df0c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsi + 0x274)));
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180494ef0;
L_180494ec0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6acc4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x18u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6acc4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180494ec0;
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180494ef0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6acc4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x18u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6acc4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180494ef0;
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180494c50)

// FUNCTION: MAIN 0x180495090
extern "C" __declspec(safebuffers) void FUN_180495090_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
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
  rsp = rsp - (u64)0x30ull;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rax = (rcx + 0x70);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdi = (u32)((u32)r8);
  rbp = (u32)((u32)rdx);
  rsi = rcx;
L_1804950b5:;
  { u32 a_ = M32((rax)), b_ = (u32)0xffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804950d0;
  rbx = (u32)((u32)rbx + 1);
  r9 = r9 + 1;
  rax = rax + (u64)0x10ull;
  { u64 a_ = r9, b_ = (u64)0x20ull; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_1804950b5;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  goto L_180495147;
L_1804950d0:;
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (!sf) goto L_1804950d8;
L_1804950d4:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  goto L_180495147;
L_1804950d8:;
  rcx = (u32)((u32)rdi);
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180495104;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1804950fb;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804950f2;
  rcx = (u64)ext::DAT_180799b00;
  goto L_18049510b;
L_1804950f2:;
  rcx = (u64)ext::DAT_18089bad0;
  goto L_18049510b;
L_1804950fb:;
  rcx = (u64)ext::DAT_1809c5230;
  goto L_18049510b;
L_180495104:;
  rcx = (u64)ext::DAT_180899fb0;
L_18049510b:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x20)) = (u64)((u64)0x0ull);
  r8 = (u64)ext::DAT_1809a93c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180189650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804950d4;
  rcx = (s64)(s32)(u32)rbx;
  rax = (rcx + 0x7);
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rax = r_; }
  rcx = rcx + rcx;
  M32((rax + rsi)) = (u32)((u32)rbp);
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  M32((rsi + rcx * 8 + 0x74)) = (u32)((u32)rdi);
  M64((rsi + rcx * 8 + 0x78)) = (u64)(rdx);
L_180495147:;
  rbx = M64((rsp + 0x40));
  rbp = M64((rsp + 0x48));
  rsi = M64((rsp + 0x50));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180495090)

// FUNCTION: MAIN 0x180495310
extern "C" __declspec(safebuffers) void FUN_180495310_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = M64((rcx));
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x8c0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18049536a;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x8c1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18049536a;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x8d5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18049536a;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x8d6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18049536a;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x868u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18049545c;
L_18049536a:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x868u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180495412;
  rdx = (u32)((u32)0x3u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0xb8)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671c08)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804953ba;
  rdx = (u32)((u32)0x3u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b3db8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0xb8))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1804953f6;
L_1804953ba:;
  rdx = (u32)((u32)0x3u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0xb8)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806b3dbc)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180495446;
  rdx = (u32)((u32)0x3u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675b28));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0xb8))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
L_1804953f4:;
  if ((cf | zf)) goto L_180495446;
L_1804953f6:;
  rax = M64((rbx + 0x1080));
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) | (u32)0x19u);
  rax = M64((rbx + 0x1088));
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) & (u32)0xffffffe6u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180495412:;
  xmm1 = _mm_load_ss(MF((rbx + 0xb8)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671c08)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180495430;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b3db8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1804953f6;
L_180495430:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806b3dbc)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180495446;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675b28));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  goto L_1804953f4;
L_180495446:;
  rax = M64((rbx + 0x1088));
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) | (u32)0x19u);
  rax = M64((rbx + 0x1080));
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) & (u32)0xffffffe6u);
L_18049545c:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180495310)

// FUNCTION: MAIN 0x1804954e0
extern "C" __declspec(safebuffers) void FUN_1804954e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804954f8;
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1804954f8:;
  rax = M64((rdi));
  rcx = rdi;
  M64((rsp + 0x50)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x868u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804955a0;
  rdx = (u32)((u32)0x3u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xe80));
  rdx = (u64)ext::DAT_18067a448;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xd90));
  rcx = rax;
  M64((rsp + 0x20)) = (u64)(rdx);
  r9 = rdi;
  rdx = (rbx + 0x50);
  r8 = (u32)((u32)0x18u);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x3u);
  M64((rdi + 0x1080)) = (u64)(rax);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xe80));
  rdx = (u64)ext::DAT_18067a448;
  r8 = (u32)((u32)0x1u);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xd90));
  rcx = rax;
  M64((rsp + 0x20)) = (u64)(rdx);
  rdx = (rbx + 0x50);
  goto L_18049564a;
L_1804955a0:;
  rcx = M64((rdi + 0xe80));
  rdx = (u64)ext::DAT_18067a448;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (rdi + 0x50);
  rax = M64((rdi + 0xd90));
  r9 = rdi;
  r8 = (u32)((u32)0x18u);
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x1080)) = (u64)(rax);
  rcx = rdi;
  rax = M64((rdi));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x8c0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18049561e;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x8c1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18049561e;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x8d5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18049561e;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x8d6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18049565f;
L_18049561e:;
  rcx = M64((rdi + 0xe80));
  rdx = (u64)ext::DAT_18067a448;
  r8 = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (rdi + 0x50);
  rax = M64((rdi + 0xd90));
  M64((rsp + 0x20)) = (u64)(rax);
L_18049564a:;
  r9 = rdi;
  r8 = (u32)((u32)0x18u);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x1088)) = (u64)(rax);
L_18049565f:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M64((rsp + 0x38)) = (u64)(rdi);
  rax = (rdi + 0x50);
  M8((rdi + 0x107c)) = (u8)((u8)rdx);
  M64((rsp + 0x30)) = (u64)(rax);
  rcx = (rdi + 0x1090);
  M16((rsp + 0x28)) = (u16)((u16)rdx);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x20)) = (u16)((u16)rdx);
  r8 = (u32)((u32)0x100000u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3cu);
  M16((rdi + 0xe35)) = (u16)((u16)0x0u);
  M64((rdi + 0x1074)) = (u64)((u64)0x3f800000ull);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi));
  rcx = rdi;
  M64((rdi + 0x10d0)) = (u64)((u64)0x7ull);
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x50));
  rax = (u32)((u32)rax + (u32)0xfffff79cu);
  { u32 a_ = (u32)rax, b_ = (u32)0x72u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180495787;
  rdx = ((u64)&__ImageBase);
  rax = (u64)(s64)(s32)rax;
  rax = (u32)(M8((rdx + rax + 0x4957b4 + ((u64)ext::DAT_1804957b4 - (u64)&__ImageBase - 0x4957b4))));
  rcx = (u32)(M32((rdx + rax * 4 + 0x49579c + ((u64)ext::DAT_18049579c - (u64)&__ImageBase - 0x49579c))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x4956ee: goto L_1804956ee; case 0x495728: goto L_180495728; case 0x49574a: goto L_18049574a; case 0x495764: goto L_180495764; case 0x495770: goto L_180495770; case 0x495787: goto L_180495787; default: LIFT_TRAP(); return; }
L_1804956ee:;
  xmm0 = _mm_load_ss(MF((rdi + 0xb8)));
  rcx = (u32)(M32((rdi + 0xe38)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  _mm_store_ss(MF((rdi + 0xb8)), xmm0);
  rax = (u32)(M32((rdx + rcx * 8 + 0x7ab1bc + ((u64)ext::DAT_1807ab1bc - (u64)&__ImageBase - 0x7ab1bc))));
  M32((rdi + 0x1074)) = (u32)((u32)rax);
  rax = (u32)(M32((rdx + rcx * 8 + 0x7ab1b8 + ((u64)ext::DAT_1807ab1b8 - (u64)&__ImageBase - 0x7ab1b8))));
  M32((rdi + 0x1078)) = (u32)((u32)rax);
  goto L_180495787;
L_180495728:;
  rcx = (u32)(M32((rdi + 0xe38)));
  rax = (u32)(M32((rdx + rcx * 8 + 0x7ab1f4 + ((u64)ext::DAT_1807ab1f4 - (u64)&__ImageBase - 0x7ab1f4))));
  M32((rdi + 0x1074)) = (u32)((u32)rax);
  rax = (u32)(M32((rdx + rcx * 8 + 0x7ab1f0 + ((u64)ext::DAT_1807ab1f0 - (u64)&__ImageBase - 0x7ab1f0))));
  M32((rdi + 0x1078)) = (u32)((u32)rax);
  goto L_180495787;
L_18049574a:;
  M32((rdi + 0x1078)) = (u32)((u32)0x3bf5c28fu);
  rax = M64((rdi + 0x1080));
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) | (u32)0x819u);
  goto L_180495787;
L_180495764:;
  M32((rdi + 0x1078)) = (u32)((u32)0x3c23d70au);
  goto L_180495787;
L_180495770:;
  rdx = (u32)((u32)0x3u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0xb8)) = (u32)((u32)0x3fc8f5c3u);
L_180495787:;
  rax = (u32)(M32((rdi + 0xb8)));
  M32((rdi + 0x1070)) = (u32)((u32)rax);
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804954e0)

// FUNCTION: MAIN 0x180495950
extern "C" __declspec(safebuffers) void FUN_180495950_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x50ull;
  rbx = rcx;
  rcx = rcx + (u64)0x1090ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801674c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180495970;
  M8((rbx + 0xe35)) = (u8)((u8)0x78u);
L_180495970:;
  rax = (u32)(M8((rbx + 0xe35)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180495989;
  if (F6LTick30()) {   // F6: cGear freeze countdown at 30 Hz
  rax = (rax & ~0xffull) | (u8)((u8)rax - 1);
  M8((rbx + 0xe35)) = (u8)((u8)rax);
  }
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180495989:;
  rax = M64((rbx));
  rcx = rbx;
  M64((rsp + 0x68)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax + (u32)0xfffff79cu);
  { u32 a_ = (u32)rax, b_ = (u32)0x72u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180495c22;
  rdx = ((u64)&__ImageBase);
  rax = (u64)(s64)(s32)rax;
  rax = (u32)(M8((rdx + rax + 0x495cd0 + ((u64)ext::DAT_180495cd0 - (u64)&__ImageBase - 0x495cd0))));
  rcx = (u32)(M32((rdx + rax * 4 + 0x495cbc + ((u64)ext::DAT_180495cbc - (u64)&__ImageBase - 0x495cbc))));
  rcx = rcx + rdx;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x4959c4: goto L_1804959c4; case 0x495a2b: goto L_180495a2b; case 0x495a98: goto L_180495a98; case 0x495bd9: goto L_180495bd9; case 0x495c22: goto L_180495c22; default: LIFT_TRAP(); return; }
L_1804959c4:;
  rax = (u32)((u32)0x20fu);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804959e9;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x91c)), b_ = (u32)0x40000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180495cae;
L_1804959e9:;
  rax = (u32)(M8((rbx + 0xe36)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180495a23;
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0xa2u);
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)((u8)0x1eu);
  goto L_180495a2b;
L_180495a23:;
  if (F6LTick30()) {   // F6: cGear 30-frame SFX timer at 30 Hz
  rax = (rax & ~0xffull) | (u8)((u8)rax - 1);
  M8((rbx + 0xe36)) = (u8)((u8)rax);
  }
L_180495a2b:;
  rax = (u32)((u32)0x303u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180495a6f;
  { u8 a_ = M8((rbx + 0x107c)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180495a6f;
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0xa2u);
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  rdx = (u32)((u32)0x3u);
  M8((rbx + 0x107c)) = (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180495a6f:;
  xmm0 = _mm_load_ss(MF((rbx + 0xb8)));
  xmm1 = _mm_load_ss(MF((rbx + 0x1078)));
  xmm1 = F6K(_mm_mul_ss(xmm1, _mm_load_ss(MF((rbx + 0x1074)))));   // F6: cGear rotation scaled to tick
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  _mm_store_ss(MF((rbx + 0xb8)), xmm0);
  goto L_180495c22;
L_180495a98:;
  rax = (u32)((u32)0x20du);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180495abd;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x8dc)), b_ = (u32)0x100000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180495cae;
L_180495abd:;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  { u8 a_ = M8((rbx + 0x107c)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180495af8;
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x9fu);
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  rdx = (u32)((u32)0x3u);
  M8((rbx + 0x107c)) = (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180495af8:;
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbx + 0x1074)));
  xmm1 = F6K(_mm_mul_ss(xmm1, _mm_load_ss(MF((rbx + 0x1078)))));   // F6: cGear sub-part rotation scaled to tick
  xmm0 = _mm_load_ss(MF((rax + 0xb4)));
  xmm1 = _mm_add_ss(xmm1, xmm1);
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
  rcx = rbx;
  _mm_store_ss(MF((rax + 0xb4)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0x1074)));
  xmm0 = F6K(_mm_mul_ss(xmm0, _mm_load_ss(MF((rbx + 0x1078)))));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a44)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0xb8))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
  rcx = rbx;
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x3u);
  rcx = rbx;
  _mm_store_ss(MF((rax + 0xb8)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbx + 0x1074)));
  xmm1 = F6K(_mm_mul_ss(xmm1, _mm_load_ss(MF((rbx + 0x1078)))));
  xmm0 = _mm_load_ss(MF((rax + 0xb8)));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x3u);
  rcx = rbx;
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rax + 0xb8)), xmm6);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  goto L_180495c22;
L_180495bd9:;
  rax = (u32)((u32)0x20fu);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180495bfe;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x91c)), b_ = (u32)0x20000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180495cae;
L_180495bfe:;
  xmm0 = _mm_load_ss(MF((rbx + 0xb4)));
  xmm1 = _mm_load_ss(MF((rbx + 0x1078)));
  xmm1 = F6K(_mm_mul_ss(xmm1, _mm_load_ss(MF((rbx + 0x1074)))));   // F6: cGear yaw rotation scaled to tick
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
L_180495c22:;
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  xmm3 = DP(_mm_load_sd(MD((u64)ext::DAT_18067d760)));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067d768));
  xmm0 = DP(_mm_cvtps_pd(xmm1));
  { int c_ = lift_fcmp(_mm_cvtsd_f64(PD(xmm0)), _mm_cvtsd_f64(PD(xmm3))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180495c4f;
  xmm1 = _mm_sub_ss(xmm1, xmm2);
  _mm_store_ss(MF((rbx + 0xb4)), xmm1);
L_180495c4f:;
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  xmm4 = DP(_mm_load_sd(MD((u64)ext::DAT_1806b3dc0)));
  xmm0 = DP(_mm_cvtps_pd(xmm1));
  { int c_ = lift_fcmp(_mm_cvtsd_f64(PD(xmm4)), _mm_cvtsd_f64(PD(xmm0))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180495c74;
  xmm1 = _mm_add_ss(xmm1, xmm2);
  _mm_store_ss(MF((rbx + 0xb4)), xmm1);
L_180495c74:;
  xmm1 = _mm_load_ss(MF((rbx + 0xb8)));
  xmm0 = DP(_mm_cvtps_pd(xmm1));
  { int c_ = lift_fcmp(_mm_cvtsd_f64(PD(xmm0)), _mm_cvtsd_f64(PD(xmm3))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180495c91;
  xmm1 = _mm_sub_ss(xmm1, xmm2);
  _mm_store_ss(MF((rbx + 0xb8)), xmm1);
L_180495c91:;
  xmm1 = _mm_load_ss(MF((rbx + 0xb8)));
  xmm0 = DP(_mm_cvtps_pd(xmm1));
  { int c_ = lift_fcmp(_mm_cvtsd_f64(PD(xmm4)), _mm_cvtsd_f64(PD(xmm0))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180495cae;
  xmm1 = _mm_add_ss(xmm1, xmm2);
  _mm_store_ss(MF((rbx + 0xb8)), xmm1);
L_180495cae:;
  rdi = M64((rsp + 0x68));
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180495950)

// FUNCTION: MAIN 0x180495e40
extern "C" __declspec(safebuffers) void FUN_180495e40_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x50ull;
  { u32 a_ = M32((rcx + 0x7c)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  M8((rcx + 0xb4)) = (u8)((u8)0x0u);
  if (zf) goto L_180495e91;
  { u64 v_ = LIFT_CALL(ext::FUN_180495fd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x70)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180495fc0;
  rdx = (u32)((u32)0xfffffffeu);
  M32((rbx + 0x94)) = (u32)((u32)0x8u);
  rcx = rbx;
  M32((rbx + 0x7c)) = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166ef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x40)) = (u64)(M64((rbx + 0x40)) | (u64)0x7ull);
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180495e91:;
  rdx = rbx;
  M64((rsp + 0x60)) = (u64)(rdi);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169bd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rdi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801674c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180495ecb;
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  rdi = M64((rsp + 0x60));
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180496260, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180495ecb:;
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180495f2d;
  { u64 a_ = M64((rbx + 0x70)), b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180495f2d;
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180496260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M8((rbx + 0xb4)) = (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180495fd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x70)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180495fbb;
  rdx = (u32)((u32)0xfffffffeu);
  M32((rbx + 0x94)) = (u32)((u32)0x8u);
  rcx = rbx;
  M32((rbx + 0x7c)) = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166ef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x40)) = (u64)(M64((rbx + 0x40)) | (u64)0x7ull);
  rdi = M64((rsp + 0x60));
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180495f2d:;
  rcx = (u32)(M32((rbx + 0x94)));
  rax = (u32)((rcx - 0x1));
  M32((rbx + 0x94)) = (u32)((u32)rax);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (!sf) goto L_180495fab;
  { u8 a_ = M8((rbx + 0xb0)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180495fab;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = (u32)((u32)0x3u);
  xmm1 = _mm_load_ss(MF((rbx + 0xa8)));
  r9 = (u32)(M32((rbx + 0x78)));
  r8 = M64((rbx + 0x80));
  M32((rsp + 0x40)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((rdx - 0x1));
  _mm_store_ss(MF((rsp + 0x38)), xmm0);
  xmm0 = _mm_load_ss(MF((rbx + 0xa4)));
  _mm_store_ss(MF((rsp + 0x30)), xmm1);
  xmm1 = _mm_load_ss(MF((rbx + 0xa0)));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18019c620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x94)) = (u32)((u32)0x8u);
L_180495fab:;
  rdx = M64((rbx + 0x70));
  rcx = rbx;
  rdx = M64((rdx + 0x28));
  { u64 v_ = LIFT_CALL(ext::FUN_180167220, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180495fbb:;
  rdi = M64((rsp + 0x60));
L_180495fc0:;
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180495e40)

// FUNCTION: MAIN 0x180495fd0
extern "C" __declspec(safebuffers) void FUN_180495fd0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[528];
  u64 rsp = (u64)frame + 280;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  M64((rsp + 0x20)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rsp - 0x57);
  rsp = rsp - (u64)0xc0ull;
  rbx = rcx;
  rdx = rcx;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169bd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x40)) = (u64)(M64((rbx + 0x40)) | (u64)0x100000ull);
  rdx = (u32)((u32)0xffefffffu);
  rcx = rbx;
  rdi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180166ef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x68));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180496030;
  M64((rax + 0x40)) = (u64)(M64((rax + 0x40)) | (u64)0x100000ull);
  rdx = (u32)((u32)0xffefffffu);
  rcx = M64((rbx + 0x68));
  { u64 v_ = LIFT_CALL(ext::FUN_180166ef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180496030:;
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180496190;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rbp - 0x29);
  xmm3 = xmm1;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  xmm2 = xmm1;
  M64((rsp + 0xd8)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_180672950));
  rcx = (rbp + 0x37);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  _mm_storeu_ps(MF((rbp + 0x7)), xmm0);
  M64((rbp + 0x17)) = (u64)((u64)0x3f800000ull);
  M32((rbp + 0x1f)) = (u32)((u32)rsi);
  M32((rbp + 0x23)) = (u32)((u32)0xff0000ffu);
  M64((rbp + 0x27)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0x78)));
  M8((rbp + 0x23)) = (u8)((u8)rax);
  M32((rbp + 0x47)) = (u32)((u32)rsi);
  M8((rbp + 0x4b)) = (u8)((u8)rsi);
  M16((rbp + 0x4d)) = (u16)((u16)rsi);
  M64((rbp + 0x4f)) = (u64)(rsi);
  M8((rbp + 0x26)) = (u8)((u8)rsi);
  { u8 a_ = M8((rbx + 0xb5)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804960c7;
  M32((rbp + 0x1f)) = (u32)(M32((rbp + 0x1f)) | (u32)0x10u);
L_1804960c7:;
  rax = M64((rdi + 0x20));
  r9 = (rbp - 0x29);
  r8 = M64((rbx + 0x80));
  rdx = (u32)(M32((rbx + 0x90)));
  rcx = (u32)(M32((rbx + 0x8c)));
  M64((rbp + 0x27)) = (u64)(rax);
  rax = (u32)(M32((rbx + 0x88)));
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  M8((rbp + 0x25)) = (u8)((u8)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x40)) = (u64)(M64((rbx + 0x40)) & (u64)0xffffffffffefffffull);
  rdx = (u32)((u32)0x100000u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801670b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbx + 0x68)), b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180496145;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbx + 0x80)), b_ = rax; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180496145;
  rax = M64((rbx + 0x68));
  rdx = (u32)((u32)0x100000u);
  M64((rax + 0x40)) = (u64)(M64((rax + 0x40)) & (u64)0xffffffffffefffffull);
  rcx = M64((rbx + 0x68));
  { u64 v_ = LIFT_CALL(ext::FUN_1801670b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180496145:;
  r9 = M64((rbx + 0x80));
  { u64 a_ = r9, b_ = r9; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180496171;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r8 = (u32)((u32)0xa7u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180496171:;
  rax = M64((rdi + 0x20));
  rsi = M64((rsp + 0xd8));
  M64((rax + 0x1178)) = (u64)(rbx);
  M64((rax + 0x1180)) = (u64)(rbx);
  rax = rdi;
  goto L_180496192;
L_180496190:;
  rax = (u32)((u32)rax ^ (u32)rax);
L_180496192:;
  r11 = (rsp + 0xc0);
  rbx = M64((r11 + 0x20));
  rdi = M64((r11 + 0x28));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180495fd0)

// FUNCTION: MAIN 0x1804965d0
extern "C" __declspec(safebuffers) void FUN_1804965d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbp);
  M64((rsp + 0x20)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x20ull;
  rax = M64((u64)ext::DAT_180b205c0);
  rbp = ((u64)&__ImageBase);
  r9 = (s64)(s32)(u32)rdx;
  rdx = (u32)((u32)rdx - 1);
  r14 = (r9 * 2 + 0x60);
  rdi = (u32)(M16((r14 + rax)));
  { u32 a_ = (u32)rdx, b_ = (u32)0x1eu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180496744;
  rax = (s64)(s32)(u32)rdx;
  rax = (u32)(M8((rax + rbp + 0x49680c + ((u64)ext::DAT_18049680c - (u64)&__ImageBase - 0x49680c))));
  rcx = (u32)(M32((rbp + rax * 4 + 0x4967f0 + ((u64)ext::DAT_1804967f0 - (u64)&__ImageBase - 0x4967f0))));
  rcx = rcx + rbp;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x496620: goto L_180496620; case 0x496637: goto L_180496637; case 0x49664e: goto L_18049664e; case 0x496665: goto L_180496665; case 0x4966bb: goto L_1804966bb; case 0x49670e: goto L_18049670e; case 0x496744: goto L_180496744; default: LIFT_TRAP(); return; }
L_180496620:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)0x96u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803cd900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804967d1;
L_180496637:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)0x12cu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803cd900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804967d1;
L_18049664e:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)0x384u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803cd900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804967d1;
L_180496665:;
  rax = (r9 + r9 * 2);
  rdi = (rdi & ~0xffffull) | (u16)((u16)rdi + (u16)r8);
  rcx = (u32)(M16((rbp + rax * 4 + 0x7ab220 + ((u64)ext::DAT_1807ab220 - (u64)&__ImageBase - 0x7ab220))));
  rax = (u32)((s32)(s16)(u16)rdi);
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1804967d1;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  rdi = (u32)((u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b4e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x1770u);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf == of)) goto L_1804967d1;
  { u64 v_ = LIFT_CALL(ext::FUN_18043b4e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x12cu);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + (u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18043b4e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s16)(u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804967d1;
L_1804966bb:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802df250, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804967d1;
  rax = M64((u64)ext::DAT_180b205c0);
  rcx = (u32)(M32((rax + 0x8)));
  rdx = (u32)(M32((rax + 0xc)));
  { u32 a_ = (u32)rcx, b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804966ef;
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)0xau);
  { u64 v_ = LIFT_CALL(ext::FUN_180496550, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804967d1;
L_1804966ef:;
  { u32 a_ = (u32)rcx, b_ = (u32)0x3c00u; u32 r_ = (u32)(a_ + b_); sf = (u8)(r_ >> 31); rcx = (u32)(r_); }
  if (!sf) goto L_180496701;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M32((rax + 0x8)) = (u32)((u32)rcx);
  goto L_1804967d1;
L_180496701:;
  { u32 a_ = (u32)rcx, b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  rcx = (u32)((!zf & (sf == of)) ? (u32)rdx : (u32)rcx);
  M32((rax + 0x8)) = (u32)((u32)rcx);
  goto L_1804967d1;
L_18049670e:;
  { u32 a_ = (u32)r8, b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180496721;
  rax = M64((u64)ext::DAT_180b205c0);
  M32((rax + 0x118c)) = (u32)(M32((rax + 0x118c)) + (u32)r8);
L_180496721:;
  rax = (r9 + r9 * 2);
  rdi = (rdi & ~0xffffull) | (u16)((u16)rdi + (u16)r8);
  rcx = (u32)(M16((rbp + rax * 4 + 0x7ab220 + ((u64)ext::DAT_1807ab220 - (u64)&__ImageBase - 0x7ab220))));
  rax = (u32)((s32)(s16)(u16)rdi);
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1804967d1;
  rdi = (u32)((u16)rcx);
  goto L_1804967d1;
L_180496744:;
  rax = (r9 + r9 * 2);
  M64((rsp + 0x38)) = (u64)(rsi);
  rsi = (rax * 4);
  rax = (u32)(M32((rsi + rbp + 0x7ab224 + ((u64)ext::DAT_1807ab224 - (u64)&__ImageBase - 0x7ab224))));
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x14u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1804967a8;
  M64((rsp + 0x30)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18043aa30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18043aa40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rbx, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  rbx = M64((rsp + 0x30));
  if (!zf) goto L_180496799;
  rax = (u32)((s32)(s16)M16((rsi + rbp + 0x7ab222 + ((u64)ext::DAT_1807ab222 - (u64)&__ImageBase - 0x7ab222))));
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((rax + rax * 4));
  rdx = (u32)((u32)rdx + (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180496550, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804967cc;
L_180496799:;
  rcx = (u32)(M16((rsi + rbp + 0x7ab222 + ((u64)ext::DAT_1807ab222 - (u64)&__ImageBase - 0x7ab222))));
  { u64 v_ = LIFT_CALL(ext::FUN_18043a8f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804967cc;
L_1804967a8:;
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x1eu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1804967b7;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u32 a_ = (u32)r8, b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  r8 = (u32)(sf ? (u32)rcx : (u32)r8);
L_1804967b7:;
  rcx = (u32)(M16((rsi + rbp + 0x7ab220 + ((u64)ext::DAT_1807ab220 - (u64)&__ImageBase - 0x7ab220))));
  rdi = (rdi & ~0xffffull) | (u16)((u16)rdi + (u16)r8);
  rax = (u32)((s32)(s16)(u16)rdi);
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  rdi = (rdi & ~0xffffull) | (u16)((!zf & (sf == of)) ? (u16)rcx : (u16)rdi);
L_1804967cc:;
  rsi = M64((rsp + 0x38));
L_1804967d1:;
  rax = M64((u64)ext::DAT_180b205c0);
  rbp = M64((rsp + 0x40));
  M16((r14 + rax)) = (u16)((u16)rdi);
  rdi = M64((rsp + 0x48));
  rsp = rsp + (u64)0x20ull;
  r14 = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804965d0)

// FUNCTION: MAIN 0x180496830
extern "C" __declspec(safebuffers) void FUN_180496830_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  rbx = (u32)((u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx + (u32)0xfffffffcu);
  r8 = rax;
  { u32 a_ = (u32)rbx, b_ = (u32)0xcbu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18049687f;
  rax = ((u64)&__ImageBase);
  rcx = (s64)(s32)(u32)rbx;
  rcx = (u32)(M8((rax + rcx + 0x496c0c + ((u64)ext::DAT_180496c0c - (u64)&__ImageBase - 0x496c0c))));
  rdx = (u32)(M32((rax + rcx * 4 + 0x496bac + ((u64)ext::DAT_180496bac - (u64)&__ImageBase - 0x496bac))));
  rdx = rdx + rax;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x496869: goto L_180496869; case 0x49687f: goto L_18049687f; case 0x496887: goto L_180496887; case 0x4968d2: goto L_1804968d2; case 0x4968f7: goto L_1804968f7; case 0x496967: goto L_180496967; case 0x496997: goto L_180496997; case 0x4969c6: goto L_1804969c6; case 0x4969ee: goto L_1804969ee; case 0x496a1d: goto L_180496a1d; case 0x496a37: goto L_180496a37; case 0x496a71: goto L_180496a71; case 0x496aab: goto L_180496aab; case 0x496b2c: goto L_180496b2c; case 0x496b52: goto L_180496b52; case 0x496b5b: goto L_180496b5b; case 0x496b64: goto L_180496b64; case 0x496b6d: goto L_180496b6d; case 0x496b76: goto L_180496b76; case 0x496b7f: goto L_180496b7f; case 0x496b88: goto L_180496b88; case 0x496b91: goto L_180496b91; case 0x496b9a: goto L_180496b9a; case 0x496ba3: goto L_180496ba3; default: LIFT_TRAP(); return; }
L_180496869:;
  { u64 v_ = LIFT_CALL(ext::FUN_18043b4d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b4e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rbx, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180496a04;
L_18049687f:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180496887:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804968ad;
L_180496894:;
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdx = (u32)((u32)0xau);
  { u64 v_ = LIFT_CALL(ext::FUN_180416fb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1804968ad:;
  rcx = r8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce450, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18049687f;
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdx = (u32)((u32)0xbu);
  { u64 v_ = LIFT_CALL(ext::FUN_180416fb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1804968d2:;
  rcx = r8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce440, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18049687f;
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdx = (u32)((u32)0xbu);
  { u64 v_ = LIFT_CALL(ext::FUN_180416fb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1804968f7:;
  rdx = (u32)((u32)0xcdu);
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804366c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a90b8);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180496925;
  rdx = (u32)((u32)0x14u);
  { u64 v_ = LIFT_CALL(ext::FUN_180416fb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180496925:;
  { u16 a_ = M16((rcx + 0xd4)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180496941;
  rdx = (u32)((u32)0xbu);
  { u64 v_ = LIFT_CALL(ext::FUN_180416fb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180496941:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802df250, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18049687f;
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdx = (u32)((u32)0xdu);
  { u64 v_ = LIFT_CALL(ext::FUN_180416fb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180496967:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x360)), b_ = (u32)0x2000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18049687f;
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdx = (u32)((u32)0xcu);
  { u64 v_ = LIFT_CALL(ext::FUN_180416fb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180496997:;
  { u64 v_ = LIFT_CALL(ext::FUN_18043aa30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18043aa40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rbx, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18049687f;
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdx = (u32)((u32)0x6u);
  { u64 v_ = LIFT_CALL(ext::FUN_180416fb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1804969c6:;
  { u64 v_ = LIFT_CALL(ext::FUN_18043a9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)0x4u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_18049687f;
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdx = (u32)((u32)0x7u);
  { u64 v_ = LIFT_CALL(ext::FUN_180416fb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1804969ee:;
  { u64 v_ = LIFT_CALL(ext::FUN_18043b4d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b4e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rbx, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18049687f;
L_180496a04:;
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdx = (u32)((u32)0x5u);
  { u64 v_ = LIFT_CALL(ext::FUN_180416fb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180496a1d:;
  rcx = M64((u64)ext::DAT_1807a90b8);
  { u64 v_ = LIFT_CALL(ext::FUN_180412a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18049687f;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180496a37:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180496894;
  rcx = r8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18049687f;
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdx = (u32)((u32)0xbu);
  { u64 v_ = LIFT_CALL(ext::FUN_180416fb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180496a71:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180496894;
  rcx = r8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce430, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18049687f;
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdx = (u32)((u32)0xbu);
  { u64 v_ = LIFT_CALL(ext::FUN_180416fb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180496aab:;
  M64((rsp + 0x30)) = (u64)(rdi);
  rbx = (u32)((u32)0x10u);
  rdi = (u32)((u32)0x80u);
L_180496ac0:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u16 a_ = M16((rdi + rax)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180496af6;
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdx = (u32)((u32)rbx);
  rcx = M64((rcx + 0xf8));
  { u64 v_ = LIFT_CALL(ext::FUN_1804246d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18043ae10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18043afe0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180496b1f;
L_180496af6:;
  rbx = (u32)((u32)rbx + 1);
  rdi = rdi + (u64)0x2ull;
  { u32 a_ = (u32)rbx, b_ = (u32)0x1eu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180496ac0;
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdx = (u32)((u32)0xeu);
  { u64 v_ = LIFT_CALL(ext::FUN_180416fb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x30));
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180496b1f:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rdi = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180496b2c:;
  { u64 v_ = LIFT_CALL(ext::FUN_18043abc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x7u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
L_180496b33:;
  if (!zf) goto L_18049687f;
  rdx = (u32)((u32)0x15u);
L_180496b3e:;
  rcx = M64((u64)ext::DAT_1807a90b8);
  { u64 v_ = LIFT_CALL(ext::FUN_180416fb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180496b52:;
  { u64 v_ = LIFT_CALL(ext::FUN_18043abc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0xeu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  goto L_180496b33;
L_180496b5b:;
  { u64 v_ = LIFT_CALL(ext::FUN_18043abc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0xfu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  goto L_180496b33;
L_180496b64:;
  { u64 v_ = LIFT_CALL(ext::FUN_18043abc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0xdu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  goto L_180496b33;
L_180496b6d:;
  { u64 v_ = LIFT_CALL(ext::FUN_18043abc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0xcu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  goto L_180496b33;
L_180496b76:;
  { u64 v_ = LIFT_CALL(ext::FUN_18043abc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  goto L_180496b33;
L_180496b7f:;
  { u64 v_ = LIFT_CALL(ext::FUN_18043abc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0xbu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  goto L_180496b33;
L_180496b88:;
  { u64 v_ = LIFT_CALL(ext::FUN_18043abc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x8u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  goto L_180496b33;
L_180496b91:;
  { u64 v_ = LIFT_CALL(ext::FUN_18043abc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x9u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  goto L_180496b33;
L_180496b9a:;
  { u64 v_ = LIFT_CALL(ext::FUN_18043abc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0xau; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  goto L_180496b33;
L_180496ba3:;
  rdx = (u32)((u32)0x13u);
  goto L_180496b3e;
}
LIFT_STUB(FUN_180496830)

// FUNCTION: MAIN 0x180496fb0
extern "C" __declspec(safebuffers) void FUN_180496fb0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  r8 = (u32)((u32)rdx);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180496fc3;
L_180496fc0:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  LIFT_RET
L_180496fc3:;
  rax = (s64)(s32)(u32)r8;
  rcx = (rax + rax * 2);
  rax = (u64)ext::DAT_1807ab224;
  rax = (u32)(M32((rax + rcx * 4)));
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x9u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180496fc0;
  { u8 a_ = (u8)rax, b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180496fe1;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  LIFT_RET
L_180496fe1:;
  rax = M64((u64)ext::DAT_180b205c8);
  rcx = (u32)((u32)r8);
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  rdx = (u32)((u32)0x80000000u);
  { u32 a_ = (u32)rdx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  rcx = r8;
  { u64 a_ = rcx; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rcx = r_; }
  { u32 a_ = M32((rax + rcx * 4)), b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(zf));
  LIFT_RET
}
LIFT_STUB(FUN_180496fb0)

// FUNCTION: MAIN 0x1804971a0
extern "C" __declspec(safebuffers) void FUN_1804971a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rdx = 0, rcx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (!sf) goto L_1804971b3;
  M32((rax + 0x8)) = (u32)((u32)0x0u);
  LIFT_RET
L_1804971b3:;
  { u32 a_ = (u32)rdx, b_ = M32((rax + 0xc)); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  rdx = (u32)((!zf & (sf == of)) ? M32((rax + 0xc)) : (u32)rdx);
  M32((rax + 0x8)) = (u32)((u32)rdx);
  LIFT_RET
}
LIFT_STUB(FUN_1804971a0)

// FUNCTION: MAIN 0x1804971c0
extern "C" __declspec(safebuffers) void FUN_1804971c0_lbody(LiftRegs *io_, const u64 *q_)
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
  if (!zf) goto L_1804971cb;
  rdx = (u32)((u32)0xffffu);
  goto L_1804971d1;
L_1804971cb:;
  rdx = (u32)((u32)rdx | (u32)0xa00u);
L_1804971d1:;
  rcx = (u64)ext::DAT_180b66800;
  { u64 v_ = LIFT_CALL(ext::FUN_18049f400, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1804971c0)

// FUNCTION: MAIN 0x1804971f0
extern "C" __declspec(safebuffers) void FUN_1804971f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x20)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rax = (u32)((rdx - 0x4));
  rsi = (u32)((u32)rsi | (u32)0xffffffffu);
  rbx = (u32)((u32)rdx);
  rdi = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0xcbu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1804974e2;
  rcx = ((u64)&__ImageBase);
  rax = (u64)(s64)(s32)rax;
  rax = (u32)(M8((rcx + rax + 0x497574 + ((u64)ext::DAT_180497574 - (u64)&__ImageBase - 0x497574))));
  r8 = (u32)(M32((rcx + rax * 4 + 0x497500 + ((u64)ext::DAT_180497500 - (u64)&__ImageBase - 0x497500))));
  r8 = r8 + rcx;
  switch ((u32)(r8 - ((u64)&__ImageBase))) { case 0x497234: goto L_180497234; case 0x497270: goto L_180497270; case 0x49727a: goto L_18049727a; case 0x497284: goto L_180497284; case 0x49728e: goto L_18049728e; case 0x497298: goto L_180497298; case 0x4972ae: goto L_1804972ae; case 0x4972b8: goto L_1804972b8; case 0x49731d: goto L_18049731d; case 0x497367: goto L_180497367; case 0x4973a0: goto L_1804973a0; case 0x4973d9: goto L_1804973d9; case 0x4973f7: goto L_1804973f7; case 0x497415: goto L_180497415; case 0x497433: goto L_180497433; case 0x497451: goto L_180497451; case 0x497458: goto L_180497458; case 0x49745f: goto L_18049745f; case 0x4974a6: goto L_1804974a6; case 0x4974aa: goto L_1804974aa; case 0x4974ae: goto L_1804974ae; case 0x4974b2: goto L_1804974b2; case 0x4974b6: goto L_1804974b6; case 0x4974ba: goto L_1804974ba; case 0x4974be: goto L_1804974be; case 0x4974c2: goto L_1804974c2; case 0x4974c6: goto L_1804974c6; case 0x4974ca: goto L_1804974ca; case 0x4974e2: goto L_1804974e2; default: LIFT_TRAP(); return; }
L_180497234:;
  { u64 v_ = LIFT_CALL(ext::FUN_18043b4e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s16)(u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x38)) = (u32)((u32)rax);
  r9 = (u32)((u32)rsi);
  M32((rsp + 0x30)) = (u32)((u32)rax);
  r8 = (u32)((u32)0xe2u);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804974e2;
L_180497270:;
  rdx = (u32)((u32)0x1u);
  goto L_1804974d6;
L_18049727a:;
  rdx = (u32)((u32)0x2u);
  goto L_1804974d6;
L_180497284:;
  rdx = (u32)((u32)0x3u);
  goto L_1804974d6;
L_18049728e:;
  rdx = (u32)((u32)0x4u);
  goto L_1804974d6;
L_180497298:;
  rcx = M64((u64)ext::DAT_1807a90b8);
  { u64 v_ = LIFT_CALL(ext::FUN_180416f60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x5u);
  goto L_1804974d6;
L_1804972ae:;
  rdx = (u32)((u32)0x6u);
  goto L_1804974d6;
L_1804972b8:;
  { u64 v_ = LIFT_CALL(ext::FUN_18043aa30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s16)(u16)rax);
  rax = (u32)((u32)0x51eb851fu);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rcx; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  { u32 a_ = (u32)rdx; u8 c_ = 6; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((u32)rdx * (u32)0xc8u);
  rcx = (u32)((u32)rcx - (u32)rax);
  rax = (u32)((u32)0xc8u);
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (u16)rcx);
  rcx = (u32)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18043a8f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x38)) = (u32)((u32)rax);
  r9 = (u32)((u32)rsi);
  M32((rsp + 0x30)) = (u32)((u32)rax);
  r8 = (u32)((u32)0xe2u);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x7u);
  goto L_1804974d6;
L_18049731d:;
  rcx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18043a600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x38)) = (u32)((u32)rax);
  r9 = (u32)((u32)rsi);
  M32((rsp + 0x30)) = (u32)((u32)rax);
  r8 = (u32)((u32)0xe2u);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdx = (u32)((u32)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_180416fb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804974e2;
L_180497367:;
  rcx = (u32)((u32)0xbb8u);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x38)) = (u32)((u32)rax);
  r9 = (u32)((u32)rsi);
  M32((rsp + 0x30)) = (u32)((u32)rax);
  r8 = (u32)((u32)0xe2u);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804974e2;
L_1804973a0:;
  rcx = (u32)((u32)0x384u);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x38)) = (u32)((u32)rax);
  r9 = (u32)((u32)rsi);
  M32((rsp + 0x30)) = (u32)((u32)rax);
  r8 = (u32)((u32)0xe2u);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804974e2;
L_1804973d9:;
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804169d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804974ef;
  goto L_1804974e2;
L_1804973f7:;
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdx = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804169d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804974ef;
  goto L_1804974e2;
L_180497415:;
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdx = (u32)((u32)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804169d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804974ef;
  goto L_1804974e2;
L_180497433:;
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdx = (u32)((u32)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804169d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804974ef;
  goto L_1804974e2;
L_180497451:;
  rdx = (u32)((u32)0x8u);
  goto L_1804974d6;
L_180497458:;
  rdx = (u32)((u32)0x9u);
  goto L_1804974d6;
L_18049745f:;
  rcx = (u32)((u32)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_18043a600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x38)) = (u32)((u32)rax);
  r9 = (u32)((u32)rsi);
  M32((rsp + 0x30)) = (u32)((u32)rax);
  r8 = (u32)((u32)0xe2u);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdx = (u32)((u32)0x9u);
  { u64 v_ = LIFT_CALL(ext::FUN_180416fb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804974e2;
L_1804974a6:;
  rcx = (rcx & ~0xffull) | (u8)((u8)0x7u);
  goto L_1804974cc;
L_1804974aa:;
  rcx = (rcx & ~0xffull) | (u8)((u8)0xeu);
  goto L_1804974cc;
L_1804974ae:;
  rcx = (rcx & ~0xffull) | (u8)((u8)0xfu);
  goto L_1804974cc;
L_1804974b2:;
  rcx = (rcx & ~0xffull) | (u8)((u8)0xdu);
  goto L_1804974cc;
L_1804974b6:;
  rcx = (rcx & ~0xffull) | (u8)((u8)0xcu);
  goto L_1804974cc;
L_1804974ba:;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  goto L_1804974cc;
L_1804974be:;
  rcx = (rcx & ~0xffull) | (u8)((u8)0xbu);
  goto L_1804974cc;
L_1804974c2:;
  rcx = (rcx & ~0xffull) | (u8)((u8)0x8u);
  goto L_1804974cc;
L_1804974c6:;
  rcx = (rcx & ~0xffull) | (u8)((u8)0x9u);
  goto L_1804974cc;
L_1804974ca:;
  rcx = (rcx & ~0xffull) | (u8)((u8)0xau);
L_1804974cc:;
  { u64 v_ = LIFT_CALL(ext::FUN_18043b000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xdu);
L_1804974d6:;
  rcx = M64((u64)ext::DAT_1807a90b8);
  { u64 v_ = LIFT_CALL(ext::FUN_180417940, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804974e2:;
  r8 = (u32)((u32)rsi);
  rdx = (u32)((u32)rbx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804965d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804974ef:;
  rbx = M64((rsp + 0x50));
  rsi = M64((rsp + 0x68));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804971f0)

// FUNCTION: MAIN 0x180497700
extern "C" __declspec(safebuffers) void FUN_180497700_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x50ull;
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180497718;
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180497718:;
  rax = (u32)(M8((rbx + 0xe38)));
  M32((rbx + 0xe30)) = (u32)(M32((rbx + 0xe30)) | (u32)0x100u);
  M64((rsp + 0x60)) = (u64)(rsi);
  M64((rsp + 0x70)) = (u64)(rdi);
  rcx = (rax + rax * 2);
  rax = (u64)ext::DAT_1807ab224;
  rax = (u32)(M32((rax + rcx * 4)));
  rcx = rbx;
  M32((rbx + 0x11ac)) = (u32)((u32)rax);
  rax = M64((rbx));
  M32((rbx + 0x11d0)) = (u32)((u32)0x3f800000u);
  M32((rbx + 0x11d4)) = (u32)((u32)0x3f800000u);
  M32((rbx + 0x11d8)) = (u32)((u32)0x3f800000u);
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0xa06u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180497781;
  M32((rbx + 0x11d0)) = (u32)((u32)0x3f19999au);
  goto L_1804977b7;
L_180497781:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0xa0eu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18049779d;
  M32((rbx + 0x11d0)) = (u32)((u32)0x3f000000u);
  goto L_1804977b7;
L_18049779d:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0xa2bu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804977b7;
  M32((rbx + 0x11d0)) = (u32)((u32)0x3fc00000u);
L_1804977b7:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e1b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0xd76)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1804977d4;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) | (u32)0x800000u);
L_1804977d4:;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) | (u32)0x2u);
  { u32 a_ = M32((rbx + 0x11ac)), b_ = (u32)0x60000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804977f1;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180212140, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804977f1:;
  rax = (u32)(M32((rbx + 0x11ac)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180497805;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804981a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180497818;
L_180497805:;
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180497818;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804980d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x11b0)) = (u32)(M32((rbx + 0x11b0)) | (u32)0x20u);
L_180497818:;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  rdx = (rbx + 0x1070);
  r9 = rbx;
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rcx = (u64)ext::DAT_180af75a0;
  r8 = (u32)((rax + 0xc));
  { u64 v_ = LIFT_CALL(ext::FUN_1803ec760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax ^ (u32)rax);
  M32((rbx + 0xf80)) = (u32)((u32)0x40a00000u);
  rdi = (u32)((u32)0x5u);
  M64((rbx + 0xf84)) = (u64)((u64)0x41200000ull);
  M8((rsp + 0x48)) = (u8)((u8)rdi);
  rcx = (rbx + 0x1128);
  M16((rsp + 0x40)) = (u16)((u16)rax);
  r9 = (u32)((u8)rdi);
  M16((rsp + 0x38)) = (u16)((u16)rdi);
  rsi = (u32)((rax + 0x1));
  M16((rsp + 0x30)) = (u16)((u16)rax);
  r8 = (r8 & ~0xffull) | (u8)((u8)0xffu);
  M16((rsp + 0x28)) = (u16)((u16)rsi);
  rdx = rbx;
  M8((rsp + 0x20)) = (u8)((u8)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx + 0x11b0)));
  { u32 a_ = (u32)rax; u8 c_ = 3; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rsi, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804978ae;
  rcx = (rbx + 0x1140);
  { u64 v_ = LIFT_CALL(ext::FUN_180167030, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x11b0)) = (u32)(M32((rbx + 0x11b0)) & (u32)0xfffffff7u);
L_1804978ae:;
  rax = (u32)(M32((u64)ext::DAT_180b6acc4));
  { u32 a_ = (u32)rax; u8 c_ = 11; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rsi, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804978c6;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  goto L_1804978c9;
L_1804978c6:;
  xmm0 = _mm_xor_ps(xmm0, xmm0);
L_1804978c9:;
  rax = M64((rbx));
  rcx = rbx;
  _mm_store_ss(MF((rbx + 0x11e0)), xmm0);
  M32((rbx + 0x11dc)) = (u32)((u32)0x3dcccccdu);
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0xa1fu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_180497915;
  { u32 a_ = (u32)rax, b_ = (u32)0x21u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_180497909;
  { u32 a_ = (u32)rax, b_ = (u32)0x11u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804978fd;
  M32((rbx + 0x11a8)) = (u32)((u32)rdi);
  goto L_18049791f;
L_1804978fd:;
  M32((rbx + 0x11a8)) = (u32)((u32)0x469u);
  goto L_18049791f;
L_180497909:;
  M32((rbx + 0x11a8)) = (u32)((u32)0x431u);
  goto L_18049791f;
L_180497915:;
  M32((rbx + 0x11a8)) = (u32)((u32)0x430u);
L_18049791f:;
  { u32 a_ = M32((rbx + 0x11a8)), b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rdi = M64((rsp + 0x70));
  if (zf) goto L_180497958;
  rcx = M64((rbx + 0xe80));
  rdx = (u64)ext::DAT_180672110;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rbx + 0x11a8)));
  rcx = (u64)ext::DAT_180799b50;
  r8 = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180199e50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180497958:;
  rax = (u32)(M32((u64)ext::DAT_180b6acc8));
  { u32 a_ = (u32)rax; u8 c_ = 26; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rsi, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180497972;
  M32((rbx + 0xe34)) = (u32)((u32)0x4u);
  goto L_18049797a;
L_180497972:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18049ae60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18049797a:;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0xa41u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180497995;
  rax = (rsp + 0x68);
  rdx = (u32)((u32)rsi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020d4e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180497995:;
  rax = (u32)((u8)rsi);
  rsi = M64((rsp + 0x60));
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180497700)

// FUNCTION: MAIN 0x1804979b0
extern "C" __declspec(safebuffers) void FUN_1804979b0_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rbx = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804979cb;
  { u64 v_ = LIFT_CALL(ext::FUN_1804984e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804979cb:;
  rax = (u32)(M32((rbx + 0x11ac)));
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x11u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1804979e7;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b66390));
  _mm_store_ss(MF((rbx + 0xb0)), xmm0);
L_1804979e7:;
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x12u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1804979fd;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b66394));
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
L_1804979fd:;
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1804979b0)

// FUNCTION: MAIN 0x180497a10
extern "C" __declspec(safebuffers) void FUN_180497a10_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (u32)(M8((rcx + 0xe35)));
  r9 = rcx;
  rax = (u32)((u32)rax - 1);
  { u32 a_ = (u32)rax, b_ = (u32)0xeu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180497ab8;
  rcx = ((u64)&__ImageBase);
  rax = (u64)(s64)(s32)rax;
  rdx = (u32)(M32((rcx + rax * 4 + 0x497abc + ((u64)ext::DAT_180497abc - (u64)&__ImageBase - 0x497abc))));
  rdx = rdx + rcx;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x497a3a: goto L_180497a3a; case 0x497a42: goto L_180497a42; case 0x497a4a: goto L_180497a4a; case 0x497a52: goto L_180497a52; case 0x497a5a: goto L_180497a5a; case 0x497a62: goto L_180497a62; case 0x497a6a: goto L_180497a6a; case 0x497a72: goto L_180497a72; case 0x497a7a: goto L_180497a7a; case 0x497a82: goto L_180497a82; case 0x497a98: goto L_180497a98; case 0x497aa0: goto L_180497aa0; case 0x497aa8: goto L_180497aa8; case 0x497ab0: goto L_180497ab0; case 0x497ab8: goto L_180497ab8; default: LIFT_TRAP(); return; }
L_180497a3a:;
  rcx = r9;
  { u64 v_ = LIFT_CALL(ext::FUN_1804992a0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180497a42:;
  rcx = r9;
  { u64 v_ = LIFT_CALL(ext::FUN_180498d00, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180497a4a:;
  rcx = r9;
  { u64 v_ = LIFT_CALL(ext::FUN_1804991f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180497a52:;
  rcx = r9;
  { u64 v_ = LIFT_CALL(ext::FUN_180499510, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180497a5a:;
  rcx = r9;
  { u64 v_ = LIFT_CALL(ext::FUN_1804996d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180497a62:;
  rcx = r9;
  { u64 v_ = LIFT_CALL(ext::FUN_180498af0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180497a6a:;
  rcx = r9;
  { u64 v_ = LIFT_CALL(ext::FUN_1804997d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180497a72:;
  rcx = r9;
  { u64 v_ = LIFT_CALL(ext::FUN_1804990a0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180497a7a:;
  rcx = r9;
  { u64 v_ = LIFT_CALL(ext::FUN_1804987e0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180497a82:;
  rdx = M64((r9 + 0x11e8));
  r8 = (r9 + 0x10);
  rcx = (r9 + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671178), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180497a98:;
  rcx = r9;
  { u64 v_ = LIFT_CALL(ext::FUN_180499410, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180497aa0:;
  rcx = r9;
  { u64 v_ = LIFT_CALL(ext::FUN_1804992f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180497aa8:;
  rcx = r9;
  { u64 v_ = LIFT_CALL(ext::FUN_180498640, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180497ab0:;
  rcx = r9;
  { u64 v_ = LIFT_CALL(ext::FUN_1804995a0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180497ab8:;
  LIFT_RET
}
LIFT_STUB(FUN_180497a10)

// FUNCTION: MAIN 0x180497bc0
extern "C" __declspec(safebuffers) void FUN_180497bc0_lbody(LiftRegs *io_, const u64 *q_)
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
  rdx = (u32)((u32)0x1u);
  rcx = M64((u64)ext::DAT_1807a90b8);
  { u64 v_ = LIFT_CALL(ext::FUN_180413b60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180497be6;
L_180497bde:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180497be6:;
  { u8 a_ = M8((rbx + 0x11ac)), b_ = (u8)0x40u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180497bde;
  { u32 a_ = M32((rbx + 0x1120)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180497bde;
  rcx = (rbx + 0x1070);
  { u64 v_ = LIFT_CALL(ext::FUN_1803eeb70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180497bde;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa8));
  rcx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806709b8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067c098)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  rax = (rax & ~0xffull) | (u8)((u8)((cf | zf)));
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180497bc0)

// FUNCTION: MAIN 0x180497e30
extern "C" __declspec(safebuffers) void FUN_180497e30_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  M64((rsp + 0x40)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rsp + 0x60)) = (u64)(rbx);
  M64((rsp + 0x78)) = (u64)(rsi);
  rbx = rcx;
  rcx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180497fab;
  { u32 a_ = (u32)rcx; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180497fab;
  rdi = (u32)(M32((rbx + 0x11b0)));
  { u32 a_ = (u32)rdi; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rdi = (u32)(r_); }
  { u8 a_ = (u8)rdi, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; rdi = (rdi & ~0xffull) | (u8)(r_); }
  if (zf) goto L_180497f33;
  rsi = (u32)(M32((rbx + 0x11c0)));
  { u32 a_ = (u32)rsi, b_ = (u32)0x54u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_180497f33;
  { u32 a_ = (u32)rsi, b_ = (u32)0xcu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_180497f0b;
  rax = (u32)((u32)0x54u);
  rax = (u32)((u32)rax - (u32)rsi);
  { u32 a_ = (u32)rax, b_ = (u32)0x80000007u; u32 r_ = (u32)(a_ & b_); of = 0; sf = (u8)(r_ >> 31); rax = (u32)(r_); }
  if ((sf == of)) goto L_180497ea6;
  rax = (u32)((u32)rax - 1);
  rax = (u32)((u32)rax | (u32)0xfffffff8u);
  rax = (u32)((u32)rax + 1);
L_180497ea6:;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e80)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672c1c)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d78a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067292c)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  rcx = (u32)((rsi - 0xc));
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  xmm2 = _mm_cvtsi64_ss(xmm2, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rcx)));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_18067292c)));
  xmm2 = _mm_div_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_1806831b8)));
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180671e0c)));
  xmm0 = _mm_add_ss(xmm0, xmm2);
  _mm_store_ss(MF((rbx + 0x11d8)), xmm0);
  goto L_180497f3d;
L_180497f0b:;
  xmm2 = _mm_load_ss(MF((rbx + 0x11d8)));
  rcx = (u32)((rsi + 0x1));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm0 = _mm_cvtsi64_ss(xmm0, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rcx)));
  xmm1 = xmm2;
  xmm1 = _mm_div_ss(xmm1, xmm0);
  xmm2 = _mm_sub_ss(xmm2, xmm1);
  _mm_store_ss(MF((rbx + 0x11d8)), xmm2);
  goto L_180497f3d;
L_180497f33:;
  M32((rbx + 0x11d8)) = (u32)((u32)0x3f800000u);
L_180497f3d:;
  { u8 a_ = (u8)rdi, b_ = (u8)rdi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180497fab;
  rax = (u32)(M32((rbx + 0x11c0)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180497f56;
  rax = (u32)((u32)rax - (F6LTick30() ? 1u : 0u));   // F6: despawn countdown on 30 Hz instants
  M32((rbx + 0x11c0)) = (u32)((u32)rax);
  goto L_180497fab;
L_180497f56:;
  { u8 a_ = M8((rbx + 0x11ac)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180497fa3;
  rax = (rsp + 0x68);
  M64((rsp + 0x70)) = (u64)(rax);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M32((rsp + 0x68)) = (u32)((u32)rdi);
  rcx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = rax;
  r8 = (u32)((u32)0x9au);
  rax = (u32)(M32((rsp + 0x68)));
  M32((rsp + 0x30)) = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180497fa3:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804998f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180497fab:;
  rbx = M64((rsp + 0x60));
  rsi = M64((rsp + 0x78));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180497e30)

// FUNCTION: MAIN 0x180498000
extern "C" __declspec(safebuffers) void FUN_180498000_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r9 = 0, r8 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  { u32 a_ = M32((rcx + 0x11ac)), b_ = (u32)0x80000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rdi = rcx;
  if (zf) goto L_1804980c9;
  M64((rsp + 0x70)) = (u64)(rbx);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  rcx = (u64)ext::DAT_180b66380;
  r9 = M64((rdi + 0xa8));
  rbx = rax;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180b66394));
  rax = (rsp + 0x60);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180b66390));
  M64((rsp + 0x38)) = (u64)(rax);
  rax = (rsp + 0x68);
  M64((rsp + 0x30)) = (u64)(rax);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802de0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x60)));
  xmm1 = _mm_div_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e88)));
  _mm_store_ss(MF((rbx + 0x64)), xmm1);
  xmm0 = _mm_load_ss(MF((rsp + 0x68)));
  xmm0 = _mm_div_ss(xmm0, xmm6);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  _mm_store_ss(MF((rbx + 0x60)), xmm0);
  rax = (u32)(M8((rdi + 0x11b4)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806838e0)));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  _mm_store_ss(MF((rbx + 0x64)), xmm0);
  M8((rdi + 0x11b4)) = (u8)(M8((rdi + 0x11b4)) + (F6LTick30() ? 1 : 0));   // F6: texture scroll counter on 30 Hz instants
  rbx = M64((rsp + 0x70));
L_1804980c9:;
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180498000)

// FUNCTION: MAIN 0x1804981a0
extern "C" __declspec(safebuffers) void FUN_1804981a0_lbody(LiftRegs *io_, const u64 *q_)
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
  rdi = rcx;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)0x1u);
  rcx = (rdi + 0x1070);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ed2b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xfu);
  rcx = (rdi + 0x1070);
  r8 = (u32)((u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ec750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  rcx = (rsp + 0x30);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u32 a_ = (u32)rax, b_ = (u32)0xa83u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18049821e;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675b2c));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671368), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a9c));
  goto L_18049823c;
L_18049821e:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679b88));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671368), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
L_18049823c:;
  rdx = (rsp + 0x30);
  M32((rsp + 0x20)) = (u32)((u32)0x2u);
  rcx = (rdi + 0x1070);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ec7d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rdi + 0x1070);
  { u64 v_ = LIFT_CALL(ext::FUN_1803edf40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x50));
  M32((rdi + 0x1120)) = (u32)((u32)0x1u);
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804981a0)

// FUNCTION: MAIN 0x180498640
extern "C" __declspec(safebuffers) void FUN_180498640_lbody(LiftRegs *io_, const u64 *q_)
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
  { u8 a_ = M8((rcx + 0xe36)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rdi = rcx;
  if (!zf) goto L_180498683;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806799b4));
  rax = (u32)((u32)0x1eu);
  M16((rcx + 0xe3c)) = (u16)((u16)rax);
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  rcx = rcx + (u64)0xe10ull;
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671368), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_180498683:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rdi + 0xe3c)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  rbx = rax;
  if (!zf) goto L_1804986de;
  rcx = (u32)(M32((rdi + 0x11b0)));
  { u32 a_ = (u32)rcx; u8 c_ = 2; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804986bf;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  r8 = (u32)((rdx + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) | (u32)0x2u);
  M32((rdi + 0x11b0)) = (u32)(M32((rdi + 0x11b0)) & (u32)0xfffffffbu);
L_1804986bf:;
  rax = M64((rbx + 0xa8));
  rcx = M64((rdi + 0xa8));
  xmm0 = _mm_loadu_ps(MF((rax)));
  _mm_storeu_ps(MF((rcx)), xmm0);
  rbx = M64((rsp + 0x60));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1804986de:;
  rcx = (rsp + 0x20);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa8));
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xa8));
  r8 = (rsp + 0x30);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (rdi + 0xe10);
  rdx = (rsp + 0x20);
  M32((rsp + 0x2c)) = (u32)((u32)0x3f800000u);
  rcx = (rsp + 0x20);
  __declspec(align(16)) float f6v_[4]; if (F6LStep() != 1.0f) { for (int k_ = 0; k_ < 4; ++k_) f6v_[k_] = *(float *)(rdi + 0xe10 + 4 * k_) * F6LStep(); r8 = (u64)f6v_; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806710d0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s16)M16((rdi + 0xe3c)));
  rdx = (rsp + 0x20);
  xmm1 = xmm6;
  M32((rsp + 0x2c)) = (u32)((u32)0x3f800000u);
  rcx = (rsp + 0x20);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  if (F6LStep() != 1.0f) { xmm0 = _mm_sub_ss(xmm0, _mm_set_ss(F6LN30() ? 0.0f : 0.5f)); xmm1 = F6K(xmm1); }   // F6: two half steps give the same shrink as one frame
  xmm1 = _mm_div_ss(xmm1, xmm0);
  xmm6 = _mm_sub_ss(xmm6, xmm1);
  xmm6 = _mm_mul_ss(xmm6, xmm6);
  xmm2 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670c58), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = F6D(_mm_load_ss(MF((u64)ext::DAT_1806838e8)));
  rdx = (rdi + 0xe10);
  rcx = (rdi + 0xe10);
  M32((rsp + 0x2c)) = (u32)((u32)0x3f800000u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670c58), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xe1c)) = (u32)((u32)0x3f800000u);
  r8 = (rsp + 0x20);
  rbx = M64((rdi + 0xa8));
  rdx = (rsp + 0x30);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806710d0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  M32((rbx + 0xc)) = (u32)((u32)0x3f800000u);
  M16((rdi + 0xe3c)) = (u16)(M16((rdi + 0xe3c)) - F6LN30End());
  rbx = M64((rsp + 0x60));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180498640)

// FUNCTION: MAIN 0x180498af0
extern "C" __declspec(safebuffers) void FUN_180498af0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x80ull;
  rbx = rcx;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa8));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rax = (u32)(M8((rbx + 0x11b9)));
  rcx = (u32)(M8((rbx + 0xe36)));
  xmm0 = _mm_load_ss(MF((rdx)));
  _mm_store_ss(MF((rsp + 0x40)), xmm0);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rdx + 0x4))));
  _mm_store_ss(MF((rsp + 0x44)), xmm1);
  xmm0 = _mm_load_ss(MF((rdx + 0x8)));
  _mm_store_ss(MF((rsp + 0x48)), xmm0);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180498b63;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180498b88;
  rbx = M64((rsp + 0x98));
  rsp = rsp + (u64)0x80ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180498b63:;
  rdx = (rsp + 0x40);
  rcx = (u64)ext::DAT_180b65a70;
  { u64 v_ = LIFT_CALL(ext::FUN_180459f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180498ced;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  M32((rbx + 0xe3c)) = (u32)((u32)rdi);
L_180498b88:;
  rdx = (rsp + 0x40);
  rcx = (u64)ext::DAT_180b65a70;
  { u64 v_ = LIFT_CALL(ext::FUN_18045a7c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180498ba9;
  rax = (u32)((u32)0x1eu);
  M16((rbx + 0xe3e)) = (u16)((u16)rax);
L_180498ba9:;
  _mm_storeu_ps(MF((rsp + 0x70)), xmm6);
  if (F6LTick30()) {   // F6: cItemObj buried-chest wobble toggle & 30-frame countdown at 30 Hz
  { u16 a_ = M16((rbx + 0xe3e)), b_ = (u16)rdi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180498bfa;
  { u16 a_ = M16((rbx + 0xe3c)), b_ = (u16)rdi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180498bca;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806827a8));
  goto L_180498bd2;
L_180498bca:;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806b3ec0));
L_180498bd2:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  M16((rbx + 0xe3c)) = (u16)(M16((rbx + 0xe3c)) ^ (u16)0x1u);
  M16((rbx + 0xe3e)) = (u16)(M16((rbx + 0xe3e)) - 1);
  xmm0 = _mm_add_ss(xmm0, xmm6);
  _mm_store_ss(MF((rbx + 0xb0)), xmm0);
  }
L_180498bfa:;
  rdx = (rsp + 0x40);
  rcx = (u64)ext::DAT_180b65a70;
  { u64 v_ = LIFT_CALL(ext::FUN_180459f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180498ce8;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x50);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675d6c));
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M32((rbx + 0xb0)) = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18049a300, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675a7c));
  rcx = (rsp + 0x60);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0xe10);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x4u);
  r8 = (rsp + 0x50);
  rdx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_1801be000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x11ac)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (u32)(M32((rbx + 0xe14)));
  M32((rbx + 0xe54)) = (u32)((u32)rax);
  M32((rbx + 0xe14)) = (u32)((u32)rdi);
  M8((rbx + 0x11b5)) = (u8)((u8)0xfu);
  if (zf) goto L_180498cb3;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) & (u32)0xfffffeffu);
  M8((rbx + 0x11b6)) = (u8)((u8)0xfu);
L_180498cb3:;
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x8fu);
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x50);
  rcx = rbx;
  rdx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_180498330, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180498ce8:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x70)));
L_180498ced:;
  rbx = M64((rsp + 0x98));
  rsp = rsp + (u64)0x80ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180498af0)

// FUNCTION: MAIN 0x180498e70
extern "C" __declspec(safebuffers) void FUN_180498e70_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rbx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x50ull;
  { u8 a_ = M8((rcx + 0x11b8)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  xmm0 = _mm_load_ss(MF((rcx + 0xe18)));
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  xmm6 = xmm1;
  _mm_storeu_ps(MF((rsp + 0x30)), xmm7);
  xmm7 = _mm_load_ss(MF((rcx + 0xe10)));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm7 = _mm_mul_ss(xmm7, xmm7);
  _mm_storeu_ps(MF((rsp + 0x20)), xmm8);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm7 = _mm_add_ss(xmm7, xmm0);
  xmm0 = xmm1;
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm7 = _mm_add_ss(xmm7, xmm0);
  if (!zf) goto L_180498ed7;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180498ed7;
  { u64 v_ = LIFT_CALL(ext::FUN_18049a180, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x11b8)) = (u8)((u8)0x4u);
L_180498ed7:;
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180498eef;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm7)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180498eef;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18049a5a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180498f2f;
L_180498eef:;
  xmm0 = _mm_load_ss(MF((rbx + 0xe10)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_1806753ec)));
  _mm_store_ss(MF((rbx + 0xe10)), xmm0);
  xmm0 = _mm_load_ss(MF((rbx + 0xe18)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  _mm_store_ss(MF((rbx + 0xe54)), xmm6);
  _mm_store_ss(MF((rbx + 0xe18)), xmm0);
L_180498f2f:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x30)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180498e70)

// FUNCTION: MAIN 0x180498f70
extern "C" __declspec(safebuffers) void FUN_180498f70_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x70ull;
  M64((rsp + 0x40)) = (u64)((u64)0xfffffffffffffffeull);
  _mm_storeu_ps(MF((rsp + 0x60)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x50)), xmm7);
  rbx = rcx;
  xmm2 = _mm_load_ss(MF((rcx + 0xe18)));
  xmm0 = _mm_load_ss(MF((rcx + 0xe10)));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm2 = _mm_mul_ss(xmm2, xmm2);
  xmm0 = _mm_add_ss(xmm0, xmm2);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = xmm0;
  { u8 a_ = M8((rbx + 0x11b8)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18049902b;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671c08)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18049902b;
  rax = (rsp + 0x88);
  M64((rsp + 0x80)) = (u64)(rax);
  M32((rsp + 0x88)) = (u32)((u32)0x0u);
  rcx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = rax;
  r8 = (u32)((u32)0x8fu);
  rax = (u32)(M32((rsp + 0x88)));
  M32((rsp + 0x30)) = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)0x0u);
  M32((rsp + 0x20)) = (u32)((u32)0x0u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x11b8)) = (u8)((u8)0x4u);
L_18049902b:;
  xmm6 = _mm_load_ss(MF((rbx + 0xf8c)));
  xmm1 = _mm_load_ss(MF((rbx + 0xe18)));
  xmm0 = _mm_load_ss(MF((rbx + 0xe10)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm6 = _mm_add_ss(xmm6, xmm6);
  xmm1 = _mm_add_ss(xmm1, xmm6);
  xmm0 = xmm1;
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  _mm_store_ss(MF((rbx + 0xe10)), xmm0);
  xmm0 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d78a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  _mm_store_ss(MF((rbx + 0xe18)), xmm0);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x50)));
  rsp = rsp + (u64)0x70ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180498f70)

// FUNCTION: MAIN 0x1804995a0
extern "C" __declspec(safebuffers) void FUN_1804995a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rbx = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804995bf;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180499607;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1804995bf:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067ae28));
  rcx = (u32)((u32)0x9feu);
  rdx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802db310, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x11f0)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804995f5;
  rax = M64((rax + 0xa8));
  xmm0 = _mm_loadu_ps(MF((rax)));
  _mm_storeu_ps(MF((rbx + 0xe10)), xmm0);
L_1804995f5:;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  rax = (u32)((u32)0x1eu);
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
L_180499607:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c74));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e920, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s16)M16((rbx + 0xe3c)));
  rcx = M64((rbx + 0xa8));
  xmm1 = _mm_load_ss(MF((rbx + 0xe10)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rcx))));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  if (F6LStep() != 1.0f) { xmm0 = _mm_sub_ss(xmm0, _mm_set_ss(F6LN30() ? 0.0f : 0.5f)); xmm1 = F6K(xmm1); }   // F6: as in FUN_180498640
  xmm1 = _mm_div_ss(xmm1, xmm0);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rcx))));
  _mm_store_ss(MF((rcx)), xmm1);
  rax = (u32)((s32)(s16)M16((rbx + 0xe3c)));
  rcx = M64((rbx + 0xa8));
  xmm2 = _mm_load_ss(MF((rbx + 0xe18)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm2 = _mm_sub_ss(xmm2, _mm_load_ss(MF((rcx + 0x8))));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  if (F6LStep() != 1.0f) { xmm0 = _mm_sub_ss(xmm0, _mm_set_ss(F6LN30() ? 0.0f : 0.5f)); xmm2 = F6K(xmm2); }
  xmm2 = _mm_div_ss(xmm2, xmm0);
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((rcx + 0x8))));
  _mm_store_ss(MF((rcx + 0x8)), xmm2);
  M16((rbx + 0xe3c)) = (u16)(M16((rbx + 0xe3c)) - F6LN30End());
  { u16 a_ = M16((rbx + 0xe3c)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1804996bd;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  r9 = M64((rbx + 0xa8));
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (u32)((r8 + 0x36));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804998f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1804996bd:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804995a0)

// FUNCTION: MAIN 0x180499950
extern "C" __declspec(safebuffers) void FUN_180499950_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  M64((rsp + 0x40)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rsp + 0x70)) = (u64)(rbx);
  M64((rsp + 0x78)) = (u64)(rsi);
  rbx = rcx;
  rax = (u32)(M32((rcx + 0x11ac)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180499bf0;
  rdi = (u32)(M32((rcx + 0xe38)));
  rdi = (u32)((u8)rdi);
  { u32 a_ = (u32)rdi, b_ = (u32)0x83u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180499b0c;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x14u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1804999ea;
  rax = (rsp + 0x60);
  M64((rsp + 0x68)) = (u64)(rax);
  rcx = M64((rcx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = rax;
  r8 = (u32)((rsi + 0x7e));
  rax = (u32)(M32((rsp + 0x60)));
  M32((rsp + 0x30)) = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((rsi + 0x4));
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9040);
  { u64 v_ = LIFT_CALL(ext::FUN_180404960, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180499b0c;
L_1804999ea:;
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x15u) & 31; cf = (u8)((a_ >> n_) & 1); }
  rax = (rsp + 0x60);
  M64((rsp + 0x68)) = (u64)(rax);
  if (!cf) goto L_180499a3f;
  rcx = M64((rcx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = rax;
  r8 = (u32)((u32)0x91u);
  rax = (u32)(M32((rsp + 0x60)));
  M32((rsp + 0x30)) = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9040);
  { u64 v_ = LIFT_CALL(ext::FUN_1804047f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180499b0c;
L_180499a3f:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x51u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180499ad8;
  rcx = M64((rcx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = rax;
  r8 = (u32)((rdi + 0x5e));
  rax = (u32)(M32((rsp + 0x60)));
  M32((rsp + 0x30)) = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0x10bu);
  rcx = M64((u64)ext::DAT_1807a9040);
  rcx = rcx + (u64)0xfb8ull;
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180499ab6;
  rdx = (u32)((u32)0x4b0u);
  { u64 v_ = LIFT_CALL(ext::FUN_180407ad0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi - 0x3d));
  rcx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18019cb50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180499b0c;
L_180499ab6:;
  rdx = (u32)((u32)0x708u);
  { u64 v_ = LIFT_CALL(ext::FUN_180407ad0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1eu);
  rcx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18019cb50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180499b0c;
L_180499ad8:;
  rcx = M64((rcx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = rax;
  r8 = (u32)((u32)0x91u);
  rax = (u32)(M32((rsp + 0x60)));
  M32((rsp + 0x30)) = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180499b0c:;
  { u32 a_ = M32((rbx + 0x11ac)), b_ = (u32)0x100u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180499b26;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x28u);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  goto L_180499b33;
L_180499b26:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1du);
  rcx = (u32)((rdx - 0x16));
L_180499b33:;
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x11c8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180499b64;
  { u64 v_ = LIFT_CALL(ext::FUN_18049cde0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180499b78;
L_180499b64:;
  r8 = (u32)((u32)0x1u);
  rdx = (u32)((u32)rdi);
  rcx = M64((u64)ext::DAT_1807ab210);
  { u64 v_ = LIFT_CALL(ext::FUN_1804965d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180499b78:;
  { u32 a_ = M32((rbx + 0x11ac)), b_ = (u32)0x400u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180499b92;
  rdx = (u32)((u32)rdi);
  rcx = M64((u64)ext::DAT_1807a9040);
  { u64 v_ = LIFT_CALL(ext::FUN_180404450, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180499b92:;
  rcx = (rdi + rdi * 2);
  rax = (u64)ext::DAT_1807ab224;
  { u32 a_ = M32((rax + rcx * 4)), b_ = (u32)0x8000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180499bb4;
  rdx = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180436ae0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180499bb4:;
  { u32 a_ = (u32)rdi, b_ = (u32)0xccu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180499bdb;
  rcx = M64((rbx + 0x11c8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180499bdb;
  { u64 v_ = LIFT_CALL(ext::FUN_18049d0b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180436980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180499bdb:;
  rdx = (u32)((u32)rdi);
  rcx = M64((u64)ext::DAT_1807a90b8);
  rcx = M64((rcx + 0x698));
  { u64 v_ = LIFT_CALL(ext::FUN_180418510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180499bf0:;
  rcx = M64((rbx + 0x11c8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180499c03;
  { u64 v_ = LIFT_CALL(ext::FUN_18049e300, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180499c14;
L_180499c03:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18035a780, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180499c14:;
  rbx = M64((rsp + 0x70));
  rsi = M64((rsp + 0x78));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180499950)

// FUNCTION: MAIN 0x180499c30
extern "C" __declspec(safebuffers) void FUN_180499c30_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x60ull;
  { u8 a_ = M8((rcx + 0x11b5)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  if (zf) goto L_180499c4a;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x60ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180499c4a:;
  rcx = (rsp + 0x40);
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0xa8));
  r8 = (rsp + 0x30);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  rdx = (rsp + 0x40);
  r9 = (u32)((u32)0x20000u);
  rcx = rbx;
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rbx + 0xe54))));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18045e610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)0x20000u);
  r8 = (rsp + 0x30);
  rcx = rbx;
  rdx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_18045fc40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  _mm_store_ss(MF((rbx + 0xe50)), xmm0);
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0xe54))));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x34)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180499d20;
  if (zf) goto L_180499d43;
L_180499d20:;
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rsp + 0x30)));
  _mm_store_ss(MF((rax)), xmm0);
  rax = M64((rbx + 0xa8));
  xmm1 = _mm_load_ss(MF((rsp + 0x38)));
  _mm_store_ss(MF((rax + 0x8)), xmm1);
L_180499d43:;
  xmm0 = _mm_load_ss(MF((rbx + 0xe50)));
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_180499d78;
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  M32((rbx + 0xe54)) = (u32)((u32)0x0u);
  rsp = rsp + (u64)0x60ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180499d78:;
  rax = (u32)(M32((rbx + 0xd40)));
  { u32 a_ = (u32)rax; u8 c_ = 3; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  rsp = rsp + (u64)0x60ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180499c30)

// FUNCTION: MAIN 0x18049a180
extern "C" __declspec(safebuffers) void FUN_18049a180_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  M64((rsp + 0x40)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rsp + 0x70)) = (u64)(rbx);
  rbx = rcx;
  rax = (u32)(M32((rcx + 0x1014)));
  rax = (u32)((u32)rax & (u32)0x1fu);
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18049a20c;
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = M64((rcx + 0xa8));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u32 a_ = M32((rcx + 0x1010)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rdx = (u32)((rax + 0xc));
  if (!zf) goto L_18049a1d7;
  rdx = (u32)((rax + 0x5));
L_18049a1d7:;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rsp + 0x60);
  M64((rsp + 0x68)) = (u64)(rax);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M32((rsp + 0x60)) = (u32)((u32)rdi);
  rcx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = rax;
  r8 = (u32)((u32)0x114u);
  rdx = (u32)((rdi + 0x5));
  goto L_18049a28f;
L_18049a20c:;
  { u32 a_ = (u32)rax, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18049a23c;
  rax = (rsp + 0x60);
  M64((rsp + 0x68)) = (u64)(rax);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M32((rsp + 0x60)) = (u32)((u32)rdi);
  rcx = M64((rcx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = rax;
  r8 = (u32)((u32)0x114u);
  rdx = (u32)((rdi + 0x5));
  goto L_18049a28f;
L_18049a23c:;
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  r9 = M64((rcx + 0xa8));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r8 + 0x6));
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rsp + 0x60);
  M64((rsp + 0x68)) = (u64)(rax);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M32((rsp + 0x60)) = (u32)((u32)rdi);
  rcx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = rax;
  r8 = (u32)((u32)0x8fu);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
L_18049a28f:;
  rax = (u32)(M32((rsp + 0x60)));
  M32((rsp + 0x30)) = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x70));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18049a180)

// FUNCTION: MAIN 0x18049a7d0
extern "C" __declspec(safebuffers) void FUN_18049a7d0_lbody(LiftRegs *io_, const u64 *q_)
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
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18049b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020def0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) | (u32)0x800u);
  rcx = (rbx + 0x1070);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rbx + 0xd8c)) = (u32)((u32)0x1u);
  M8((rbx + 0x11b7)) = (u8)((u8)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee060, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x11ac)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049a853;
  M32((rbx + 0x11b0)) = (u32)(M32((rbx + 0x11b0)) & (u32)0xffffffefu);
  rax = (u32)(M32((rbx + 0x11b0)));
  { u32 a_ = (u32)rax; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049a849;
  { u8 a_ = M8((rbx + 0x11b6)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18049a849;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) | (u32)0x100u);
  goto L_18049a853;
L_18049a849:;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) & (u32)0xfffffeffu);
L_18049a853:;
  rax = (u32)(M32((rbx + 0x11b0)));
  { u32 a_ = (u32)rax; u8 c_ = 3; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049a873;
  rcx = (rbx + 0x1140);
  { u64 v_ = LIFT_CALL(ext::FUN_180167030, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x11b0)) = (u32)(M32((rbx + 0x11b0)) & (u32)0xfffffff7u);
L_18049a873:;
  rcx = (u32)(M32((rbx + 0x11b0)));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 5; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18049a8b1;
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049a8a2;
  { u32 a_ = M32((rbx + 0x11c0)), b_ = (u32)0x2acu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18049a8ba;
  M32((rbx + 0x11c0)) = (u32)((u32)0x2acu);
  goto L_18049a8ba;
L_18049a8a2:;
  M32((rbx + 0x11c0)) = (u32)((u32)0x2acu);
  rcx = (u32)((u32)rcx | (u32)0x2u);
  goto L_18049a8b4;
L_18049a8b1:;
  rcx = (u32)((u32)rcx & (u32)0xfffffffdu);
L_18049a8b4:;
  M32((rbx + 0x11b0)) = (u32)((u32)rcx);
L_18049a8ba:;
  rdx = rbx;
  M32((rbx + 0xe34)) = (u32)((u32)0xd01u);
  rcx = (u64)ext::DAT_180af8780;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0ec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x103u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049a90f;
  rdx = (u32)((u32)0x13u);
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = rax + (u64)0x50ull;
  M64((rbx + 0x11f0)) = (u64)(rdi);
  M64((rbx + 0x11e8)) = (u64)(rax);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18049a90f:;
  rcx = (u32)((u32)0x102u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18049a923;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18049a923:;
  rcx = (rax + 0x50);
  M64((rbx + 0x11f0)) = (u64)(rax);
  M64((rbx + 0x11e8)) = (u64)(rcx);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18049a7d0)

// FUNCTION: MAIN 0x18049b380
extern "C" __declspec(safebuffers) void FUN_18049b380_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rax = (u32)(M32((rcx + 0x11b0)));
  rbx = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049b461;
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18049b47e;
  rax = (u32)(M32((rcx + 0xe88)));
  M64((rsp + 0x40)) = (u64)(rdi);
  rax = (u32)((u32)rax + (u32)0xfffff5ffu);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  { u32 a_ = (u32)rax, b_ = (u32)0x50u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18049b421;
  rdx = ((u64)&__ImageBase);
  rax = (u64)(s64)(s32)rax;
  rax = (u32)(M8((rdx + rax + 0x49b4a0 + ((u64)ext::DAT_18049b4a0 - (u64)&__ImageBase - 0x49b4a0))));
  rcx = (u32)(M32((rdx + rax * 4 + 0x49b484 + ((u64)ext::DAT_18049b484 - (u64)&__ImageBase - 0x49b484))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x49b3d6: goto L_18049b3d6; case 0x49b3df: goto L_18049b3df; case 0x49b3e8: goto L_18049b3e8; case 0x49b3f1: goto L_18049b3f1; case 0x49b3f8: goto L_18049b3f8; case 0x49b3ff: goto L_18049b3ff; case 0x49b421: goto L_18049b421; default: LIFT_TRAP(); return; }
L_18049b3d6:;
  rdx = (u32)((u32)0xfau);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  goto L_18049b409;
L_18049b3df:;
  rdx = (u32)((u32)0xfbu);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  goto L_18049b409;
L_18049b3e8:;
  rdx = (u32)((u32)0xfcu);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  goto L_18049b409;
L_18049b3f1:;
  rcx = (u32)((u32)0x430u);
  goto L_18049b404;
L_18049b3f8:;
  rcx = (u32)((u32)0x431u);
  goto L_18049b404;
L_18049b3ff:;
  rcx = (u32)((u32)0x469u);
L_18049b404:;
  rdx = (u32)((u32)0x1u);
L_18049b409:;
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18049b421:;
  { u8 a_ = M8((rbx + 0x11ac)), b_ = (u8)0x80u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049b448;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  rdx = (u32)((r9 + 0x9));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18049b448:;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) & (u32)0xfffffffdu);
  M32((rbx + 0x11b0)) = (u32)(M32((rbx + 0x11b0)) | (u32)0x4u);
  rdi = M64((rsp + 0x40));
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18049b461:;
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049b47e;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r8 = (u32)((rdx + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) | (u32)0x2u);
  M32((rbx + 0x11b0)) = (u32)(M32((rbx + 0x11b0)) & (u32)0xfffffffbu);
L_18049b47e:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18049b380)

// FUNCTION: MAIN 0x18049b8c0
extern "C" __declspec(safebuffers) void FUN_18049b8c0_lbody(LiftRegs *io_, const u64 *q_)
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
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rbx = (rcx + 0x20);
  rdi = (u32)((u32)0x80u);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rbp = ((u64)&__ImageBase);
L_18049b8e6:;
  { u8 a_ = M8((rbx + 0x2a)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049b9c2;
  rcx = (u32)(M8((rbx + 0x8)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18049b92d;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18049b95e;
  rax = M64((rbx));
  M64((rax + 0x11c8)) = (u64)(rsi);
  rcx = M64((rbx));
  { u64 v_ = LIFT_CALL(ext::FUN_18035a780, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x48));
  M64((rbx)) = (u64)(rsi);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049b91f;
  M64((rax)) = (u64)(rbx);
L_18049b91f:;
  rax = M64((rbx + 0x50));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049b95e;
  M64((rax)) = (u64)(rsi);
  goto L_18049b95e;
L_18049b92d:;
  rax = M64((rbx + 0x20));
  rdx = (u32)(M16((rax)));
  rax = (u32)((u8)rdx);
  rax = (u32)((u32)rax + (u32)0xffffffaeu);
  { u32 a_ = (u32)rax, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18049b952;
  rax = (u64)(s64)(s32)rax;
  rcx = (u32)(M32((rbp + rax * 4 + 0x49ba24 + ((u64)ext::DAT_18049ba24 - (u64)&__ImageBase - 0x49ba24))));
  rcx = rcx + rbp;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x49b94d: goto L_18049b94d; default: LIFT_TRAP(); return; }
L_18049b94d:;
  rdx = (u32)((u32)0xffffu);
L_18049b952:;
  rcx = (u64)ext::DAT_18089bad0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801885b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18049b95e:;
  rcx = (u32)(M8((rbx + 0xa)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18049b97b;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18049b996;
  rcx = M64((rbx + 0x10));
  { u64 v_ = LIFT_CALL(ext::FUN_18035a780, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x10)) = (u64)(rsi);
  goto L_18049b996;
L_18049b97b:;
  rax = M64((rbx + 0x20));
  rcx = (u32)(M8((rax + 0x10)));
  { u64 v_ = LIFT_CALL(ext::FUN_18049cb30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = (u64)ext::DAT_18089bad0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801885b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18049b996:;
  { u8 a_ = M8((rbx + 0x2a)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049b9a3;
  rax = M64((rbx + 0x20));
  M16((rax)) = (u16)((u16)rsi);
L_18049b9a3:;
  rax = M64((rbx + 0x48));
  rcx = M64((rbx));
  M16((rbx + 0x2a)) = (u16)((u16)rsi);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049b9b6;
  M64((rax)) = (u64)(rsi);
L_18049b9b6:;
  rax = M64((rbx + 0x50));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049b9c2;
  M64((rax)) = (u64)(rcx);
L_18049b9c2:;
  rbx = rbx + (u64)0x58ull;
  { u64 a_ = rdi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rdi = r_; }
  if (!zf) goto L_18049b8e6;
  rax = M64((u64)ext::DAT_1809c6c18);
  rbx = M64((rax));
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18049ba0e;
L_18049b9e0:;
  rcx = M64((rbx));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax & (u32)0xff00u);
  { u32 a_ = (u32)rax, b_ = (u32)0xa00u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18049b9fd;
  rcx = M64((rbx));
  { u64 v_ = LIFT_CALL(ext::FUN_18035a780, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18049b9fd:;
  rax = M64((u64)ext::DAT_1809c6c18);
  rbx = rbx + (u64)0x8ull;
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18049b9e0;
L_18049ba0e:;
  rbx = M64((rsp + 0x30));
  rbp = M64((rsp + 0x38));
  rsi = M64((rsp + 0x40));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18049b8c0)

// FUNCTION: MAIN 0x18049ba50
extern "C" __declspec(safebuffers) void FUN_18049ba50_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xb0ull;
  rbx = rcx;
  rcx = (rsp + 0xa0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x90);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x20));
  rax = (u32)((s32)(s16)M16((rcx + 0xa)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0xa0)), xmm0);
  rax = (u32)((s32)(s16)M16((rcx + 0xc)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  _mm_store_ss(MF((rsp + 0xa4)), xmm1);
  rax = (u32)((s32)(s16)M16((rcx + 0xe)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0xa8)), xmm0);
  rax = (u32)(M8((rcx + 0x7)));
  { u8 a_ = (u8)rax, b_ = (u8)0x5au; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  rax = (u32)((u8)rax);
  if ((cf | zf)) goto L_18049badf;
  rax = (u32)((u32)rax - (u32)0xb4u);
L_18049badf:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c00));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  _mm_store_ss(MF((rsp + 0x90)), xmm0);
  rax = (u32)(M8((rcx + 0x8)));
  { u8 a_ = (u8)rax, b_ = (u8)0x5au; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  rax = (u32)((u8)rax);
  if ((cf | zf)) goto L_18049bb0b;
  rax = (u32)((u32)rax - (u32)0xb4u);
L_18049bb0b:;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  _mm_store_ss(MF((rsp + 0x94)), xmm0);
  rax = (u32)(M8((rcx + 0x9)));
  { u8 a_ = (u8)rax, b_ = (u8)0x5au; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  rax = (u32)((u8)rax);
  if ((cf | zf)) goto L_18049bb2f;
  rax = (u32)((u32)rax - (u32)0xb4u);
L_18049bb2f:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  _mm_store_ss(MF((rsp + 0x98)), xmm0);
  rax = (u32)(M8((rcx + 0x4)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_div_ss(xmm1, xmm2);
  _mm_store_ss(MF((rsp + 0x80)), xmm1);
  rax = (u32)(M8((rcx + 0x5)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_div_ss(xmm0, xmm2);
  _mm_store_ss(MF((rsp + 0x84)), xmm0);
  rax = (u32)(M8((rcx + 0x6)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_div_ss(xmm1, xmm2);
  _mm_store_ss(MF((rsp + 0x88)), xmm1);
  rcx = (u32)(M8((rcx + 0x10)));
  { u64 v_ = LIFT_CALL(ext::FUN_18049cb30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rsi = (u32)((u32)rax);
  { u32 a_ = (u32)rdx, b_ = (u32)0x373u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_18049bc14;
  { u32 a_ = (u32)rdx, b_ = (u32)0x4cdu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_18049bc04;
  { u32 a_ = (u32)rdx, b_ = (u32)0x50u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_18049bc04;
  { u32 a_ = (u32)rdx, b_ = (u32)0x16bu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18049bc45;
  { u8 a_ = M8((rbx + 0x2a)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049bbfd;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18049d6e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049bbdc;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rdi = (u32)((u8)rax);
  goto L_18049bc45;
L_18049bbdc:;
  rax = M64((rbx));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049bbfd;
  { u8 a_ = M8((rax + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18049bbf6;
  { u8 a_ = M8((rax + 0xe35)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18049bbfd;
L_18049bbf6:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rdi = (u32)((u8)rax);
  goto L_18049bc45;
L_18049bbfd:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rdi = (u32)((u8)rax);
  goto L_18049bc45;
L_18049bc04:;
  { u8 a_ = M8((rbx + 0x2a)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049bc45;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18049d6e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18049bc45;
L_18049bc14:;
  { u8 a_ = M8((rbx + 0x2a)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049bc45;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18049d6e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18049bc40;
  rax = M64((rbx));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049bc45;
  { u8 a_ = M8((rax + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18049bc40;
  { u8 a_ = M8((rax + 0xe35)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18049bc45;
L_18049bc40:;
  rdi = (u32)((u32)0x1u);
L_18049bc45:;
  rax = M64((rbx + 0x20));
  r8 = (rsp + 0x90);
  xmm0 = _mm_load_ss(MF((rsp + 0x88)));
  rdx = (rsp + 0xa0);
  xmm1 = _mm_load_ss(MF((rsp + 0x84)));
  r9 = (u32)((u32)rdi);
  M64((rsp + 0x70)) = (u64)((u64)0x0ull);
  rcx = (u32)(M8((rax + 0x11)));
  rax = (u32)((u32)rax ^ (u32)rax);
  M32((rsp + 0x68)) = (u32)((u32)0x0u);
  { u8 a_ = (u8)rcx, b_ = (u8)0x10u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  rax = (u32)(cf ? (u32)rcx : (u32)rax);
  rcx = (u32)((u32)0x3e8u);
  M16((rsp + 0x60)) = (u16)((u16)rcx);
  rcx = (u32)((u32)rsi);
  M8((rsp + 0x58)) = (u8)((u8)0x0u);
  M8((rsp + 0x50)) = (u8)((u8)0x0u);
  M8((rsp + 0x48)) = (u8)((u8)rax);
  M8((rsp + 0x40)) = (u8)((u8)0x0u);
  M8((rsp + 0x38)) = (u8)((u8)0x0u);
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x80)));
  _mm_store_ss(MF((rsp + 0x28)), xmm1);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049bd54;
  rax = M64((rax));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x373u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_18049bd03;
  { u32 a_ = (u32)rax, b_ = (u32)0x4cdu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_18049bd03;
  { u32 a_ = (u32)rax, b_ = (u32)0x50u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_18049bd03;
  { u32 a_ = (u32)rax, b_ = (u32)0x16bu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18049bd03;
  M64((rdi + 0x1120)) = (u64)(rbx);
  goto L_18049bd0a;
L_18049bd03:;
  M64((rdi + 0x1070)) = (u64)(rbx);
L_18049bd0a:;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x373u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_18049bd51;
  { u32 a_ = (u32)rax, b_ = (u32)0x4cdu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_18049bd51;
  { u32 a_ = (u32)rax, b_ = (u32)0x50u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_18049bd51;
  { u32 a_ = (u32)rax, b_ = (u32)0x16bu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18049bd51;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18049d810, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049bd51;
  rax = M64((rbx + 0x20));
  rcx = (u32)(M8((rax + 0x10)));
  { u64 v_ = LIFT_CALL(ext::FUN_18049d3f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049bd51;
  M8((rdi + 0x11a2)) = (u8)((u8)0x1u);
L_18049bd51:;
  rax = rdi;
L_18049bd54:;
  r11 = (rsp + 0xb0);
  rbx = M64((r11 + 0x10));
  rsi = M64((r11 + 0x18));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18049ba50)

// FUNCTION: MAIN 0x18049be10
extern "C" __declspec(safebuffers) void FUN_18049be10_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[560];
  u64 rsp = (u64)frame + 312;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r12 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rsi);
  M64((rsp + 0x20)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rsp - 0x47);
  rsp = rsp - (u64)0xd0ull;
  rsi = rcx;
  rcx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x17);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0x20));
  rax = (u32)((s32)(s16)M16((rcx + 0xa)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rbp - 0x9)), xmm0);
  rax = (u32)((s32)(s16)M16((rcx + 0xc)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  _mm_store_ss(MF((rbp - 0x5)), xmm1);
  rax = (u32)((s32)(s16)M16((rcx + 0xe)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rbp - 0x1)), xmm0);
  rax = (u32)(M8((rcx + 0x7)));
  { u8 a_ = (u8)rax, b_ = (u8)0x5au; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  rax = (u32)((u8)rax);
  if ((cf | zf)) goto L_18049be95;
  rax = (u32)((u32)rax - (u32)0xb4u);
L_18049be95:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c00));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  _mm_store_ss(MF((rbp + 0x7)), xmm0);
  rax = (u32)(M8((rcx + 0x8)));
  { u8 a_ = (u8)rax, b_ = (u8)0x5au; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  rax = (u32)((u8)rax);
  if ((cf | zf)) goto L_18049bebd;
  rax = (u32)((u32)rax - (u32)0xb4u);
L_18049bebd:;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  _mm_store_ss(MF((rbp + 0xb)), xmm0);
  rax = (u32)(M8((rcx + 0x9)));
  { u8 a_ = (u8)rax, b_ = (u8)0x5au; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  rax = (u32)((u8)rax);
  if ((cf | zf)) goto L_18049bedd;
  rax = (u32)((u32)rax - (u32)0xb4u);
L_18049bedd:;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  _mm_store_ss(MF((rbp + 0xf)), xmm0);
  xmm0 = _mm_load_ss(MF((rsi + 0x30)));
  _mm_store_ss(MF((rbp + 0x17)), xmm0);
  rax = (u32)(M8((rcx + 0x8)));
  { u8 a_ = (u8)rax, b_ = (u8)0x5au; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  rax = (u32)((u8)rax);
  if ((cf | zf)) goto L_18049bf07;
  rax = (u32)((u32)rax - (u32)0xb4u);
L_18049bf07:;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  r12 = ((u64)&__ImageBase);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  _mm_store_ss(MF((rbp + 0x1b)), xmm0);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_store_ss(MF((rbp + 0x1f)), xmm0);
  rbx = (u32)(M16((rcx)));
  rax = (u32)((u8)rbx);
  rax = (u32)((u32)rax + (u32)0xffffffaeu);
  { u32 a_ = (u32)rax, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18049bf48;
  rax = (u64)(s64)(s32)rax;
  rcx = (u32)(M32((r12 + rax * 4 + 0x49c648 + ((u64)ext::DAT_18049c648 - (u64)&__ImageBase - 0x49c648))));
  rcx = rcx + r12;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x49bf43: goto L_18049bf43; default: LIFT_TRAP(); return; }
L_18049bf43:;
  rbx = (u32)((u32)0xffffu);
L_18049bf48:;
  rdi = (u32)((u8)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rsi + 0xa)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  r15 = rax;
  if (zf) goto L_18049bfce;
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rcx = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)0xffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18049bfc6;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (rbp + 0x7);
  M64((rsp + 0x70)) = (u64)(rbx);
  rdx = (rbp - 0x9);
  M32((rsp + 0x68)) = (u32)((u32)rbx);
  rax = (u32)((u32)0x3e8u);
  M16((rsp + 0x60)) = (u16)((u16)rax);
  r9 = (u32)((u32)rdi);
  M8((rsp + 0x58)) = (u8)((u8)rbx);
  M8((rsp + 0x50)) = (u8)((u8)rbx);
  M8((rsp + 0x48)) = (u8)((u8)rbx);
  M8((rsp + 0x40)) = (u8)((u8)rbx);
  M8((rsp + 0x38)) = (u8)((u8)rbx);
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
L_18049bfc6:;
  rax = rbx;
  goto L_18049c628;
L_18049bfce:;
  { u8 a_ = M8((rsi + 0x2a)), b_ = (u8)0x40u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = M64((rsi + 0x20));
  M64((rsp + 0xf0)) = (u64)(r14);
  _mm_storeu_ps(MF((rsp + 0xc0)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r14 = (u32)(M8((rax + 0x3)));
  if (zf) goto L_18049c02b;
  M8((rax + 0x3)) = (u8)((u8)0x0u);
  rax = (u32)((u32)0xffbfu);
  M16((rsi + 0x2a)) = (u16)(M16((rsi + 0x2a)) & (u16)rax);
  { u32 a_ = (u32)rbx, b_ = (u32)0xa25u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18049c02b;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  r9 = (rbp - 0x9);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rdx = (u32)((r8 + 0x21));
  rcx = (u32)((rdx - 0x20));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18049c02b:;
  { u32 a_ = (u32)r14, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18049c5a3;
  rcx = (u32)(M32((r12 + r14 * 4 + 0x49c66c + ((u64)ext::DAT_18049c66c - (u64)&__ImageBase - 0x49c66c))));
  rcx = rcx + r12;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x49c042: goto L_18049c042; case 0x49c0cb: goto L_18049c0cb; case 0x49c0e8: goto L_18049c0e8; case 0x49c167: goto L_18049c167; case 0x49c204: goto L_18049c204; case 0x49c297: goto L_18049c297; case 0x49c316: goto L_18049c316; case 0x49c39f: goto L_18049c39f; case 0x49c42d: goto L_18049c42d; case 0x49c4ac: goto L_18049c4ac; case 0x49c52b: goto L_18049c52b; case 0x49c5a3: goto L_18049c5a3; default: LIFT_TRAP(); return; }
L_18049c042:;
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rcx = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)0xffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18049c615;
  M64((rsp + 0x70)) = (u64)(rbx);
  r8 = (rbp + 0x7);
  M32((rsp + 0x68)) = (u32)((u32)rbx);
  rdx = (rbp - 0x9);
  rax = (u32)((u32)0x3e8u);
  r9 = (u32)((u32)rdi);
  M16((rsp + 0x60)) = (u16)((u16)rax);
  M8((rsp + 0x58)) = (u8)((u8)rbx);
  M8((rsp + 0x50)) = (u8)((u8)rbx);
  M8((rsp + 0x48)) = (u8)((u8)rbx);
  M8((rsp + 0x40)) = (u8)((u8)rbx);
  M8((rsp + 0x38)) = (u8)((u8)rbx);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049c615;
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18049b500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xd2c)) = (u32)((u32)0x3f800000u);
  goto L_18049c615;
L_18049c0cb:;
  rax = M64((rsi + 0x20));
  r8 = (rbp + 0x7);
  rdx = (rbp - 0x9);
  rcx = (u32)((u32)rdi);
  r9 = (u32)(M8((rax + 0x12)));
  { u64 v_ = LIFT_CALL(ext::FUN_18049c6b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18049c618;
L_18049c0e8:;
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rcx = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)0xffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18049c615;
  M64((rsp + 0x70)) = (u64)(rbx);
  r8 = (rbp + 0x7);
  M32((rsp + 0x68)) = (u32)((u32)rbx);
  rdx = (rbp - 0x9);
  rax = (u32)((u32)0x3e8u);
  r9 = (u32)((u32)rdi);
  M16((rsp + 0x60)) = (u16)((u16)rax);
  M8((rsp + 0x58)) = (u8)((u8)rbx);
  M8((rsp + 0x50)) = (u8)((u8)rbx);
  M8((rsp + 0x48)) = (u8)((u8)rbx);
  M8((rsp + 0x40)) = (u8)((u8)rbx);
  M8((rsp + 0x38)) = (u8)((u8)rbx);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049c615;
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18049a6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18049c615;
L_18049c167:;
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)rdi);
  _mm_storeu_ps(MF((rsp + 0xb0)), xmm7);
  xmm7 = _mm_load_ss(MF((rsi + 0x2c)));
  { u64 v_ = LIFT_CALL(ext::FUN_180496f60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rcx = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)0xffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18049c1f7;
  M64((rsp + 0x70)) = (u64)(rbx);
  r8 = (rbp + 0x7);
  M32((rsp + 0x68)) = (u32)((u32)rbx);
  rdx = (rbp - 0x9);
  rax = (u32)((u32)0x3e8u);
  r9 = (u32)((u32)rdi);
  M16((rsp + 0x60)) = (u16)((u16)rax);
  M8((rsp + 0x58)) = (u8)((u8)rbx);
  M8((rsp + 0x50)) = (u8)((u8)rbx);
  M8((rsp + 0x48)) = (u8)((u8)rbx);
  M8((rsp + 0x40)) = (u8)((u8)rbx);
  M8((rsp + 0x38)) = (u8)((u8)rbx);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049c1f7;
  xmm2 = xmm7;
  rdx = (rbp + 0x17);
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18049afb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xd2c)) = (u32)((u32)0x3f800000u);
L_18049c1f7:;
  xmm7 = _mm_loadu_ps(MF((rsp + 0xb0)));
  goto L_18049c615;
L_18049c204:;
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)rdi);
  rsi = M64((r15 + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_180496f60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rcx = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)0xffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18049c615;
  M64((rsp + 0x70)) = (u64)(rbx);
  r8 = (rbp + 0x7);
  M32((rsp + 0x68)) = (u32)((u32)rbx);
  rdx = (rbp - 0x9);
  rax = (u32)((u32)0x3e8u);
  r9 = (u32)((u32)rdi);
  M16((rsp + 0x60)) = (u16)((u16)rax);
  M8((rsp + 0x58)) = (u8)((u8)rbx);
  M8((rsp + 0x50)) = (u8)((u8)rbx);
  M8((rsp + 0x48)) = (u8)((u8)rbx);
  M8((rsp + 0x40)) = (u8)((u8)rbx);
  M8((rsp + 0x38)) = (u8)((u8)rbx);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049c615;
  rdx = rsi;
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18049b030, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xd2c)) = (u32)((u32)0x3f800000u);
  goto L_18049c615;
L_18049c297:;
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rcx = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)0xffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18049c615;
  M64((rsp + 0x70)) = (u64)(rbx);
  r8 = (rbp + 0x7);
  M32((rsp + 0x68)) = (u32)((u32)rbx);
  rdx = (rbp - 0x9);
  rax = (u32)((u32)0x3e8u);
  r9 = (u32)((u32)rdi);
  M16((rsp + 0x60)) = (u16)((u16)rax);
  M8((rsp + 0x58)) = (u8)((u8)rbx);
  M8((rsp + 0x50)) = (u8)((u8)rbx);
  M8((rsp + 0x48)) = (u8)((u8)rbx);
  M8((rsp + 0x40)) = (u8)((u8)rbx);
  M8((rsp + 0x38)) = (u8)((u8)rbx);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049c615;
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18049a410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18049c615;
L_18049c316:;
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rcx = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)0xffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18049c615;
  M64((rsp + 0x70)) = (u64)(rbx);
  r8 = (rbp + 0x7);
  M32((rsp + 0x68)) = (u32)((u32)rbx);
  rdx = (rbp - 0x9);
  rax = (u32)((u32)0x3e8u);
  r9 = (u32)((u32)rdi);
  M16((rsp + 0x60)) = (u16)((u16)rax);
  M8((rsp + 0x58)) = (u8)((u8)rbx);
  M8((rsp + 0x50)) = (u8)((u8)rbx);
  M8((rsp + 0x48)) = (u8)((u8)rbx);
  M8((rsp + 0x40)) = (u8)((u8)rbx);
  M8((rsp + 0x38)) = (u8)((u8)rbx);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049c615;
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18049a5a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xd2c)) = (u32)((u32)0x3f800000u);
  goto L_18049c615;
L_18049c39f:;
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)rdi);
  rsi = M64((rsi + 0x38));
  { u64 v_ = LIFT_CALL(ext::FUN_180496f60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rcx = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)0xffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18049c615;
  M64((rsp + 0x70)) = (u64)(rbx);
  r8 = (rbp + 0x7);
  M32((rsp + 0x68)) = (u32)((u32)rbx);
  rdx = (rbp - 0x9);
  rax = (u32)((u32)0x3e8u);
  r9 = (u32)((u32)rdi);
  M16((rsp + 0x60)) = (u16)((u16)rax);
  M8((rsp + 0x58)) = (u8)((u8)rbx);
  M8((rsp + 0x50)) = (u8)((u8)rbx);
  M8((rsp + 0x48)) = (u8)((u8)rbx);
  M8((rsp + 0x40)) = (u8)((u8)rbx);
  M8((rsp + 0x38)) = (u8)((u8)rbx);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049c615;
  r9 = (rbp + 0x7);
  rdx = rsi;
  r8 = (rbp - 0x9);
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18049ac20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18049c615;
L_18049c42d:;
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rcx = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)0xffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18049c615;
  M64((rsp + 0x70)) = (u64)(rbx);
  r8 = (rbp + 0x7);
  M32((rsp + 0x68)) = (u32)((u32)rbx);
  rdx = (rbp - 0x9);
  rax = (u32)((u32)0x3e8u);
  r9 = (u32)((u32)rdi);
  M16((rsp + 0x60)) = (u16)((u16)rax);
  M8((rsp + 0x58)) = (u8)((u8)rbx);
  M8((rsp + 0x50)) = (u8)((u8)rbx);
  M8((rsp + 0x48)) = (u8)((u8)rbx);
  M8((rsp + 0x40)) = (u8)((u8)rbx);
  M8((rsp + 0x38)) = (u8)((u8)rbx);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049c615;
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18049ad50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18049c615;
L_18049c4ac:;
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rcx = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)0xffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18049c615;
  M64((rsp + 0x70)) = (u64)(rbx);
  r8 = (rbp + 0x7);
  M32((rsp + 0x68)) = (u32)((u32)rbx);
  rdx = (rbp - 0x9);
  rax = (u32)((u32)0x3e8u);
  r9 = (u32)((u32)rdi);
  M16((rsp + 0x60)) = (u16)((u16)rax);
  M8((rsp + 0x58)) = (u8)((u8)rbx);
  M8((rsp + 0x50)) = (u8)((u8)rbx);
  M8((rsp + 0x48)) = (u8)((u8)rbx);
  M8((rsp + 0x40)) = (u8)((u8)rbx);
  M8((rsp + 0x38)) = (u8)((u8)rbx);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049c615;
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18049a7d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18049c615;
L_18049c52b:;
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rcx = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)0xffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18049c615;
  M64((rsp + 0x70)) = (u64)(rbx);
  r8 = (rbp + 0x7);
  M32((rsp + 0x68)) = (u32)((u32)rbx);
  rdx = (rbp - 0x9);
  rax = (u32)((u32)0x3e8u);
  r9 = (u32)((u32)rdi);
  M16((rsp + 0x60)) = (u16)((u16)rax);
  M8((rsp + 0x58)) = (u8)((u8)rbx);
  M8((rsp + 0x50)) = (u8)((u8)rbx);
  M8((rsp + 0x48)) = (u8)((u8)rbx);
  M8((rsp + 0x40)) = (u8)((u8)rbx);
  M8((rsp + 0x38)) = (u8)((u8)rbx);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049c615;
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18049b290, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18049c615;
L_18049c5a3:;
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rcx = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)0xffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18049c615;
  M64((rsp + 0x70)) = (u64)(rbx);
  r8 = (rbp + 0x7);
  M32((rsp + 0x68)) = (u32)((u32)rbx);
  rdx = (rbp - 0x9);
  rax = (u32)((u32)0x3e8u);
  r9 = (u32)((u32)rdi);
  M16((rsp + 0x60)) = (u16)((u16)rax);
  M8((rsp + 0x58)) = (u8)((u8)rbx);
  M8((rsp + 0x50)) = (u8)((u8)rbx);
  M8((rsp + 0x48)) = (u8)((u8)rbx);
  M8((rsp + 0x40)) = (u8)((u8)rbx);
  M8((rsp + 0x38)) = (u8)((u8)rbx);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049c615;
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18049b1c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18049c615:;
  rax = rbx;
L_18049c618:;
  r14 = M64((rsp + 0xf0));
  xmm6 = _mm_loadu_ps(MF((rsp + 0xc0)));
L_18049c628:;
  r11 = (rsp + 0xd0);
  rbx = M64((r11 + 0x28));
  rsi = M64((r11 + 0x30));
  rdi = M64((r11 + 0x38));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18049be10)

// FUNCTION: MAIN 0x18049c6b0
extern "C" __declspec(safebuffers) void FUN_18049c6b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[496];
  u64 rsp = (u64)frame + 248;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xa0ull;
  xmm2 = _mm_load_ss(MF((rdx + 0x4)));
  rsi = r8;
  xmm3 = _mm_load_ss(MF((rdx + 0x8)));
  xmm1 = _mm_load_ss(MF((rdx)));
  rdi = (u32)((u8)r9);
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rbx = (u32)((u8)rcx);
  rcx = (rax - 0x28);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rdi));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = _mm_sub_ss(xmm2, xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0xffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18049c71b;
  rax = (u32)((u32)rax ^ (u32)rax);
  goto L_18049c78d;
L_18049c71b:;
  M64((rsp + 0x70)) = (u64)((u64)0x0ull);
  rdx = (rsp + 0x80);
  M32((rsp + 0x68)) = (u32)((u32)0x0u);
  rcx = (u32)((u32)0x3e8u);
  M16((rsp + 0x60)) = (u16)((u16)rcx);
  r9 = (u32)((u32)rbx);
  M8((rsp + 0x58)) = (u8)((u8)0x0u);
  r8 = rsi;
  M8((rsp + 0x50)) = (u8)((u8)0x0u);
  rcx = (u32)((u32)rax);
  M8((rsp + 0x48)) = (u8)((u8)0x0u);
  M8((rsp + 0x40)) = (u8)((u8)0x0u);
  M8((rsp + 0x38)) = (u8)((u8)0x0u);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049c78d;
  rdx = (u32)((u8)rdi);
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18049a0b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = rbx;
L_18049c78d:;
  r11 = (rsp + 0xa0);
  rbx = M64((r11 + 0x10));
  rsi = M64((r11 + 0x18));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18049c6b0)

// FUNCTION: MAIN 0x18049cc30
extern "C" __declspec(safebuffers) void FUN_18049cc30_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r14 = 0, r15 = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0;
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
  rdi = (u32)((u32)0x80u);
  rbx = (rcx + 0x40);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rbp = ((u64)&__ImageBase);
  r14 = (u32)((rdi + 0x7f));
  r15 = (u32)((rdi + 0x4c));
L_18049cc62:;
  { u8 a_ = M8((rbx + 0xa)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049ccdd;
  rdx = M64((rbx));
  rax = (u32)(M8((rdx + 0x10)));
  { u32 a_ = (u32)rax, b_ = (u32)0x13u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18049ccdd;
  rax = (u32)(M8((rax + rbp + 0x49cd10 + ((u64)ext::DAT_18049cd10 - (u64)&__ImageBase - 0x49cd10))));
  rcx = (u32)(M32((rbp + rax * 4 + 0x49cd08 + ((u64)ext::DAT_18049cd08 - (u64)&__ImageBase - 0x49cd08))));
  rcx = rcx + rbp;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x49cc88: goto L_18049cc88; case 0x49ccdd: goto L_18049ccdd; default: LIFT_TRAP(); return; }
L_18049cc88:;
  rcx = (u32)(M16((rdx)));
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx & (u16)r14);
  { u16 a_ = (u16)rcx, b_ = (u16)r15; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18049cca6;
  rdx = (u32)(M32((rdx + 0x18)));
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180436450, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18049ccd7;
L_18049cca6:;
  rdx = (u32)(M16((rbx + 0x8)));
  { u16 a_ = (u16)rdx, b_ = (u16)rdx; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  if (sf) goto L_18049ccdd;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x364)), b_ = (u32)0x400u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049ccc8;
  { u16 a_ = (u16)rcx, b_ = (u16)0x6u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18049ccdb;
L_18049ccc8:;
  rdx = (u32)((s32)(s16)(u16)rdx);
  rcx = (u64)ext::DAT_180b321c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804377b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18049ccd7:;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049ccdd;
L_18049ccdb:;
  rsi = (u32)((u32)rsi + 1);
L_18049ccdd:;
  rbx = rbx + (u64)0x58ull;
  { u64 a_ = rdi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rdi = r_; }
  if (!zf) goto L_18049cc62;
  rbx = M64((rsp + 0x40));
  rax = (u32)((u32)rsi);
  rsi = M64((rsp + 0x50));
  rbp = M64((rsp + 0x48));
  rsp = rsp + (u64)0x20ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18049cc30)

// FUNCTION: MAIN 0x18049d0c0
extern "C" __declspec(safebuffers) void FUN_18049d0c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0;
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
  rax = (u32)((s32)(s8)M8((rsp + 0x60)));
  r15 = (u32)((u32)r15 ^ (u32)r15);
  rdi = rcx;
  M16((rcx + 0x28)) = (u16)((u16)rax);
  M64((rcx + 0x2c)) = (u64)(r15);
  rsi = (u32)((u8)r8);
  M64((rcx + 0x38)) = (u64)(r15);
  M64((rcx + 0x48)) = (u64)(r15);
  M64((rcx + 0x50)) = (u64)(r15);
  M64((rcx + 0x20)) = (u64)(rdx);
  rcx = (u32)(M8((rdx + 0x3)));
  M32((rdi + 0x40)) = (u32)((u32)rcx);
  M16((rdi + 0x18)) = (u16)((u16)r15);
  { u32 a_ = (u32)rcx, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18049d127;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18049d13d;
  rax = M64((u64)ext::DAT_180b205c0);
  rcx = (u32)(M32((rax + 0x7dc)));
  { u32 a_ = (u32)rcx; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  goto L_18049d137;
L_18049d127:;
  rax = M64((u64)ext::DAT_180b205c0);
  rcx = (u32)(M32((rax + 0x75c)));
  { u32 a_ = (u32)rcx; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
L_18049d137:;
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx & (u8)0x1u);
  M8((rdx + 0x3)) = (u8)((u8)rcx);
L_18049d13d:;
  M16((rdi + 0x2a)) = (u16)(M16((rdi + 0x2a)) | (u16)0x1u);
  rax = (u32)(M16((rdi + 0x2a)));
  { u8 a_ = (u8)rsi, b_ = (u8)rsi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049d153;
  rax = (rax & ~0xffffull) | (u16)((u16)rax | (u16)0x4u);
  M16((rdi + 0x2a)) = (u16)((u16)rax);
L_18049d153:;
  { u8 a_ = (u8)r9, b_ = (u8)r9; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049d15d;
  M16((rdi + 0x2a)) = (u16)(M16((rdi + 0x2a)) | (u16)0x2u);
L_18049d15d:;
  rbx = M64((rdi + 0x20));
  rcx = (u32)(M8((rbx + 0x10)));
  { u64 v_ = LIFT_CALL(ext::FUN_18049cb30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)(M16((rbx)));
  rbp = (u32)((u32)rax);
  rcx = (u32)((u8)rbx);
  r14 = (u32)((u32)0xffffu);
  rcx = (u32)((u32)rcx + (u32)0xffffffaeu);
  { u32 a_ = (u32)rcx, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18049d199;
  rax = ((u64)&__ImageBase);
  rcx = (s64)(s32)(u32)rcx;
  rdx = (u32)(M32((rax + rcx * 4 + 0x49d244 + ((u64)ext::DAT_18049d244 - (u64)&__ImageBase - 0x49d244))));
  rdx = rdx + rax;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x49d196: goto L_18049d196; default: LIFT_TRAP(); return; }
L_18049d196:;
  rbx = (u32)((u32)r14);
L_18049d199:;
  rax = (u32)(M16((rdi + 0x28)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  if (sf) goto L_18049d20d;
  { u8 a_ = (u8)rsi, b_ = (u8)rsi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049d1af;
  rax = (rax & ~0xffffull) | (u16)((u16)rax + (u16)0x50u);
  M16((rdi + 0x28)) = (u16)((u16)rax);
L_18049d1af:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18049d6e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rcx = rdi;
  rbx = (u32)(!zf ? (u32)r14 : (u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18049d6e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049d215;
  rax = M64((rdi + 0x20));
  rcx = (u32)(M8((rax + 0x10)));
  { u64 v_ = LIFT_CALL(ext::FUN_18049d340, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049d215;
L_18049d1da:;
  { u32 a_ = (u32)rbx, b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18049d223;
  { u8 a_ = (u8)rsi, b_ = (u8)rsi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049d1ec;
  rax = M64((rdi + 0x20));
  M16((rax)) = (u16)((u16)r15);
L_18049d1ec:;
  rax = M64((rdi + 0x48));
  M16((rdi + 0x2a)) = (u16)((u16)r15);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049d1fd;
  M64((rax)) = (u64)(rdi);
L_18049d1fd:;
  rax = M64((rdi + 0x50));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049d209;
  M64((rax)) = (u64)(r15);
L_18049d209:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  goto L_18049d229;
L_18049d20d:;
  { u32 a_ = (u32)rbp, b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18049d1da;
  rbx = (u32)((u32)r14);
L_18049d215:;
  { u32 a_ = (u32)rbp, b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18049d1da;
  M8((rdi + 0xa)) = (u8)((u8)0x1u);
  { u32 a_ = (u32)rbx, b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18049d227;
L_18049d223:;
  M8((rdi + 0x8)) = (u8)((u8)0x1u);
L_18049d227:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
L_18049d229:;
  rbx = M64((rsp + 0x40));
  rbp = M64((rsp + 0x48));
  rsi = M64((rsp + 0x50));
  rsp = rsp + (u64)0x20ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18049d0c0)

// FUNCTION: MAIN 0x18049d500
extern "C" __declspec(safebuffers) void FUN_18049d500_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  { u8 a_ = M8((rcx)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rdi = rcx;
  if (!zf) goto L_18049d516;
L_18049d50e:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18049d516:;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  rax = (rdi + 0x4a);
L_18049d520:;
  rdx = (u32)(M16((rax)));
  { u8 a_ = (u8)rdx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049d539;
  { u8 a_ = (u8)rdx, b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18049d539;
  { u8 a_ = M8((rax - 0x22)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18049d50e;
  { u8 a_ = M8((rax - 0x20)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18049d50e;
L_18049d539:;
  rcx = (u32)((u32)rcx + 1);
  rax = rax + (u64)0x58ull;
  { u32 a_ = (u32)rcx, b_ = (u32)0x80u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18049d520;
  { u32 a_ = M32((rdi + 0x4)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18049d50e;
  rcx = M64((u64)ext::DAT_1809c6c18);
  M64((rsp + 0x30)) = (u64)(rbx);
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049d5ba;
  rax = M64((rcx + 0x8));
  rax = rax - M64((rcx));
  { u64 a_ = rax; u8 c_ = 3; u64 r_ = (u64)((s64)a_ >> c_); rax = r_; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049d5ba;
  rbx = M64((rcx));
  { u64 a_ = rbx, b_ = M64((rcx + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18049d5ba;
L_18049d576:;
  rcx = M64((rbx));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax & (u32)0xff00u);
  { u32 a_ = (u32)rax, b_ = (u32)0xa00u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18049d5a9;
  { u32 a_ = M32((rdi + 0x3120)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18049d5c7;
  rax = M64((rbx));
  { u8 a_ = M8((rax + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18049d5c7;
  { u8 a_ = M8((rax + 0xe35)), b_ = (u8)0xau; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18049d5c7;
L_18049d5a9:;
  rax = M64((u64)ext::DAT_1809c6c18);
  rbx = rbx + (u64)0x8ull;
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18049d576;
L_18049d5ba:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18049d5c7:;
  rcx = M64((rbx));
  { u64 v_ = LIFT_CALL(ext::FUN_18035a780, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x30));
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18049d500)

// FUNCTION: MAIN 0x18049d860
extern "C" __declspec(safebuffers) void FUN_18049d860_lbody(LiftRegs *io_, const u64 *q_)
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
  rsi = (u32)((u32)rdx);
  rbx = (rcx + 0x20);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
L_18049d877:;
  { u8 a_ = M8((rbx + 0x2a)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049d8b1;
  rax = M64((rbx + 0x20));
  rcx = (u32)(M16((rax)));
  rax = (u32)((u8)rcx);
  { u32 a_ = (u32)rax, b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18049d8b1;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18049d6e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18049d8d1;
  rax = M64((rbx));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049d8b1;
  { u8 a_ = M8((rax + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18049d8d1;
  { u8 a_ = M8((rax + 0xe35)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18049d8d1;
L_18049d8b1:;
  rdi = (u32)((u32)rdi + 1);
  rbx = rbx + (u64)0x58ull;
  { u32 a_ = (u32)rdi, b_ = (u32)0x80u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18049d877;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18049d8d1:;
  rbx = M64((rsp + 0x30));
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18049d860)

// FUNCTION: MAIN 0x18049d8f0
extern "C" __declspec(safebuffers) void FUN_18049d8f0_lbody(LiftRegs *io_, const u64 *q_)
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
  rsi = (u32)((u32)rdx);
  rbx = (rcx + 0x20);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
L_18049d907:;
  { u8 a_ = M8((rbx + 0x2a)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049d93f;
  rax = M64((rbx + 0x20));
  rcx = (u32)(M8((rax + 0x10)));
  { u32 a_ = (u32)rcx, b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18049d93f;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18049d6e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18049d95f;
  rax = M64((rbx));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049d93f;
  { u8 a_ = M8((rax + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18049d95f;
  { u8 a_ = M8((rax + 0xe35)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18049d95f;
L_18049d93f:;
  rdi = (u32)((u32)rdi + 1);
  rbx = rbx + (u64)0x58ull;
  { u32 a_ = (u32)rdi, b_ = (u32)0x80u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18049d907;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18049d95f:;
  rbx = M64((rsp + 0x30));
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18049d8f0)

// FUNCTION: MAIN 0x18049db50
extern "C" __declspec(safebuffers) void FUN_18049db50_lbody(LiftRegs *io_, const u64 *q_)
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
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rcx = (u32)(M8((rcx + 0x8)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18049db9c;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18049dbd5;
  rax = M64((rbx));
  M64((rax + 0x11c8)) = (u64)(rdi);
  rcx = M64((rbx));
  { u64 v_ = LIFT_CALL(ext::FUN_18035a780, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x48));
  M64((rbx)) = (u64)(rdi);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049db8e;
  M64((rax)) = (u64)(rbx);
L_18049db8e:;
  rax = M64((rbx + 0x50));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049dbd5;
  M64((rax)) = (u64)(rdi);
  goto L_18049dbd5;
L_18049db9c:;
  rax = M64((rbx + 0x20));
  rdx = (u32)(M16((rax)));
  rax = (u32)((u8)rdx);
  rax = (u32)((u32)rax + (u32)0xffffffaeu);
  { u32 a_ = (u32)rax, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18049dbc9;
  r8 = ((u64)&__ImageBase);
  rax = (u64)(s64)(s32)rax;
  rcx = (u32)(M32((r8 + rax * 4 + 0x49dc44 + ((u64)ext::DAT_18049dc44 - (u64)&__ImageBase - 0x49dc44))));
  rcx = rcx + r8;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x49dbc4: goto L_18049dbc4; default: LIFT_TRAP(); return; }
L_18049dbc4:;
  rdx = (u32)((u32)0xffffu);
L_18049dbc9:;
  rcx = (u64)ext::DAT_18089bad0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801885b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18049dbd5:;
  rcx = (u32)(M8((rbx + 0xa)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18049dbf2;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18049dc0d;
  rcx = M64((rbx + 0x10));
  { u64 v_ = LIFT_CALL(ext::FUN_18035a780, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x10)) = (u64)(rdi);
  goto L_18049dc0d;
L_18049dbf2:;
  rax = M64((rbx + 0x20));
  rcx = (u32)(M8((rax + 0x10)));
  { u64 v_ = LIFT_CALL(ext::FUN_18049cb30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = (u64)ext::DAT_18089bad0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801885b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18049dc0d:;
  { u8 a_ = M8((rbx + 0x2a)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049dc1a;
  rax = M64((rbx + 0x20));
  M16((rax)) = (u16)((u16)rdi);
L_18049dc1a:;
  rax = M64((rbx + 0x48));
  rcx = M64((rbx));
  M16((rbx + 0x2a)) = (u16)((u16)rdi);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049dc2d;
  M64((rax)) = (u64)(rdi);
L_18049dc2d:;
  rax = M64((rbx + 0x50));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049dc39;
  M64((rax)) = (u64)(rcx);
L_18049dc39:;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18049db50)

// FUNCTION: MAIN 0x18049dc70
extern "C" __declspec(safebuffers) void FUN_18049dc70_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x20ull;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a4));
  rsi = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049dc8b;
  { u8 a_ = M8((rcx)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18049dd08;
L_18049dc8b:;
  M64((rsp + 0x30)) = (u64)(rbx);
  rbx = (rcx + 0x20);
  M64((rsp + 0x38)) = (u64)(rbp);
  M64((rsp + 0x40)) = (u64)(rdi);
  rdi = (u32)((u32)0x80u);
L_18049dca3:;
  { u8 a_ = M8((rbx + 0x2a)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049dcb1;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18049dd20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18049dcb1:;
  rbx = rbx + (u64)0x58ull;
  { u64 a_ = rdi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rdi = r_; }
  if (!zf) goto L_18049dca3;
  { u8 a_ = M8((rsi)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rdi = M64((rsp + 0x40));
  rbx = M64((rsp + 0x30));
  if (zf) goto L_18049dd03;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  rax = (rsi + 0x4a);
L_18049dcd0:;
  rdx = (u32)(M16((rax)));
  { u8 a_ = (u8)rdx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049dce9;
  { u8 a_ = (u8)rdx, b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18049dce9;
  { u8 a_ = M8((rax - 0x22)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18049dd0e;
  { u8 a_ = M8((rax - 0x20)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18049dd0e;
L_18049dce9:;
  rcx = (u32)((u32)rcx + 1);
  rax = rax + (u64)0x58ull;
  { u32 a_ = (u32)rcx, b_ = (u32)0x80u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18049dcd0;
  rax = (u32)(M32((rsi + 0x4)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049dd03;
  rax = (u32)((u32)rax - F6LN30());   // F6 (R4 Q4): 30 Hz countdown +0x4
  M32((rsi + 0x4)) = (u32)((u32)rax);
L_18049dd03:;
  rbp = M64((rsp + 0x38));
L_18049dd08:;
  rsp = rsp + (u64)0x20ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_18049dd0e:;
  M32((rsi + 0x4)) = (u32)((u32)0x5u);
  rbp = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18049dc70)

// FUNCTION: MAIN 0x18049dd20
extern "C" __declspec(safebuffers) void FUN_18049dd20_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u32)(M8((rcx + 0x2a)));
  rbx = rcx;
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x6u);
  { u8 a_ = (u8)rax, b_ = (u8)0x6u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18049dd48;
  M16((rcx + 0x18)) = (u16)(M16((rcx + 0x18)) + (u16)F6LN30());   // F6 (R4 Q4): 90f 30 Hz timer +0x18
  { u16 a_ = M16((rcx + 0x18)), b_ = (u16)0x5au; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18049dd48;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18049db50, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18049dd48:;
  rcx = (u32)(M8((rcx + 0x8)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18049dd99;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18049dda5;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18049dd8f;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18049ddad;
  rax = (u32)(M32((u64)ext::DAT_180b6acc4));
  { u32 a_ = (u32)rax; u8 c_ = 11; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049ddad;
  M16((rbx + 0x8)) = (u16)((u16)rcx);
  rcx = M64((rbx + 0x10));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049ddad;
  { u64 v_ = LIFT_CALL(ext::FUN_18035a780, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x10)) = (u64)((u64)0x0ull);
  M16((rbx + 0xa)) = (u16)((u16)0x1u);
  goto L_18049ddad;
L_18049dd8f:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18049dfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18049ddad;
L_18049dd99:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18049e090, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049ddad;
L_18049dda5:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18049e140, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18049ddad:;
  rcx = (u32)(M8((rbx + 0xa)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18049ddcd;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18049ddd9;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18049dde6;
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18049ddf0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18049ddcd:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18049de70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049dde6;
L_18049ddd9:;
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18049df30, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18049dde6:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18049dd20)

// FUNCTION: MAIN 0x18049de70
extern "C" __declspec(safebuffers) void FUN_18049de70_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  rbx = rcx;
  rcx = (u32)(M8((rcx + 0xb)));
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049de95;
  rax = (u32)((u8)rcx);
  if (F6LTick30()) {   // F6: 30-frame retry cooldown counts 30 Hz frames, as in FUN_18049e090
    rcx = (rcx & ~0xffull) | (u8)((u8)rcx - 1);
    M8((rbx + 0xb)) = (u8)((u8)rcx);
  }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049de95;
L_18049de8d:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18049de95:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18049de8d;
  { u8 a_ = M8((rbx + 0x8)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18049deae;
  { u64 a_ = M64((rbx)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18049de8d;
L_18049deae:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18049d600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049de8d;
  rax = M64((rbx + 0x20));
  M64((rsp + 0x30)) = (u64)(rdi);
  rcx = (u32)(M8((rax + 0x10)));
  { u64 v_ = LIFT_CALL(ext::FUN_18049cb30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = (u64)ext::DAT_18089bad0;
  rdi = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180189be0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049def3;
  rdx = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_18089bad0;
  { u64 v_ = LIFT_CALL(ext::FUN_180189170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049df1d;
L_18049def3:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_18089bad0;
  rdx = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_180189430, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049df19;
  rdi = M64((rsp + 0x30));
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  M8((rbx + 0xa)) = (u8)((u8)0x2u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18049df19:;
  M8((rbx + 0xb)) = (u8)((u8)0x1eu);
L_18049df1d:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rdi = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18049de70)

// FUNCTION: MAIN 0x18049df30
extern "C" __declspec(safebuffers) void FUN_18049df30_lbody(LiftRegs *io_, const u64 *q_)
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
  { u8 a_ = M8((rcx + 0x8)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  if (zf) goto L_18049df53;
  { u64 a_ = M64((rcx)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18049df53;
  rdi = (rdi & ~0xffull) | (u8)((u8)0x1u);
  goto L_18049df5e;
L_18049df53:;
  { u64 v_ = LIFT_CALL(ext::FUN_18049d980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rdi = (rdi & ~0xffull) | (u8)((u8)(!zf));
L_18049df5e:;
  rax = M64((rbx + 0x20));
  rcx = (u32)(M8((rax + 0x10)));
  { u64 v_ = LIFT_CALL(ext::FUN_18049cb30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rax);
  { u8 a_ = (u8)rdi, b_ = (u8)rdi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18049dfa9;
  rdx = (u32)((u32)rax);
  rcx = (u64)ext::DAT_18089bad0;
  { u64 v_ = LIFT_CALL(ext::FUN_180189170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049dfbd;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18049ba50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x10)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049dfa9;
  M8((rbx + 0xa)) = (u8)((u8)0x3u);
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18049dfa9:;
  rdx = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_18089bad0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801885b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xa)) = (u16)((u16)0x1e01u);
L_18049dfbd:;
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18049df30)

// FUNCTION: MAIN 0x18049e050
extern "C" __declspec(safebuffers) void FUN_18049e050_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rbx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  rax = (u32)(M32((u64)ext::DAT_180b6acc4));
  rbx = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 11; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049e088;
  M16((rcx + 0x8)) = (u16)((u16)0x1u);
  rcx = M64((rcx + 0x10));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049e088;
  { u64 v_ = LIFT_CALL(ext::FUN_18035a780, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x10)) = (u64)((u64)0x0ull);
  M16((rbx + 0xa)) = (u16)((u16)0x1u);
L_18049e088:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18049e050)

// FUNCTION: MAIN 0x18049e090
extern "C" __declspec(safebuffers) void FUN_18049e090_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  rbx = rcx;
  rcx = (u32)(M8((rcx + 0x9)));
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049e0b5;
  rax = (u32)((u8)rcx);
  if (F6LTick30()) {   // F6 (P3): 30-frame spawn retry cooldown counts 30 Hz frames
    rcx = (rcx & ~0xffull) | (u8)((u8)rcx - 1);
    M8((rbx + 0x9)) = (u8)((u8)rcx);
  }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049e0b5;
L_18049e0ad:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18049e0b5:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18049e0ad;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18049d600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049e0ad;
  rcx = rbx;
  M64((rsp + 0x30)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18049ce90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = (u64)ext::DAT_18089bad0;
  rdi = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180189be0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049e102;
  rdx = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_18089bad0;
  { u64 v_ = LIFT_CALL(ext::FUN_180189170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049e12c;
L_18049e102:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_18089bad0;
  rdx = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_180189430, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049e128;
  rdi = M64((rsp + 0x30));
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  M8((rbx + 0x8)) = (u8)((u8)0x2u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18049e128:;
  M8((rbx + 0x9)) = (u8)((u8)0x1eu);
L_18049e12c:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rdi = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18049e090)

// FUNCTION: MAIN 0x18049e140
extern "C" __declspec(safebuffers) void FUN_18049e140_lbody(LiftRegs *io_, const u64 *q_)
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
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18049d980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = M64((rdi + 0x20));
  rdx = (rdx & ~0xffull) | (u8)((u8)(!zf));
  rbx = (u32)(M16((rax)));
  rax = (u32)((u8)rbx);
  rax = (u32)((u32)rax + (u32)0xffffffaeu);
  { u32 a_ = (u32)rax, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18049e184;
  r8 = ((u64)&__ImageBase);
  rax = (u64)(s64)(s32)rax;
  rcx = (u32)(M32((r8 + rax * 4 + 0x49e230 + ((u64)ext::DAT_18049e230 - (u64)&__ImageBase - 0x49e230))));
  rcx = rcx + r8;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x49e17f: goto L_18049e17f; default: LIFT_TRAP(); return; }
L_18049e17f:;
  rbx = (u32)((u32)0xffffu);
L_18049e184:;
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18049e20f;
  rdx = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_18089bad0;
  { u64 v_ = LIFT_CALL(ext::FUN_180189170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049e223;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18049be10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049e20f;
  rcx = (u32)(M16((rdi + 0x2a)));
  { u8 a_ = (u8)rcx, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049e1de;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u8 a_ = (u8)rcx, b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049e1c9;
  rax = M64((rdi + 0x20));
  M16((rax)) = (u16)((u16)rdx);
L_18049e1c9:;
  rax = M64((rdi + 0x48));
  rcx = M64((rdi));
  M16((rdi + 0x2a)) = (u16)((u16)rdx);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049e1f8;
  M64((rax)) = (u64)(rdx);
  goto L_18049e1f8;
L_18049e1de:;
  M64((rax + 0x11c8)) = (u64)(rdi);
  rax = M64((rdi + 0x48));
  rcx = M64((rdi));
  M8((rdi + 0x8)) = (u8)((u8)0x3u);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049e1f8;
  M64((rax)) = (u64)(rdi);
L_18049e1f8:;
  rax = M64((rdi + 0x50));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049e223;
  M64((rax)) = (u64)(rcx);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18049e20f:;
  rdx = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_18089bad0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801885b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0x8)) = (u16)((u16)0x1e01u);
L_18049e223:;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18049e140)

// FUNCTION: MAIN 0x18049e440
extern "C" __declspec(safebuffers) void FUN_18049e440_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  _mm_storeu_ps(MF((rsp + 0x30)), xmm6);
  rbx = (rcx + 0x20);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rsi = ((u64)&__ImageBase);
  rdi = (u32)((u32)0x80u);
L_18049e470:;
  { u8 a_ = M8((rbx + 0x2a)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049e4e6;
  rax = M64((rbx + 0x20));
  rdx = (u32)(M16((rax)));
  rax = (u32)((u8)rdx);
  rax = (u32)((u32)rax + (u32)0xffffffaeu);
  { u32 a_ = (u32)rax, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18049e496;
  rax = (u64)(s64)(s32)rax;
  rcx = (u32)(M32((rsi + rax * 4 + 0x49e54c + ((u64)ext::DAT_18049e54c - (u64)&__ImageBase - 0x49e54c))));
  rcx = rcx + rsi;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x49e4e6: goto L_18049e4e6; default: LIFT_TRAP(); return; }
L_18049e496:;
  { u32 a_ = (u32)rdx, b_ = (u32)0xa25u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18049e4e6;
  r9 = M64((rbx));
  { u64 a_ = r9, b_ = r9; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049e4de;
  { u8 a_ = M8((r9 + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18049e4ba;
  { u8 a_ = M8((r9 + 0xe35)), b_ = (u8)0x7u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18049e4e6;
L_18049e4ba:;
  r9 = M64((r9 + 0xa8));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rdx = (u32)((r8 + 0x23));
  rcx = (u32)((rdx - 0x22));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18049e4de:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18049f330, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18049e4e6:;
  rbx = rbx + (u64)0x58ull;
  { u64 a_ = rdi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rdi = r_; }
  if (!zf) goto L_18049e470;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067ae28));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((u32)0xa41u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802db310, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049e537;
  r9 = M64((rax + 0xa8));
  rdx = (u32)((rdi + 0x23));
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((rdi + 0x1));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18035a780, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18049e537:;
  rbx = M64((rsp + 0x50));
  rsi = M64((rsp + 0x58));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x30)));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18049e440)

// FUNCTION: MAIN 0x18049e570
extern "C" __declspec(safebuffers) void FUN_18049e570_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x30ull;
  r14 = (rcx + 0x20);
  r15 = rcx;
  rcx = r14;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r8 = (u32)((u32)0x2c00u);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d6e2, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (r15 + 0x2c20);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r8 = (u32)((u32)0x500u);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d6e2, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b6b238);
  rdx = (u64)ext::DAT_1806b3ef0;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M64((r15 + 0x8)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049e5cd;
  rcx = (u32)(M16((rax)));
  goto L_18049e5cf;
L_18049e5cd:;
  rcx = (u32)((u32)rsi);
L_18049e5cf:;
  M32((r15 + 0x10)) = (u32)((u32)rcx);
  rdi = (rax + 0x4);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18049e5de;
  rdi = rsi;
L_18049e5de:;
  M64((r15 + 0x18)) = (u64)(rdi);
  rbp = (u32)((u32)rsi);
  M8((r15)) = (u8)((u8)rsi);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049e68f;
  M64((rsp + 0x60)) = (u64)(rbx);
  M64((rsp + 0x68)) = (u64)(r12);
  r12 = ((u64)&__ImageBase);
  M64((rsp + 0x70)) = (u64)(r13);
  r13 = (u32)((u32)0x1u);
L_18049e610:;
  rax = (u32)(M8((rdi + 0x10)));
  rdx = (u32)(M8((rdi + 0x15)));
  { u32 a_ = (u32)rax, b_ = (u32)0x13u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18049e638;
  rcx = (u32)(M32((r12 + rax * 4 + 0x49e69c + ((u64)ext::DAT_18049e69c - (u64)&__ImageBase - 0x49e69c))));
  rcx = rcx + r12;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x49e62a: goto L_18049e62a; case 0x49e630: goto L_18049e630; case 0x49e638: goto L_18049e638; default: LIFT_TRAP(); return; }
L_18049e62a:;
  rax = (u32)((u8)r13);
  goto L_18049e63a;
L_18049e630:;
  rax = (u32)((u8)rdx);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)r13);
  goto L_18049e63a;
L_18049e638:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
L_18049e63a:;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  { u8 a_ = (u8)r13, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rbx = (u32)((u8)rax);
  rdx = rdi;
  rbx = (u32)(!zf ? (u32)r13 : (u32)rbx);
  rax = (u32)((u8)rsi);
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  { u8 a_ = (u8)rbx, b_ = (u8)rbx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rcx = (u32)(!zf ? (u32)rax : (u32)rcx);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rsp + 0x20)) = (u8)((u8)rcx);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18049d0c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)rbx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049e670;
  rsi = (u32)((u32)rsi + 1);
L_18049e670:;
  rbp = (u32)((u32)rbp + 1);
  r14 = r14 + (u64)0x58ull;
  rdi = rdi + (u64)0x28ull;
  { u32 a_ = (u32)rbp, b_ = M32((r15 + 0x10)); u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18049e610;
  r13 = M64((rsp + 0x70));
  r12 = M64((rsp + 0x68));
  rbx = M64((rsp + 0x60));
L_18049e68f:;
  rsp = rsp + (u64)0x30ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18049e570)

// FUNCTION: MAIN 0x18049e700
extern "C" __declspec(safebuffers) void FUN_18049e700_lbody(LiftRegs *io_, const u64 *q_)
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
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18049e790, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x2a)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rdi = rax;
  if (zf) goto L_18049e780;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18049d6e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18049e740;
  rcx = M64((rbx));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049e780;
  { u8 a_ = M8((rcx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18049e740;
  { u8 a_ = M8((rcx + 0xe35)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18049e780;
L_18049e740:;
  rax = M64((rbx + 0x20));
  rcx = (u32)(M8((rax + 0x10)));
  { u64 v_ = LIFT_CALL(ext::FUN_18049d3f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049e780;
  rcx = M64((rbx + 0x10));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x373u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_18049e780;
  { u32 a_ = (u32)rax, b_ = (u32)0x4cdu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_18049e780;
  { u32 a_ = (u32)rax, b_ = (u32)0x50u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_18049e780;
  { u32 a_ = (u32)rax, b_ = (u32)0x16bu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18049e780;
  rax = M64((rbx + 0x10));
  M8((rax + 0x11a2)) = (u8)((u8)0x1u);
L_18049e780:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18049e700)

// FUNCTION: MAIN 0x18049e790
extern "C" __declspec(safebuffers) void FUN_18049e790_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[496];
  u64 rsp = (u64)frame + 248;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xa0ull;
  rax = M64((rcx + 0x20));
  rbx = rdx;
  rdi = rcx;
  _mm_storeu_ps(MF((rsp + 0x80)), xmm7);
  rdx = (u32)((u32)0xffu);
  xmm7 = xmm2;
  rcx = (u32)(M16((rax)));
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx & (u16)rdx);
  rdx = (u32)((u32)0xccu);
  { u16 a_ = (u16)rcx, b_ = (u16)rdx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18049e7d8;
  rdx = (u32)(M32((rax + 0x18)));
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180436450, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18049e809;
L_18049e7d8:;
  rdx = (u32)(M16((rdi + 0x28)));
  { u16 a_ = (u16)rdx, b_ = (u16)rdx; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  if (sf) goto L_18049e814;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x364)), b_ = (u32)0x400u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049e7fa;
  { u16 a_ = (u16)rcx, b_ = (u16)0x6u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18049e80d;
L_18049e7fa:;
  rdx = (u32)((s32)(s16)(u16)rdx);
  rcx = (u64)ext::DAT_180b321c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804377b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18049e809:;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049e814;
L_18049e80d:;
  rax = (u32)((u32)rax ^ (u32)rax);
  goto L_18049eb84;
L_18049e814:;
  rdx = M64((rdi + 0x20));
  M64((rsp + 0xb0)) = (u64)(rbp);
  M64((rsp + 0xb8)) = (u64)(rsi);
  rsi = (u32)((u32)0x9u);
  _mm_storeu_ps(MF((rsp + 0x90)), xmm6);
  rax = (u32)(M8((rdx + 0x3)));
  rbp = (u32)((rsi - 0x8));
  r9 = (u32)((rsi + 0x5));
  { u32 a_ = (u32)rax, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18049e869;
  r8 = ((u64)&__ImageBase);
  rcx = (u32)(M32((r8 + rax * 4 + 0x49eba0 + ((u64)ext::DAT_18049eba0 - (u64)&__ImageBase - 0x49eba0))));
  rcx = rcx + r8;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x49e859: goto L_18049e859; case 0x49e85e: goto L_18049e85e; case 0x49e865: goto L_18049e865; case 0x49e869: goto L_18049e869; default: LIFT_TRAP(); return; }
L_18049e859:;
  rsi = (u32)((u16)rbp);
  goto L_18049e869;
L_18049e85e:;
  rsi = (u32)((u32)0x4u);
  goto L_18049e869;
L_18049e865:;
  rsi = (u32)((u16)r9);
L_18049e869:;
  { u8 a_ = M8((rdx + 0x10)), b_ = (u8)0x9u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18049e873;
  rsi = (u32)((u16)r9);
L_18049e873:;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x70);
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = xmm7;
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049ea14;
  { u8 a_ = M8((rcx + 0xe34)), b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18049ea0d;
  { u8 a_ = M8((rcx + 0xe35)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18049ea0d;
  rcx = M64((rcx + 0xa8));
  rdx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi));
  rdx = rbx;
  rcx = rcx + (u64)0x1030ull;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi));
  _mm_store_ss(MF((rax + 0xb4)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u16)rsi);
  { u32 a_ = (u32)rdx, b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_18049e9b6;
  { u32 a_ = (u32)rdx, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_18049e98b;
  { u32 a_ = (u32)rdx, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18049e981;
  rcx = (u32)((u32)0x10bu);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18049e970;
  rdx = rbx;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675d6c));
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rcx = M64((rax + 0xa8));
  xmm0 = _mm_load_ss(MF((rcx + 0x8)));
  rcx = (rsp + 0x60);
  _mm_store_ss(MF((rsp + 0x58)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a7c));
  rdx = (rsp + 0x60);
  rcx = M64((rdi));
  { u64 v_ = LIFT_CALL(ext::FUN_18049afb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18049e9be;
L_18049e970:;
  rdx = M64((rax + 0xa8));
  rcx = M64((rdi));
  { u64 v_ = LIFT_CALL(ext::FUN_18049b030, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18049e9be;
L_18049e981:;
  rcx = M64((rdi));
  { u64 v_ = LIFT_CALL(ext::FUN_18049a7d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18049e9be;
L_18049e98b:;
  rcx = M64((rdi));
  { u64 v_ = LIFT_CALL(ext::FUN_18049a940, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi));
  r8 = (u32)((u32)rbp);
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)(M8((rax + 0xe38)));
  { u64 v_ = LIFT_CALL(ext::FUN_1804965d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18049e370, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18049e9be;
L_18049e9b6:;
  rcx = M64((rdi));
  { u64 v_ = LIFT_CALL(ext::FUN_18049b500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18049e9be:;
  rax = M64((rdi + 0x20));
  rcx = (u32)(M8((rax + 0x10)));
  { u64 v_ = LIFT_CALL(ext::FUN_18049d340, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049ea63;
  rax = M64((rdi));
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M64((rax + 0x11c8)) = (u64)(rcx);
  rax = M64((rdi + 0x48));
  M64((rdi)) = (u64)(rcx);
  M8((rdi + 0x8)) = (u8)((u8)rcx);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049e9f1;
  M64((rax)) = (u64)(rdi);
L_18049e9f1:;
  rax = M64((rdi + 0x50));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049e9fd;
  M64((rax)) = (u64)(rcx);
L_18049e9fd:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18049e370, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = rdi;
  goto L_18049eb6c;
L_18049ea0d:;
  rax = (u32)((u32)rax ^ (u32)rax);
  goto L_18049eb6c;
L_18049ea14:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18049ce90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0xffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18049ea6b;
  rax = M64((rdi + 0x20));
  rdx = rbx;
  r9 = M64((rdi + 0x10));
  rcx = (u32)(M16((rax)));
  r8 = (u32)(M32((rax + 0x18)));
  { u64 v_ = LIFT_CALL(ext::FUN_18049efc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rdi + 0x28)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_18049ea51;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18049e370, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = rdi;
  goto L_18049eb6c;
L_18049ea51:;
  { u16 a_ = (u16)rsi, b_ = (u16)0x9u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18049ea63;
  rax = M64((rdi + 0x20));
  rdx = (u32)((u32)0xa5au);
  M16((rax)) = (u16)((u16)rdx);
L_18049ea63:;
  rax = rdi;
  goto L_18049eb6c;
L_18049ea6b:;
  rcx = (u32)((u32)0x10bu);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18049eb16;
  rdx = rbx;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  rcx = M64((rax + 0xa8));
  rax = M64((rdi + 0x20));
  xmm0 = _mm_load_ss(MF((rcx + 0x8)));
  rcx = (rsp + 0x60);
  _mm_store_ss(MF((rsp + 0x58)), xmm0);
  rbx = (u32)(M16((rax)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x40)) = (u32)((u32)0xffffffffu);
  rax = (rsp + 0x60);
  M8((rsp + 0x38)) = (u8)((u8)rbp);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M64((rsp + 0x30)) = (u64)(rax);
  r8 = (u32)((u32)0x8u);
  rax = (rsp + 0x50);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)(rax);
  rdx = (u32)((u32)rbx);
  M32((rsp + 0x20)) = (u32)((u32)rcx);
  rcx = (u64)ext::DAT_180b66800;
  { u64 v_ = LIFT_CALL(ext::FUN_18049ebe0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049eb53;
  M32((rax + 0x2c)) = (u32)((u32)0x40c00000u);
  M32((rax + 0x30)) = (u32)((u32)0xbfc90fdbu);
  goto L_18049eb53;
L_18049eb16:;
  rax = M64((rdi + 0x20));
  rcx = (rsp + 0x70);
  M32((rsp + 0x40)) = (u32)((u32)0xffffffffu);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rsp + 0x38)) = (u8)((u8)rbp);
  r8 = (u32)((u16)rsi);
  M64((rsp + 0x30)) = (u64)(rcx);
  rcx = (u64)ext::DAT_180b66800;
  rdx = (u32)(M16((rax)));
  rax = (u32)(M32((rax + 0x18)));
  M64((rsp + 0x28)) = (u64)(rbx);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18049ebe0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18049eb53:;
  { u16 a_ = M16((rdi + 0x28)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf == of)) goto L_18049eb6c;
  { u16 a_ = (u16)rsi, b_ = (u16)0x9u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18049eb6c;
  rcx = M64((rdi + 0x20));
  rdx = (u32)((u32)0xa5au);
  M16((rcx)) = (u16)((u16)rdx);
L_18049eb6c:;
  rsi = M64((rsp + 0xb8));
  rbp = M64((rsp + 0xb0));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x90)));
L_18049eb84:;
  rbx = M64((rsp + 0xc0));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x80)));
  rsp = rsp + (u64)0xa0ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18049e790)

// FUNCTION: MAIN 0x18049efc0
extern "C" __declspec(safebuffers) void FUN_18049efc0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0, r10 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  rax = (u32)((u8)rcx);
  r10 = (u32)((u32)r8);
  rax = (u32)((u32)rax + (u32)0xffffffaeu);
  rbx = rdx;
  { u32 a_ = (u32)rax, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18049f0d2;
  rdx = ((u64)&__ImageBase);
  rax = (u64)(s64)(s32)rax;
  rcx = (u32)(M32((rdx + rax * 4 + 0x49f0dc + ((u64)ext::DAT_18049f0dc - (u64)&__ImageBase - 0x49f0dc))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x49eff0: goto L_18049eff0; case 0x49f008: goto L_18049f008; case 0x49f020: goto L_18049f020; case 0x49f038: goto L_18049f038; case 0x49f050: goto L_18049f050; case 0x49f068: goto L_18049f068; case 0x49f080: goto L_18049f080; case 0x49f096: goto L_18049f096; case 0x49f0b7: goto L_18049f0b7; default: LIFT_TRAP(); return; }
L_18049eff0:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18019db60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18049f008:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0xau);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18019db60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18049f020:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x32u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18019db60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18049f038:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x64u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18019db60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18049f050:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x96u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18019db60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18049f068:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x1f4u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18019db60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18049f080:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)r10);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18019db60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18049f096:;
  rcx = (u32)((u16)r10);
  { u64 v_ = LIFT_CALL(ext::FUN_18043a730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rax);
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18043b570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18049f0b7:;
  rax = M64((r9));
  rcx = r9;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rax);
  rdx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804a6ed0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18049f0d2:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18049efc0)

// FUNCTION: MAIN 0x18049f400
extern "C" __declspec(safebuffers) void FUN_18049f400_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x70ull;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rsi = rcx;
  xmm2 = _mm_load_ss(MF((rsp + 0xa0)));
  rcx = (rsp + 0x50);
  _mm_storeu_ps(MF((rsp + 0x60)), xmm6);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  xmm6 = xmm3;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  rbx = r8;
  rdi = (u32)((u32)rdx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x40)) = (u32)((u32)0xffffffffu);
  rax = (rsp + 0x50);
  M8((rsp + 0x38)) = (u8)((u8)0x1u);
  r8 = (u32)((u32)0x8u);
  M64((rsp + 0x30)) = (u64)(rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)(rbx);
  rdx = (u32)((u32)rdi);
  rcx = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_18049ebe0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049f496;
  xmm0 = _mm_load_ss(MF((rsp + 0xa8)));
  _mm_store_ss(MF((rax + 0x2c)), xmm0);
  _mm_store_ss(MF((rax + 0x30)), xmm6);
L_18049f496:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
  r11 = (rsp + 0x70);
  rbx = M64((r11 + 0x10));
  rsi = M64((r11 + 0x18));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18049f400)

// FUNCTION: MAIN 0x18049f680
extern "C" __declspec(safebuffers) void FUN_18049f680_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = M64((rcx));
  rdi = rdx;
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x373u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_18049f6c2;
  { u32 a_ = (u32)rax, b_ = (u32)0x4cdu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_18049f6c2;
  { u32 a_ = (u32)rax, b_ = (u32)0x50u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_18049f6c2;
  { u32 a_ = (u32)rax, b_ = (u32)0x16bu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18049f6c2;
  M64((rbx + 0x1120)) = (u64)(rdi);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18049f6c2:;
  M64((rbx + 0x1070)) = (u64)(rdi);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18049f680)

// FUNCTION: MAIN 0x18049f900
extern "C" __declspec(safebuffers) void FUN_18049f900_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x50ull;
  rsi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18049f918;
  rsp = rsp + (u64)0x50ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_18049f918:;
  rax = (u32)(M32((rsi + 0xe38)));
  rdx = (u32)(M32((rsi + 0xe88)));
  M64((rsp + 0x68)) = (u64)(rbp);
  M64((rsp + 0x48)) = (u64)(r14);
  r14 = (u32)((u32)r14 ^ (u32)r14);
  M64((rsp + 0x40)) = (u64)(r15);
  r15 = (u64)ext::DAT_1807abe20;
  M32((rsi + 0x10b8)) = (u32)((u32)rax);
  rcx = r15;
  rax = (u32)((u32)r14);
L_18049f950:;
  { u32 a_ = M32((rcx)), b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18049f961;
  rax = (u32)((u32)rax + 1);
  rcx = rcx + (u64)0xcull;
  { u32 a_ = (u32)rax, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18049f950;
  goto L_18049f967;
L_18049f961:;
  M32((rsi + 0x10b8)) = (u32)((u32)rax);
L_18049f967:;
  rcx = M64((rsi + 0xe80));
  rdx = (u64)ext::DAT_180679ee8;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)r14);
  r9 = (u32)((u32)0x5u);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9b70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (s64)(s32)M32((rsi + 0x10b8));
  rbp = (rbp & ~0xffull) | (u8)((u8)rbp ^ (u8)rbp);
  M32((rsi + 0xd40)) = (u32)(M32((rsi + 0xd40)) | (u32)0x840000u);
  rcx = (rax + rax * 2);
  { u8 a_ = M8((r15 + rcx * 4 + 0x4)), b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18049fa63;
  M64((rsp + 0x60)) = (u64)(rbx);
  M64((rsp + 0x70)) = (u64)(rdi);
L_18049f9e0:;
  rcx = M64((rsi + 0xe80));
  rdx = (u64)ext::DAT_18067a448;
  r8 = (u32)((u8)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (s64)(s32)M32((rsi + 0x10b8));
  rbx = rax;
  rdi = (u32)((u8)rbp);
  rdx = (rcx + rcx * 2);
  rcx = (rdi + rdx * 4);
  rdx = (u32)(M8((rcx + r15 + 0x5)));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0xd90));
  r9 = rsi;
  M64((rsp + 0x20)) = (u64)(rcx);
  r8 = (u32)((u32)0x8u);
  rcx = rbx;
  rdx = (rax + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + rdi * 8 + 0x1090)) = (u64)(rax);
  rbp = (rbp & ~0xffull) | (u8)((u8)rbp + 1);
  rax = (s64)(s32)M32((rsi + 0x10b8));
  rcx = (rax + rax * 2);
  { u8 a_ = (u8)rbp, b_ = M8((r15 + rcx * 4 + 0x4)); u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18049f9e0;
  rdi = M64((rsp + 0x70));
  rbx = M64((rsp + 0x60));
L_18049fa63:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18049ffd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = M64((rsp + 0x40));
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rbp = M64((rsp + 0x68));
  M64((rsi + 0x1070)) = (u64)(r14);
  M64((rsi + 0x1084)) = (u64)(r14);
  M8((rsi + 0xe35)) = (u8)((u8)r14);
  r14 = M64((rsp + 0x48));
  M32((rsi + 0x1078)) = (u32)((u32)0xffffffffu);
  M32((rsi + 0x1080)) = (u32)((u32)0xffffffffu);
  rsp = rsp + (u64)0x50ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18049f900)

// FUNCTION: MAIN 0x18049fb00
extern "C" __declspec(safebuffers) void FUN_18049fb00_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0xb0ull;
  M64((rax + 0x8)) = (u64)(rsi);
  rbx = rcx;
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1804a0200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0x1088)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0x1084))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_18049fb7f;
  { u32 a_ = M32((rbx + 0x1070)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18049fb43;
  M32((rbx + 0x1074)) = (u32)((u32)0x2u);
L_18049fb43:;
  { u32 a_ = M32((rbx + 0x1070)), b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18049fb56;
  M32((rbx + 0x1074)) = (u32)((u32)0x1u);
L_18049fb56:;
  rax = (u32)(M32((rbx + 0x1070)));
  rax = (u32)((u32)rax - (u32)0x2u);
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18049fb7f;
  rax = M64((u64)ext::DAT_180b205c0);
  rcx = (u32)(M32((rax + 0x35c)));
  { u32 a_ = (u32)rcx; u8 c_ = 17; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rcx = (u32)(~(u32)rcx);
  rcx = (u32)((u32)rcx & (u32)0x4u);
  M32((rbx + 0x1074)) = (u32)((u32)rcx);
L_18049fb7f:;
  r8 = (u32)(M32((rbx + 0x1074)));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rdx = (u32)(M32((rbx + 0x1070)));
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { u32 a_ = (u32)r8, b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18049fd0e;
  M64((rsp + 0xc8)) = (u64)(rdi);
  M32((rbx + 0x1070)) = (u32)((u32)r8);
  { u32 a_ = (u32)r8, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18049fbe3;
  rcx = M64((rbx + 0xe80));
  rdx = (u64)ext::DAT_180679ee8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  r9 = (u32)((rsi + 0xa));
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  goto L_18049fc58;
L_18049fbe3:;
  { u32 a_ = (u32)r8, b_ = (u32)0xfffffffbu; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18049fc07;
  rcx = M64((rbx + 0xe80));
  rdx = (u64)ext::DAT_180679ee8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)0x14u);
  goto L_18049fc4d;
L_18049fc07:;
  rcx = (u32)(M16((u64)ext::DAT_180b6b240));
  rdi = (u32)((u32)rsi);
  { u32 a_ = (u32)rcx, b_ = (u32)0x107u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18049fc32;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18049fcf4;
  { u32 a_ = (u32)rcx, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18049fcea;
  { u32 a_ = (u32)rcx, b_ = (u32)0xdf8u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18049fc37;
L_18049fc32:;
  rdi = (u32)((u32)0xfu);
L_18049fc37:;
  rcx = M64((rbx + 0xe80));
  rdx = (u64)ext::DAT_180679ee8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)rdi);
L_18049fc4d:;
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
L_18049fc58:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rdx = rax;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9b70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M32((rbx + 0x1070)));
  rdi = M64((rsp + 0xc8));
  M32((rbx + 0x1084)) = (u32)((u32)rsi);
  { u32 a_ = (u32)r8, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18049fc91;
  M32((rbx + 0x1084)) = (u32)((u32)0x42be0000u);
L_18049fc91:;
  rcx = M64((rbx + 0xe80));
  rdx = (u64)ext::DAT_180679ee8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rbx + 0x1070)));
  _mm_store_ss(MF((rbx + 0x1088)), xmm0);
  { u32 a_ = (u32)rdx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18049fd0e;
  rcx = (u32)(M16((u64)ext::DAT_180b6b240));
  { u32 a_ = (u32)rcx, b_ = (u32)0x107u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18049fcfe;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18049fce0;
  { u32 a_ = (u32)rcx, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18049fcfe;
  { u32 a_ = (u32)rcx, b_ = (u32)0xdf8u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18049fd0e;
L_18049fce0:;
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067ec94)));
  goto L_18049fd06;
L_18049fcea:;
  rdi = (u32)((u32)0xau);
  goto L_18049fc37;
L_18049fcf4:;
  rdi = (u32)((u32)0x1eu);
  goto L_18049fc37;
L_18049fcfe:;
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
L_18049fd06:;
  _mm_store_ss(MF((rbx + 0x1088)), xmm0);
L_18049fd0e:;
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18049fdad;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x35c)), b_ = (u32)0x80000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18049fdad;
  rcx = M64((rbx + 0xe80));
  r8 = (u32)((rdx + 0x4));
  rdx = (u64)ext::DAT_180679ee8;
  M32((rbx + 0x1074)) = (u32)((u32)0x4u);
  M32((rbx + 0x1070)) = (u32)((u32)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r9 = (u32)((u32)0x14u);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9b70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M32((rbx + 0x1070)));
  rdx = (u64)ext::DAT_180679ee8;
  rcx = M64((rbx + 0xe80));
  M32((rbx + 0x1084)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0x1088)), xmm0);
L_18049fdad:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18049ffd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0x1084)));
  rcx = (rsp + 0x50);
  xmm0 = _mm_add_ss(xmm0, xmm6);
  _mm_store_ss(MF((rbx + 0x1084)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (rsp + 0x40);
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801690c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_loadu_ps(MF((rsp + 0x90)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0xa0)));
  rsi = M64((rsp + 0xc0));
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18049fe3c;
  M8((rbx + 0xe35)) = (u8)((u8)0x0u);
L_18049fe3c:;
  rsp = rsp + (u64)0xb0ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18049fb00)
