#include "auto/lift.h"
#include "game/FrameRate.h"
#include "game/F6Clock.h"
#include "game/F6Lift.h"
// Statically recompiled from the original's machine code by tools/lift.py (mission M5): behaviour by
// construction, checked by tools/difftest.py. Readable decompiled source replaces these function by
// function.

namespace ext { extern u8 DAT_180131ce0[]; extern u8 DAT_180131f00[]; extern u8 DAT_180132fb0[]; extern u8 DAT_180132fc4[]; extern u8 DAT_180136248[]; extern u8 DAT_180136260[]; extern u8 DAT_18066e450[]; extern u8 DAT_18066e470[]; extern u8 DAT_18066e480[]; extern u8 DAT_180671248[]; extern u8 DAT_180671258[]; extern u8 DAT_180671260[]; extern u8 DAT_180671268[]; extern u8 DAT_180671270[]; extern u8 DAT_180671278[]; extern u8 DAT_180671280[]; extern u8 DAT_180671288[]; extern u8 DAT_180671290[]; extern u8 DAT_180671298[]; extern u8 DAT_1806712a0[]; extern u8 DAT_1806712a8[]; extern u8 DAT_1806712b0[]; extern u8 DAT_1806712b8[]; extern u8 DAT_1806712c0[]; extern u8 DAT_1806712c8[]; extern u8 DAT_1806712d8[]; extern u8 DAT_1806712e0[]; extern u8 DAT_1806712f0[]; extern u8 DAT_1806712f8[]; extern u8 DAT_180671300[]; extern u8 DAT_180671308[]; extern u8 DAT_180671310[]; extern u8 DAT_180671318[]; extern u8 DAT_180671328[]; extern u8 DAT_180671330[]; extern u8 DAT_180671338[]; extern u8 DAT_180671340[]; extern u8 DAT_180671358[]; extern u8 DAT_180671360[]; extern u8 DAT_180671368[]; extern u8 DAT_180671370[]; extern u8 DAT_180671378[]; extern u8 DAT_180671388[]; extern u8 DAT_1806713a0[]; extern u8 DAT_180671bc0[]; extern u8 DAT_180671c08[]; extern u8 DAT_180671c0c[]; extern u8 DAT_180671c10[]; extern u8 DAT_180671c50[]; extern u8 DAT_180671d68[]; extern u8 DAT_180671df8[]; extern u8 DAT_180671e78[]; extern u8 DAT_180671e7c[]; extern u8 DAT_180671e80[]; extern u8 DAT_180671e84[]; extern u8 DAT_180671e88[]; extern u8 DAT_180671e8c[]; extern u8 DAT_180671e90[]; extern u8 DAT_180792000[]; extern u8 DAT_180792004[]; extern u8 DAT_180792008[]; extern u8 DAT_180799b00[]; extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_1807aa148[]; extern u8 DAT_1807dc040[]; extern u8 DAT_1807e4f00[]; extern u8 DAT_1807e4f04[]; extern u8 DAT_1807e4f30[]; extern u8 DAT_1807e5730[]; extern u8 DAT_1807e5738[]; extern u8 DAT_1807e5740[]; extern u8 DAT_1807e5750[]; extern u8 DAT_1807e5778[]; extern u8 DAT_1807e577a[]; extern u8 DAT_1807e5780[]; extern u8 DAT_1807e5798[]; extern u8 DAT_1807e57c0[]; extern u8 DAT_1807e57d0[]; extern u8 DAT_1807e57d8[]; extern u8 DAT_1807e57dc[]; extern u8 DAT_1807e57f0[]; extern u8 DAT_1807e5e44[]; extern u8 DAT_1807e6080[]; extern u8 DAT_1807e60a0[]; extern u8 DAT_1807e60b0[]; extern u8 DAT_1807e60c0[]; extern u8 DAT_1807e60d0[]; extern u8 DAT_1807e60e0[]; extern u8 DAT_1807e60f0[]; extern u8 DAT_1807e6100[]; extern u8 DAT_1807e6110[]; extern u8 DAT_1807e6120[]; extern u8 DAT_1807e6130[]; extern u8 DAT_1807e6140[]; extern u8 DAT_1807e6148[]; extern u8 DAT_1807e6150[]; extern u8 DAT_1807e6158[]; extern u8 DAT_1807e6160[]; extern u8 DAT_1807e6170[]; extern u8 DAT_1807e6178[]; extern u8 DAT_1807e6180[]; extern u8 DAT_1807e6188[]; extern u8 DAT_1807e6190[]; extern u8 DAT_1807e6198[]; extern u8 DAT_1807e61a0[]; extern u8 DAT_1807e61a8[]; extern u8 DAT_1807e61b0[]; extern u8 DAT_1807e61b8[]; extern u8 DAT_1807e61c0[]; extern u8 DAT_1807e61d0[]; extern u8 DAT_1807e61e0[]; extern u8 DAT_1807e61e8[]; extern u8 DAT_1807e61f0[]; extern u8 DAT_1807e61f8[]; extern u8 DAT_1807e6200[]; extern u8 DAT_1807e6208[]; extern u8 DAT_1807e6210[]; extern u8 DAT_1807e6218[]; extern u8 DAT_1807e6220[]; extern u8 DAT_1807e69b0[]; extern u8 DAT_1807e6a28[]; extern u8 DAT_18089bad0[]; extern u8 DAT_1809a93c0[]; extern u8 DAT_1809c6c18[]; extern u8 DAT_1809c8c00[]; extern u8 DAT_1809c8ee8[]; extern u8 DAT_1809c9160[]; extern u8 DAT_1809ced58[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b4eb38[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b65f10[]; extern u8 DAT_180b65f18[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66370[]; extern u8 DAT_180b66380[]; extern u8 DAT_180b66528[]; extern u8 DAT_180b699b0[]; extern u8 DAT_180b699b1[]; extern u8 DAT_180b699b2[]; extern u8 DAT_180b699b3[]; extern u8 DAT_180b699b4[]; extern u8 DAT_180b699b5[]; extern u8 DAT_180b699b6[]; extern u8 DAT_180b699b7[]; extern u8 DAT_180b699b8[]; extern u8 DAT_180b699b9[]; extern u8 DAT_180b699ba[]; extern u8 DAT_180b699bb[]; extern u8 DAT_180b699bc[]; extern u8 DAT_180b699bd[]; extern u8 DAT_180b699be[]; extern u8 DAT_180b699bf[]; extern u8 DAT_180b699c0[]; extern u8 DAT_180b699c4[]; extern u8 DAT_180b699c8[]; extern u8 DAT_180b699cc[]; extern u8 DAT_180b699d0[]; extern u8 DAT_180b699d4[]; extern u8 DAT_180b699e0[]; extern u8 DAT_180b699e4[]; extern u8 DAT_180b699e8[]; extern u8 DAT_180b699ec[]; extern u8 DAT_180b699f0[]; extern u8 DAT_180b699f4[]; extern u8 DAT_180b699f8[]; extern u8 DAT_180b69a00[]; extern u8 DAT_180b69a04[]; extern u8 DAT_180b69a08[]; extern u8 DAT_180b69a0c[]; extern u8 DAT_180b69a10[]; extern u8 DAT_180b69a11[]; extern u8 DAT_180b69a12[]; extern u8 DAT_180b69a13[]; extern u8 DAT_180b69a14[]; extern u8 DAT_180b69a18[]; extern u8 DAT_180b69b30[]; extern u8 DAT_180b6ac40[]; extern u8 DAT_180b6ac45[]; extern u8 DAT_180b6ac5c[]; extern u8 DAT_180b6acf4[]; extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180e68920[]; void FUN_1801326a0(); void FUN_1801326e0(); void FUN_180133b90(); void FUN_180133d10(); void FUN_180134130(); void FUN_180134360(); void FUN_1801343f0(); void FUN_180134510(); void FUN_180134820(); void FUN_180134b10(); void FUN_180134b40(); void FUN_180134cb0(); void FUN_180134f50(); void FUN_1801351f0(); void FUN_1801352a0(); void FUN_1801353d0(); void FUN_180135960(); void FUN_180135980(); void FUN_180135c00(); void FUN_180135eb0(); void FUN_1801360a0(); void FUN_180136160(); void FUN_1801365e0(); void FUN_180136f50(); void FUN_180137000(); void FUN_180138380(); void FUN_1801383f0(); void FUN_180138440(); void FUN_180138470(); void FUN_1801384a0(); void FUN_1801384c0(); void FUN_1801384e0(); void FUN_1801385e0(); void FUN_1801386e0(); void FUN_180138a30(); void FUN_180138f40(); void FUN_180139030(); void FUN_180139140(); void FUN_180139240(); void FUN_180139690(); void FUN_180139800(); void FUN_1801399a0(); void FUN_18013a2e0(); void FUN_18013a520(); void FUN_18013a5f0(); void FUN_18013a670(); void FUN_18013a740(); void FUN_18013a760(); void FUN_18013a790(); void FUN_18013b680(); void FUN_18013bf50(); void FUN_18013c0f0(); void FUN_18013c3a0(); void FUN_18013c970(); void FUN_18013cea0(); void FUN_18013d3b0(); void FUN_18013ec80(); void FUN_18013ecd0(); void FUN_18013f1f0(); void FUN_18013f2e0(); void FUN_18013f410(); void FUN_18013f7c0(); void FUN_18013f9a0(); void FUN_18013fa30(); void FUN_180182470(); void FUN_180182ce0(); void FUN_180187650(); void FUN_180189be0(); void FUN_1801989f0(); void FUN_18019cf20(); void FUN_1801c86d0(); void FUN_18020cf90(); void FUN_1802da050(); void FUN_1802dbac0(); void FUN_1803ce260(); void FUN_1803e2b50(); void FUN_1803f2f30(); void FUN_1803f3110(); void FUN_180446280(); void FUN_1804495d0(); void FUN_180449650(); void FUN_180449870(); void FUN_180449b00(); void FUN_180449c70(); void FUN_180449d70(); void FUN_18044a450(); void FUN_18044a620(); void FUN_18044ae30(); void FUN_18044c1d0(); void FUN_18044c200(); void FUN_18044c210(); void FUN_18044e3c0(); void FUN_18044e470(); void FUN_18044e530(); void FUN_180475c70(); void FUN_18047fd00(); void FUN_1804819b0(); void FUN_180481a10(); void FUN_180481b20(); void FUN_18048ae50(); void FUN_18048bc00(); void FUN_1804b9690(); void FUN_1804b9720(); void FUN_18065bdb8(); void FUN_18065c400(); void FUN_18065c600(); void FUN_18065c660(); void FUN_18065c8a0(); void FUN_18065d6e2(); void FUN_18065d730(); void FUN_18065d736(); }

// FUNCTION: MAIN 0x180131d00
extern "C" __declspec(safebuffers) void FUN_180131d00_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rcx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  M64((rsp + 0x20)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rsp + 0x48)) = (u64)(rbx);
  rdi = rdx;
  rbx = rcx;
  r8 = rcx;
  rax = rdx;
  r9 = (u32)((u32)0x4u);
L_180131d30:;
  xmm0 = _mm_loadu_ps(MF((rax)));
  _mm_storeu_ps(MF((r8)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rax + 0x10)));
  _mm_storeu_ps(MF((r8 + 0x10)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rax + 0x20)));
  _mm_storeu_ps(MF((r8 + 0x20)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rax + 0x30)));
  _mm_storeu_ps(MF((r8 + 0x30)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rax + 0x40)));
  _mm_storeu_ps(MF((r8 + 0x40)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rax + 0x50)));
  _mm_storeu_ps(MF((r8 + 0x50)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rax + 0x60)));
  _mm_storeu_ps(MF((r8 + 0x60)), xmm0);
  r8 = (r8 + 0x80);
  xmm1 = _mm_loadu_ps(MF((rax + 0x70)));
  _mm_storeu_ps(MF((r8 - 0x10)), xmm1);
  rax = (rax + 0x80);
  { u64 a_ = r9, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r9 = r_; }
  if (!zf) goto L_180131d30;
  rax = (u32)(M32((rdx + 0x200)));
  M32((rcx + 0x200)) = (u32)((u32)rax);
  rax = (u32)(M16((rdx + 0x204)));
  M16((rcx + 0x204)) = (u16)((u16)rax);
  rax = (u32)(M32((rdx + 0x206)));
  M32((rcx + 0x206)) = (u32)((u32)rax);
  rax = (u32)(M16((rdx + 0x20a)));
  M16((rcx + 0x20a)) = (u16)((u16)rax);
  rax = (u32)(M16((rdx + 0x20c)));
  M16((rcx + 0x20c)) = (u16)((u16)rax);
  rax = (u32)(M8((rdx + 0x20e)));
  M8((rcx + 0x20e)) = (u8)((u8)rax);
  rax = (u32)(M8((rdx + 0x20f)));
  M8((rcx + 0x20f)) = (u8)((u8)rax);
  rax = M64((rdx + 0x210));
  M64((rcx + 0x210)) = (u64)(rax);
  rax = M64((rdx + 0x218));
  M64((rcx + 0x218)) = (u64)(rax);
  rax = M64((rdx + 0x220));
  M64((rcx + 0x220)) = (u64)(rax);
  rax = (u64)ext::DAT_180671bc0;
  M64((rcx + 0x228)) = (u64)(rax);
  rax = (u32)(M32((rdx + 0x230)));
  M32((rcx + 0x230)) = (u32)((u32)rax);
  rax = (u32)(M8((rdx + 0x234)));
  M8((rcx + 0x234)) = (u8)((u8)rax);
  rax = M64((rdx + 0x238));
  M64((rcx + 0x238)) = (u64)(rax);
  rax = M64((rdx + 0x240));
  M64((rcx + 0x240)) = (u64)(rax);
  rax = (u32)(M32((rdx + 0x248)));
  M32((rcx + 0x248)) = (u32)((u32)rax);
  rax = (u32)(M8((rdx + 0x24c)));
  M8((rcx + 0x24c)) = (u8)((u8)rax);
  rax = (u32)(M8((rdx + 0x24d)));
  M8((rcx + 0x24d)) = (u8)((u8)rax);
  rdx = rdx + (u64)0x250ull;
  rcx = rcx + (u64)0x250ull;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rdi + 0x260)));
  M32((rbx + 0x260)) = (u32)((u32)rax);
  rax = (u32)(M32((rdi + 0x264)));
  M32((rbx + 0x264)) = (u32)((u32)rax);
  rax = rbx;
  rbx = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180131d00)

// FUNCTION: MAIN 0x180132130
extern "C" __declspec(safebuffers) void FUN_180132130_lbody(LiftRegs *io_, const u64 *q_)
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
  r9 = rdx;
  rax = (rcx + 0x10);
  r9 = r9 - rcx;
  rdi = rdx;
  rbx = rcx;
  r8 = (u32)((u32)0x10u);
L_180132150:;
  xmm0 = _mm_loadu_ps(MF((r9 + rax - 0x10)));
  rax = (rax + 0x20);
  _mm_storeu_ps(MF((rax - 0x30)), xmm0);
  xmm0 = _mm_loadu_ps(MF((r9 + rax - 0x20)));
  _mm_storeu_ps(MF((rax - 0x20)), xmm0);
  { u64 a_ = r8, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r8 = r_; }
  if (!zf) goto L_180132150;
  rax = (u32)(M8((rdx + 0x200)));
  M8((rcx + 0x200)) = (u8)((u8)rax);
  rax = (u32)(M8((rdx + 0x201)));
  M8((rcx + 0x201)) = (u8)((u8)rax);
  rax = (u32)(M8((rdx + 0x202)));
  M8((rcx + 0x202)) = (u8)((u8)rax);
  rax = (u32)(M8((rdx + 0x203)));
  M8((rcx + 0x203)) = (u8)((u8)rax);
  rax = (u32)(M8((rdx + 0x204)));
  M8((rcx + 0x204)) = (u8)((u8)rax);
  rax = (u32)(M8((rdx + 0x205)));
  M8((rcx + 0x205)) = (u8)((u8)rax);
  rax = (u32)(M8((rdx + 0x206)));
  M8((rcx + 0x206)) = (u8)((u8)rax);
  rax = (u32)(M8((rdx + 0x207)));
  M8((rcx + 0x207)) = (u8)((u8)rax);
  rax = (u32)(M8((rdx + 0x208)));
  M8((rcx + 0x208)) = (u8)((u8)rax);
  rax = (u32)(M8((rdx + 0x209)));
  M8((rcx + 0x209)) = (u8)((u8)rax);
  rax = (u32)(M8((rdx + 0x20a)));
  M8((rcx + 0x20a)) = (u8)((u8)rax);
  rax = (u32)(M8((rdx + 0x20b)));
  M8((rcx + 0x20b)) = (u8)((u8)rax);
  rax = (u32)(M16((rdx + 0x20c)));
  M16((rcx + 0x20c)) = (u16)((u16)rax);
  rax = (u32)(M8((rdx + 0x20e)));
  M8((rcx + 0x20e)) = (u8)((u8)rax);
  rax = (u32)(M8((rdx + 0x20f)));
  M8((rcx + 0x20f)) = (u8)((u8)rax);
  rax = M64((rdx + 0x210));
  M64((rcx + 0x210)) = (u64)(rax);
  rax = M64((rdx + 0x218));
  M64((rcx + 0x218)) = (u64)(rax);
  rax = M64((rdx + 0x220));
  M64((rcx + 0x220)) = (u64)(rax);
  rax = (u32)(M32((rdx + 0x230)));
  M32((rcx + 0x230)) = (u32)((u32)rax);
  rax = (u32)(M8((rdx + 0x234)));
  M8((rcx + 0x234)) = (u8)((u8)rax);
  rax = M64((rdx + 0x238));
  M64((rcx + 0x238)) = (u64)(rax);
  rax = M64((rdx + 0x240));
  M64((rcx + 0x240)) = (u64)(rax);
  rax = (u32)(M32((rdx + 0x248)));
  M32((rcx + 0x248)) = (u32)((u32)rax);
  rax = (u32)(M8((rdx + 0x24c)));
  M8((rcx + 0x24c)) = (u8)((u8)rax);
  rax = (u32)(M8((rdx + 0x24d)));
  rdx = rdx + (u64)0x250ull;
  M8((rcx + 0x24d)) = (u8)((u8)rax);
  rcx = rcx + (u64)0x250ull;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rdi + 0x260)));
  M32((rbx + 0x260)) = (u32)((u32)rax);
  rax = (u32)(M32((rdi + 0x264)));
  M32((rbx + 0x264)) = (u32)((u32)rax);
  rax = rbx;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180132130)

// FUNCTION: MAIN 0x180132490
extern "C" __declspec(safebuffers) void FUN_180132490_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  { u64 a_ = r8, b_ = r8; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801324d7;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rsi = r9;
  rbx = r8;
  rbp = rdx;
  rdi = rcx;
L_1801324b5:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(rsi, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rdi + rbp;
  { u64 a_ = rbx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rbx = r_; }
  if (!zf) goto L_1801324b5;
  rbx = M64((rsp + 0x30));
  rbp = M64((rsp + 0x38));
  rsi = M64((rsp + 0x40));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
L_1801324d7:;
  LIFT_RET
}
LIFT_STUB(FUN_180132490)

// FUNCTION: MAIN 0x1801324e0
extern "C" __declspec(safebuffers) void FUN_1801324e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0, r10 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  rax = (s64)(s32)M32((rcx + 0x4));
  rbx = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801324fd;
  rax = (u32)((u32)rax ^ (u32)rax);
  M64((rcx + 0x20)) = (u64)(rax);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801324fd:;
  r8 = M64((u64)ext::DAT_180671358);
  rcx = (rax + rax * 8);
  { u64 a_ = rcx; u8 c_ = 3; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rdx = (u32)((u32)0x10u);
  r8 = M64((r8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671388), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (s64)(s32)M32((rbx + 0x4));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M64((rbx + 0x20)) = (u64)(rax);
  r8 = (rcx + rcx * 8);
  rcx = rax;
  { u64 a_ = r8; u8 c_ = 3; u64 r_ = (u64)(a_ << c_); r8 = r_; }
  { u64 v_ = LIFT_CALL(ext::FUN_18065d6e2, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r10 = (u32)(M32((u64)ext::DAT_1807e57d0));
  rax = (u32)((u32)rax ^ (u32)rax);
  { u32 a_ = M32((rbx + 0x4)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180132572;
  r8 = (u32)((u32)rax);
  r9 = (u32)((u32)rax);
L_180132550:;
  rcx = (s64)(s32)(u32)r9;
  r8 = (r8 + 0x48);
  rdx = rcx * (u64)0x38ull;
  rcx = M64((rbx + 0x20));
  rax = (u32)((u32)rax + 1);
  rdx = rdx + M64((rbx + 0x18));
  r9 = (u32)((u32)r9 + (u32)r10);
  M64((r8 + rcx - 0x8)) = (u64)(rdx);
  { u32 a_ = (u32)rax, b_ = M32((rbx + 0x4)); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180132550;
L_180132572:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801324e0)

// FUNCTION: MAIN 0x180132c80
extern "C" __declspec(safebuffers) void FUN_180132c80_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[528];
  u64 rsp = (u64)frame + 280;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0xb0ull;
  rbx = (u32)(M32((u64)ext::DAT_1807e57c0));
  r15 = rcx;
  rcx = (rsp + 0x80);
  M32((rsp + 0xd0)) = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  rcx = (rsp + 0x80);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671368), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r12 = (u32)((u32)r12 ^ (u32)r12);
  { u32 a_ = M32((r15 + 0x4)), b_ = (u32)r12; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180132f2f;
  M64((rsp + 0xd8)) = (u64)(rbp);
  M64((rsp + 0xe0)) = (u64)(rsi);
  rsi = ((u64)&__ImageBase);
  M64((rsp + 0xe8)) = (u64)(rdi);
  M64((rsp + 0xa8)) = (u64)(r13);
  M64((rsp + 0xa0)) = (u64)(r14);
  r14 = (u32)((u32)r14 ^ (u32)r14);
  _mm_storeu_ps(MF((rsp + 0x90)), xmm6);
  r13 = (u32)((u32)r13 ^ (u32)r13);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
L_180132d20:;
  rbx = M64((r15 + 0x10));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rbx = rbx + r13;
  rbp = M64((r15 + 0x20));
  rdx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f2f30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)(M8((rbx + 0x4)));
  rcx = (u64)ext::DAT_18089bad0;
  M8((r15 + 0x8)) = (u8)((u8)rbx);
  rdx = (u32)((u32)rax);
  M32((r14 + rbp + 0x8)) = (u32)((u32)rax);
  rdi = (u32)((u32)rax);
  M8((r14 + rbp + 0xc)) = (u8)((u8)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_180189be0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180132d7b;
  rdx = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180799b00;
  { u64 v_ = LIFT_CALL(ext::FUN_180189be0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180132d7b;
  M16((r14 + rbp + 0x38)) = (u16)(M16((r14 + rbp + 0x38)) | (u16)0x4u);
L_180132d7b:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x38bu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_180132dc6;
  if (zf) goto L_180132dbf;
  rax = (u32)((rdi - 0x207));
  { u32 a_ = (u32)rax, b_ = (u32)0x76u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180132de4;
  rax = (u64)(s64)(s32)rax;
  rax = (u32)(M8((rsi + rax + 0x132fc4 + ((u64)ext::DAT_180132fc4 - (u64)&__ImageBase - 0x132fc4))));
  rcx = (u32)(M32((rsi + rax * 4 + 0x132fb0 + ((u64)ext::DAT_180132fb0 - (u64)&__ImageBase - 0x132fb0))));
  rcx = rcx + rsi;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x132da6: goto L_180132da6; case 0x132db8: goto L_180132db8; case 0x132dbf: goto L_180132dbf; case 0x132de4: goto L_180132de4; case 0x132de8: goto L_180132de8; default: LIFT_TRAP(); return; }
L_180132da6:;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  { u32 a_ = M32((rsp + 0xd0)), b_ = (u32)0x5eu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rsi = (rsi & ~0xffull) | (u8)((u8)(!zf));
  rsi = (u32)((u32)rsi + 1);
  goto L_180132deb;
L_180132db8:;
  rsi = (u32)((u32)0x2u);
  goto L_180132deb;
L_180132dbf:;
  rsi = (u32)((u32)0x1u);
  goto L_180132deb;
L_180132dc6:;
  rcx = (u32)((u32)rdi);
  { u32 a_ = (u32)rcx, b_ = (u32)0xe13u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180132de8;
  { u32 a_ = (u32)rcx, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180132de8;
  { u32 a_ = (u32)rcx, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180132de8;
  { u32 a_ = (u32)rcx, b_ = (u32)0x9u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180132de8;
  { u32 a_ = (u32)rcx, b_ = (u32)0x21u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180132de8;
L_180132de4:;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  goto L_180132deb;
L_180132de8:;
  rsi = (u32)((u8)rbx);
L_180132deb:;
  rax = (u32)((u32)rdi);
  rax = (u32)((u32)rax & (u32)0xff00u);
  { u32 a_ = (u32)rax, b_ = (u32)0x400u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rax = (u32)((u32)0xffu);
  rsi = (u32)(zf ? (u32)rax : (u32)rsi);
  { u32 a_ = (u32)rdi, b_ = (u32)0x4a3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180132e0f;
  rsi = (u32)((u32)rsi | (u32)0xa0000u);
  goto L_180132e27;
L_180132e0f:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x602u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_180132f40;
  { u32 a_ = (u32)rdi, b_ = (u32)0x600u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180132f4f;
L_180132e27:;
  rcx = (u32)((u32)rdi);
  { u32 a_ = (u32)rcx, b_ = (u32)0x100u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180132f4f;
  { u32 a_ = (u32)rcx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180132f4f;
L_180132e3e:;
  M16((r14 + rbp + 0x38)) = (u16)(M16((r14 + rbp + 0x38)) | (u16)0x1u);
  r8 = (rsp + 0x80);
  M64((rsp + 0x70)) = (u64)((u64)0x0ull);
  rdx = (rsp + 0x80);
  M32((rsp + 0x68)) = (u32)((u32)0x1u);
  rax = (u32)((u32)0x3e8u);
  M16((rsp + 0x60)) = (u16)((u16)rax);
  r9 = (u32)((u32)rsi);
  M8((rsp + 0x58)) = (u8)((u8)0x0u);
  rcx = (u32)((u32)rdi);
  M8((rsp + 0x50)) = (u8)((u8)0x0u);
  M8((rsp + 0x48)) = (u8)((u8)0x0u);
  M8((rsp + 0x40)) = (u8)((u8)0x0u);
  M8((rsp + 0x38)) = (u8)((u8)0x0u);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((r14 + rbp)) = (u64)(rax);
  rcx = (u64)ext::DAT_1809a93c0;
  M64((rax + 0xd90)) = (u64)(rcx);
  rax = M64((r14 + rbp));
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x8000u);
  rax = M64((r14 + rbp));
  M32((rax + 0xe30)) = (u32)(M32((rax + 0xe30)) | (u32)0x1000u);
  { u32 a_ = (u32)rdi, b_ = (u32)0xe60u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180132ee3;
  rax = M64((r14 + rbp));
  M64((r15 + 0x28)) = (u64)(rax);
L_180132ee3:;
  r12 = (u32)((u32)r12 + 1);
  rsi = ((u64)&__ImageBase);
  r13 = r13 + (u64)0x8ull;
  r14 = r14 + (u64)0x48ull;
  { u32 a_ = (u32)r12, b_ = M32((r15 + 0x4)); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180132d20;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x90)));
  r14 = M64((rsp + 0xa0));
  r13 = M64((rsp + 0xa8));
  rdi = M64((rsp + 0xe8));
  rsi = M64((rsp + 0xe0));
  rbp = M64((rsp + 0xd8));
L_180132f2f:;
  M32((r15)) = (u32)(M32((r15)) | (u32)0x1u);
  rsp = rsp + (u64)0xb0ull;
  r15 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180132f40:;
  rax = (u32)((rdi - 0x620));
  { u32 a_ = (u32)rax, b_ = (u32)0xbu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180132e3e;
L_180132f4f:;
  rax = M64((u64)ext::DAT_1809c6c18);
  rbx = M64((rax));
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180132f7e;
L_180132f60:;
  rcx = M64((rbx));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180132faa;
  rax = M64((u64)ext::DAT_1809c6c18);
  rbx = rbx + (u64)0x8ull;
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180132f60;
L_180132f7e:;
  rax = (u32)((u32)rax ^ (u32)rax);
L_180132f80:;
  M64((r14 + rbp)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180132e3e;
  { u32 a_ = M32((rsp + 0xd0)), b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180132ee3;
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x8000u);
  goto L_180132ee3;
L_180132faa:;
  rax = M64((rbx));
  goto L_180132f80;
}
LIFT_STUB(FUN_180132c80)

// FUNCTION: MAIN 0x180133040
extern "C" __declspec(safebuffers) void FUN_180133040_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r12 = 0, r14 = 0, r15 = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  rax = (u32)(M32((u64)ext::DAT_1807e57f0));
  rbx = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801331d4;
  M64((rsp + 0x58)) = (u64)(rsi);
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  M64((rsp + 0x60)) = (u64)(rdi);
  M64((rsp + 0x68)) = (u64)(r12);
  M64((rsp + 0x38)) = (u64)(r14);
  r14 = (u32)((u8)rax);
  rax = (u32)((u32)0x1u);
  { u32 a_ = M32((u64)ext::DAT_1807e57c0), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  M64((rsp + 0x30)) = (u64)(r15);
  r14 = (u32)(zf ? (u32)rax : (u32)r14);
  _mm_storeu_ps(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r15 = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((r15 + 0xd40)) = (u32)(M32((r15 + 0xd40)) | (u32)0x8000u);
  rdi = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801330ba;
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x8002u);
L_1801330ba:;
  rax = M64((rbx + 0x28));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801330d8;
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x8000u);
  rax = M64((rbx + 0x28));
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x2u);
L_1801330d8:;
  r12 = (u32)(M32((u64)ext::DAT_1807e57d8));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1807e57dc));
  { u32 a_ = M32((rbx + 0x4)), b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180133132;
  M64((rsp + 0x50)) = (u64)(rbp);
  rbp = (u32)((u32)rsi);
L_1801330f5:;
  { u8 a_ = (u8)r14, b_ = (u8)r14; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180133108;
  rax = M64((rbx + 0x20));
  { u32 a_ = M32((rax + rbp + 0x8)), b_ = (u32)0xe60u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180133122;
L_180133108:;
  rax = (s64)(s32)(u32)rsi;
  xmm2 = xmm6;
  rdx = (u32)((u32)r12);
  rcx = (rax + rax * 8);
  rax = M64((rbx + 0x20));
  rcx = (rax + rcx * 8);
  { u64 v_ = LIFT_CALL(ext::FUN_180133b90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180133122:;
  rsi = (u32)((u32)rsi + 1);
  rbp = rbp + (u64)0x48ull;
  { u32 a_ = (u32)rsi, b_ = M32((rbx + 0x4)); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801330f5;
  rbp = M64((rsp + 0x50));
L_180133132:;
  { u32 a_ = M32((r15 + 0xd40)), b_ = (u32)0x8000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  r15 = M64((rsp + 0x30));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
  r14 = M64((rsp + 0x38));
  r12 = M64((rsp + 0x68));
  rsi = M64((rsp + 0x58));
  if (!zf) goto L_1801331cf;
  { u64 a_ = M64((rbx + 0x28)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18013318e;
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18013318e;
  rax = (u32)(M32((rdi + 0xd40)));
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0xfu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18013318e;
  rax = (u32)((u32)rax & (u32)0xffff7ffdu);
  { u8 a_ = M8((rdi + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  M32((rdi + 0xd40)) = (u32)((u32)rax);
  if (zf) goto L_18013318e;
  M32((rdi + 0xe34)) = (u32)((u32)0x1u);
L_18013318e:;
  rcx = M64((rbx + 0x28));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801331cf;
  rax = (u32)(M32((rcx + 0xd40)));
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0xfu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1801331cf;
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0xfu) & 31; rax = (u32)(a_ & ~((u32)1 << n_)); }
  M32((rcx + 0xd40)) = (u32)((u32)rax);
  rax = M64((rbx + 0x28));
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) & (u32)0xfffffffdu);
  rax = M64((rbx + 0x28));
  { u8 a_ = M8((rax + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801331cf;
  M32((rax + 0xe34)) = (u32)((u32)0x1u);
L_1801331cf:;
  rdi = M64((rsp + 0x60));
L_1801331d4:;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180133040)

// FUNCTION: MAIN 0x180133280
extern "C" __declspec(safebuffers) void FUN_180133280_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x40ull;
  M64((rsp + 0x30)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rsp + 0x60)) = (u64)(rbx);
  M64((rsp + 0x68)) = (u64)(rbp);
  M64((rsp + 0x70)) = (u64)(rsi);
  rsi = (s64)(s32)(u32)r8;
  rbp = rdx;
  r14 = rcx;
  r9 = (u32)(M32((u64)ext::DAT_180e68920));
  rax = __readgsqword((unsigned long)0x58ull);
  rcx = (u32)((u32)0x4u);
  rdi = M64((rax + r9 * 8));
  rdi = rdi + rcx;
  rbx = (u32)((u32)0x20u);
  r15 = (u64)ext::DAT_1807e4f30;
  rax = (u32)(M32((rdi)));
  { u32 a_ = M32((u64)ext::DAT_1807e5730), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18013332c;
  rcx = (u64)ext::DAT_1807e5730;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((u64)ext::DAT_1807e5730), b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18013332c;
  rax = (u64)ext::DAT_180131f00;
  M64((rsp + 0x20)) = (u64)(rax);
  r9 = (u64)ext::DAT_180131ce0;
  r8 = (u32)((rbx + 0x20));
  rdx = (u32)((u32)rbx);
  rcx = r15;
  { u64 v_ = LIFT_CALL(ext::FUN_18065bdb8, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_18066e450;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1807e5730;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18013332c:;
  rax = (u32)((u32)0x4u);
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rbx = (u32)(zf ? (u32)rax : (u32)rbx);
  rax = (u32)(M32((rdi)));
  { u32 a_ = M32((u64)ext::DAT_1807e5750), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18013337b;
  rcx = (u64)ext::DAT_1807e5750;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((u64)ext::DAT_1807e5750), b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18013337b;
  rcx = (u64)ext::DAT_1807e5740;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806713a0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_18066e470;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1807e5750;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18013337b:;
  rcx = (u64)ext::DAT_1807e5740;
  rax = M64((u64)ext::DAT_1807e5740);
  { u64 v_ = LIFT_CALL(M64((rax + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r10 = rsi;
  r11 = (u64)ext::DAT_1807e5738;
  r8 = (u32)(M32((r11 + rsi * 4)));
  r9 = rsi;
  { u64 a_ = r9; u8 c_ = 10; u64 r_ = (u64)(a_ << c_); r9 = r_; }
  { u64 a_ = r9, b_ = r15; u64 r_ = (u64)(a_ + b_); zf = r_ == 0; r9 = r_; }
  if (zf) goto L_1801333e2;
  { u32 a_ = (u32)rbx, b_ = (u32)r8; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1801333e2;
  rax = (u32)((r8 + 0x1));
  rdx = (u32)((s32)rax >> 31);
  { s64 n_ = (s64)(((u64)(u32)rdx << 32) | (u32)rax); s64 v_ = (s64)(s32)(u32)rbx; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  { u32 a_ = (u32)rdx, b_ = (u32)r8; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801333e2;
L_1801333c0:;
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 5; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  { u8 a_ = M8((rax + r9 + 0xc)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801333da;
  rax = (u32)((rdx + 0x1));
  rdx = (u32)((s32)rax >> 31);
  { s64 n_ = (s64)(((u64)(u32)rdx << 32) | (u32)rax); s64 v_ = (s64)(s32)(u32)rbx; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  { u32 a_ = (u32)rdx, b_ = (u32)r8; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801333c0;
  goto L_1801333e2;
L_1801333da:;
  M8((rax + r9 + 0xc)) = (u8)((u8)0x1u);
  goto L_1801333e5;
L_1801333e2:;
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
L_1801333e5:;
  M32((r11 + rsi * 4)) = (u32)((u32)rdx);
  { u64 a_ = r10; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); r10 = r_; }
  rax = (s64)(s32)(u32)rdx;
  r10 = r10 + rax;
  { u64 a_ = r10; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); r10 = r_; }
  M64((r10 + r15 + 0x10)) = (u64)(r14);
  M64((r10 + r15 + 0x18)) = (u64)(rbp);
  rbx = (r10 + r15);
  rcx = (u64)ext::DAT_1807e5740;
  rdx = M64((u64)ext::DAT_1807e5740);
  { u64 v_ = LIFT_CALL(M64((rdx + 0x10)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = rbx;
  rbx = M64((rsp + 0x60));
  rbp = M64((rsp + 0x68));
  rsi = M64((rsp + 0x70));
  rsp = rsp + (u64)0x40ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180133280)

// FUNCTION: MAIN 0x1801334a0
extern "C" __declspec(safebuffers) void FUN_1801334a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[352];
  u64 rsp = (u64)frame + 104;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x20)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  r14 = (u32)((u32)r14 ^ (u32)r14);
  M64((rcx + 0x18)) = (u64)(rdx);
  rbx = r8;
  rbp = (u32)(M32((u64)ext::DAT_1807e57d0));
  r13 = rcx;
  { u32 a_ = M32((rcx + 0x4)), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18013367a;
  M64((rsp + 0x20)) = (u64)(rsi);
  M64((rsp + 0x28)) = (u64)(rdi);
  M64((rsp + 0x30)) = (u64)(r15);
  r15 = (u32)((u32)r15 ^ (u32)r15);
L_1801334e0:;
  rdi = (u32)((u32)rdi | (u32)0xffffffffu);
  rax = (s64)(s32)(u32)r15;
  r11 = rax * (u64)0x38ull;
  rsi = (u32)((u32)rsi | (u32)rdi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  r11 = r11 + M64((r13 + 0x18));
  { u32 a_ = (u32)rbp, b_ = (u32)rbp; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18013365b;
  rax = (r11 + 0x10);
L_180133500:;
  rcx = M64((rax - 0x8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180133510;
  rcx = rcx + rbx;
  M64((rax - 0x8)) = (u64)(rcx);
L_180133510:;
  rcx = M64((rax));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18013353a;
  rcx = rcx + rbx;
  M8((rax + 0x8)) = (u8)((u8)r8);
  M64((rax)) = (u64)(rcx);
  rcx = M64((rax - 0x8));
  M8((rax + 0x9)) = (u8)((u8)r8);
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180133533;
  rcx = (u32)(M16((rcx + 0x4)));
L_180133533:;
  M16((rax + 0xa)) = (u16)((u16)rcx);
  rdi = (u32)((u32)r8);
L_18013353a:;
  r10 = (u32)(M8((rax - 0x10)));
  { u8 a_ = (u8)r10, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801335a6;
  r9 = M64((rax - 0x8));
  { u64 a_ = r9, b_ = r9; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18013357d;
  rcx = (u32)((r8 - 0x1));
  rdx = (s64)(s32)(u32)rcx;
  rdx = rdx * (u64)0x38ull;
  rdx = rdx + r11;
  { u64 a_ = M64((rdx + 0x10)), b_ = r9; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18013357d;
  rcx = (u32)(M8((rdx + 0x18)));
  M8((rax + 0x8)) = (u8)((u8)rcx);
  rcx = M64((rdx + 0x10));
  M64((rax)) = (u64)(rcx);
  rcx = (u32)(M8((rdx + 0x19)));
  M8((rax + 0x9)) = (u8)((u8)rcx);
  rcx = (u32)(M16((rdx + 0x1a)));
  goto L_1801335a2;
L_18013357d:;
  rcx = (s64)(s32)(u32)rdi;
  rdx = rcx * (u64)0x38ull;
  M8((rax + 0x8)) = (u8)((u8)rdi);
  rcx = M64((rdx + r11 + 0x10));
  M64((rax)) = (u64)(rcx);
  M8((rax + 0x9)) = (u8)((u8)r8);
  { u64 a_ = r9, b_ = r9; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801335a0;
  rcx = (u32)(M16((r9 + 0x4)));
  goto L_1801335a2;
L_1801335a0:;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
L_1801335a2:;
  M16((rax + 0xa)) = (u16)((u16)rcx);
L_1801335a6:;
  rcx = M64((rax + 0x10));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801335b6;
  rcx = rcx + rbx;
  M64((rax + 0x10)) = (u64)(rcx);
L_1801335b6:;
  rcx = M64((rax + 0x18));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801335e2;
  rcx = rcx + rbx;
  M8((rax + 0x20)) = (u8)((u8)r8);
  M64((rax + 0x18)) = (u64)(rcx);
  rcx = M64((rax + 0x10));
  M8((rax + 0x21)) = (u8)((u8)r8);
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801335db;
  rcx = (u32)(M16((rcx + 0x4)));
L_1801335db:;
  M16((rax + 0x22)) = (u16)((u16)rcx);
  rsi = (u32)((u32)r8);
L_1801335e2:;
  { u8 a_ = (u8)r10, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18013364b;
  r9 = M64((rax + 0x10));
  { u64 a_ = r9, b_ = r9; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180133621;
  rcx = (u32)((r8 - 0x1));
  rdx = (s64)(s32)(u32)rcx;
  rdx = rdx * (u64)0x38ull;
  rdx = rdx + r11;
  { u64 a_ = M64((rdx + 0x28)), b_ = r9; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180133621;
  rcx = (u32)(M8((rdx + 0x30)));
  M8((rax + 0x20)) = (u8)((u8)rcx);
  rcx = M64((rdx + 0x28));
  M64((rax + 0x18)) = (u64)(rcx);
  rcx = (u32)(M8((rdx + 0x31)));
  M8((rax + 0x21)) = (u8)((u8)rcx);
  rcx = (u32)(M16((rdx + 0x32)));
  goto L_180133647;
L_180133621:;
  rcx = (s64)(s32)(u32)rsi;
  rdx = rcx * (u64)0x38ull;
  M8((rax + 0x20)) = (u8)((u8)rsi);
  rcx = M64((rdx + r11 + 0x28));
  M64((rax + 0x18)) = (u64)(rcx);
  M8((rax + 0x21)) = (u8)((u8)r8);
  { u64 a_ = r9, b_ = r9; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180133645;
  rcx = (u32)(M16((r9 + 0x4)));
  goto L_180133647;
L_180133645:;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
L_180133647:;
  M16((rax + 0x22)) = (u16)((u16)rcx);
L_18013364b:;
  r8 = (u32)((u32)r8 + 1);
  rax = rax + (u64)0x38ull;
  { u32 a_ = (u32)r8, b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180133500;
L_18013365b:;
  r14 = (u32)((u32)r14 + 1);
  r15 = (u32)((u32)r15 + (u32)rbp);
  { u32 a_ = (u32)r14, b_ = M32((r13 + 0x4)); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801334e0;
  r15 = M64((rsp + 0x30));
  rdi = M64((rsp + 0x28));
  rsi = M64((rsp + 0x20));
L_18013367a:;
  rbx = M64((rsp + 0x38));
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801334a0)

// FUNCTION: MAIN 0x180133800
extern "C" __declspec(safebuffers) void FUN_180133800_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x28ull;
  rax = (u32)(M32((u64)ext::DAT_1807e57f0));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801338cc;
  rax = M64((u64)ext::DAT_1809c6c18);
  M64((rsp + 0x20)) = (u64)(rbx);
  rbx = M64((rax));
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180133879;
L_180133830:;
  rcx = M64((rbx));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180133868;
  { u32 a_ = (u32)rax, b_ = (u32)0x102u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180133852;
  { u32 a_ = (u32)rax, b_ = (u32)0x104u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18013385b;
  { u32 a_ = (u32)rax, b_ = (u32)0x334u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180133868;
L_180133852:;
  { u8 a_ = M8((u64)ext::DAT_180b65f18), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180133868;
L_18013385b:;
  rax = M64((rbx));
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x8000u);
L_180133868:;
  rax = M64((u64)ext::DAT_1809c6c18);
  rbx = rbx + (u64)0x8ull;
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180133830;
L_180133879:;
  rcx = (u32)(M32((u64)ext::DAT_180b65f18));
  rbx = M64((rsp + 0x20));
  { u32 a_ = (u32)rcx; u8 c_ = 9; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801338cc;
  rcx = M64((rax));
  { u64 a_ = rcx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801338cc;
L_1801338a0:;
  r8 = M64((rcx));
  rdx = (u32)(M32((r8 + 0xd40)));
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x18u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1801338c2;
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0xfu) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  M32((r8 + 0xd40)) = (u32)((u32)rdx);
  rax = M64((u64)ext::DAT_1809c6c18);
L_1801338c2:;
  rcx = rcx + (u64)0x8ull;
  { u64 a_ = rcx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801338a0;
L_1801338cc:;
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_180133800)

// FUNCTION: MAIN 0x1801339c0
extern "C" __declspec(safebuffers) void FUN_1801339c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  M64((rsp + 0x18)) = (u64)(rdi);
  rbx = (s64)(s16)(u16)rdx;
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rsi = (u32)((u8)r8);
  rdi = rcx;
  xmm1 = xmm2;
  r11 = (u32)((u32)rdx);
  { u64 a_ = rbx, b_ = (u64)0x4ull; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_180133a9c;
  r9 = M64((rcx + 0x40));
  r10 = (rbx - 0x4);
  r9 = r9 + (u64)0x40ull;
  { u64 a_ = r10; u8 c_ = 2; u64 r_ = (u64)(a_ >> c_); r10 = r_; }
  r10 = r10 + 1;
  r11 = (r10 * 4);
L_180133a10:;
  rax = M64((r9 - 0x38));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180133a1f;
  rcx = (u32)(M16((rax + 0x4)));
  goto L_180133a21;
L_180133a1f:;
  rcx = (u32)((u32)rdx);
L_180133a21:;
  rax = (u32)((u16)rcx);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = M64((r9));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180133a3d;
  rax = (u32)(M16((rax + 0x4)));
  goto L_180133a3f;
L_180133a3d:;
  rax = (u32)((u32)rdx);
L_180133a3f:;
  rax = (u32)((u16)rax);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = M64((r9 + 0x38));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180133a5c;
  rax = (u32)(M16((rax + 0x4)));
  goto L_180133a5e;
L_180133a5c:;
  rax = (u32)((u32)rdx);
L_180133a5e:;
  rax = (u32)((u16)rax);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = M64((r9 + 0x70));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180133a7b;
  rax = (u32)(M16((rax + 0x4)));
  goto L_180133a7d;
L_180133a7b:;
  rax = (u32)((u32)rdx);
L_180133a7d:;
  rax = (u32)((u16)rax);
  r9 = r9 + (u64)0xe0ull;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  { u64 a_ = r10, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r10 = r_; }
  if (!zf) goto L_180133a10;
L_180133a9c:;
  { u64 a_ = r11, b_ = rbx; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf == of)) goto L_180133ade;
  r8 = M64((rdi + 0x40));
  r9 = rbx;
  rax = r11 * (u64)0x38ull;
  r8 = r8 + (u64)0x8ull;
  r8 = r8 + rax;
  r9 = r9 - r11;
L_180133ab6:;
  rax = M64((r8));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180133ac4;
  rcx = (u32)(M16((rax + 0x4)));
  goto L_180133ac6;
L_180133ac4:;
  rcx = (u32)((u32)rdx);
L_180133ac6:;
  rax = (u32)((u16)rcx);
  r8 = r8 + (u64)0x38ull;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  { u64 a_ = r9, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r9 = r_; }
  if (!zf) goto L_180133ab6;
L_180133ade:;
  rax = M64((rdi + 0x40));
  rcx = rbx * (u64)0x38ull;
  r8 = M64((rcx + rax + 0x8));
  { u64 a_ = r8, b_ = r8; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180133af5;
  rdx = (u32)(M16((r8 + 0x4)));
L_180133af5:;
  rax = (u32)((u16)rdx);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { u8 a_ = (u8)rsi, b_ = (u8)rsi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180133b19;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180133b0b;
  if (zf) goto L_180133b2c;
L_180133b0b:;
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  xmm0 = _mm_min_ss(xmm0, xmm3);
  goto L_180133b28;
L_180133b19:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180133b20;
  if (zf) goto L_180133b2c;
L_180133b20:;
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
L_180133b28:;
  xmm1 = _mm_add_ss(xmm1, xmm0);
L_180133b2c:;
  rbx = M64((rsp + 0x8));
  xmm0 = xmm1;
  rsi = M64((rsp + 0x10));
  rdi = M64((rsp + 0x18));
  LIFT_RET
}
LIFT_STUB(FUN_1801339c0)

// FUNCTION: MAIN 0x180133b90
extern "C" __declspec(safebuffers) void FUN_180133b90_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  _mm_store_ss(MF((rsp + 0x18)), xmm2);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  { u32 a_ = M32((u64)ext::DAT_1807e57c0), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rdi = (u32)((u32)rdx);
  _mm_storeu_ps(MF((rsp + 0x20)), xmm6);
  rbx = rcx;
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  if (zf) goto L_180133bf0;
  { u8 a_ = M8((u64)ext::DAT_180b6ac5c), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180133bf0;
  rcx = M64((rcx));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0xe52u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180133bf0;
  { u32 a_ = (u32)rdi, b_ = (u32)0xcu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180133bf0;
  xmm0 = _mm_load_ss(MF((rsp + 0x50)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671c10)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_180133bf0;
  rdi = (u32)((u32)0xdu);
  M32((rsp + 0x50)) = (u32)((u32)0x0u);
L_180133bf0:;
  rdx = M64((rbx));
  r8 = (rsp + 0x50);
  rcx = (u64)ext::DAT_1807e57c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180135960, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rsp + 0x50)));
  rdx = (u32)((u32)rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180134510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rsp + 0x50)));
  rdx = (u32)((u32)rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801343f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((u64)ext::DAT_1807e57c0), b_ = (u32)0xb4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180133c91;
  { u8 a_ = M8((u64)ext::DAT_180b6ac5c), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180133c91;
  rcx = M64((rbx));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0xeefu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180133c91;
  xmm0 = _mm_load_ss(MF((rsp + 0x50)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671c0c)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_180133c91;
  rax = M64((rbx));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180792000));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180792004));
  rcx = M64((rax + 0xa8));
  _mm_store_ss(MF((rcx)), xmm0);
  rax = M64((rbx));
  _mm_store_ss(MF((rax + 0xc4)), xmm1);
  rbx = M64((rsp + 0x40));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180133c91:;
  { u64 a_ = M64((rbx + 0x18)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rax = M64((rbx));
  if (zf) goto L_180133ce0;
  rcx = rbx;
  M32((rax + 0xe34)) = (u32)((u32)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_180134130, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180133d10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x50)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180133cca;
  if (!zf) goto L_180133cca;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180134360, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180133cca:;
  r8 = (u32)(M8((rbx + 0xc)));
  rcx = (u64)ext::DAT_1807e57c0;
  rdx = M64((rbx));
  { u64 v_ = LIFT_CALL(ext::FUN_180135980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180133cf4;
L_180133ce0:;
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x8000u);
  rax = M64((rbx));
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x2u);
L_180133cf4:;
  rax = M64((rbx + 0x18));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
  M64((rbx + 0x20)) = (u64)(rax);
  rbx = M64((rsp + 0x40));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180133b90)

// FUNCTION: MAIN 0x180133d10
extern "C" __declspec(safebuffers) void FUN_180133d10_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r14 = 0, r15 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x88ull;
  { u8 a_ = M8((rcx + 0x38)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rdi = rcx;
  _mm_storeu_ps(MF((rax - 0x38)), xmm7);
  _mm_storeu_ps(MF((rax - 0x48)), xmm8);
  _mm_storeu_ps(MF((rax - 0x58)), xmm9);
  _mm_storeu_ps(MF((rax - 0x68)), xmm10);
  _mm_storeu_ps(MF((rax - 0x78)), xmm11);
  if (!zf) goto L_180134103;
  rcx = M64((rcx));
  M64((rax + 0x8)) = (u64)(rbx);
  rbx = (rbx & ~0xffull) | (u8)((u8)0x1u);
  M64((rax + 0x10)) = (u64)(rbp);
  M64((rax + 0x18)) = (u64)(rsi);
  M64((rax - 0x18)) = (u64)(r14);
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi));
  r14 = (u32)((u32)r14 ^ (u32)r14);
  { u32 a_ = (u32)rax, b_ = (u32)0xe60u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rbx = (u32)(zf ? (u32)r14 : (u32)rbx);
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = M64((rdi + 0x30));
  { u32 a_ = (u32)rax, b_ = (u32)0x620u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rbp = (u32)((u8)rbx);
  rbp = (u32)(zf ? (u32)r14 : (u32)rbp);
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180133fcd;
  xmm7 = _mm_load_ss(MF((rdi + 0x28)));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180133dc2;
  xmm3 = xmm7;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9690, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm9 = xmm0;
  goto L_180133dc6;
L_180133dc2:;
  xmm9 = xmm8;
L_180133dc6:;
  r8 = (u32)((u32)0x1u);
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180133df5;
  xmm3 = xmm7;
  r8 = (u32)((u32)0x1u);
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9690, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm10 = xmm0;
  goto L_180133df9;
L_180133df5:;
  xmm10 = xmm8;
L_180133df9:;
  r8 = (u32)((u32)0x2u);
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180133e28;
  xmm3 = xmm7;
  r8 = (u32)((u32)0x2u);
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9690, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm11 = xmm0;
  goto L_180133e2c;
L_180133e28:;
  xmm11 = xmm8;
L_180133e2c:;
  r8 = (u32)((u32)0x3u);
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180133e59;
  xmm3 = xmm7;
  r8 = (u32)((u32)0x3u);
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9690, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = xmm0;
L_180133e59:;
  rcx = M64((rdi));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi));
  rbx = rax;
  rdi = (u32)((u32)r14);
  r15 = (u32)(M8((rcx + 0xd75)));
  { u32 a_ = (u32)r15, b_ = (u32)r15; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801340e3;
  _mm_storeu_ps(MF((rsp + 0x70)), xmm6);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
L_180133e90:;
  rdx = (u32)((u32)rdi);
  rcx = rsi;
  { u8 a_ = (u8)rbp, b_ = (u8)rbp; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180133f7b;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180133ebc;
  xmm3 = xmm7;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdi);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9690, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180133ec0;
L_180133ebc:;
  xmm0 = xmm9;
L_180133ec0:;
  r8 = (u32)((u32)0x1u);
  _mm_store_ss(MF((rbx + 0x50)), xmm0);
  rdx = (u32)((u32)rdi);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180133eee;
  xmm3 = xmm7;
  r8 = (u32)((u32)0x1u);
  rdx = (u32)((u32)rdi);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9690, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180133ef2;
L_180133eee:;
  xmm0 = xmm10;
L_180133ef2:;
  r8 = (u32)((u32)0x2u);
  _mm_store_ss(MF((rbx + 0x54)), xmm0);
  rdx = (u32)((u32)rdi);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180133f20;
  xmm3 = xmm7;
  r8 = (u32)((u32)0x2u);
  rdx = (u32)((u32)rdi);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9690, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180133f24;
L_180133f20:;
  xmm0 = xmm11;
L_180133f24:;
  r8 = (u32)((u32)0x3u);
  _mm_store_ss(MF((rbx + 0x58)), xmm0);
  rdx = (u32)((u32)rdi);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180133f52;
  xmm3 = xmm7;
  r8 = (u32)((u32)0x3u);
  rdx = (u32)((u32)rdi);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9690, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180133f56;
L_180133f52:;
  xmm0 = xmm8;
L_180133f56:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0x50))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0x5c)), xmm0);
  if ((cf | zf)) goto L_180133f65;
  M32((rbx + 0x50)) = (u32)((u32)r14);
L_180133f65:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0x54))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180133f6f;
  M32((rbx + 0x54)) = (u32)((u32)r14);
L_180133f6f:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0x58))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180133fa8;
  M32((rbx + 0x58)) = (u32)((u32)r14);
  goto L_180133fa8;
L_180133f7b:;
  r8 = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180133f9f;
  xmm3 = xmm7;
  r8 = (u32)((u32)0x3u);
  rdx = (u32)((u32)rdi);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9690, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180133fa3;
L_180133f9f:;
  xmm0 = xmm8;
L_180133fa3:;
  _mm_store_ss(MF((rbx + 0x5c)), xmm0);
L_180133fa8:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180133fb1;
  M32((rbx + 0x5c)) = (u32)((u32)r14);
L_180133fb1:;
  rbx = M64((rbx + 0x5f8));
  rdi = (u32)((u32)rdi + 1);
  { u32 a_ = (u32)rdi, b_ = (u32)r15; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180133e90;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x70)));
  goto L_1801340e3;
L_180133fcd:;
  rcx = M64((rdi));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi));
  r8 = (u32)(M8((rcx + 0xd75)));
  { u32 a_ = (u32)r8, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1801340aa;
  rcx = (u32)((r8 - 0x4));
  { u32 a_ = (u32)rcx; u8 c_ = 2; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rcx = (u32)((u32)rcx + 1);
  rdx = (u32)((u32)rcx);
  r14 = (u32)((rcx * 4));
L_180134000:;
  { u8 a_ = (u8)rbp, b_ = (u8)rbp; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18013401a;
  M32((rax + 0x50)) = (u32)((u32)0x3f800000u);
  M32((rax + 0x54)) = (u32)((u32)0x3f800000u);
  M32((rax + 0x58)) = (u32)((u32)0x3f800000u);
L_18013401a:;
  rcx = M64((rax + 0x5f8));
  M32((rax + 0x5c)) = (u32)((u32)0x3f800000u);
  { u8 a_ = (u8)rbp, b_ = (u8)rbp; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180134042;
  M32((rcx + 0x50)) = (u32)((u32)0x3f800000u);
  M32((rcx + 0x54)) = (u32)((u32)0x3f800000u);
  M32((rcx + 0x58)) = (u32)((u32)0x3f800000u);
L_180134042:;
  rax = M64((rcx + 0x5f8));
  M32((rcx + 0x5c)) = (u32)((u32)0x3f800000u);
  { u8 a_ = (u8)rbp, b_ = (u8)rbp; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18013406a;
  M32((rax + 0x50)) = (u32)((u32)0x3f800000u);
  M32((rax + 0x54)) = (u32)((u32)0x3f800000u);
  M32((rax + 0x58)) = (u32)((u32)0x3f800000u);
L_18013406a:;
  M32((rax + 0x5c)) = (u32)((u32)0x3f800000u);
  rax = M64((rax + 0x5f8));
  { u8 a_ = (u8)rbp, b_ = (u8)rbp; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180134092;
  M32((rax + 0x50)) = (u32)((u32)0x3f800000u);
  M32((rax + 0x54)) = (u32)((u32)0x3f800000u);
  M32((rax + 0x58)) = (u32)((u32)0x3f800000u);
L_180134092:;
  M32((rax + 0x5c)) = (u32)((u32)0x3f800000u);
  rax = M64((rax + 0x5f8));
  { u64 a_ = rdx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rdx = r_; }
  if (!zf) goto L_180134000;
L_1801340aa:;
  { u32 a_ = (u32)r14, b_ = (u32)r8; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1801340e3;
  r8 = (u32)((u32)r8 - (u32)r14);
  rcx = (u32)((u32)r8);
L_1801340b5:;
  { u8 a_ = (u8)rbp, b_ = (u8)rbp; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801340cf;
  M32((rax + 0x50)) = (u32)((u32)0x3f800000u);
  M32((rax + 0x54)) = (u32)((u32)0x3f800000u);
  M32((rax + 0x58)) = (u32)((u32)0x3f800000u);
L_1801340cf:;
  M32((rax + 0x5c)) = (u32)((u32)0x3f800000u);
  rax = M64((rax + 0x5f8));
  { u64 a_ = rcx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rcx = r_; }
  if (!zf) goto L_1801340b5;
L_1801340e3:;
  rsi = M64((rsp + 0xb0));
  rbp = M64((rsp + 0xa8));
  rbx = M64((rsp + 0xa0));
  r14 = M64((rsp + 0x80));
L_180134103:;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x60)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x50)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0x40)));
  xmm10 = _mm_loadu_ps(MF((rsp + 0x30)));
  xmm11 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x88ull;
  r15 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180133d10)

// FUNCTION: MAIN 0x1801343f0
extern "C" __declspec(safebuffers) void FUN_1801343f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r14 = 0, r15 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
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
  rsp = rsp - (u64)0x30ull;
  rax = (s64)(s32)(u32)rdx;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rbp = rax * (u64)0x38ull;
  _mm_storeu_ps(MF((rsp + 0x20)), xmm6);
  xmm6 = xmm2;
  rax = M64((rcx + 0x40));
  rbx = rcx;
  rdi = M64((rax + rbp + 0x20));
  r15 = M64((rax + rbp + 0x28));
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180134436;
  r14 = (u32)(M16((rdi + 0x4)));
  goto L_180134439;
L_180134436:;
  r14 = (u32)((u32)rsi);
L_180134439:;
  rcx = (u64)ext::DAT_1807e5778;
  { u64 v_ = LIFT_CALL(ext::FUN_180134b10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180134481;
  rcx = (u32)((u16)r14);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18013446d;
  _mm_store_ss(MF((rbx + 0x28)), xmm6);
  M64((rbx + 0x30)) = (u64)(rdi);
  goto L_1801344e7;
L_18013446d:;
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180134486;
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1801344e0;
  _mm_store_ss(MF((rbx + 0x28)), xmm0);
  M64((rbx + 0x30)) = (u64)(rdi);
  goto L_1801344e7;
L_180134481:;
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801344e0;
L_180134486:;
  rax = M64((rbx + 0x40));
  rcx = M64((rax + rbp + 0x28));
  rdx = (u32)(M8((rax + rbp + 0x31)));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18013449d;
  rsi = (u32)(M16((rcx + 0x4)));
L_18013449d:;
  rax = (u32)((s32)(s16)M16((rax + rbp + 0x32)));
  rcx = (u64)ext::DAT_1807e57c0;
  rdx = (u32)((u8)rdx);
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  { u64 v_ = LIFT_CALL(ext::FUN_180135eb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)_mm_cvttss_si32(xmm0));
  rcx = (u32)((s32)(s16)(u16)rsi);
  M64((rbx + 0x30)) = (u64)(r15);
  rax = (u32)((u32)r8);
  rdx = (u32)((s32)rax >> 31);
  { s64 n_ = (s64)(((u64)(u32)rdx << 32) | (u32)rax); s64 v_ = (s64)(s32)(u32)rcx; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  r8 = (u32)((u32)r8 - (u32)rdx);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)r8));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  _mm_store_ss(MF((rbx + 0x28)), xmm0);
  goto L_1801344e7;
L_1801344e0:;
  M64((rbx + 0x30)) = (u64)(rsi);
  M32((rbx + 0x28)) = (u32)((u32)rsi);
L_1801344e7:;
  rbx = M64((rsp + 0x50));
  rbp = M64((rsp + 0x58));
  rsi = M64((rsp + 0x60));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x30ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801343f0)

// FUNCTION: MAIN 0x180134510
extern "C" __declspec(safebuffers) void FUN_180134510_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r12 = 0, r14 = 0, r15 = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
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
  rsp = rsp - (u64)0x30ull;
  rax = M64((rcx + 0x40));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  r14 = (s64)(s32)(u32)rdx;
  rbx = rcx;
  rbp = r14 * (u64)0x38ull;
  _mm_storeu_ps(MF((rsp + 0x20)), xmm6);
  xmm6 = xmm2;
  rsi = M64((rax + rbp + 0x8));
  r12 = M64((rax + rbp + 0x10));
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18013455c;
  r15 = (u32)(M16((rsi + 0x4)));
  goto L_18013455f;
L_18013455c:;
  r15 = (u32)((u32)rdi);
L_18013455f:;
  rdx = (u32)((u32)r14);
  rcx = (u64)ext::DAT_1807e5778;
  { u64 v_ = LIFT_CALL(ext::FUN_180134b10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801345c9;
  rcx = (u32)((u16)r15);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); cf = (u8)(c_ & 1); }
  if (cf) {
    // F6: on the final .5 half-tick of an actor clip (uVar8 - 1 < t < uVar8), hold final pose instead of hiding
    if (F6LStep() != 1.0f && _mm_cvtss_f32(xmm6) < (float)(u32)rcx) {
      xmm6 = xmm0;
    } else {
      goto L_1801345a5;
    }
  }
  _mm_store_ss(MF((rbx + 0x14)), xmm6);
  M8((rbx + 0xd)) = (u8)((u8)rdi);
  M16((rbx + 0xe)) = (u16)((u16)r14);
  M64((rbx + 0x18)) = (u64)(rsi);
  M32((rbx + 0x10)) = (u32)((u32)rdi);
  goto L_180134647;
L_1801345a5:;
  { u64 a_ = r12, b_ = r12; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801345ce;
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180134637;
  _mm_store_ss(MF((rbx + 0x14)), xmm0);
  M8((rbx + 0xd)) = (u8)((u8)rdi);
  M16((rbx + 0xe)) = (u16)((u16)r14);
  M64((rbx + 0x18)) = (u64)(rsi);
  M32((rbx + 0x10)) = (u32)((u32)rdi);
  goto L_180134647;
L_1801345c9:;
  { u64 a_ = r12, b_ = r12; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180134637;
L_1801345ce:;
  rax = M64((rbx + 0x40));
  rcx = M64((rax + rbp + 0x10));
  rdx = (u32)(M8((rax + rbp + 0x19)));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801345e5;
  rdi = (u32)(M16((rcx + 0x4)));
L_1801345e5:;
  rax = (u32)((s32)(s16)M16((rax + rbp + 0x1a)));
  rcx = (u64)ext::DAT_1807e57c0;
  rdx = (u32)((u8)rdx);
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  { u64 v_ = LIFT_CALL(ext::FUN_180135eb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x40));
  M8((rbx + 0xd)) = (u8)((u8)0x1u);
  rcx = (u32)(M8((rax + rbp + 0x18)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rbx + 0xe)) = (u16)((u16)rcx);
  rcx = (u32)((s32)(s16)(u16)rdi);
  M64((rbx + 0x18)) = (u64)(r12);
  rdx = (u32)((s32)rax >> 31);
  { s64 n_ = (s64)(((u64)(u32)rdx << 32) | (u32)rax); s64 v_ = (s64)(s32)(u32)rcx; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  M32((rbx + 0x10)) = (u32)((u32)rax);
  rax = (u32)((u32)rax * (u32)rcx);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  _mm_store_ss(MF((rbx + 0x14)), xmm0);
  goto L_180134647;
L_180134637:;
  M8((rbx + 0xd)) = (u8)((u8)0xffu);
  M16((rbx + 0xe)) = (u16)((u16)rdi);
  M64((rbx + 0x18)) = (u64)(rdi);
  M64((rbx + 0x10)) = (u64)(rdi);
L_180134647:;
  rbx = M64((rsp + 0x50));
  rbp = M64((rsp + 0x58));
  rsi = M64((rsp + 0x60));
  rdi = M64((rsp + 0x68));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x30ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180134510)

// FUNCTION: MAIN 0x180134710
extern "C" __declspec(safebuffers) void FUN_180134710_lbody(LiftRegs *io_, const u64 *q_)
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
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18013a790, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rdi + 0x10));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  { u32 a_ = M32((rdi + 0x18)), b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1801347a0;
L_180134740:;
  rdx = (u32)(M16((rbx)));
  rcx = (u64)ext::DAT_1807e57c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180136160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M8((rbx + 0x2)));
  rcx = (u64)ext::DAT_1807e5e44;
  rdx = (u32)((u16)rax);
  M16((rbx)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801384a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  M8((rbx + 0x5)) = (u8)((u8)rax);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18013a670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18013a520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18013a2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18013a5f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rsi + 1);
  rbx = rbx + (u64)0x1cull;
  { u32 a_ = (u32)rsi, b_ = M32((rdi + 0x18)); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180134740;
L_1801347a0:;
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180134710)

// FUNCTION: MAIN 0x180134820
extern "C" __declspec(safebuffers) void FUN_180134820_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rax = (u32)(M16((rdx + 0x8)));
  rcx = (u32)((u32)0x100u);
  rbx = rdx;
  { u16 a_ = (u16)rcx, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180134853;
  rax = (u32)((s32)(s16)M16((rdx + 0x18)));
  rcx = (u64)ext::DAT_180b4dff0;
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804495d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180134853:;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); sf = (u8)(r_ >> 7); }
  if (!sf) goto L_180134873;
  rax = (u32)((s32)(s16)M16((rdx + 0x18)));
  rcx = (u64)ext::DAT_180b4dff0;
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180449650, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180134873:;
  { u8 a_ = (u8)rax, b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18013489d;
  rax = (u32)((s32)(s16)M16((rdx + 0x18)));
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)(M16((rdx + 0xc)));
  r8 = (u32)(M8((rdx + 0xa)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18044a620, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18013489d:;
  { u8 a_ = (u8)rax, b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801348c4;
  rax = (u32)((s32)(s16)M16((rdx + 0x18)));
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)r9 | (u32)0xffffffffu);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18044a620, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801348c4:;
  { u8 a_ = (u8)rax, b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180134902;
  rcx = (u64)ext::DAT_180b4dff0;
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801348ec;
  rax = (u32)((s32)(s16)M16((rdx + 0x18)));
  rdx = (u32)(M16((rdx + 0xe)));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18044c210, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801348ec:;
  r8 = (u32)(M16((u64)ext::DAT_180b6b240));
  rdx = (u32)(M16((rdx + 0xe)));
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18044c200, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180134902:;
  rcx = (u32)((u32)0x400u);
  { u16 a_ = (u16)rcx, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180134924;
  r8 = (u32)(M16((rdx + 0xe)));
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ae30, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180134924:;
  rcx = (u32)((u32)0x800u);
  { u16 a_ = (u16)rcx, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180134946;
  r8 = (u32)(M16((rdx + 0xe)));
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ae30, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180134946:;
  rcx = (u32)((u32)0x200u);
  { u16 a_ = (u16)rcx, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180134981;
  rax = (u32)((s32)(s16)M16((rdx + 0x18)));
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)(M16((rdx + 0xe)));
  r8 = (u32)(M16((rdx + 0xc)));
  rdx = (u32)(M8((rdx + 0xa)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18044c1d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180134981:;
  rcx = (u32)((u32)0x1000u);
  { u16 a_ = (u16)rcx, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801349a3;
  M32((u64)ext::DAT_180b4eb38) = (u32)(M32((u64)ext::DAT_180b4eb38) & (u32)0xffdfffffu);
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044a450, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801349a3:;
  { u8 a_ = M8((rbx + 0x8)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801349be;
  r8 = (u32)(M16((rbx + 0xc)));
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)(M8((rbx + 0xa)));
  { u64 v_ = LIFT_CALL(ext::FUN_180449c70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801349be:;
  { u8 a_ = M8((rbx + 0x8)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801349dc;
  r8 = (u32)(M16((rbx + 0xc)));
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)(M8((rbx + 0xa)));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  { u64 v_ = LIFT_CALL(ext::FUN_180449d70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801349dc:;
  { u8 a_ = M8((rbx + 0x8)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180134a18;
  rax = (u32)((s32)(s16)M16((rbx + 0x18)));
  rcx = (u64)ext::DAT_180b4dff0;
  xmm0 = _mm_load_ss(MF((rbx + 0x10)));
  r8 = (u32)(M16((rbx + 0xc)));
  rdx = (u32)(M8((rbx + 0xa)));
  xmm3 = _mm_load_ss(MF((rbx + 0x14)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_180449b00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180134a18:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180134820)

// FUNCTION: MAIN 0x180134a20
extern "C" __declspec(safebuffers) void FUN_180134a20_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rax = (u32)(M32((rcx + 0x18)));
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rdx = M64((rcx + 0x10));
  rdi = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180134af8;
  M64((rsp + 0x30)) = (u64)(rsi);
  r8 = (u32)((u32)rax);
  rsi = (u32)((u32)rax);
L_180134a48:;
  { u8 a_ = M8((rdx + 0x8)), b_ = (u8)0x40u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180134a6d;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180134a58;
  rbx = rdx;
  goto L_180134a6d;
L_180134a58:;
  rax = (u32)(M8((rdx + 0x3)));
  { u8 a_ = M8((rbx + 0x3)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180134a6d;
  rax = (u32)(M16((rdx + 0x6)));
  { u16 a_ = M16((rbx + 0x6)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  rbx = (!zf & (sf == of)) ? rdx : rbx;
L_180134a6d:;
  rdx = rdx + (u64)0x1cull;
  { u64 a_ = r8, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r8 = r_; }
  if (!zf) goto L_180134a48;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180134af3;
  rdx = rbx;
L_180134a7f:;
  { u64 v_ = LIFT_CALL(ext::FUN_180134820, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0x10));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r11 = rsi;
L_180134a90:;
  { u8 a_ = M8((rax + 0x8)), b_ = (u8)0x40u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180134adc;
  r8 = (u32)(M8((rbx + 0x3)));
  rcx = (u32)(M8((rax + 0x3)));
  { u8 a_ = (u8)r8, b_ = (u8)rcx; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180134adc;
  r9 = (u32)(M16((rbx + 0x6)));
  r10 = (u32)(M16((rax + 0x6)));
  { u16 a_ = (u16)r9, b_ = (u16)r10; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_180134adc;
  { u8 a_ = (u8)r8, b_ = (u8)rcx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180134ac4;
  { u16 a_ = (u16)r9, b_ = (u16)r10; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180134ac4;
  { u64 a_ = rbx, b_ = rax; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_180134adc;
L_180134ac4:;
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180134ace;
  rdx = rax;
  goto L_180134adc;
L_180134ace:;
  { u8 a_ = M8((rdx + 0x3)), b_ = (u8)rcx; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180134adc;
  { u16 a_ = M16((rdx + 0x6)), b_ = (u16)r10; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  rdx = (!zf & (sf == of)) ? rax : rdx;
L_180134adc:;
  rax = rax + (u64)0x1cull;
  { u64 a_ = r11, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r11 = r_; }
  if (!zf) goto L_180134a90;
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180134af3;
  rbx = rdx;
  rcx = rdi;
  goto L_180134a7f;
L_180134af3:;
  rsi = M64((rsp + 0x30));
L_180134af8:;
  rbx = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180134a20)

// FUNCTION: MAIN 0x180134b40
extern "C" __declspec(safebuffers) void FUN_180134b40_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  r11 = (s64)(s32)(u32)rdx;
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rbx = rcx;
  xmm1 = xmm3;
  r10 = (u32)((u32)rdx);
  { u64 a_ = r11, b_ = (u64)0x4ull; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_180134c09;
  r8 = M64((rcx + 0x18));
  r9 = (r11 - 0x4);
  r8 = r8 + (u64)0x20ull;
  { u64 a_ = r9; u8 c_ = 2; u64 r_ = (u64)(a_ >> c_); r9 = r_; }
  r9 = r9 + 1;
  r10 = (r9 * 4);
L_180134b80:;
  rax = M64((r8 - 0x18));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180134b8f;
  rcx = (u32)(M16((rax + 0x4)));
  goto L_180134b91;
L_180134b8f:;
  rcx = (u32)((u32)rdx);
L_180134b91:;
  rax = (u32)((u16)rcx);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = M64((r8));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180134bad;
  rax = (u32)(M16((rax + 0x4)));
  goto L_180134baf;
L_180134bad:;
  rax = (u32)((u32)rdx);
L_180134baf:;
  rax = (u32)((u16)rax);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = M64((r8 + 0x18));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180134bcc;
  rax = (u32)(M16((rax + 0x4)));
  goto L_180134bce;
L_180134bcc:;
  rax = (u32)((u32)rdx);
L_180134bce:;
  rax = (u32)((u16)rax);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = M64((r8 + 0x30));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180134beb;
  rax = (u32)(M16((rax + 0x4)));
  goto L_180134bed;
L_180134beb:;
  rax = (u32)((u32)rdx);
L_180134bed:;
  rax = (u32)((u16)rax);
  r8 = r8 + (u64)0x60ull;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  { u64 a_ = r9, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r9 = r_; }
  if (!zf) goto L_180134b80;
L_180134c09:;
  { u64 a_ = r10, b_ = r11; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf == of)) goto L_180134c4f;
  rcx = M64((rbx + 0x18));
  r8 = (r10 * 2 + 0x1);
  r8 = r8 + r10;
  r9 = r11;
  r9 = r9 - r10;
  r8 = (rcx + r8 * 8);
L_180134c27:;
  rax = M64((r8));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180134c35;
  rcx = (u32)(M16((rax + 0x4)));
  goto L_180134c37;
L_180134c35:;
  rcx = (u32)((u32)rdx);
L_180134c37:;
  rax = (u32)((u16)rcx);
  r8 = r8 + (u64)0x18ull;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  { u64 a_ = r9, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r9 = r_; }
  if (!zf) goto L_180134c27;
L_180134c4f:;
  rax = M64((rbx + 0x18));
  rcx = (r11 + r11 * 2);
  r8 = M64((rax + rcx * 8 + 0x8));
  { u64 a_ = r8, b_ = r8; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180134c66;
  rdx = (u32)(M16((r8 + 0x4)));
L_180134c66:;
  rax = (u32)((u16)rdx);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm3)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180134c77;
  if (zf) goto L_180134c87;
L_180134c77:;
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  xmm0 = _mm_min_ss(xmm0, xmm2);
  xmm1 = _mm_add_ss(xmm1, xmm0);
L_180134c87:;
  rbx = M64((rsp + 0x8));
  xmm0 = xmm1;
  LIFT_RET
}
LIFT_STUB(FUN_180134b40)

// FUNCTION: MAIN 0x180134d40
extern "C" __declspec(safebuffers) void FUN_180134d40_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0, r10 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  rax = (u32)(M32((u64)ext::DAT_1807e5798));
  rbx = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180134d6b;
  rdx = (u32)((u32)0x17u);
  rcx = (u64)ext::DAT_180b661e0;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804819b0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180134d6b:;
  rax = M64((rbx + 0x18));
  r10 = (u32)((u32)r10 ^ (u32)r10);
  r8 = (s64)(s32)M32((u64)ext::DAT_1807e57d8);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1807e57dc));
  rcx = (r8 + r8 * 2);
  rdx = M64((rax + rcx * 8 + 0x8));
  r9 = M64((rax + rcx * 8 + 0x10));
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180134db2;
  rax = (u32)((s32)(s16)M16((rdx + 0x4)));
  rax = (u32)((u32)rax - 1);
  M8((rbx)) = (u8)((u8)r10);
  M32((rbx + 0x4)) = (u32)((u32)r10);
  M64((rbx + 0x10)) = (u64)(rdx);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_min_ss(xmm1, xmm0);
  goto L_180134dd6;
L_180134db2:;
  rcx = (u32)((s32)(s16)M16((r9 + 0x4)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm1));
  M8((rbx)) = (u8)((u8)0x1u);
  M64((rbx + 0x10)) = (u64)(r9);
  rdx = (u32)((s32)rax >> 31);
  { s64 n_ = (s64)(((u64)(u32)rdx << 32) | (u32)rax); s64 v_ = (s64)(s32)(u32)rcx; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  M32((rbx + 0x4)) = (u32)((u32)rax);
  rax = (u32)((u32)rax * (u32)rcx);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
L_180134dd6:;
  _mm_store_ss(MF((rbx + 0x8)), xmm1);
  M16((rbx + 0x2)) = (u16)((u16)r8);
  rax = (u32)(M32((u64)ext::DAT_1807e57f0));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180134e23;
  rdx = M64((rbx + 0x10));
  rcx = (u64)ext::DAT_180b661e0;
  M8((rsp + 0x30)) = (u8)((u8)r10);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M32((rsp + 0x28)) = (u32)((u32)r10);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_180481a10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0x8)));
  _mm_store_ss(MF((u64)ext::DAT_180b66528), xmm0);
L_180134e23:;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180134d40)

// FUNCTION: MAIN 0x180134e30
extern "C" __declspec(safebuffers) void FUN_180134e30_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x48ull;
  rax = (u32)(M32((u64)ext::DAT_1807e57f0));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180134f00;
  rax = (u32)(M32((u64)ext::DAT_1807e57d0));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rax = (u32)((u32)rax - 1);
  M8((rsp + 0x30)) = (u8)((u8)0x0u);
  rdx = (s64)(s32)(u32)rax;
  rax = M64((rcx + 0x18));
  M64((rsp + 0x40)) = (u64)(rbx);
  M32((rsp + 0x28)) = (u32)((u32)0x0u);
  r8 = (rdx + rdx * 2);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = M64((rax + r8 * 8 + 0x8));
  rdx = M64((rax + r8 * 8 + 0x10));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  rdx = !zf ? rcx : rdx;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b661e0;
  rbx = (u32)(M16((rdx + 0x4)));
  { u64 v_ = LIFT_CALL(ext::FUN_180481a10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((rbx - 0x1));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rcx = (u64)ext::DAT_180b661e0;
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((u64)ext::DAT_180b66528), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_180475c70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b65f18));
  rcx = (u64)ext::DAT_180b661e0;
  rbx = M64((rsp + 0x40));
  { u32 a_ = (u32)rax; u8 c_ = 7; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180134eeb;
  rdx = (u32)((u32)0x17u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804819b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b661e0;
  rsp = rsp + (u64)0x48ull;
  { u64 v_ = LIFT_CALL(ext::FUN_18047fd00, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180134eeb:;
  { u64 v_ = LIFT_CALL(ext::FUN_180481b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b661e0;
  rsp = rsp + (u64)0x48ull;
  { u64 v_ = LIFT_CALL(ext::FUN_18047fd00, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180134f00:;
  rsp = rsp + (u64)0x48ull;
  LIFT_RET
}
LIFT_STUB(FUN_180134e30)

// FUNCTION: MAIN 0x180135050
extern "C" __declspec(safebuffers) void FUN_180135050_lbody(LiftRegs *io_, const u64 *q_)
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
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18013a790, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rdi + 0x10));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  { u32 a_ = M32((rdi + 0x18)), b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1801350e0;
L_180135080:;
  rdx = (u32)(M16((rbx)));
  rcx = (u64)ext::DAT_1807e57c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180136160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M8((rbx + 0x2)));
  rcx = (u64)ext::DAT_1807e5e44;
  rdx = (u32)((u16)rax);
  M16((rbx)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801384a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  M8((rbx + 0x5)) = (u8)((u8)rax);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18013a670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18013a520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18013a2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18013a5f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rsi + 1);
  rbx = rbx + (u64)0x2cull;
  { u32 a_ = (u32)rsi, b_ = M32((rdi + 0x18)); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180135080;
L_1801350e0:;
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180135050)

// FUNCTION: MAIN 0x1801350f0
extern "C" __declspec(safebuffers) void FUN_1801350f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  { u8 a_ = M8((u64)ext::DAT_1807e57f0), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rdi = rcx;
  if (zf) goto L_1801351de;
  M64((rsp + 0x30)) = (u64)(rbx);
  rbx = M64((rcx + 0x10));
  M64((rsp + 0x38)) = (u64)(rbp);
  rbp = (u32)(M32((rcx + 0x18)));
  M64((rsp + 0x40)) = (u64)(rsi);
  { u32 a_ = (u32)rbp, b_ = (u32)rbp; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180135161;
  rsi = (u32)((u32)rbp);
L_180135122:;
  rdx = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18013a760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180135157;
  { u8 a_ = M8((rbx + 0x12)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180135157;
  { u8 a_ = M8((rbx + 0x13)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18013514c;
  rdx = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18013a740, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180135157;
L_18013514c:;
  rdx = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801351f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180135157:;
  rbx = rbx + (u64)0x2cull;
  { u64 a_ = rsi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rsi = r_; }
  if (!zf) goto L_180135122;
L_180135161:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1807e57dc));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18013517e;
  if (!zf) goto L_18013517e;
  rcx = (u32)(M32((u64)ext::DAT_1807e57d8));
  { u64 v_ = LIFT_CALL(ext::FUN_18019cf20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18013517e:;
  rbx = M64((rdi + 0x10));
  { u32 a_ = (u32)rbp, b_ = (u32)rbp; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801351cf;
  rsi = rbp;
L_180135190:;
  rdx = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18013a760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801351c5;
  { u8 a_ = M8((rbx + 0x12)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801351c5;
  { u8 a_ = M8((rbx + 0x13)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801351ba;
  rdx = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18013a740, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801351c5;
L_1801351ba:;
  rdx = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801352a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801351c5:;
  rbx = rbx + (u64)0x2cull;
  { u64 a_ = rsi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rsi = r_; }
  if (!zf) goto L_180135190;
L_1801351cf:;
  rbp = M64((rsp + 0x38));
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x40));
L_1801351de:;
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801350f0)

// FUNCTION: MAIN 0x1801352a0
extern "C" __declspec(safebuffers) void FUN_1801352a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xb0ull;
  r8 = (u32)(M8((rdx + 0xa)));
  rcx = (u64)ext::DAT_1807e5e44;
  rbx = rdx;
  rdx = (u32)(M16((rdx + 0x8)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801384c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x12)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rdi = rax;
  rcx = (u32)(M8((rbx + 0x10)));
  rax = (u64)ext::DAT_180792008;
  rsi = (u32)(M32((rax + rcx * 4)));
  if (!zf) goto L_18013536d;
  { u8 a_ = M8((rbx + 0x13)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rcx = (rsp + 0x30);
  if (zf) goto L_180135330;
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0x20)));
  rax = (u32)((u32)0x2u);
  xmm1 = _mm_load_ss(MF((rbx + 0x14)));
  rcx = (u32)(M8((rbx + 0xb)));
  _mm_store_ss(MF((rsp + 0x70)), xmm0);
  xmm0 = _mm_load_ss(MF((rbx + 0x18)));
  _mm_store_ss(MF((rsp + 0x50)), xmm1);
  xmm1 = _mm_load_ss(MF((rbx + 0x1c)));
  _mm_store_ss(MF((rsp + 0x54)), xmm0);
  _mm_store_ss(MF((rsp + 0x58)), xmm1);
  M8((rsp + 0x7c)) = (u8)((u8)rcx);
  goto L_180135346;
L_180135330:;
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x13)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (u32)((u32)0x2u);
  rcx = (u32)((u32)0x6u);
  rax = (u32)(!zf ? (u32)rcx : (u32)rax);
L_180135346:;
  rdx = (u32)(M32((rbx + 0xc)));
  r9 = (rsp + 0x30);
  M32((rsp + 0x78)) = (u32)((u32)rax);
  r8 = rdi;
  rax = (u32)(M8((rbx + 0x11)));
  rcx = (u32)((u32)rsi);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18013536d:;
  r11 = (rsp + 0xb0);
  rbx = M64((r11 + 0x10));
  rsi = M64((r11 + 0x18));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801352a0)

// FUNCTION: MAIN 0x180135440
extern "C" __declspec(safebuffers) void FUN_180135440_lbody(LiftRegs *io_, const u64 *q_)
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
  r8 = M64((u64)ext::DAT_180671358);
  rbx = rcx;
  rcx = (s64)(s32)M32((rcx + 0x10));
  rdx = (u32)((u32)0x10u);
  { u64 a_ = rcx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  r8 = M64((r8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671388), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (s64)(s32)M32((rbx + 0x10));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 a_ = r8; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); r8 = r_; }
  rcx = rax;
  M64((rbx + 0x8)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d6e2, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax ^ (u32)rax);
  { u32 a_ = M32((rbx + 0x10)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1801354aa;
L_180135490:;
  rcx = M64((rbx + 0x8));
  r8 = (u32)((rax + 0x1));
  rdx = (s64)(s32)(u32)rax;
  rax = (u32)((u32)rax + 1);
  rdx = rdx + rdx;
  M8((rcx + rdx * 8 + 0x1)) = (u8)((u8)r8);
  { u32 a_ = (u32)rax, b_ = M32((rbx + 0x10)); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180135490;
L_1801354aa:;
  rax = (u32)(M32((rbx + 0x10)));
  rax = (u32)((u32)rax - 1);
  rcx = (s64)(s32)(u32)rax;
  rax = M64((rbx + 0x8));
  rcx = rcx + rcx;
  M8((rax + rcx * 8 + 0x1)) = (u8)((u8)0xffu);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180135440)

// FUNCTION: MAIN 0x180135690
extern "C" __declspec(safebuffers) void FUN_180135690_lbody(LiftRegs *io_, const u64 *q_)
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
  rdx = (u32)(M32((rcx + 0x18)));
  rbx = rcx;
  rcx = (u64)ext::DAT_1807e5778;
  { u64 v_ = LIFT_CALL(ext::FUN_180134b10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (s64)(s32)M32((rbx + 0x18));
  rdx = M64((rbx + 0x8));
  r8 = r8 + r8;
  rdi = (u32)((u32)rax);
  { u8 a_ = M8((rdx + r8 * 8 + 0x1)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801356f0;
  rcx = (u32)(M32((u64)ext::DAT_180b65f18));
  rax = (u32)((u32)rdi);
  { u32 a_ = (u32)rcx; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801356d4;
  rax = (u32)((rdi - 0x1e));
L_1801356d4:;
  xmm0 = _mm_load_ss(MF((rbx + 0x24)));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  xmm1 = _mm_cvtsi64_ss(xmm1, (s64)rax);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801356f0;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801365e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801356f0:;
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm0 = _mm_cvtsi64_ss(xmm0, (s64)rdi);
  xmm0 = _mm_sub_ss(xmm0, F6LStep() == 1.0f ? _mm_load_ss(MF((u64)ext::DAT_180671c08)) : F6LS());   // F6: hold final .5 half-tick so segment duration == exact uVar4/30 s
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0x24))))); cf = (u8)(c_ & 1); }
  if (!cf) goto L_180135743;
  rax = (s64)(s32)M32((rbx + 0x18));
  rcx = M64((rbx + 0x8));
  rax = rax + rax;
  { u8 a_ = M8((rcx + rax * 8 + 0x5)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180135743;
  rcx = (u32)(M8((rcx + rax * 8 + 0x1)));
  { u8 a_ = (u8)rcx, b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180135736;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801365e0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180135736:;
  rax = (u32)((u8)rcx);
  M32((rbx + 0x20)) = (u32)((u32)rax);
  M32((rbx + 0x24)) = (u32)((u32)0x0u);
L_180135743:;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180135690)

// FUNCTION: MAIN 0x180135960
extern "C" __declspec(safebuffers) void FUN_180135960_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r9 = 0, r8 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = M64((rcx + 0x50));
  r9 = rdx;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180135975;
  rdx = (u32)(M32((rcx + 0x18)));
  rcx = r9;
  { u64 v_ = LIFT_CALL(rax, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180135975:;
  LIFT_RET
}
LIFT_STUB(FUN_180135960)

// FUNCTION: MAIN 0x1801359c0
extern "C" __declspec(safebuffers) void FUN_1801359c0_lbody(LiftRegs *io_, const u64 *q_)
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
  rdx = (u32)(M32((rcx + 0x14)));
  rbx = rcx;
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801359df;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_180135a47;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_180135a47;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180135a47;
L_1801359df:;
  rax = (u32)(M32((rcx + 0x30)));
  { u32 a_ = (u32)rax; u8 c_ = 3; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180135a47;
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x22)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180135a47;
  { u8 a_ = M8((rax + 0x23)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180135a47;
  { u8 a_ = M8((rax + 0x24)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180135a47;
  rdx = (s64)(s32)M32((rcx + 0x18));
  rax = rdx;
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rax = r_; }
  rax = rax + M64((rcx + 0x8));
  { u8 a_ = M8((rax)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180135a3f;
  rax = (u32)(M8((rax + 0x1)));
  { u32 a_ = (u32)rax, b_ = M32((rcx + 0x34)); u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180135a3f;
  rcx = (u64)ext::DAT_1807e5778;
  { u64 v_ = LIFT_CALL(ext::FUN_180134b10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0x24)));
  rax = (u32)((u32)rax + (u32)0xffffffddu);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (!cf) goto L_180135a47;
L_180135a3f:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180135a47:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801359c0)

// FUNCTION: MAIN 0x180135cd0
extern "C" __declspec(safebuffers) void FUN_180135cd0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r14 = 0, r15 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x28ull;
  rdx = (u32)(M32((rcx + 0x10)));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M32((rcx + 0x58)) = (u32)((u32)0x0u);
  r14 = rcx;
  rax = (u32)((rdx - 0x1));
  M32((rcx + 0x5c)) = (u32)((u32)rax);
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180135dd3;
  M64((rsp + 0x40)) = (u64)(rbx);
  M64((rsp + 0x48)) = (u64)(rbp);
  M64((rsp + 0x50)) = (u64)(rsi);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M64((rsp + 0x20)) = (u64)(r15);
L_180135d10:;
  rdx = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_1807e5778;
  { u64 v_ = LIFT_CALL(ext::FUN_180134b10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  r15 = (u32)((u32)rax);
  { u32 a_ = M32((u64)ext::DAT_1807e4f04), b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180135d6e;
L_180135d30:;
  r8 = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_1807e4f00;
  rdx = (u32)((u8)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1801326e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_1807e4f00;
  rdx = (u32)((u8)rbp);
  rbx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801326a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax + (u32)rbx);
  rbp = (u32)((u32)rbp + 1);
  { u32 a_ = (u32)r15, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  rax = (u32)(!cf ? (u32)r15 : (u32)rax);
  { u32 a_ = (u32)rbp, b_ = M32((u64)ext::DAT_1807e4f04); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  r15 = (u32)((u32)rax);
  if ((sf != of)) goto L_180135d30;
L_180135d6e:;
  rax = (u32)((u32)r15);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm0 = _mm_cvtsi64_ss(xmm0, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rax)));
  rax = M64((r14 + 0x8));
  _mm_store_ss(MF((rsi + rax + 0x8)), xmm0);
  rax = (u32)(M32((r14 + 0x10)));
  rax = (u32)((u32)rax - 1);
  { u32 a_ = (u32)rdi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180135daf;
  rcx = M64((r14 + 0x8));
  rax = (u32)(M32((rsi + rcx + 0xc)));
  M32((rsi + rcx + 0x1c)) = (u32)((u32)rax);
  rax = M64((r14 + 0x8));
  xmm0 = _mm_load_ss(MF((rsi + rax + 0x8)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + rax + 0x1c))));
  _mm_store_ss(MF((rsi + rax + 0x1c)), xmm0);
L_180135daf:;
  rdi = (u32)((u32)rdi + 1);
  rsi = rsi + (u64)0x10ull;
  { u32 a_ = (u32)rdi, b_ = M32((r14 + 0x10)); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180135d10;
  r15 = M64((rsp + 0x20));
  rsi = M64((rsp + 0x50));
  rbp = M64((rsp + 0x48));
  rbx = M64((rsp + 0x40));
L_180135dd3:;
  rsp = rsp + (u64)0x28ull;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180135cd0)

// FUNCTION: MAIN 0x180135eb0
extern "C" __declspec(safebuffers) void FUN_180135eb0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, r10 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r8 = (s64)(s32)M32((rcx + 0x18));
  r10 = rcx;
  r9 = (s64)(s32)(u32)rdx;
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  { u64 a_ = r9, b_ = r8; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf == of)) goto L_180135f45;
  rax = r8;
  rax = rax - r9;
  { u64 a_ = rax, b_ = (u64)0x4ull; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_180135f1d;
  rcx = M64((rcx + 0x8));
  rax = r9;
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rax = r_; }
  rcx = rcx + (u64)0x18ull;
  rcx = rcx + rax;
  rax = r8;
  rax = rax - r9;
  rax = rax - (u64)0x4ull;
  { u64 a_ = rax; u8 c_ = 2; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rax = rax + 1;
  r9 = (r9 + rax * 4);
L_180135f00:;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rcx - 0x10))));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rcx))));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rcx + 0x10))));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rcx + 0x20))));
  rcx = rcx + (u64)0x40ull;
  { u64 a_ = rax, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rax = r_; }
  if (!zf) goto L_180135f00;
L_180135f1d:;
  { u64 a_ = r9, b_ = r8; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf == of)) goto L_180135f45;
  rdx = M64((r10 + 0x8));
  rax = r9;
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rax = r_; }
  rdx = rdx + (u64)0x8ull;
  rdx = rdx + rax;
  r8 = r8 - r9;
L_180135f37:;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdx))));
  rdx = rdx + (u64)0x10ull;
  { u64 a_ = r8, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r8 = r_; }
  if (!zf) goto L_180135f37;
L_180135f45:;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((r10 + 0x1c))));
  xmm0 = _mm_sub_ss(xmm0, xmm2);
  LIFT_RET
}
LIFT_STUB(FUN_180135eb0)

// FUNCTION: MAIN 0x180136160
extern "C" __declspec(safebuffers) void FUN_180136160_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r8 = (u32)(M32((rcx)));
  rax = (u32)((r8 - 0xf));
  { u32 a_ = (u32)rax, b_ = (u32)0x95u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801361e7;
  r9 = ((u64)&__ImageBase);
  rax = (u64)(s64)(s32)rax;
  rax = (u32)(M8((r9 + rax + 0x136260 + ((u64)ext::DAT_180136260 - (u64)&__ImageBase - 0x136260))));
  rcx = (u32)(M32((r9 + rax * 4 + 0x136248 + ((u64)ext::DAT_180136248 - (u64)&__ImageBase - 0x136248))));
  rcx = rcx + r9;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x13618d: goto L_18013618d; case 0x13619b: goto L_18013619b; case 0x1361a9: goto L_1801361a9; case 0x1361b7: goto L_1801361b7; case 0x1361c5: goto L_1801361c5; case 0x1361e7: goto L_1801361e7; default: LIFT_TRAP(); return; }
L_18013618d:;
  { u32 a_ = (u32)rdx, b_ = (u32)0x521u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801361e7;
  rax = (u32)((u32)0xe25u);
  LIFT_RET
L_18013619b:;
  { u32 a_ = (u32)rdx, b_ = (u32)0x408u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801361e7;
  rax = (u32)((u32)0x4d5u);
  LIFT_RET
L_1801361a9:;
  { u32 a_ = (u32)rdx, b_ = (u32)0x261u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801361e7;
  rax = (u32)((u32)0xe40u);
  LIFT_RET
L_1801361b7:;
  { u32 a_ = (u32)rdx, b_ = (u32)0x317u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801361e7;
L_1801361bf:;
  rax = (u32)((u32)0x42fu);
  LIFT_RET
L_1801361c5:;
  { u32 a_ = (u32)rdx, b_ = (u32)0x317u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801361bf;
  { u32 a_ = (u32)rdx, b_ = (u32)0x226u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801361db;
  rax = (u32)((u32)0xe3au);
  LIFT_RET
L_1801361db:;
  { u32 a_ = (u32)rdx, b_ = (u32)0x408u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801361e7;
  rax = (u32)((rdx + 0x27));
  LIFT_RET
L_1801361e7:;
  { u32 a_ = (u32)rdx, b_ = (u32)0x215u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801361f5;
  rax = (u32)((u32)0x102u);
  LIFT_RET
L_1801361f5:;
  { u32 a_ = (u32)rdx, b_ = (u32)0x5a4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180136203;
  rax = (u32)((u32)0xe26u);
  LIFT_RET
L_180136203:;
  { u32 a_ = (u32)r8, b_ = (u32)0x8du; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18013621a;
  { u32 a_ = (u32)rdx, b_ = (u32)0x511u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18013621a;
  rax = (u32)((u32)0xe27u);
  LIFT_RET
L_18013621a:;
  { u32 a_ = (u32)rdx, b_ = (u32)0x268u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180136228;
  rax = (u32)((u32)0xe17u);
  LIFT_RET
L_180136228:;
  { u32 a_ = (u32)rdx, b_ = (u32)0x26cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180136236;
  rax = (u32)((u32)0xe1bu);
  LIFT_RET
L_180136236:;
  rax = (u32)((u32)0x432u);
  { u32 a_ = (u32)rdx, b_ = (u32)0x103u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rdx = (u32)(zf ? (u32)rax : (u32)rdx);
  rax = (u32)((u32)rdx);
  LIFT_RET
}
LIFT_STUB(FUN_180136160)

// FUNCTION: MAIN 0x180136a00
extern "C" __declspec(safebuffers) void FUN_180136a00_lbody(LiftRegs *io_, const u64 *q_)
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
  rdi = rcx;
  rbp = (u32)((u32)rdx);
  rcx = (u64)ext::DAT_1807e5e44;
  { u64 v_ = LIFT_CALL(ext::FUN_180138440, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u8)rbp);
  rbx = (u32)((s32)(s16)(u16)rax);
  rcx = (u64)ext::DAT_1807e5e44;
  { u64 v_ = LIFT_CALL(ext::FUN_180138470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u8)rbp);
  rsi = (s64)(s8)(u8)rax;
  rcx = (u64)ext::DAT_1807e5e44;
  { u64 v_ = LIFT_CALL(ext::FUN_1801383f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x10));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  xmm1 = xmm0;
  { u32 a_ = (u32)rsi, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180136a61;
  rax = (u32)((u32)rax ^ (u32)rax);
  goto L_180136ae6;
L_180136a61:;
  rax = (u32)(M32((rdi + 0x18)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180136ae3;
  r9 = (u32)((u32)rax);
L_180136a70:;
  rax = (u32)((s32)(s8)M8((rcx + 0x5)));
  { u32 a_ = (u32)rax, b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180136ad9;
  r8 = (u32)(M8((rcx + 0x3)));
  { u32 a_ = (u32)r8, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180136ad9;
  if (!zf) goto L_180136aa8;
  { u8 a_ = M8((rcx + 0x4)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180136a92;
  { u64 a_ = rsi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180136ad9;
  goto L_180136a98;
L_180136a92:;
  { u64 a_ = rsi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180136aa8;
L_180136a98:;
  rax = (u32)((s32)(s16)M16((rcx + 0x6)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_180136ad9;
L_180136aa8:;
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180136ad6;
  rax = (u32)(M8((rdx + 0x3)));
  { u8 a_ = (u8)r8, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180136ad9;
  if (!zf) goto L_180136ad6;
  { u8 a_ = M8((rcx + 0x4)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180136ac6;
  { u8 a_ = M8((rdx + 0x4)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180136ad6;
  goto L_180136acc;
L_180136ac6:;
  { u8 a_ = M8((rdx + 0x4)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180136ad9;
L_180136acc:;
  rax = (u32)(M16((rdx + 0x6)));
  { u16 a_ = M16((rcx + 0x6)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_180136ad9;
L_180136ad6:;
  rdx = rcx;
L_180136ad9:;
  rcx = rcx + (u64)0x10ull;
  { u64 a_ = r9, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r9 = r_; }
  if (!zf) goto L_180136a70;
L_180136ae3:;
  rax = rdx;
L_180136ae6:;
  rbx = M64((rsp + 0x30));
  rbp = M64((rsp + 0x38));
  rsi = M64((rsp + 0x40));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180136a00)

// FUNCTION: MAIN 0x180136b00
extern "C" __declspec(safebuffers) void FUN_180136b00_lbody(LiftRegs *io_, const u64 *q_)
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
  rdi = rcx;
  rbp = (u32)((u32)rdx);
  rcx = (u64)ext::DAT_1807e5e44;
  { u64 v_ = LIFT_CALL(ext::FUN_180138440, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u8)rbp);
  rbx = (u32)((s32)(s16)(u16)rax);
  rcx = (u64)ext::DAT_1807e5e44;
  { u64 v_ = LIFT_CALL(ext::FUN_180138470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u8)rbp);
  rsi = (u32)((s32)(s8)(u8)rax);
  rcx = (u64)ext::DAT_1807e5e44;
  { u64 v_ = LIFT_CALL(ext::FUN_1801383f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x10));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  xmm1 = xmm0;
  { u32 a_ = (u32)rsi, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180136b5d;
  rax = (u32)((u32)rax ^ (u32)rax);
  goto L_180136bd9;
L_180136b5d:;
  rax = (u32)(M32((rdi + 0x18)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180136bd6;
  r9 = (u32)((u32)rax);
L_180136b67:;
  rax = (u32)((s32)(s8)M8((rcx + 0x5)));
  { u32 a_ = (u32)rax, b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180136bcc;
  r8 = (u32)(M8((rcx + 0x3)));
  { u32 a_ = (u32)r8, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_180136bcc;
  if (!zf) goto L_180136b9b;
  { u8 a_ = M8((rcx + 0x4)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180136b87;
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180136b9b;
  goto L_180136b8b;
L_180136b87:;
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180136bcc;
L_180136b8b:;
  rax = (u32)((s32)(s16)M16((rcx + 0x6)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_180136bcc;
L_180136b9b:;
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180136bc9;
  rax = (u32)(M8((rdx + 0x3)));
  { u8 a_ = (u8)r8, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (cf) goto L_180136bcc;
  if (!zf) goto L_180136bc9;
  { u8 a_ = M8((rcx + 0x4)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180136bb9;
  { u8 a_ = M8((rdx + 0x4)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180136bcc;
  goto L_180136bbf;
L_180136bb9:;
  { u8 a_ = M8((rdx + 0x4)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180136bc9;
L_180136bbf:;
  rax = (u32)(M16((rdx + 0x6)));
  { u16 a_ = M16((rcx + 0x6)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_180136bcc;
L_180136bc9:;
  rdx = rcx;
L_180136bcc:;
  rcx = rcx + (u64)0x10ull;
  { u64 a_ = r9, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r9 = r_; }
  if (!zf) goto L_180136b67;
L_180136bd6:;
  rax = rdx;
L_180136bd9:;
  rbx = M64((rsp + 0x30));
  rbp = M64((rsp + 0x38));
  rsi = M64((rsp + 0x40));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180136b00)

// FUNCTION: MAIN 0x180136c40
extern "C" __declspec(safebuffers) void FUN_180136c40_lbody(LiftRegs *io_, const u64 *q_)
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
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18013a790, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rdi + 0x10));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  { u32 a_ = M32((rdi + 0x18)), b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180136cd0;
L_180136c70:;
  rdx = (u32)(M16((rbx)));
  rcx = (u64)ext::DAT_1807e57c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180136160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M8((rbx + 0x2)));
  rcx = (u64)ext::DAT_1807e5e44;
  rdx = (u32)((u16)rax);
  M16((rbx)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801384a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  M8((rbx + 0x5)) = (u8)((u8)rax);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18013a670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18013a520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18013a2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18013a5f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rsi + 1);
  rbx = rbx + (u64)0x10ull;
  { u32 a_ = (u32)rsi, b_ = M32((rdi + 0x18)); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180136c70;
L_180136cd0:;
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180136c40)

// FUNCTION: MAIN 0x180136db0
extern "C" __declspec(safebuffers) void FUN_180136db0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x50ull;
  rax = (u32)((s32)(s16)M16((rdx + 0x6)));
  r14 = rdx;
  rdx = (u32)(M8((rdx + 0x3)));
  r15 = rcx;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  rcx = (u64)ext::DAT_1807e5778;
  _mm_storeu_ps(MF((rsp + 0x30)), xmm7);
  rbp = r8;
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  { u64 v_ = LIFT_CALL(ext::FUN_180134b40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s16)M16((rbp + 0x6)));
  rcx = (u64)ext::DAT_1807e5778;
  rdx = (u32)(M8((rbp + 0x3)));
  xmm7 = xmm0;
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  { u64 v_ = LIFT_CALL(ext::FUN_180134b40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((s32)(s16)M16((u64)ext::DAT_1807e577a));
  rcx = (u64)ext::DAT_1807e5778;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1807e5780));
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_180134b40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbp + 0xc)));
  xmm1 = xmm6;
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm6 = _mm_sub_ss(xmm6, xmm7);
  xmm1 = _mm_div_ss(xmm1, xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm6 = _mm_sub_ss(xmm6, xmm1);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((r14 + 0xc)));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm2 = xmm6;
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { u64 v_ = LIFT_CALL(ext::FUN_1801353d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbp + 0xd)));
  xmm2 = xmm6;
  rsi = (u64)_mm_cvttss_si64(xmm0);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((r14 + 0xd)));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { u64 v_ = LIFT_CALL(ext::FUN_1801353d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbp + 0xe)));
  xmm2 = xmm6;
  rdi = (u64)_mm_cvttss_si64(xmm0);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((r14 + 0xe)));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { u64 v_ = LIFT_CALL(ext::FUN_1801353d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbp + 0xf)));
  xmm2 = xmm6;
  rbx = (u64)_mm_cvttss_si64(xmm0);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((r14 + 0xf)));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { u64 v_ = LIFT_CALL(ext::FUN_1801353d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)_mm_cvttss_si64(xmm0);
  r9 = (u32)((u8)rbx);
  r8 = (u32)((u8)rdi);
  rdx = (u32)((u8)rsi);
  rcx = r15;
  M8((rsp + 0x20)) = (u8)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180136f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x70));
  rbp = M64((rsp + 0x78));
  rsi = M64((rsp + 0x80));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x30)));
  rsp = rsp + (u64)0x50ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180136db0)

// FUNCTION: MAIN 0x180137000
extern "C" __declspec(safebuffers) void FUN_180137000_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(r8);
  M64((rsp + 0x8)) = (u64)(rcx);
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x80ull;
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  xmm6 = xmm3;
  rsi = r8;
  rbx = rdx;
  rdi = rcx;
  { u64 a_ = r8, b_ = r8; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18013736e;
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18013703c;
  if (zf) goto L_18013736e;
L_18013703c:;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm7);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1801370a0;
  if (!zf) goto L_1801370a0;
  xmm0 = _mm_loadu_ps(MF((r8)));
  _mm_storeu_ps(MF((rcx)), xmm0);
  xmm1 = _mm_loadu_ps(MF((r8 + 0x10)));
  _mm_storeu_ps(MF((rcx + 0x10)), xmm1);
  xmm0 = _mm_loadu_ps(MF((r8 + 0x20)));
  _mm_storeu_ps(MF((rcx + 0x20)), xmm0);
  xmm1 = _mm_loadu_ps(MF((r8 + 0x30)));
  _mm_storeu_ps(MF((rcx + 0x30)), xmm1);
  xmm0 = _mm_loadu_ps(MF((r8 + 0x40)));
  _mm_storeu_ps(MF((rcx + 0x40)), xmm0);
  xmm1 = _mm_loadu_ps(MF((r8 + 0x50)));
  _mm_storeu_ps(MF((rcx + 0x50)), xmm1);
  rax = (u32)(M32((r8 + 0x60)));
L_180137088:;
  M32((rcx + 0x60)) = (u32)((u32)rax);
L_18013708b:;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x40)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  rsp = rsp + (u64)0x80ull;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801370a0:;
  rax = (u32)(M16((r8)));
  { u16 a_ = M16((rdx)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180137338;
  rax = (u32)(M16((r8 + 0x2)));
  { u16 a_ = M16((rdx + 0x2)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180137338;
  xmm0 = _mm_loadu_ps(MF((rdx)));
  M64((rsp + 0xa8)) = (u64)(rbp);
  M64((rsp + 0x78)) = (u64)(r12);
  xmm7 = _mm_sub_ss(xmm7, xmm6);
  _mm_storeu_ps(MF((rcx)), xmm0);
  r12 = (u32)((u32)r12 ^ (u32)r12);
  M64((rsp + 0x70)) = (u64)(r13);
  xmm1 = _mm_loadu_ps(MF((rdx + 0x10)));
  M64((rsp + 0x68)) = (u64)(r14);
  M64((rsp + 0x60)) = (u64)(r15);
  _mm_storeu_ps(MF((rcx + 0x10)), xmm1);
  M32((rsp + 0x20)) = (u32)((u32)r12);
  xmm0 = _mm_loadu_ps(MF((rdx + 0x20)));
  _mm_storeu_ps(MF((rcx + 0x20)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rdx + 0x30)));
  _mm_storeu_ps(MF((rcx + 0x30)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rdx + 0x40)));
  _mm_storeu_ps(MF((rcx + 0x40)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rdx + 0x50)));
  _mm_storeu_ps(MF((rcx + 0x50)), xmm1);
  rax = (u32)(M32((rdx + 0x60)));
  M32((rcx + 0x60)) = (u32)((u32)rax);
  { u16 a_ = (u16)r12, b_ = M16((rdx)); u16 r_ = (u16)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_180137240;
  rsi = (u32)(M32((rsp + 0x20)));
  r13 = (rdx + 0x24);
  rax = r8;
  rbp = (r8 + 0x4);
  rax = rax - rbx;
  r15 = rbx;
  M64((rsp + 0x28)) = (u64)(rax);
  r14 = rcx;
  rdi = M64((rsp + 0x28));
  rax = rcx;
  r15 = r15 - r8;
  r14 = r14 - r8;
  rax = rax - rbx;
  r12 = rax;
L_180137160:;
  rax = (u32)(M8((r15 + rbp)));
  xmm2 = xmm6;
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rbp)));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_mul_ss(xmm1, xmm7);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  rax = (u64)_mm_cvttss_si64(xmm1);
  M8((r14 + rbp)) = (u8)((u8)rax);
  rax = (u32)(M8((r15 + rbp + 0x1)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rbp + 0x1)));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_mul_ss(xmm1, xmm7);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  rax = (u64)_mm_cvttss_si64(xmm1);
  M8((r14 + rbp + 0x1)) = (u8)((u8)rax);
  rax = (u32)(M8((r15 + rbp + 0x2)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rbp + 0x2)));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  M8((r14 + rbp + 0x3)) = (u8)((u8)0x0u);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_mul_ss(xmm1, xmm7);
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  rax = (u64)_mm_cvttss_si64(xmm1);
  M8((r14 + rbp + 0x2)) = (u8)((u8)rax);
  rax = (u32)(M16((rdi + r13)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M16((r13)));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { u64 v_ = LIFT_CALL(ext::FUN_1801353d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)_mm_cvttss_si64(xmm0);
  rsi = (u32)((u32)rsi + 1);
  rbp = rbp + (u64)0x4ull;
  M16((r12 + r13)) = (u16)((u16)rax);
  r13 = r13 + (u64)0x2ull;
  rax = (u32)(M16((rbx)));
  { u32 a_ = (u32)rsi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180137160;
  rdi = M64((rsp + 0xa0));
  r12 = (u32)((u32)r12 ^ (u32)r12);
  rsi = M64((rsp + 0xb0));
L_180137240:;
  rax = (u32)(M16((rbx)));
  rax = (u32)((u32)rax - 1);
  rcx = (s64)(s32)(u32)rax;
  rax = (u32)((u32)0xffu);
  M16((rdi + rcx * 2 + 0x24)) = (u16)((u16)rax);
  { u16 a_ = (u16)r12, b_ = M16((rbx + 0x2)); u16 r_ = (u16)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_180137304;
  r15 = rdi;
  rbp = (rsi + 0x37);
  r15 = r15 - rsi;
  r14 = (rbx + 0x54);
  rax = rdi;
  r13 = rbx;
  r13 = r13 - rsi;
  rsi = rsi - rbx;
  rax = rax - rbx;
  rdi = rax;
L_180137280:;
  rax = (u32)(M8((rbp + r13)));
  xmm2 = xmm6;
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rbp)));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  M16((r15 + rbp - 0x2)) = (u16)((u16)0x0u);
  M8((r15 + rbp - 0x3)) = (u8)((u8)0x0u);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_mul_ss(xmm1, xmm7);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  rax = (u64)_mm_cvttss_si64(xmm1);
  M8((r15 + rbp)) = (u8)((u8)rax);
  rax = (u32)(M16((rsi + r14)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M16((r14)));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_add_ss(xmm1, xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1801353d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)_mm_cvttss_si64(xmm0);
  r12 = (u32)((u32)r12 + 1);
  rbp = rbp + (u64)0x4ull;
  M16((r14 + rdi)) = (u16)((u16)rax);
  r14 = r14 + (u64)0x2ull;
  rax = (u32)(M16((rbx + 0x2)));
  { u32 a_ = (u32)r12, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180137280;
  rdi = M64((rsp + 0xa0));
L_180137304:;
  rax = (u32)(M16((rbx + 0x2)));
  r15 = M64((rsp + 0x60));
  rax = (u32)((u32)rax - 1);
  r14 = M64((rsp + 0x68));
  r13 = M64((rsp + 0x70));
  r12 = M64((rsp + 0x78));
  rbp = M64((rsp + 0xa8));
  rcx = (s64)(s32)(u32)rax;
  rax = (u32)((u32)0xffu);
  M16((rdi + rcx * 2 + 0x54)) = (u16)((u16)rax);
  goto L_18013708b;
L_180137338:;
  xmm0 = _mm_loadu_ps(MF((rdx)));
  _mm_storeu_ps(MF((rcx)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rdx + 0x10)));
  _mm_storeu_ps(MF((rcx + 0x10)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rdx + 0x20)));
  _mm_storeu_ps(MF((rcx + 0x20)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rdx + 0x30)));
  _mm_storeu_ps(MF((rcx + 0x30)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rdx + 0x40)));
  _mm_storeu_ps(MF((rcx + 0x40)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rdx + 0x50)));
  _mm_storeu_ps(MF((rcx + 0x50)), xmm1);
  rax = (u32)(M32((rdx + 0x60)));
  goto L_180137088;
L_18013736e:;
  xmm0 = _mm_loadu_ps(MF((rdx)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  _mm_storeu_ps(MF((rcx)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rdx + 0x10)));
  _mm_storeu_ps(MF((rcx + 0x10)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rdx + 0x20)));
  _mm_storeu_ps(MF((rcx + 0x20)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rdx + 0x30)));
  _mm_storeu_ps(MF((rcx + 0x30)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rdx + 0x40)));
  _mm_storeu_ps(MF((rcx + 0x40)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rdx + 0x50)));
  _mm_storeu_ps(MF((rcx + 0x50)), xmm1);
  rax = (u32)(M32((rdx + 0x60)));
  M32((rcx + 0x60)) = (u32)((u32)rax);
  rsp = rsp + (u64)0x80ull;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180137000)

// FUNCTION: MAIN 0x1801373c0
extern "C" __declspec(safebuffers) void FUN_1801373c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (u32)(M8((rdx + 0x9)));
  { u8 a_ = (u8)rax, b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180137462;
  rax = (rcx + 0x30);
  rdx = rdx + (u64)0x10ull;
  rcx = (u32)((u32)0x5u);
L_1801373e0:;
  rdx = (rdx + 0x80);
  xmm0 = _mm_loadu_ps(MF((rax)));
  rax = (rax + 0x80);
  _mm_storeu_ps(MF((rdx - 0x80)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rax - 0x70)));
  _mm_storeu_ps(MF((rdx - 0x70)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rax - 0x60)));
  _mm_storeu_ps(MF((rdx - 0x60)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rax - 0x50)));
  _mm_storeu_ps(MF((rdx - 0x50)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rax - 0x40)));
  _mm_storeu_ps(MF((rdx - 0x40)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rax - 0x30)));
  _mm_storeu_ps(MF((rdx - 0x30)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rax - 0x20)));
  _mm_storeu_ps(MF((rdx - 0x20)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rax - 0x10)));
  _mm_storeu_ps(MF((rdx - 0x10)), xmm1);
  { u64 a_ = rcx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rcx = r_; }
  if (!zf) goto L_1801373e0;
  xmm0 = _mm_loadu_ps(MF((rax)));
  _mm_storeu_ps(MF((rdx)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rax + 0x10)));
  _mm_storeu_ps(MF((rdx + 0x10)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rax + 0x20)));
  _mm_storeu_ps(MF((rdx + 0x20)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rax + 0x30)));
  _mm_storeu_ps(MF((rdx + 0x30)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rax + 0x40)));
  _mm_storeu_ps(MF((rdx + 0x40)), xmm0);
  rcx = M64((rax + 0x50));
  M64((rdx + 0x50)) = (u64)(rcx);
  LIFT_RET
L_180137462:;
  r8 = (u32)((u8)rax);
  goto L_180137510;
L_180137510:;
  { u32 a_ = (u32)r8, b_ = (u32)0x20u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18013751f;
  rcx = (u64)ext::DAT_1809c8ee8;
  goto L_180137533;
L_18013751f:;
  rax = (s64)(s32)(u32)r8;
  rcx = rax * (u64)0x278ull;
  rax = (u64)ext::DAT_1809c9160;
  rcx = rcx + rax;
L_180137533:;
  rax = M64((rcx));
  M64((rdx + 0x10)) = (u64)(rax);
  rax = (u32)(M32((rcx + 0x260)));
  M32((rdx + 0x18)) = (u32)((u32)rax);
  rax = (u32)(M32((rcx + 0x264)));
  M32((rdx + 0x1c)) = (u32)((u32)rax);
  rax = (u32)(M8((rcx + 0x26a)));
  M8((rdx + 0x20)) = (u8)((u8)rax);
  xmm0 = _mm_loadu_ps(MF((rcx + 0x1fc)));
  _mm_storeu_ps(MF((rdx + 0x24)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rcx + 0x20c)));
  _mm_storeu_ps(MF((rdx + 0x34)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rcx + 0x21c)));
  _mm_storeu_ps(MF((rdx + 0x44)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rcx + 0x22c)));
  _mm_storeu_ps(MF((rdx + 0x54)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rcx + 0x23c)));
  _mm_storeu_ps(MF((rdx + 0x64)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rcx + 0x24c)));
  _mm_storeu_ps(MF((rdx + 0x74)), xmm1);
  rax = (u32)(M32((rcx + 0x25c)));
  M32((rdx + 0x84)) = (u32)((u32)rax);
  xmm0 = _mm_loadu_ps(MF((rcx + 0x8)));
  _mm_storeu_ps(MF((rdx + 0x88)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rcx + 0x18)));
  _mm_storeu_ps(MF((rdx + 0x98)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rcx + 0x28)));
  _mm_storeu_ps(MF((rdx + 0xa8)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rcx + 0x38)));
  _mm_storeu_ps(MF((rdx + 0xb8)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rcx + 0x48)));
  _mm_storeu_ps(MF((rdx + 0xc8)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rcx + 0x58)));
  _mm_storeu_ps(MF((rdx + 0xd8)), xmm1);
  rax = (u32)(M32((rcx + 0x68)));
  M32((rdx + 0xe8)) = (u32)((u32)rax);
  xmm0 = _mm_loadu_ps(MF((rcx + 0x6c)));
  _mm_storeu_ps(MF((rdx + 0xec)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rcx + 0x7c)));
  _mm_storeu_ps(MF((rdx + 0xfc)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rcx + 0x8c)));
  _mm_storeu_ps(MF((rdx + 0x10c)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rcx + 0x9c)));
  _mm_storeu_ps(MF((rdx + 0x11c)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rcx + 0xac)));
  _mm_storeu_ps(MF((rdx + 0x12c)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rcx + 0xbc)));
  _mm_storeu_ps(MF((rdx + 0x13c)), xmm1);
  rax = (u32)(M32((rcx + 0xcc)));
  M32((rdx + 0x14c)) = (u32)((u32)rax);
  xmm0 = _mm_loadu_ps(MF((rcx + 0xd0)));
  _mm_storeu_ps(MF((rdx + 0x150)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rcx + 0xe0)));
  _mm_storeu_ps(MF((rdx + 0x160)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rcx + 0xf0)));
  _mm_storeu_ps(MF((rdx + 0x170)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rcx + 0x100)));
  _mm_storeu_ps(MF((rdx + 0x180)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rcx + 0x110)));
  _mm_storeu_ps(MF((rdx + 0x190)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rcx + 0x120)));
  _mm_storeu_ps(MF((rdx + 0x1a0)), xmm1);
  rax = (u32)(M32((rcx + 0x130)));
  M32((rdx + 0x1b0)) = (u32)((u32)rax);
  xmm0 = _mm_loadu_ps(MF((rcx + 0x134)));
  _mm_storeu_ps(MF((rdx + 0x1b4)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rcx + 0x144)));
  _mm_storeu_ps(MF((rdx + 0x1c4)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rcx + 0x154)));
  _mm_storeu_ps(MF((rdx + 0x1d4)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rcx + 0x164)));
  _mm_storeu_ps(MF((rdx + 0x1e4)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rcx + 0x174)));
  _mm_storeu_ps(MF((rdx + 0x1f4)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rcx + 0x184)));
  _mm_storeu_ps(MF((rdx + 0x204)), xmm1);
  rax = (u32)(M32((rcx + 0x194)));
  M32((rdx + 0x214)) = (u32)((u32)rax);
  rax = (u32)(M8((rcx + 0x268)));
  M8((rdx + 0x27c)) = (u8)((u8)rax);
  rax = (u32)(M8((rcx + 0x269)));
  M8((rdx + 0x27d)) = (u8)((u8)rax);
  rax = (u32)(M16((rcx + 0x26c)));
  M16((rdx + 0x27e)) = (u16)((u16)rax);
  rax = (u32)(M16((rcx + 0x26e)));
  M16((rdx + 0x280)) = (u16)((u16)rax);
  rax = (u32)(M16((rcx + 0x270)));
  M16((rdx + 0x282)) = (u16)((u16)rax);
  xmm0 = _mm_loadu_ps(MF((rcx + 0x198)));
  _mm_storeu_ps(MF((rdx + 0x284)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rcx + 0x1a8)));
  _mm_storeu_ps(MF((rdx + 0x294)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rcx + 0x1b8)));
  _mm_storeu_ps(MF((rdx + 0x2a4)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rcx + 0x1c8)));
  _mm_storeu_ps(MF((rdx + 0x2b4)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rcx + 0x1d8)));
  _mm_storeu_ps(MF((rdx + 0x2c4)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rcx + 0x1e8)));
  _mm_storeu_ps(MF((rdx + 0x2d4)), xmm1);
  rax = (u32)(M32((rcx + 0x1f8)));
  M32((rdx + 0x2e4)) = (u32)((u32)rax);
  LIFT_RET
}
LIFT_STUB(FUN_1801373c0)

// FUNCTION: MAIN 0x1801377b0
extern "C" __declspec(safebuffers) void FUN_1801377b0_lbody(LiftRegs *io_, const u64 *q_)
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
  rdi = rcx;
  rbp = (u32)((u32)rdx);
  rcx = (u64)ext::DAT_1807e5e44;
  { u64 v_ = LIFT_CALL(ext::FUN_180138440, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u8)rbp);
  rbx = (u32)((s32)(s16)(u16)rax);
  rcx = (u64)ext::DAT_1807e5e44;
  { u64 v_ = LIFT_CALL(ext::FUN_180138470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u8)rbp);
  rsi = (s64)(s8)(u8)rax;
  rcx = (u64)ext::DAT_1807e5e44;
  { u64 v_ = LIFT_CALL(ext::FUN_1801383f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x10));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  xmm1 = xmm0;
  { u32 a_ = (u32)rsi, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180137811;
  rax = (u32)((u32)rax ^ (u32)rax);
  goto L_180137899;
L_180137811:;
  rax = (u32)(M32((rdi + 0x18)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180137896;
  r9 = (u32)((u32)rax);
L_180137820:;
  rax = (u32)((s32)(s8)M8((rcx + 0x5)));
  { u32 a_ = (u32)rax, b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180137889;
  r8 = (u32)(M8((rcx + 0x3)));
  { u32 a_ = (u32)r8, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180137889;
  if (!zf) goto L_180137858;
  { u8 a_ = M8((rcx + 0x4)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180137842;
  { u64 a_ = rsi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180137889;
  goto L_180137848;
L_180137842:;
  { u64 a_ = rsi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180137858;
L_180137848:;
  rax = (u32)((s32)(s16)M16((rcx + 0x6)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_180137889;
L_180137858:;
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180137886;
  rax = (u32)(M8((rdx + 0x3)));
  { u8 a_ = (u8)r8, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180137889;
  if (!zf) goto L_180137886;
  { u8 a_ = M8((rcx + 0x4)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180137876;
  { u8 a_ = M8((rdx + 0x4)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180137886;
  goto L_18013787c;
L_180137876:;
  { u8 a_ = M8((rdx + 0x4)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180137889;
L_18013787c:;
  rax = (u32)(M16((rdx + 0x6)));
  { u16 a_ = M16((rcx + 0x6)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_180137889;
L_180137886:;
  rdx = rcx;
L_180137889:;
  rcx = rcx + (u64)0x2e8ull;
  { u64 a_ = r9, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r9 = r_; }
  if (!zf) goto L_180137820;
L_180137896:;
  rax = rdx;
L_180137899:;
  rbx = M64((rsp + 0x30));
  rbp = M64((rsp + 0x38));
  rsi = M64((rsp + 0x40));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801377b0)

// FUNCTION: MAIN 0x1801378b0
extern "C" __declspec(safebuffers) void FUN_1801378b0_lbody(LiftRegs *io_, const u64 *q_)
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
  rdi = rcx;
  rbp = (u32)((u32)rdx);
  rcx = (u64)ext::DAT_1807e5e44;
  { u64 v_ = LIFT_CALL(ext::FUN_180138440, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u8)rbp);
  rbx = (u32)((s32)(s16)(u16)rax);
  rcx = (u64)ext::DAT_1807e5e44;
  { u64 v_ = LIFT_CALL(ext::FUN_180138470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u8)rbp);
  rsi = (u32)((s32)(s8)(u8)rax);
  rcx = (u64)ext::DAT_1807e5e44;
  { u64 v_ = LIFT_CALL(ext::FUN_1801383f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x10));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  xmm1 = xmm0;
  { u32 a_ = (u32)rsi, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18013790d;
  rax = (u32)((u32)rax ^ (u32)rax);
  goto L_18013798c;
L_18013790d:;
  rax = (u32)(M32((rdi + 0x18)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180137989;
  r9 = (u32)((u32)rax);
L_180137917:;
  rax = (u32)((s32)(s8)M8((rcx + 0x5)));
  { u32 a_ = (u32)rax, b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18013797c;
  r8 = (u32)(M8((rcx + 0x3)));
  { u32 a_ = (u32)r8, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_18013797c;
  if (!zf) goto L_18013794b;
  { u8 a_ = M8((rcx + 0x4)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180137937;
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18013794b;
  goto L_18013793b;
L_180137937:;
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18013797c;
L_18013793b:;
  rax = (u32)((s32)(s16)M16((rcx + 0x6)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_18013797c;
L_18013794b:;
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180137979;
  rax = (u32)(M8((rdx + 0x3)));
  { u8 a_ = (u8)r8, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (cf) goto L_18013797c;
  if (!zf) goto L_180137979;
  { u8 a_ = M8((rcx + 0x4)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180137969;
  { u8 a_ = M8((rdx + 0x4)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18013797c;
  goto L_18013796f;
L_180137969:;
  { u8 a_ = M8((rdx + 0x4)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180137979;
L_18013796f:;
  rax = (u32)(M16((rdx + 0x6)));
  { u16 a_ = M16((rcx + 0x6)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_18013797c;
L_180137979:;
  rdx = rcx;
L_18013797c:;
  rcx = rcx + (u64)0x2e8ull;
  { u64 a_ = r9, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r9 = r_; }
  if (!zf) goto L_180137917;
L_180137989:;
  rax = rdx;
L_18013798c:;
  rbx = M64((rsp + 0x30));
  rbp = M64((rsp + 0x38));
  rsi = M64((rsp + 0x40));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801378b0)

// FUNCTION: MAIN 0x180137a70
extern "C" __declspec(safebuffers) void FUN_180137a70_lbody(LiftRegs *io_, const u64 *q_)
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
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18013a790, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rdi + 0x10));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  { u32 a_ = M32((rdi + 0x18)), b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180137b03;
L_180137aa0:;
  rdx = (u32)(M16((rbx)));
  rcx = (u64)ext::DAT_1807e57c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180136160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M8((rbx + 0x2)));
  rcx = (u64)ext::DAT_1807e5e44;
  rdx = (u32)((u16)rax);
  M16((rbx)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801384a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  M8((rbx + 0x5)) = (u8)((u8)rax);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18013a670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18013a520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18013a2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18013a5f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rsi + 1);
  rbx = rbx + (u64)0x2e8ull;
  { u32 a_ = (u32)rsi, b_ = M32((rdi + 0x18)); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180137aa0;
L_180137b03:;
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180137a70)

// FUNCTION: MAIN 0x180137d00
extern "C" __declspec(safebuffers) void FUN_180137d00_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rax = (u32)((s32)(s16)M16((rdx + 0x6)));
  rsi = rdx;
  rdx = (u32)(M8((rdx + 0x3)));
  rbx = rcx;
  _mm_storeu_ps(MF((rsp + 0x30)), xmm6);
  rcx = (u64)ext::DAT_1807e5778;
  _mm_storeu_ps(MF((rsp + 0x20)), xmm7);
  rbp = r8;
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  { u64 v_ = LIFT_CALL(ext::FUN_180134b40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s16)M16((rbp + 0x6)));
  rcx = (u64)ext::DAT_1807e5778;
  rdx = (u32)(M8((rbp + 0x3)));
  xmm7 = xmm0;
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  { u64 v_ = LIFT_CALL(ext::FUN_180134b40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((s32)(s16)M16((u64)ext::DAT_1807e577a));
  rcx = (u64)ext::DAT_1807e5778;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1807e5780));
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_180134b40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm6;
  rcx = (rbx + 0x308);
  xmm6 = _mm_sub_ss(xmm6, xmm7);
  rdi = (u32)((u32)0x5u);
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  rax = rsi;
  rdx = (u32)((u32)rdi);
  xmm1 = _mm_div_ss(xmm1, xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm6 = _mm_sub_ss(xmm6, xmm1);
L_180137db0:;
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
  if (!zf) goto L_180137db0;
  xmm0 = _mm_loadu_ps(MF((rax)));
  rbx = rbx + (u64)0x318ull;
  xmm2 = xmm6;
  _mm_storeu_ps(MF((rcx)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rax + 0x10)));
  _mm_storeu_ps(MF((rcx + 0x10)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rax + 0x20)));
  _mm_storeu_ps(MF((rcx + 0x20)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rax + 0x30)));
  _mm_storeu_ps(MF((rcx + 0x30)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rax + 0x40)));
  _mm_storeu_ps(MF((rcx + 0x40)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rax + 0x50)));
  _mm_storeu_ps(MF((rcx + 0x50)), xmm1);
  rax = M64((rax + 0x60));
  M64((rcx + 0x60)) = (u64)(rax);
  xmm1 = _mm_load_ss(MF((rbp + 0x18)));
  xmm0 = _mm_load_ss(MF((rsi + 0x18)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801353d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0x8)), xmm0);
  xmm2 = xmm6;
  xmm1 = _mm_load_ss(MF((rbp + 0x1c)));
  xmm0 = _mm_load_ss(MF((rsi + 0x1c)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801353d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0xc)), xmm0);
  xmm2 = xmm6;
  rax = (u32)(M8((rbp + 0x20)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rsi + 0x20)));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { u64 v_ = LIFT_CALL(ext::FUN_1801353d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)_mm_cvttss_si64(xmm0);
  xmm2 = xmm6;
  M8((rbx + 0x10)) = (u8)((u8)rax);
  rax = (u32)(M8((rbp + 0x27c)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rsi + 0x27c)));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { u64 v_ = LIFT_CALL(ext::FUN_1801353d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)_mm_cvttss_si64(xmm0);
  xmm2 = xmm6;
  M8((rbx + 0x26c)) = (u8)((u8)rax);
  rax = (u32)(M8((rbp + 0x27d)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rsi + 0x27d)));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { u64 v_ = LIFT_CALL(ext::FUN_1801353d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)_mm_cvttss_si64(xmm0);
  xmm2 = xmm6;
  M8((rbx + 0x26d)) = (u8)((u8)rax);
  rax = (u32)((s32)(s16)M16((rbp + 0x27e)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rsi + 0x27e)));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { u64 v_ = LIFT_CALL(ext::FUN_1801353d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  xmm2 = xmm6;
  M16((rbx + 0x26e)) = (u16)((u16)rax);
  rax = (u32)((s32)(s16)M16((rbp + 0x280)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rsi + 0x280)));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { u64 v_ = LIFT_CALL(ext::FUN_1801353d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rbx + 0x270)) = (u16)((u16)rax);
  rax = (u32)(M16((rbp + 0x282)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M16((rsi + 0x282)));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm2 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_1801353d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)_mm_cvttss_si64(xmm0);
  r8 = (rbp + 0x24);
  rdx = (rsi + 0x24);
  rcx = (rbx + 0x14);
  xmm3 = xmm6;
  M16((rbx + 0x272)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180137000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0x88);
  xmm3 = xmm6;
  rdx = (rsi + 0x88);
  rcx = (rbx + 0x78);
  { u64 v_ = LIFT_CALL(ext::FUN_180137000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0xec);
  xmm3 = xmm6;
  rdx = (rsi + 0xec);
  rcx = (rbx + 0xdc);
  { u64 v_ = LIFT_CALL(ext::FUN_180137000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0x150);
  xmm3 = xmm6;
  rdx = (rsi + 0x150);
  rcx = (rbx + 0x140);
  { u64 v_ = LIFT_CALL(ext::FUN_180137000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0x1b4);
  xmm3 = xmm6;
  rdx = (rsi + 0x1b4);
  rcx = (rbx + 0x1a4);
  { u64 v_ = LIFT_CALL(ext::FUN_180137000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0x284);
  xmm3 = xmm6;
  rdx = (rsi + 0x284);
  rcx = (rbx + 0x274);
  { u64 v_ = LIFT_CALL(ext::FUN_180137000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809c8c00;
L_180138030:;
  rcx = (rcx + 0x80);
  xmm0 = _mm_loadu_ps(MF((rbx)));
  rbx = (rbx + 0x80);
  _mm_storeu_ps(MF((rcx - 0x80)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rbx - 0x70)));
  _mm_storeu_ps(MF((rcx - 0x70)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rbx - 0x60)));
  _mm_storeu_ps(MF((rcx - 0x60)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rbx - 0x50)));
  _mm_storeu_ps(MF((rcx - 0x50)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rbx - 0x40)));
  _mm_storeu_ps(MF((rcx - 0x40)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rbx - 0x30)));
  _mm_storeu_ps(MF((rcx - 0x30)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rbx - 0x20)));
  _mm_storeu_ps(MF((rcx - 0x20)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rbx - 0x10)));
  _mm_storeu_ps(MF((rcx - 0x10)), xmm1);
  { u64 a_ = rdi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rdi = r_; }
  if (!zf) goto L_180138030;
  xmm0 = _mm_loadu_ps(MF((rbx)));
  rbp = M64((rsp + 0x58));
  rsi = M64((rsp + 0x60));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x30)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x20)));
  _mm_storeu_ps(MF((rcx)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rbx + 0x10)));
  _mm_storeu_ps(MF((rcx + 0x10)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rbx + 0x20)));
  _mm_storeu_ps(MF((rcx + 0x20)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rbx + 0x30)));
  _mm_storeu_ps(MF((rcx + 0x30)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rbx + 0x40)));
  _mm_storeu_ps(MF((rcx + 0x40)), xmm0);
  rax = M64((rbx + 0x50));
  rbx = M64((rsp + 0x50));
  M64((rcx + 0x50)) = (u64)(rax);
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180137d00)

// FUNCTION: MAIN 0x180138240
extern "C" __declspec(safebuffers) void FUN_180138240_lbody(LiftRegs *io_, const u64 *q_)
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
  rbx = rcx;
  rcx = (u64)ext::DAT_1807e57c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180135c00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18013826b;
  rax = (u32)((u32)0xffffu);
  M16((rbx)) = (u16)((u16)rax);
  M16((rbx + 0x2)) = (u16)((u16)rax);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18013826b:;
  rax = M64((u64)ext::DAT_180b65f10);
  rcx = (u32)(M16((rax)));
  rax = (u32)((u32)0xffffu);
  M16((rbx)) = (u16)((u16)rcx);
  { u16 a_ = (u16)rcx, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801382a0;
  rax = (u32)((u32)rax ^ (u32)rax);
  rdx = (u32)((u32)rcx);
  rcx = M64((u64)ext::DAT_18079bef8);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c86d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u16)rax);
L_1801382a0:;
  M16((rbx + 0x2)) = (u16)((u16)rax);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180138240)

// FUNCTION: MAIN 0x1801385e0
extern "C" __declspec(safebuffers) void FUN_1801385e0_lbody(LiftRegs *io_, const u64 *q_)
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
  rdi = rcx;
  rbp = (u32)((u32)rdx);
  rcx = (u64)ext::DAT_1807e5e44;
  { u64 v_ = LIFT_CALL(ext::FUN_180138440, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u8)rbp);
  rbx = (u32)((s32)(s16)(u16)rax);
  rcx = (u64)ext::DAT_1807e5e44;
  { u64 v_ = LIFT_CALL(ext::FUN_180138470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u8)rbp);
  rsi = (s64)(s8)(u8)rax;
  rcx = (u64)ext::DAT_1807e5e44;
  { u64 v_ = LIFT_CALL(ext::FUN_1801383f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x10));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  xmm1 = xmm0;
  { u32 a_ = (u32)rsi, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180138641;
  rax = (u32)((u32)rax ^ (u32)rax);
  goto L_1801386c6;
L_180138641:;
  rax = (u32)(M32((rdi + 0x18)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1801386c3;
  r9 = (u32)((u32)rax);
L_180138650:;
  rax = (u32)((s32)(s8)M8((rcx + 0x5)));
  { u32 a_ = (u32)rax, b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801386b9;
  r8 = (u32)(M8((rcx + 0x3)));
  { u32 a_ = (u32)r8, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801386b9;
  if (!zf) goto L_180138688;
  { u8 a_ = M8((rcx + 0x4)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180138672;
  { u64 a_ = rsi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801386b9;
  goto L_180138678;
L_180138672:;
  { u64 a_ = rsi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180138688;
L_180138678:;
  rax = (u32)((s32)(s16)M16((rcx + 0x6)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1801386b9;
L_180138688:;
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801386b6;
  rax = (u32)(M8((rdx + 0x3)));
  { u8 a_ = (u8)r8, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801386b9;
  if (!zf) goto L_1801386b6;
  { u8 a_ = M8((rcx + 0x4)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801386a6;
  { u8 a_ = M8((rdx + 0x4)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801386b6;
  goto L_1801386ac;
L_1801386a6:;
  { u8 a_ = M8((rdx + 0x4)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801386b9;
L_1801386ac:;
  rax = (u32)(M16((rdx + 0x6)));
  { u16 a_ = M16((rcx + 0x6)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1801386b9;
L_1801386b6:;
  rdx = rcx;
L_1801386b9:;
  rcx = rcx + (u64)0x1cull;
  { u64 a_ = r9, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r9 = r_; }
  if (!zf) goto L_180138650;
L_1801386c3:;
  rax = rdx;
L_1801386c6:;
  rbx = M64((rsp + 0x30));
  rbp = M64((rsp + 0x38));
  rsi = M64((rsp + 0x40));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801385e0)

// FUNCTION: MAIN 0x1801386e0
extern "C" __declspec(safebuffers) void FUN_1801386e0_lbody(LiftRegs *io_, const u64 *q_)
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
  rdi = rcx;
  rbp = (u32)((u32)rdx);
  rcx = (u64)ext::DAT_1807e5e44;
  { u64 v_ = LIFT_CALL(ext::FUN_180138440, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u8)rbp);
  rbx = (u32)((s32)(s16)(u16)rax);
  rcx = (u64)ext::DAT_1807e5e44;
  { u64 v_ = LIFT_CALL(ext::FUN_180138470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u8)rbp);
  rsi = (u32)((s32)(s8)(u8)rax);
  rcx = (u64)ext::DAT_1807e5e44;
  { u64 v_ = LIFT_CALL(ext::FUN_1801383f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x10));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  xmm1 = xmm0;
  { u32 a_ = (u32)rsi, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18013873d;
  rax = (u32)((u32)rax ^ (u32)rax);
  goto L_1801387b9;
L_18013873d:;
  rax = (u32)(M32((rdi + 0x18)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1801387b6;
  r9 = (u32)((u32)rax);
L_180138747:;
  rax = (u32)((s32)(s8)M8((rcx + 0x5)));
  { u32 a_ = (u32)rax, b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801387ac;
  r8 = (u32)(M8((rcx + 0x3)));
  { u32 a_ = (u32)r8, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1801387ac;
  if (!zf) goto L_18013877b;
  { u8 a_ = M8((rcx + 0x4)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180138767;
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18013877b;
  goto L_18013876b;
L_180138767:;
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801387ac;
L_18013876b:;
  rax = (u32)((s32)(s16)M16((rcx + 0x6)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1801387ac;
L_18013877b:;
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801387a9;
  rax = (u32)(M8((rdx + 0x3)));
  { u8 a_ = (u8)r8, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (cf) goto L_1801387ac;
  if (!zf) goto L_1801387a9;
  { u8 a_ = M8((rcx + 0x4)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180138799;
  { u8 a_ = M8((rdx + 0x4)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801387ac;
  goto L_18013879f;
L_180138799:;
  { u8 a_ = M8((rdx + 0x4)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801387a9;
L_18013879f:;
  rax = (u32)(M16((rdx + 0x6)));
  { u16 a_ = M16((rcx + 0x6)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_1801387ac;
L_1801387a9:;
  rdx = rcx;
L_1801387ac:;
  rcx = rcx + (u64)0x1cull;
  { u64 a_ = r9, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r9 = r_; }
  if (!zf) goto L_180138747;
L_1801387b6:;
  rax = rdx;
L_1801387b9:;
  rbx = M64((rsp + 0x30));
  rbp = M64((rsp + 0x38));
  rsi = M64((rsp + 0x40));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801386e0)

// FUNCTION: MAIN 0x180138830
extern "C" __declspec(safebuffers) void FUN_180138830_lbody(LiftRegs *io_, const u64 *q_)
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
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18013a790, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rdi + 0x10));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  { u32 a_ = M32((rdi + 0x18)), b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1801388c0;
L_180138860:;
  rdx = (u32)(M16((rbx)));
  rcx = (u64)ext::DAT_1807e57c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180136160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M8((rbx + 0x2)));
  rcx = (u64)ext::DAT_1807e5e44;
  rdx = (u32)((u16)rax);
  M16((rbx)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801384a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  M8((rbx + 0x5)) = (u8)((u8)rax);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18013a670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18013a520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18013a2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18013a5f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rsi + 1);
  rbx = rbx + (u64)0x1cull;
  { u32 a_ = (u32)rsi, b_ = M32((rdi + 0x18)); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180138860;
L_1801388c0:;
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180138830)

// FUNCTION: MAIN 0x1801388d0
extern "C" __declspec(safebuffers) void FUN_1801388d0_lbody(LiftRegs *io_, const u64 *q_)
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
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801386e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
  rcx = rdi;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801385e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u64)ext::DAT_180b69b30;
  r8 = rax;
  rdx = (u32)((u32)0x1fu);
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180138910;
  rbx = (rdi + 0x20);
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180138953;
L_180138910:;
  { u8 a_ = M8((rbx + 0x8)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180138953;
  rax = (u32)(M8((rbx + 0x9)));
  { u8 a_ = (u8)rax, b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18013892f;
  rax = (u32)(M32((rdi + 0x2c)));
  M32((rbx + 0xc)) = (u32)((u32)rax);
  rax = (u32)(M32((rdi + 0x30)));
  M32((rbx + 0x10)) = (u32)((u32)rax);
  rax = (u32)(M32((rdi + 0x34)));
  goto L_180138950;
L_18013892f:;
  rax = (u32)((u8)rax);
  { u32 a_ = (u32)rax, b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  rax = (u32)(!(cf | zf) ? (u32)rdx : (u32)rax);
  rcx = rax * (u64)0x70ull;
  rax = (u32)(M32((rcx + r9 + 0x10)));
  M32((rbx + 0xc)) = (u32)((u32)rax);
  rax = (u32)(M32((rcx + r9 + 0x14)));
  M32((rbx + 0x10)) = (u32)((u32)rax);
  rax = (u32)(M32((rcx + r9 + 0x18)));
L_180138950:;
  M32((rbx + 0x14)) = (u32)((u32)rax);
L_180138953:;
  { u64 a_ = r8, b_ = r8; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801389a2;
  { u8 a_ = M8((r8 + 0x8)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801389a2;
  rax = (u32)(M8((r8 + 0x9)));
  { u8 a_ = (u8)rax, b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18013897b;
  rax = (u32)(M32((rdi + 0x2c)));
  M32((r8 + 0xc)) = (u32)((u32)rax);
  rax = (u32)(M32((rdi + 0x30)));
  M32((r8 + 0x10)) = (u32)((u32)rax);
  rax = (u32)(M32((rdi + 0x34)));
  goto L_18013899e;
L_18013897b:;
  rax = (u32)((u8)rax);
  { u32 a_ = (u32)rax, b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  rax = (u32)(!(cf | zf) ? (u32)rdx : (u32)rax);
  rcx = rax * (u64)0x70ull;
  rax = (u32)(M32((rcx + r9 + 0x10)));
  M32((r8 + 0xc)) = (u32)((u32)rax);
  rax = (u32)(M32((rcx + r9 + 0x14)));
  M32((r8 + 0x10)) = (u32)((u32)rax);
  rax = (u32)(M32((rcx + r9 + 0x18)));
L_18013899e:;
  M32((r8 + 0x14)) = (u32)((u32)rax);
L_1801389a2:;
  { u8 a_ = M8((rbx + 0x8)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801389c7;
  { u64 a_ = r8, b_ = r8; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801389c7;
  { u64 a_ = rbx, b_ = r8; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801389c7;
  rdx = rbx;
  rcx = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180138a30, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801389c7:;
  xmm0 = _mm_load_ss(MF((rbx + 0xc)));
  _mm_store_ss(MF((u64)ext::DAT_180b699f0), xmm0);
  xmm1 = _mm_load_ss(MF((rbx + 0x10)));
  _mm_store_ss(MF((u64)ext::DAT_180b699f4), xmm1);
  xmm0 = _mm_load_ss(MF((rbx + 0x14)));
  rbx = M64((rsp + 0x30));
  _mm_store_ss(MF((u64)ext::DAT_180b699f8), xmm0);
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801388d0)

// FUNCTION: MAIN 0x180138a30
extern "C" __declspec(safebuffers) void FUN_180138a30_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rax = (u32)((s32)(s16)M16((rdx + 0x6)));
  rcx = (u64)ext::DAT_1807e5778;
  rdi = rdx;
  _mm_storeu_ps(MF((rsp + 0x30)), xmm6);
  rdx = (u32)(M8((rdx + 0x3)));
  rbx = r8;
  _mm_storeu_ps(MF((rsp + 0x20)), xmm7);
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  { u64 v_ = LIFT_CALL(ext::FUN_180134b40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s16)M16((rbx + 0x6)));
  rcx = (u64)ext::DAT_1807e5778;
  rdx = (u32)(M8((rbx + 0x3)));
  xmm7 = xmm0;
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  { u64 v_ = LIFT_CALL(ext::FUN_180134b40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((s32)(s16)M16((u64)ext::DAT_1807e577a));
  rcx = (u64)ext::DAT_1807e5778;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1807e5780));
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_180134b40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm6;
  xmm6 = _mm_sub_ss(xmm6, xmm7);
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0xc)));
  xmm1 = _mm_div_ss(xmm1, xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm6 = _mm_sub_ss(xmm6, xmm1);
  xmm1 = _mm_load_ss(MF((rbx + 0xc)));
  xmm2 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_1801353d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((u64)ext::DAT_180b699f0), xmm0);
  xmm2 = xmm6;
  xmm1 = _mm_load_ss(MF((rbx + 0x10)));
  xmm0 = _mm_load_ss(MF((rdi + 0x10)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801353d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((u64)ext::DAT_180b699f4), xmm0);
  xmm2 = xmm6;
  xmm1 = _mm_load_ss(MF((rbx + 0x14)));
  xmm0 = _mm_load_ss(MF((rdi + 0x14)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801353d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x50));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x30)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x20)));
  _mm_store_ss(MF((u64)ext::DAT_180b699f8), xmm0);
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180138a30)

// FUNCTION: MAIN 0x180138b60
extern "C" __declspec(safebuffers) void FUN_180138b60_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rbx = rcx;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1807e5e44;
  rdi = (u32)((u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801384e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0x18)));
  rdx = (u32)((u8)rax);
  r8 = M64((rbx + 0x10));
  rax = (u32)((u32)rax ^ (u32)rax);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180138bc1;
  r9 = (u32)((u32)rcx);
L_180138b91:;
  rcx = (u32)((s32)(s8)M8((r8 + 0x5)));
  { u32 a_ = (u32)rcx, b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180138bb7;
  { u8 a_ = M8((r8 + 0x3)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180138bb7;
  { u8 a_ = M8((r8 + 0x4)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180138bac;
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180138bb7;
L_180138bac:;
  { u16 a_ = M16((r8 + 0x6)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180138bb7;
  rax = r8;
L_180138bb7:;
  r8 = r8 + (u64)0x28ull;
  { u64 a_ = r9, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r9 = r_; }
  if (!zf) goto L_180138b91;
L_180138bc1:;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180138b60)

// FUNCTION: MAIN 0x180138bd0
extern "C" __declspec(safebuffers) void FUN_180138bd0_lbody(LiftRegs *io_, const u64 *q_)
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
  rdi = rcx;
  rbp = (u32)((u32)rdx);
  rcx = (u64)ext::DAT_1807e5e44;
  { u64 v_ = LIFT_CALL(ext::FUN_180138440, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u8)rbp);
  rbx = (u32)((s32)(s16)(u16)rax);
  rcx = (u64)ext::DAT_1807e5e44;
  { u64 v_ = LIFT_CALL(ext::FUN_180138470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u8)rbp);
  rsi = (u32)((s32)(s8)(u8)rax);
  rcx = (u64)ext::DAT_1807e5e44;
  { u64 v_ = LIFT_CALL(ext::FUN_1801383f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x10));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  xmm1 = xmm0;
  { u32 a_ = (u32)rsi, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180138c2d;
  rax = (u32)((u32)rax ^ (u32)rax);
  goto L_180138ca9;
L_180138c2d:;
  rax = (u32)(M32((rdi + 0x18)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180138ca6;
  r9 = (u32)((u32)rax);
L_180138c37:;
  rax = (u32)((s32)(s8)M8((rcx + 0x5)));
  { u32 a_ = (u32)rax, b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180138c9c;
  r8 = (u32)(M8((rcx + 0x3)));
  { u32 a_ = (u32)r8, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_180138c9c;
  if (!zf) goto L_180138c6b;
  { u8 a_ = M8((rcx + 0x4)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180138c57;
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180138c6b;
  goto L_180138c5b;
L_180138c57:;
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180138c9c;
L_180138c5b:;
  rax = (u32)((s32)(s16)M16((rcx + 0x6)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_180138c9c;
L_180138c6b:;
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180138c99;
  rax = (u32)(M8((rdx + 0x3)));
  { u8 a_ = (u8)r8, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (cf) goto L_180138c9c;
  if (!zf) goto L_180138c99;
  { u8 a_ = M8((rcx + 0x4)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180138c89;
  { u8 a_ = M8((rdx + 0x4)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180138c9c;
  goto L_180138c8f;
L_180138c89:;
  { u8 a_ = M8((rdx + 0x4)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180138c99;
L_180138c8f:;
  rax = (u32)(M16((rdx + 0x6)));
  { u16 a_ = M16((rcx + 0x6)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_180138c9c;
L_180138c99:;
  rdx = rcx;
L_180138c9c:;
  rcx = rcx + (u64)0x28ull;
  { u64 a_ = r9, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r9 = r_; }
  if (!zf) goto L_180138c37;
L_180138ca6:;
  rax = rdx;
L_180138ca9:;
  rbx = M64((rsp + 0x30));
  rbp = M64((rsp + 0x38));
  rsi = M64((rsp + 0x40));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180138bd0)

// FUNCTION: MAIN 0x180138d90
extern "C" __declspec(safebuffers) void FUN_180138d90_lbody(LiftRegs *io_, const u64 *q_)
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
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18013a790, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rdi + 0x10));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  { u32 a_ = M32((rdi + 0x18)), b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180138e20;
L_180138dc0:;
  rdx = (u32)(M16((rbx)));
  rcx = (u64)ext::DAT_1807e57c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180136160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M8((rbx + 0x2)));
  rcx = (u64)ext::DAT_1807e5e44;
  rdx = (u32)((u16)rax);
  M16((rbx)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801384a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  M8((rbx + 0x5)) = (u8)((u8)rax);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18013a670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18013a520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18013a2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18013a5f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rsi + 1);
  rbx = rbx + (u64)0x28ull;
  { u32 a_ = (u32)rsi, b_ = M32((rdi + 0x18)); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180138dc0;
L_180138e20:;
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180138d90)

// FUNCTION: MAIN 0x180139140
extern "C" __declspec(safebuffers) void FUN_180139140_lbody(LiftRegs *io_, const u64 *q_)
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
  rdi = rcx;
  rbp = (u32)((u32)rdx);
  rcx = (u64)ext::DAT_1807e5e44;
  { u64 v_ = LIFT_CALL(ext::FUN_180138440, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u8)rbp);
  rbx = (u32)((s32)(s16)(u16)rax);
  rcx = (u64)ext::DAT_1807e5e44;
  { u64 v_ = LIFT_CALL(ext::FUN_180138470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u8)rbp);
  rsi = (s64)(s8)(u8)rax;
  rcx = (u64)ext::DAT_1807e5e44;
  { u64 v_ = LIFT_CALL(ext::FUN_1801383f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x10));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  xmm1 = xmm0;
  { u32 a_ = (u32)rsi, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801391a1;
  rax = (u32)((u32)rax ^ (u32)rax);
  goto L_180139226;
L_1801391a1:;
  rax = (u32)(M32((rdi + 0x18)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180139223;
  r9 = (u32)((u32)rax);
L_1801391b0:;
  rax = (u32)((s32)(s8)M8((rcx + 0x5)));
  { u32 a_ = (u32)rax, b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180139219;
  r8 = (u32)(M8((rcx + 0x3)));
  { u32 a_ = (u32)r8, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180139219;
  if (!zf) goto L_1801391e8;
  { u8 a_ = M8((rcx + 0x4)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801391d2;
  { u64 a_ = rsi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180139219;
  goto L_1801391d8;
L_1801391d2:;
  { u64 a_ = rsi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801391e8;
L_1801391d8:;
  rax = (u32)((s32)(s16)M16((rcx + 0x6)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_180139219;
L_1801391e8:;
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180139216;
  rax = (u32)(M8((rdx + 0x3)));
  { u8 a_ = (u8)r8, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180139219;
  if (!zf) goto L_180139216;
  { u8 a_ = M8((rcx + 0x4)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180139206;
  { u8 a_ = M8((rdx + 0x4)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180139216;
  goto L_18013920c;
L_180139206:;
  { u8 a_ = M8((rdx + 0x4)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180139219;
L_18013920c:;
  rax = (u32)(M16((rdx + 0x6)));
  { u16 a_ = M16((rcx + 0x6)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_180139219;
L_180139216:;
  rdx = rcx;
L_180139219:;
  rcx = rcx + (u64)0x60ull;
  { u64 a_ = r9, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r9 = r_; }
  if (!zf) goto L_1801391b0;
L_180139223:;
  rax = rdx;
L_180139226:;
  rbx = M64((rsp + 0x30));
  rbp = M64((rsp + 0x38));
  rsi = M64((rsp + 0x40));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180139140)

// FUNCTION: MAIN 0x180139240
extern "C" __declspec(safebuffers) void FUN_180139240_lbody(LiftRegs *io_, const u64 *q_)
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
  rdi = rcx;
  rbp = (u32)((u32)rdx);
  rcx = (u64)ext::DAT_1807e5e44;
  { u64 v_ = LIFT_CALL(ext::FUN_180138440, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u8)rbp);
  rbx = (u32)((s32)(s16)(u16)rax);
  rcx = (u64)ext::DAT_1807e5e44;
  { u64 v_ = LIFT_CALL(ext::FUN_180138470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u8)rbp);
  rsi = (u32)((s32)(s8)(u8)rax);
  rcx = (u64)ext::DAT_1807e5e44;
  { u64 v_ = LIFT_CALL(ext::FUN_1801383f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x10));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  xmm1 = xmm0;
  { u32 a_ = (u32)rsi, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18013929d;
  rax = (u32)((u32)rax ^ (u32)rax);
  goto L_180139319;
L_18013929d:;
  rax = (u32)(M32((rdi + 0x18)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180139316;
  r9 = (u32)((u32)rax);
L_1801392a7:;
  rax = (u32)((s32)(s8)M8((rcx + 0x5)));
  { u32 a_ = (u32)rax, b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18013930c;
  r8 = (u32)(M8((rcx + 0x3)));
  { u32 a_ = (u32)r8, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_18013930c;
  if (!zf) goto L_1801392db;
  { u8 a_ = M8((rcx + 0x4)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801392c7;
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801392db;
  goto L_1801392cb;
L_1801392c7:;
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18013930c;
L_1801392cb:;
  rax = (u32)((s32)(s16)M16((rcx + 0x6)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_18013930c;
L_1801392db:;
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180139309;
  rax = (u32)(M8((rdx + 0x3)));
  { u8 a_ = (u8)r8, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (cf) goto L_18013930c;
  if (!zf) goto L_180139309;
  { u8 a_ = M8((rcx + 0x4)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801392f9;
  { u8 a_ = M8((rdx + 0x4)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18013930c;
  goto L_1801392ff;
L_1801392f9:;
  { u8 a_ = M8((rdx + 0x4)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180139309;
L_1801392ff:;
  rax = (u32)(M16((rdx + 0x6)));
  { u16 a_ = M16((rcx + 0x6)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_18013930c;
L_180139309:;
  rdx = rcx;
L_18013930c:;
  rcx = rcx + (u64)0x60ull;
  { u64 a_ = r9, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r9 = r_; }
  if (!zf) goto L_1801392a7;
L_180139316:;
  rax = rdx;
L_180139319:;
  rbx = M64((rsp + 0x30));
  rbp = M64((rsp + 0x38));
  rsi = M64((rsp + 0x40));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180139240)

// FUNCTION: MAIN 0x180139330
extern "C" __declspec(safebuffers) void FUN_180139330_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  rdx = (u64)ext::DAT_180671c50;
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180139690, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rbx + 0x20);
  r8 = (u32)((rdx + 0x60));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d6e2, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b699e0));
  _mm_store_ss(MF((rbx + 0x2c)), xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180b699e4));
  _mm_store_ss(MF((rbx + 0x30)), xmm1);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b699e8));
  _mm_store_ss(MF((rbx + 0x34)), xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180b699ec));
  _mm_store_ss(MF((rbx + 0x38)), xmm1);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b69a00));
  _mm_store_ss(MF((rbx + 0x3c)), xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180b69a04));
  rcx = M64((rbx + 0x10));
  _mm_store_ss(MF((rbx + 0x40)), xmm1);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b69a08));
  _mm_store_ss(MF((rbx + 0x44)), xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180b69a0c));
  _mm_store_ss(MF((rbx + 0x48)), xmm1);
  rax = (u32)(M8((u64)ext::DAT_180b699b0));
  M8((rbx + 0x4c)) = (u8)((u8)rax);
  rax = (u32)(M8((u64)ext::DAT_180b699b1));
  M8((rbx + 0x4d)) = (u8)((u8)rax);
  rax = (u32)(M8((u64)ext::DAT_180b699b2));
  M8((rbx + 0x4e)) = (u8)((u8)rax);
  rax = (u32)(M8((u64)ext::DAT_180b699b3));
  M8((rbx + 0x4f)) = (u8)((u8)rax);
  rax = (u32)(M8((u64)ext::DAT_180b699b4));
  M8((rbx + 0x50)) = (u8)((u8)rax);
  rax = (u32)(M8((u64)ext::DAT_180b699b5));
  M8((rbx + 0x51)) = (u8)((u8)rax);
  rax = (u32)(M8((u64)ext::DAT_180b699b6));
  M8((rbx + 0x52)) = (u8)((u8)rax);
  rax = (u32)(M8((u64)ext::DAT_180b699b7));
  M8((rbx + 0x53)) = (u8)((u8)rax);
  rax = (u32)(M8((u64)ext::DAT_180b69a10));
  M8((rbx + 0x54)) = (u8)((u8)rax);
  rax = (u32)(M8((u64)ext::DAT_180b69a11));
  M8((rbx + 0x55)) = (u8)((u8)rax);
  rax = (u32)(M8((u64)ext::DAT_180b69a12));
  M8((rbx + 0x56)) = (u8)((u8)rax);
  rax = (u32)(M8((u64)ext::DAT_180b69a13));
  M8((rbx + 0x57)) = (u8)((u8)rax);
  rax = (u32)(M8((u64)ext::DAT_180b699b8));
  M8((rbx + 0x58)) = (u8)((u8)rax);
  rax = (u32)(M8((u64)ext::DAT_180b699b9));
  M8((rbx + 0x59)) = (u8)((u8)rax);
  rax = (u32)(M8((u64)ext::DAT_180b699ba));
  M8((rbx + 0x5a)) = (u8)((u8)rax);
  rax = (u32)(M8((u64)ext::DAT_180b699bb));
  M8((rbx + 0x5b)) = (u8)((u8)rax);
  rax = (u32)(M8((u64)ext::DAT_180b699bc));
  M8((rbx + 0x5c)) = (u8)((u8)rax);
  rax = (u32)(M8((u64)ext::DAT_180b699bd));
  M8((rbx + 0x5d)) = (u8)((u8)rax);
  rax = (u32)(M8((u64)ext::DAT_180b699be));
  M8((rbx + 0x5e)) = (u8)((u8)rax);
  rax = (u32)(M8((u64)ext::DAT_180b699bf));
  M8((rbx + 0x5f)) = (u8)((u8)rax);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b699c0));
  rax = (u32)(M32((rbx + 0x18)));
  _mm_store_ss(MF((rbx + 0x60)), xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180b699c4));
  _mm_store_ss(MF((rbx + 0x64)), xmm1);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b69a14));
  _mm_store_ss(MF((rbx + 0x68)), xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180b69a18));
  _mm_store_ss(MF((rbx + 0x6c)), xmm1);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b699c8));
  _mm_store_ss(MF((rbx + 0x70)), xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180b699cc));
  _mm_store_ss(MF((rbx + 0x74)), xmm1);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b699d0));
  _mm_store_ss(MF((rbx + 0x78)), xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180b699d4));
  _mm_store_ss(MF((rbx + 0x7c)), xmm1);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180139658;
  rcx = rcx + (u64)0x20ull;
  rdx = (u32)((u32)rax);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
L_180139504:;
  xmm0 = _mm_load_ss(MF((rcx - 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18013954a;
  if (!zf) goto L_18013954a;
  xmm0 = _mm_load_ss(MF((rcx)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18013954a;
  if (!zf) goto L_18013954a;
  xmm0 = _mm_load_ss(MF((rcx + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18013954a;
  if (!zf) goto L_18013954a;
  xmm0 = _mm_load_ss(MF((rcx + 0x8)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18013954a;
  if (!zf) goto L_18013954a;
  rax = (u32)(M32((rbx + 0x3c)));
  M32((rcx - 0x4)) = (u32)((u32)rax);
  rax = (u32)(M32((rbx + 0x40)));
  M32((rcx)) = (u32)((u32)rax);
  rax = (u32)(M32((rbx + 0x44)));
  M32((rcx + 0x4)) = (u32)((u32)rax);
  rax = (u32)(M32((rbx + 0x48)));
  M32((rcx + 0x8)) = (u32)((u32)rax);
L_18013954a:;
  xmm0 = _mm_load_ss(MF((rcx + 0x20)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18013958a;
  if (!zf) goto L_18013958a;
  xmm0 = _mm_load_ss(MF((rcx + 0x24)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18013958a;
  if (!zf) goto L_18013958a;
  rax = (u32)(M8((rbx + 0x50)));
  M8((rcx + 0x10)) = (u8)((u8)rax);
  rax = (u32)(M8((rbx + 0x51)));
  M8((rcx + 0x11)) = (u8)((u8)rax);
  rax = (u32)(M8((rbx + 0x52)));
  M8((rcx + 0x12)) = (u8)((u8)rax);
  rax = (u32)(M8((rbx + 0x53)));
  M8((rcx + 0x13)) = (u8)((u8)rax);
  rax = (u32)(M32((rbx + 0x60)));
  M32((rcx + 0x20)) = (u32)((u32)rax);
  rax = (u32)(M32((rbx + 0x64)));
  M32((rcx + 0x24)) = (u32)((u32)rax);
L_18013958a:;
  xmm0 = _mm_load_ss(MF((rcx + 0x28)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1801395ca;
  if (!zf) goto L_1801395ca;
  xmm0 = _mm_load_ss(MF((rcx + 0x2c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1801395ca;
  if (!zf) goto L_1801395ca;
  rax = (u32)(M8((rbx + 0x54)));
  M8((rcx + 0x14)) = (u8)((u8)rax);
  rax = (u32)(M8((rbx + 0x55)));
  M8((rcx + 0x15)) = (u8)((u8)rax);
  rax = (u32)(M8((rbx + 0x56)));
  M8((rcx + 0x16)) = (u8)((u8)rax);
  rax = (u32)(M8((rbx + 0x57)));
  M8((rcx + 0x17)) = (u8)((u8)rax);
  rax = (u32)(M32((rbx + 0x68)));
  M32((rcx + 0x28)) = (u32)((u32)rax);
  rax = (u32)(M32((rbx + 0x6c)));
  M32((rcx + 0x2c)) = (u32)((u32)rax);
L_1801395ca:;
  xmm0 = _mm_load_ss(MF((rcx + 0x30)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18013960a;
  if (!zf) goto L_18013960a;
  xmm0 = _mm_load_ss(MF((rcx + 0x34)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18013960a;
  if (!zf) goto L_18013960a;
  rax = (u32)(M8((rbx + 0x58)));
  M8((rcx + 0x18)) = (u8)((u8)rax);
  rax = (u32)(M8((rbx + 0x59)));
  M8((rcx + 0x19)) = (u8)((u8)rax);
  rax = (u32)(M8((rbx + 0x5a)));
  M8((rcx + 0x1a)) = (u8)((u8)rax);
  rax = (u32)(M8((rbx + 0x5b)));
  M8((rcx + 0x1b)) = (u8)((u8)rax);
  rax = (u32)(M32((rbx + 0x70)));
  M32((rcx + 0x30)) = (u32)((u32)rax);
  rax = (u32)(M32((rbx + 0x74)));
  M32((rcx + 0x34)) = (u32)((u32)rax);
L_18013960a:;
  xmm0 = _mm_load_ss(MF((rcx + 0x38)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18013964a;
  if (!zf) goto L_18013964a;
  xmm0 = _mm_load_ss(MF((rcx + 0x3c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18013964a;
  if (!zf) goto L_18013964a;
  rax = (u32)(M8((rbx + 0x5c)));
  M8((rcx + 0x1c)) = (u8)((u8)rax);
  rax = (u32)(M8((rbx + 0x5d)));
  M8((rcx + 0x1d)) = (u8)((u8)rax);
  rax = (u32)(M8((rbx + 0x5e)));
  M8((rcx + 0x1e)) = (u8)((u8)rax);
  rax = (u32)(M8((rbx + 0x5f)));
  M8((rcx + 0x1f)) = (u8)((u8)rax);
  rax = (u32)(M32((rbx + 0x78)));
  M32((rcx + 0x38)) = (u32)((u32)rax);
  rax = (u32)(M32((rbx + 0x7c)));
  M32((rcx + 0x3c)) = (u32)((u32)rax);
L_18013964a:;
  rcx = rcx + (u64)0x60ull;
  { u64 a_ = rdx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rdx = r_; }
  if (!zf) goto L_180139504;
L_180139658:;
  rax = (u32)((u32)0x312u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180139687;
  rcx = (u64)ext::DAT_180b65ed0;
  { u64 v_ = LIFT_CALL(ext::FUN_18048bc00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0xbcu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180139687;
  rax = M64((rbx + 0x10));
  M32((rax + 0x6a4)) = (u32)((u32)0x457a0000u);
L_180139687:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180139330)

// FUNCTION: MAIN 0x180139690
extern "C" __declspec(safebuffers) void FUN_180139690_lbody(LiftRegs *io_, const u64 *q_)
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
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18013a790, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rdi + 0x10));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  { u32 a_ = M32((rdi + 0x18)), b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180139720;
L_1801396c0:;
  rdx = (u32)(M16((rbx)));
  rcx = (u64)ext::DAT_1807e57c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180136160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M8((rbx + 0x2)));
  rcx = (u64)ext::DAT_1807e5e44;
  rdx = (u32)((u16)rax);
  M16((rbx)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801384a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  M8((rbx + 0x5)) = (u8)((u8)rax);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18013a670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18013a520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18013a2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18013a5f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rsi + 1);
  rbx = rbx + (u64)0x60ull;
  { u32 a_ = (u32)rsi, b_ = M32((rdi + 0x18)); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801396c0;
L_180139720:;
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180139690)

// FUNCTION: MAIN 0x180139730
extern "C" __declspec(safebuffers) void FUN_180139730_lbody(LiftRegs *io_, const u64 *q_)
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
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
  rsi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180139240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
  rcx = rsi;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180139140, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rax;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180139769;
  rbx = (rsi + 0x20);
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18013978d;
L_180139769:;
  { u8 a_ = M8((rbx + 0x8)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18013978d;
  rax = (u32)(M8((rbx + 0x9)));
  rdx = rbx;
  rcx = rsi;
  { u8 a_ = (u8)rax, b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180139784;
  { u64 v_ = LIFT_CALL(ext::FUN_180138f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18013978d;
L_180139784:;
  r8 = (u32)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180139030, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18013978d:;
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801397b6;
  { u8 a_ = M8((rdi + 0x8)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801397b6;
  rax = (u32)(M8((rdi + 0x9)));
  rdx = rdi;
  rcx = rsi;
  { u8 a_ = (u8)rax, b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801397ad;
  { u64 v_ = LIFT_CALL(ext::FUN_180138f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801397b6;
L_1801397ad:;
  r8 = (u32)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180139030, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801397b6:;
  { u8 a_ = M8((rbx + 0x8)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801397e3;
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801397e3;
  { u64 a_ = rbx, b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801397e3;
  r8 = rdi;
  rdx = rbx;
  rcx = rsi;
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801399a0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801397e3:;
  rdx = rbx;
  rcx = rsi;
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180139800, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180139730)

// FUNCTION: MAIN 0x1801399a0
extern "C" __declspec(safebuffers) void FUN_1801399a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rax = (u32)((s32)(s16)M16((rdx + 0x6)));
  rcx = (u64)ext::DAT_1807e5778;
  rdi = rdx;
  _mm_storeu_ps(MF((rsp + 0x30)), xmm6);
  rdx = (u32)(M8((rdx + 0x3)));
  rbx = r8;
  _mm_storeu_ps(MF((rsp + 0x20)), xmm7);
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  { u64 v_ = LIFT_CALL(ext::FUN_180134b40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s16)M16((rbx + 0x6)));
  rcx = (u64)ext::DAT_1807e5778;
  rdx = (u32)(M8((rbx + 0x3)));
  xmm7 = xmm0;
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  { u64 v_ = LIFT_CALL(ext::FUN_180134b40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((s32)(s16)M16((u64)ext::DAT_1807e577a));
  rcx = (u64)ext::DAT_1807e5778;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1807e5780));
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_180134b40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm6;
  xmm6 = _mm_sub_ss(xmm6, xmm7);
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0xc)));
  xmm1 = _mm_div_ss(xmm1, xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm6 = _mm_sub_ss(xmm6, xmm1);
  xmm1 = _mm_load_ss(MF((rbx + 0xc)));
  xmm2 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_1801353d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((u64)ext::DAT_180b699e0), xmm0);
  xmm2 = xmm6;
  xmm1 = _mm_load_ss(MF((rbx + 0x10)));
  xmm0 = _mm_load_ss(MF((rdi + 0x10)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801353d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((u64)ext::DAT_180b699e4), xmm0);
  xmm2 = xmm6;
  xmm1 = _mm_load_ss(MF((rbx + 0x14)));
  xmm0 = _mm_load_ss(MF((rdi + 0x14)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801353d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((u64)ext::DAT_180b699e8), xmm0);
  xmm2 = xmm6;
  M32((u64)ext::DAT_180b699ec) = (u32)((u32)0x3f800000u);
  xmm1 = _mm_load_ss(MF((rbx + 0x1c)));
  xmm0 = _mm_load_ss(MF((rdi + 0x1c)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801353d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((u64)ext::DAT_180b69a00), xmm0);
  xmm2 = xmm6;
  xmm1 = _mm_load_ss(MF((rbx + 0x20)));
  xmm0 = _mm_load_ss(MF((rdi + 0x20)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801353d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((u64)ext::DAT_180b69a04), xmm0);
  xmm2 = xmm6;
  xmm1 = _mm_load_ss(MF((rbx + 0x24)));
  xmm0 = _mm_load_ss(MF((rdi + 0x24)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801353d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((u64)ext::DAT_180b69a08), xmm0);
  xmm2 = xmm6;
  M32((u64)ext::DAT_180b69a0c) = (u32)((u32)0x3f800000u);
  rax = (u32)(M8((rbx + 0x2c)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rdi + 0x2c)));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { u64 v_ = LIFT_CALL(ext::FUN_1801353d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)_mm_cvttss_si64(xmm0);
  xmm2 = xmm6;
  M8((u64)ext::DAT_180b699b0) = (u8)((u8)rax);
  rax = (u32)(M8((rbx + 0x2d)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rdi + 0x2d)));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { u64 v_ = LIFT_CALL(ext::FUN_1801353d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)_mm_cvttss_si64(xmm0);
  M8((u64)ext::DAT_180b699b1) = (u8)((u8)rax);
  rax = (u32)(M8((rbx + 0x2e)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm2 = xmm6;
  rax = (u32)(M8((rdi + 0x2e)));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { u64 v_ = LIFT_CALL(ext::FUN_1801353d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)_mm_cvttss_si64(xmm0);
  xmm2 = xmm6;
  M8((u64)ext::DAT_180b699b2) = (u8)((u8)rax);
  rax = (u32)(M8((rbx + 0x2f)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rdi + 0x2f)));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { u64 v_ = LIFT_CALL(ext::FUN_1801353d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)_mm_cvttss_si64(xmm0);
  xmm2 = xmm6;
  M8((u64)ext::DAT_180b699b3) = (u8)((u8)rax);
  rax = (u32)(M8((rbx + 0x30)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rdi + 0x30)));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { u64 v_ = LIFT_CALL(ext::FUN_1801353d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)_mm_cvttss_si64(xmm0);
  xmm2 = xmm6;
  M8((u64)ext::DAT_180b699b4) = (u8)((u8)rax);
  rax = (u32)(M8((rbx + 0x31)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rdi + 0x31)));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { u64 v_ = LIFT_CALL(ext::FUN_1801353d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)_mm_cvttss_si64(xmm0);
  xmm2 = xmm6;
  M8((u64)ext::DAT_180b699b5) = (u8)((u8)rax);
  rax = (u32)(M8((rbx + 0x32)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rdi + 0x32)));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { u64 v_ = LIFT_CALL(ext::FUN_1801353d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)_mm_cvttss_si64(xmm0);
  xmm2 = xmm6;
  M8((u64)ext::DAT_180b699b6) = (u8)((u8)rax);
  rax = (u32)(M8((rbx + 0x33)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rdi + 0x33)));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { u64 v_ = LIFT_CALL(ext::FUN_1801353d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)_mm_cvttss_si64(xmm0);
  xmm2 = xmm6;
  M8((u64)ext::DAT_180b699b7) = (u8)((u8)rax);
  rax = (u32)(M8((rbx + 0x34)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rdi + 0x34)));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { u64 v_ = LIFT_CALL(ext::FUN_1801353d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)_mm_cvttss_si64(xmm0);
  xmm2 = xmm6;
  M8((u64)ext::DAT_180b69a10) = (u8)((u8)rax);
  rax = (u32)(M8((rbx + 0x35)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rdi + 0x35)));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { u64 v_ = LIFT_CALL(ext::FUN_1801353d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)_mm_cvttss_si64(xmm0);
  M8((u64)ext::DAT_180b69a11) = (u8)((u8)rax);
  rax = (u32)(M8((rbx + 0x36)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rdi + 0x36)));
  xmm2 = xmm6;
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { u64 v_ = LIFT_CALL(ext::FUN_1801353d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)_mm_cvttss_si64(xmm0);
  xmm2 = xmm6;
  M8((u64)ext::DAT_180b69a12) = (u8)((u8)rax);
  rax = (u32)(M8((rbx + 0x37)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rdi + 0x37)));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { u64 v_ = LIFT_CALL(ext::FUN_1801353d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)_mm_cvttss_si64(xmm0);
  xmm2 = xmm6;
  M8((u64)ext::DAT_180b69a13) = (u8)((u8)rax);
  rax = (u32)(M8((rbx + 0x38)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rdi + 0x38)));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { u64 v_ = LIFT_CALL(ext::FUN_1801353d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)_mm_cvttss_si64(xmm0);
  xmm2 = xmm6;
  M8((u64)ext::DAT_180b699b8) = (u8)((u8)rax);
  rax = (u32)(M8((rbx + 0x39)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rdi + 0x39)));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { u64 v_ = LIFT_CALL(ext::FUN_1801353d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)_mm_cvttss_si64(xmm0);
  xmm2 = xmm6;
  M8((u64)ext::DAT_180b699b9) = (u8)((u8)rax);
  rax = (u32)(M8((rbx + 0x3a)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rdi + 0x3a)));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { u64 v_ = LIFT_CALL(ext::FUN_1801353d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)_mm_cvttss_si64(xmm0);
  xmm2 = xmm6;
  M8((u64)ext::DAT_180b699ba) = (u8)((u8)rax);
  rax = (u32)(M8((rbx + 0x3b)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rdi + 0x3b)));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { u64 v_ = LIFT_CALL(ext::FUN_1801353d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)_mm_cvttss_si64(xmm0);
  xmm2 = xmm6;
  M8((u64)ext::DAT_180b699bb) = (u8)((u8)rax);
  rax = (u32)(M8((rbx + 0x3c)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rdi + 0x3c)));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { u64 v_ = LIFT_CALL(ext::FUN_1801353d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)_mm_cvttss_si64(xmm0);
  xmm2 = xmm6;
  M8((u64)ext::DAT_180b699bc) = (u8)((u8)rax);
  rax = (u32)(M8((rbx + 0x3d)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rdi + 0x3d)));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { u64 v_ = LIFT_CALL(ext::FUN_1801353d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)_mm_cvttss_si64(xmm0);
  M8((u64)ext::DAT_180b699bd) = (u8)((u8)rax);
  rax = (u32)(M8((rbx + 0x3e)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  rax = (u32)(M8((rdi + 0x3e)));
  xmm2 = xmm6;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { u64 v_ = LIFT_CALL(ext::FUN_1801353d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)_mm_cvttss_si64(xmm0);
  xmm2 = xmm6;
  M8((u64)ext::DAT_180b699be) = (u8)((u8)rax);
  rax = (u32)(M8((rbx + 0x3f)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rdi + 0x3f)));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { u64 v_ = LIFT_CALL(ext::FUN_1801353d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)_mm_cvttss_si64(xmm0);
  xmm2 = xmm6;
  M8((u64)ext::DAT_180b699bf) = (u8)((u8)rax);
  xmm1 = _mm_load_ss(MF((rbx + 0x40)));
  xmm0 = _mm_load_ss(MF((rdi + 0x40)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801353d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((u64)ext::DAT_180b699c0), xmm0);
  xmm2 = xmm6;
  xmm1 = _mm_load_ss(MF((rbx + 0x44)));
  xmm0 = _mm_load_ss(MF((rdi + 0x44)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801353d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((u64)ext::DAT_180b699c4), xmm0);
  xmm2 = xmm6;
  xmm1 = _mm_load_ss(MF((rbx + 0x48)));
  xmm0 = _mm_load_ss(MF((rdi + 0x48)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801353d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((u64)ext::DAT_180b69a14), xmm0);
  xmm2 = xmm6;
  xmm1 = _mm_load_ss(MF((rbx + 0x4c)));
  xmm0 = _mm_load_ss(MF((rdi + 0x4c)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801353d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((u64)ext::DAT_180b69a18), xmm0);
  xmm2 = xmm6;
  xmm1 = _mm_load_ss(MF((rbx + 0x50)));
  xmm0 = _mm_load_ss(MF((rdi + 0x50)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801353d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((u64)ext::DAT_180b699c8), xmm0);
  xmm2 = xmm6;
  xmm1 = _mm_load_ss(MF((rbx + 0x54)));
  xmm0 = _mm_load_ss(MF((rdi + 0x54)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801353d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((u64)ext::DAT_180b699cc), xmm0);
  xmm2 = xmm6;
  xmm1 = _mm_load_ss(MF((rbx + 0x58)));
  xmm0 = _mm_load_ss(MF((rdi + 0x58)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801353d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((u64)ext::DAT_180b699d0), xmm0);
  xmm2 = xmm6;
  xmm1 = _mm_load_ss(MF((rbx + 0x5c)));
  xmm0 = _mm_load_ss(MF((rdi + 0x5c)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801353d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x50));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x30)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x20)));
  _mm_store_ss(MF((u64)ext::DAT_180b699d4), xmm0);
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801399a0)

// FUNCTION: MAIN 0x180139f00
extern "C" __declspec(safebuffers) void FUN_180139f00_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (u32)(M32((u64)ext::DAT_180b65f18));
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180139f16;
  rdx = (rcx + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_180139800, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180139f16:;
  LIFT_RET
}
LIFT_STUB(FUN_180139f00)

// FUNCTION: MAIN 0x180139f30
extern "C" __declspec(safebuffers) void FUN_180139f30_lbody(LiftRegs *io_, const u64 *q_)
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
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18013a790, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rdi + 0x10));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  { u32 a_ = M32((rdi + 0x18)), b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180139fc0;
L_180139f60:;
  rdx = (u32)(M16((rbx)));
  rcx = (u64)ext::DAT_1807e57c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180136160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M8((rbx + 0x2)));
  rcx = (u64)ext::DAT_1807e5e44;
  rdx = (u32)((u16)rax);
  M16((rbx)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801384a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  M8((rbx + 0x5)) = (u8)((u8)rax);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18013a670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18013a520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18013a2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18013a5f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rsi + 1);
  rbx = rbx + (u64)0x20ull;
  { u32 a_ = (u32)rsi, b_ = M32((rdi + 0x18)); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180139f60;
L_180139fc0:;
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180139f30)

// FUNCTION: MAIN 0x180139fd0
extern "C" __declspec(safebuffers) void FUN_180139fd0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r11 = rsp;
  rsp = rsp - (u64)0x98ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x70)) = (u64)(rax);
  { u8 a_ = M8((u64)ext::DAT_1807e57f0), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  M64((r11 - 0x10)) = (u64)(r14);
  r14 = rcx;
  if (zf) goto L_18013a15b;
  rax = (u32)(M32((rcx + 0x18)));
  M64((r11 - 0x8)) = (u64)(rdi);
  rdi = M64((rcx + 0x10));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18013a153;
  M64((r11 + 0x10)) = (u64)(rbx);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  M64((r11 + 0x18)) = (u64)(rbp);
  rbp = (u32)((u32)rax);
  M64((r11 - 0x18)) = (u64)(r15);
  r15 = (u32)((u32)0xffffu);
  M64((r11 + 0x20)) = (u64)(rsi);
L_18013a030:;
  rdx = rdi;
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18013a760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18013a125;
  rax = (u32)(M8((rdi + 0xb)));
  rsi = (u32)((u32)rax);
  rsi = (u32)((u32)rsi & (u32)0x2u);
  { u32 a_ = (u32)rsi; u8 c_ = 17; u32 r_ = (u32)(a_ << c_); rsi = (u32)(r_); }
  { u16 a_ = M16((rdi)), b_ = (u16)r15; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18013a073;
  rdx = (u32)(M16((rdi + 0x14)));
  { u16 a_ = (u16)rdx, b_ = (u16)rdx; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_18013a0f6;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_180446280, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (rsp + 0x50);
  goto L_18013a0d3;
L_18013a073:;
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18013a0bb;
  r8 = (u32)(M8((rdi + 0xa)));
  rcx = (u64)ext::DAT_1807e5e44;
  rdx = (u32)(M16((rdi + 0x8)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801384c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18013a125;
  rdx = (u32)((s32)(s16)M16((rdi + 0xc)));
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)(M16((rdi + 0xe)));
  r9 = rax;
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18013a125;
L_18013a0bb:;
  rdx = (u32)(M16((rdi + 0x14)));
  { u16 a_ = (u16)rdx, b_ = (u16)rdx; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_18013a0f6;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_180446280, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (rsp + 0x60);
L_18013a0d3:;
  r8 = (u32)(M16((rdi + 0xe)));
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((s32)(s16)M16((rdi + 0xc)));
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18013a125;
L_18013a0f6:;
  rax = (u32)(M16((rdi + 0x12)));
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)(M16((rdi + 0x10)));
  r8 = (u32)(M16((rdi + 0xe)));
  rdx = (u32)((s32)(s16)M16((rdi + 0xc)));
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18013a125:;
  rdi = rdi + (u64)0x20ull;
  { u64 a_ = rbp, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rbp = r_; }
  if (!zf) goto L_18013a030;
  r15 = M64((rsp + 0x80));
  rsi = M64((rsp + 0xb8));
  rbp = M64((rsp + 0xb0));
  rbx = M64((rsp + 0xa8));
L_18013a153:;
  rdi = M64((rsp + 0x90));
L_18013a15b:;
  { u8 a_ = M8((u64)ext::DAT_1807e5798), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  r14 = M64((rsp + 0x88));
  if (!zf) goto L_18013a1a0;
  rcx = (u64)ext::DAT_1807e57c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801360a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18013a1a0;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1807e57dc));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18013a1a0;
  if (!zf) goto L_18013a1a0;
  rdx = (u32)(M32((u64)ext::DAT_1807e57d8));
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_180449870, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18013a1a0:;
  rcx = M64((rsp + 0x70));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x98ull;
  LIFT_RET
}
LIFT_STUB(FUN_180139fd0)

// FUNCTION: MAIN 0x18013a1c0
extern "C" __declspec(safebuffers) void FUN_18013a1c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x70ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x60)) = (u64)(rax);
  rax = (u32)(M8((rdx + 0xb)));
  rcx = (u32)((u32)0xffffu);
  rdi = (u32)((u32)rax);
  rbx = rdx;
  rdi = (u32)((u32)rdi & (u32)0x2u);
  { u32 a_ = (u32)rdi; u8 c_ = 17; u32 r_ = (u32)(a_ << c_); rdi = (u32)(r_); }
  { u16 a_ = M16((rdx)), b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18013a23c;
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18013a23c;
  r8 = (u32)(M8((rdx + 0xa)));
  rcx = (u64)ext::DAT_1807e5e44;
  rdx = (u32)(M16((rdx + 0x8)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801384c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18013a2aa;
  rdx = (u32)((s32)(s16)M16((rbx + 0xc)));
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)(M16((rbx + 0xe)));
  rax = (u32)((u32)rax ^ (u32)rax);
  M32((rsp + 0x30)) = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18013a2aa;
L_18013a23c:;
  rdx = (u32)(M16((rdx + 0x14)));
  { u16 a_ = (u16)rdx, b_ = (u16)rdx; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_18013a279;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_180446280, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M16((rbx + 0xe)));
  r9 = (rsp + 0x50);
  rdx = (u32)((s32)(s16)M16((rbx + 0xc)));
  rcx = (u64)ext::DAT_180b4dff0;
  rax = (u32)((u32)rax ^ (u32)rax);
  M32((rsp + 0x30)) = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18013a2aa;
L_18013a279:;
  r9 = (u32)(M16((rbx + 0x10)));
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)(M16((rbx + 0xe)));
  rax = (u32)((u32)rax ^ (u32)rax);
  rdx = (u32)((s32)(s16)M16((rbx + 0xc)));
  M32((rsp + 0x38)) = (u32)((u32)rax);
  M32((rsp + 0x30)) = (u32)((u32)rax);
  rax = (u32)(M16((rbx + 0x12)));
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18013a2aa:;
  rcx = M64((rsp + 0x60));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rbx = M64((rsp + 0x80));
  rsp = rsp + (u64)0x70ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18013a1c0)

// FUNCTION: MAIN 0x18013a2e0
extern "C" __declspec(safebuffers) void FUN_18013a2e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x60ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x30)) = (u64)(rax);
  r9 = (u32)(M8((rdx + 0x4)));
  rcx = (u64)ext::DAT_1807e5e44;
  r8 = (u32)(M8((rdx + 0x3)));
  r14 = rdx;
  rdx = (u32)(M8((rdx + 0x5)));
  { u64 v_ = LIFT_CALL(ext::FUN_180138380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18013a502;
  M64((rsp + 0x70)) = (u64)(rbx);
  rbx = (u32)(M8((r14 + 0x3)));
  M64((rsp + 0x80)) = (u64)(rbp);
  rbp = (u32)((s32)(s8)M8((r14 + 0x5)));
  M64((rsp + 0x88)) = (u64)(rsi);
  M64((rsp + 0x58)) = (u64)(rdi);
  rdi = (u32)(M8((r14 + 0x4)));
  M64((rsp + 0x50)) = (u64)(r12);
  r12 = (u32)(M16((r14)));
  M64((rsp + 0x48)) = (u64)(r13);
  r13 = (u32)(M8((r14 + 0x2)));
  M64((rsp + 0x40)) = (u64)(r15);
  r15 = (u32)(M32((u64)ext::DAT_1807e57d0));
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (sf) goto L_18013a3a3;
L_18013a370:;
  r9 = (u32)((u8)rdi);
  rcx = (u64)ext::DAT_1807e5e44;
  r8 = (u32)((u8)rbx);
  rdx = (u32)((u8)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_180138380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((s32)(s16)(u16)rax);
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18013a3ec;
  { u32 a_ = (u32)rdi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18013a398;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  goto L_18013a39f;
L_18013a398:;
  rbx = (u32)((u32)rbx - 1);
  rdi = (u32)((u32)0x1u);
L_18013a39f:;
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (!sf) goto L_18013a370;
L_18013a3a3:;
  rbx = (u32)(M8((r14 + 0x3)));
  rbp = (u32)((s32)(s8)M8((r14 + 0x5)));
  r12 = (u32)(M16((r14)));
  r13 = (u32)(M8((r14 + 0x2)));
  rdi = (u32)(M8((r14 + 0x4)));
  { u32 a_ = (u32)rbx, b_ = (u32)r15; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18013a3fd;
L_18013a3c0:;
  r9 = (u32)((u8)rdi);
  rcx = (u64)ext::DAT_1807e5e44;
  r8 = (u32)((u8)rbx);
  rdx = (u32)((u8)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_180138380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18013a4a4;
  { u32 a_ = (u32)rdi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18013a3f3;
  rbx = (u32)((u32)rbx + 1);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  goto L_18013a3f8;
L_18013a3ec:;
  rsi = (u32)((u32)rsi - 1);
  goto L_18013a4a6;
L_18013a3f3:;
  rdi = (u32)((u32)0x1u);
L_18013a3f8:;
  { u32 a_ = (u32)rbx, b_ = (u32)r15; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18013a3c0;
L_18013a3fd:;
  rbx = (u32)(M8((r14 + 0x3)));
  rbp = (u32)((u32)rbp | (u32)0xffffffffu);
  rdi = (u32)(M8((r14 + 0x4)));
  r13 = (u32)((u32)r13 ^ (u32)r13);
  r12 = (u32)((u32)0xffffu);
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (sf) goto L_18013a451;
L_18013a420:;
  r9 = (u32)((u8)rdi);
  rcx = (u64)ext::DAT_1807e5e44;
  r8 = (u32)((u8)rbx);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xffu);
  { u64 v_ = LIFT_CALL(ext::FUN_180138380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((s32)(s16)(u16)rax);
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18013a3ec;
  { u32 a_ = (u32)rdi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18013a446;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  goto L_18013a44d;
L_18013a446:;
  rbx = (u32)((u32)rbx - 1);
  rdi = (u32)((u32)0x1u);
L_18013a44d:;
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (!sf) goto L_18013a420;
L_18013a451:;
  rbx = (u32)(M8((r14 + 0x3)));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rdi = (u32)(M8((r14 + 0x4)));
  { u32 a_ = (u32)rbx, b_ = (u32)r15; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18013a4a6;
L_18013a470:;
  r9 = (u32)((u8)rdi);
  rcx = (u64)ext::DAT_1807e5e44;
  r8 = (u32)((u8)rbx);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xffu);
  { u64 v_ = LIFT_CALL(ext::FUN_180138380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((s32)(s16)(u16)rax);
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18013a4a4;
  { u32 a_ = (u32)rdi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18013a496;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  goto L_18013a49d;
L_18013a496:;
  rbx = (u32)((u32)rbx - 1);
  rdi = (u32)((u32)0x1u);
L_18013a49d:;
  { u32 a_ = (u32)rbx, b_ = (u32)r15; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18013a470;
  goto L_18013a4a6;
L_18013a4a4:;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
L_18013a4a6:;
  rax = (u32)((s32)(s8)M8((r14 + 0x5)));
  rdx = (rsp + 0x20);
  r8 = (u32)(M16((r14)));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r15 = M64((rsp + 0x40));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((r14 + 0x5)) = (u8)((u8)rbp);
  rbp = M64((rsp + 0x80));
  M16((r14)) = (u16)((u16)r12);
  r12 = M64((rsp + 0x50));
  M8((r14 + 0x2)) = (u8)((u8)r13);
  r13 = M64((rsp + 0x48));
  M8((r14 + 0x3)) = (u8)((u8)rbx);
  rbx = M64((rsp + 0x70));
  M8((r14 + 0x4)) = (u8)((u8)rdi);
  rdi = M64((rsp + 0x58));
  M16((r14 + 0x6)) = (u16)((u16)rsi);
  rsi = M64((rsp + 0x88));
L_18013a502:;
  rcx = M64((rsp + 0x30));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x60ull;
  r14 = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18013a2e0)

// FUNCTION: MAIN 0x18013a670
extern "C" __declspec(safebuffers) void FUN_18013a670_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x30)) = (u64)(rax);
  { u8 a_ = M8((rdx + 0x5)), b_ = (u8)0xfeu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rbx = rdx;
  if (!zf) goto L_18013a729;
  rax = (u32)(M32((u64)ext::DAT_1807e57d0));
  M64((rsp + 0x50)) = (u64)(rbp);
  M64((rsp + 0x60)) = (u64)(rsi);
  rsi = (u32)(M8((rdx + 0x3)));
  M64((rsp + 0x68)) = (u64)(rdi);
  { u32 a_ = (u32)rsi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18013a6b2;
  rsi = (u32)((rax - 0x1));
L_18013a6b2:;
  rdx = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_1807e5778;
  { u64 v_ = LIFT_CALL(ext::FUN_180134cb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rsi);
  rbp = (u32)((s32)(s8)(u8)rax);
  rcx = (u64)ext::DAT_1807e5778;
  { u64 v_ = LIFT_CALL(ext::FUN_180134b10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0x3)));
  rdi = (u32)((u32)rax);
  { u32 a_ = (u32)rcx, b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18013a6e7;
  rax = (u32)((s32)(s16)M16((rbx + 0x6)));
  { u32 a_ = (u32)rax, b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18013a6e7;
  rdi = (u32)((u32)rax);
  goto L_18013a6e9;
L_18013a6e7:;
  rdi = (u32)((u32)rdi - 1);
L_18013a6e9:;
  r8 = (u32)(M16((rbx)));
  rdx = (rsp + 0x20);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0xffffu);
  M8((rbx + 0x3)) = (u8)((u8)rsi);
  rsi = M64((rsp + 0x60));
  M8((rbx + 0x4)) = (u8)((u8)rbp);
  rbp = M64((rsp + 0x50));
  M16((rbx + 0x6)) = (u16)((u16)rdi);
  rdi = M64((rsp + 0x68));
  M16((rbx)) = (u16)((u16)rax);
  M8((rbx + 0x5)) = (u8)((u8)0xffu);
  M8((rbx + 0x2)) = (u8)((u8)0x0u);
L_18013a729:;
  rcx = M64((rsp + 0x30));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18013a670)

// FUNCTION: MAIN 0x18013a960
extern "C" __declspec(safebuffers) void FUN_18013a960_lbody(LiftRegs *io_, const u64 *q_)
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
  rdi = rcx;
  rbp = (u32)((u32)rdx);
  rcx = (u64)ext::DAT_1807e5e44;
  { u64 v_ = LIFT_CALL(ext::FUN_180138440, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u8)rbp);
  rbx = (u32)((s32)(s16)(u16)rax);
  rcx = (u64)ext::DAT_1807e5e44;
  { u64 v_ = LIFT_CALL(ext::FUN_180138470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u8)rbp);
  rsi = (s64)(s8)(u8)rax;
  rcx = (u64)ext::DAT_1807e5e44;
  { u64 v_ = LIFT_CALL(ext::FUN_1801383f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x10));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  xmm1 = xmm0;
  { u32 a_ = (u32)rsi, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18013a9c1;
  rax = (u32)((u32)rax ^ (u32)rax);
  goto L_18013aa46;
L_18013a9c1:;
  rax = (u32)(M32((rdi + 0x18)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18013aa43;
  r9 = (u32)((u32)rax);
L_18013a9d0:;
  rax = (u32)((s32)(s8)M8((rcx + 0x5)));
  { u32 a_ = (u32)rax, b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18013aa39;
  r8 = (u32)(M8((rcx + 0x3)));
  { u32 a_ = (u32)r8, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18013aa39;
  if (!zf) goto L_18013aa08;
  { u8 a_ = M8((rcx + 0x4)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18013a9f2;
  { u64 a_ = rsi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18013aa39;
  goto L_18013a9f8;
L_18013a9f2:;
  { u64 a_ = rsi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18013aa08;
L_18013a9f8:;
  rax = (u32)((s32)(s16)M16((rcx + 0x6)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_18013aa39;
L_18013aa08:;
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18013aa36;
  rax = (u32)(M8((rdx + 0x3)));
  { u8 a_ = (u8)r8, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18013aa39;
  if (!zf) goto L_18013aa36;
  { u8 a_ = M8((rcx + 0x4)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18013aa26;
  { u8 a_ = M8((rdx + 0x4)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18013aa36;
  goto L_18013aa2c;
L_18013aa26:;
  { u8 a_ = M8((rdx + 0x4)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18013aa39;
L_18013aa2c:;
  rax = (u32)(M16((rdx + 0x6)));
  { u16 a_ = M16((rcx + 0x6)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_18013aa39;
L_18013aa36:;
  rdx = rcx;
L_18013aa39:;
  rcx = rcx + (u64)0xcull;
  { u64 a_ = r9, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r9 = r_; }
  if (!zf) goto L_18013a9d0;
L_18013aa43:;
  rax = rdx;
L_18013aa46:;
  rbx = M64((rsp + 0x30));
  rbp = M64((rsp + 0x38));
  rsi = M64((rsp + 0x40));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18013a960)

// FUNCTION: MAIN 0x18013aa60
extern "C" __declspec(safebuffers) void FUN_18013aa60_lbody(LiftRegs *io_, const u64 *q_)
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
  rdi = rcx;
  rbp = (u32)((u32)rdx);
  rcx = (u64)ext::DAT_1807e5e44;
  { u64 v_ = LIFT_CALL(ext::FUN_180138440, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u8)rbp);
  rbx = (u32)((s32)(s16)(u16)rax);
  rcx = (u64)ext::DAT_1807e5e44;
  { u64 v_ = LIFT_CALL(ext::FUN_180138470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u8)rbp);
  rsi = (u32)((s32)(s8)(u8)rax);
  rcx = (u64)ext::DAT_1807e5e44;
  { u64 v_ = LIFT_CALL(ext::FUN_1801383f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x10));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  xmm1 = xmm0;
  { u32 a_ = (u32)rsi, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18013aabd;
  rax = (u32)((u32)rax ^ (u32)rax);
  goto L_18013ab39;
L_18013aabd:;
  rax = (u32)(M32((rdi + 0x18)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18013ab36;
  r9 = (u32)((u32)rax);
L_18013aac7:;
  rax = (u32)((s32)(s8)M8((rcx + 0x5)));
  { u32 a_ = (u32)rax, b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18013ab2c;
  r8 = (u32)(M8((rcx + 0x3)));
  { u32 a_ = (u32)r8, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_18013ab2c;
  if (!zf) goto L_18013aafb;
  { u8 a_ = M8((rcx + 0x4)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18013aae7;
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18013aafb;
  goto L_18013aaeb;
L_18013aae7:;
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18013ab2c;
L_18013aaeb:;
  rax = (u32)((s32)(s16)M16((rcx + 0x6)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_18013ab2c;
L_18013aafb:;
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18013ab29;
  rax = (u32)(M8((rdx + 0x3)));
  { u8 a_ = (u8)r8, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (cf) goto L_18013ab2c;
  if (!zf) goto L_18013ab29;
  { u8 a_ = M8((rcx + 0x4)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18013ab19;
  { u8 a_ = M8((rdx + 0x4)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18013ab2c;
  goto L_18013ab1f;
L_18013ab19:;
  { u8 a_ = M8((rdx + 0x4)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18013ab29;
L_18013ab1f:;
  rax = (u32)(M16((rdx + 0x6)));
  { u16 a_ = M16((rcx + 0x6)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_18013ab2c;
L_18013ab29:;
  rdx = rcx;
L_18013ab2c:;
  rcx = rcx + (u64)0xcull;
  { u64 a_ = r9, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r9 = r_; }
  if (!zf) goto L_18013aac7;
L_18013ab36:;
  rax = rdx;
L_18013ab39:;
  rbx = M64((rsp + 0x30));
  rbp = M64((rsp + 0x38));
  rsi = M64((rsp + 0x40));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18013aa60)

// FUNCTION: MAIN 0x18013ab60
extern "C" __declspec(safebuffers) void FUN_18013ab60_lbody(LiftRegs *io_, const u64 *q_)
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
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18013a790, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rdi + 0x10));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  { u32 a_ = M32((rdi + 0x18)), b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18013abf0;
L_18013ab90:;
  rdx = (u32)(M16((rbx)));
  rcx = (u64)ext::DAT_1807e57c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180136160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M8((rbx + 0x2)));
  rcx = (u64)ext::DAT_1807e5e44;
  rdx = (u32)((u16)rax);
  M16((rbx)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801384a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  M8((rbx + 0x5)) = (u8)((u8)rax);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18013a670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18013a520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18013a2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18013a5f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rsi + 1);
  rbx = rbx + (u64)0xcull;
  { u32 a_ = (u32)rsi, b_ = M32((rdi + 0x18)); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18013ab90;
L_18013abf0:;
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18013ab60)

// FUNCTION: MAIN 0x18013ae90
extern "C" __declspec(safebuffers) void FUN_18013ae90_lbody(LiftRegs *io_, const u64 *q_)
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
  rdi = rcx;
  rbp = (u32)((u32)rdx);
  rcx = (u64)ext::DAT_1807e5e44;
  { u64 v_ = LIFT_CALL(ext::FUN_180138440, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u8)rbp);
  rbx = (u32)((s32)(s16)(u16)rax);
  rcx = (u64)ext::DAT_1807e5e44;
  { u64 v_ = LIFT_CALL(ext::FUN_180138470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u8)rbp);
  rsi = (s64)(s8)(u8)rax;
  rcx = (u64)ext::DAT_1807e5e44;
  { u64 v_ = LIFT_CALL(ext::FUN_1801383f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x10));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  xmm1 = xmm0;
  { u32 a_ = (u32)rsi, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18013aef1;
  rax = (u32)((u32)rax ^ (u32)rax);
  goto L_18013af76;
L_18013aef1:;
  rax = (u32)(M32((rdi + 0x18)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18013af73;
  r9 = (u32)((u32)rax);
L_18013af00:;
  rax = (u32)((s32)(s8)M8((rcx + 0x5)));
  { u32 a_ = (u32)rax, b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18013af69;
  r8 = (u32)(M8((rcx + 0x3)));
  { u32 a_ = (u32)r8, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18013af69;
  if (!zf) goto L_18013af38;
  { u8 a_ = M8((rcx + 0x4)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18013af22;
  { u64 a_ = rsi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18013af69;
  goto L_18013af28;
L_18013af22:;
  { u64 a_ = rsi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18013af38;
L_18013af28:;
  rax = (u32)((s32)(s16)M16((rcx + 0x6)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_18013af69;
L_18013af38:;
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18013af66;
  rax = (u32)(M8((rdx + 0x3)));
  { u8 a_ = (u8)r8, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18013af69;
  if (!zf) goto L_18013af66;
  { u8 a_ = M8((rcx + 0x4)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18013af56;
  { u8 a_ = M8((rdx + 0x4)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18013af66;
  goto L_18013af5c;
L_18013af56:;
  { u8 a_ = M8((rdx + 0x4)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18013af69;
L_18013af5c:;
  rax = (u32)(M16((rdx + 0x6)));
  { u16 a_ = M16((rcx + 0x6)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_18013af69;
L_18013af66:;
  rdx = rcx;
L_18013af69:;
  rcx = rcx + (u64)0x18ull;
  { u64 a_ = r9, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r9 = r_; }
  if (!zf) goto L_18013af00;
L_18013af73:;
  rax = rdx;
L_18013af76:;
  rbx = M64((rsp + 0x30));
  rbp = M64((rsp + 0x38));
  rsi = M64((rsp + 0x40));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18013ae90)

// FUNCTION: MAIN 0x18013af90
extern "C" __declspec(safebuffers) void FUN_18013af90_lbody(LiftRegs *io_, const u64 *q_)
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
  rdi = rcx;
  rbp = (u32)((u32)rdx);
  rcx = (u64)ext::DAT_1807e5e44;
  { u64 v_ = LIFT_CALL(ext::FUN_180138440, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u8)rbp);
  rbx = (u32)((s32)(s16)(u16)rax);
  rcx = (u64)ext::DAT_1807e5e44;
  { u64 v_ = LIFT_CALL(ext::FUN_180138470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u8)rbp);
  rsi = (u32)((s32)(s8)(u8)rax);
  rcx = (u64)ext::DAT_1807e5e44;
  { u64 v_ = LIFT_CALL(ext::FUN_1801383f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x10));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  xmm1 = xmm0;
  { u32 a_ = (u32)rsi, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18013afed;
  rax = (u32)((u32)rax ^ (u32)rax);
  goto L_18013b069;
L_18013afed:;
  rax = (u32)(M32((rdi + 0x18)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18013b066;
  r9 = (u32)((u32)rax);
L_18013aff7:;
  rax = (u32)((s32)(s8)M8((rcx + 0x5)));
  { u32 a_ = (u32)rax, b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18013b05c;
  r8 = (u32)(M8((rcx + 0x3)));
  { u32 a_ = (u32)r8, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_18013b05c;
  if (!zf) goto L_18013b02b;
  { u8 a_ = M8((rcx + 0x4)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18013b017;
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18013b02b;
  goto L_18013b01b;
L_18013b017:;
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18013b05c;
L_18013b01b:;
  rax = (u32)((s32)(s16)M16((rcx + 0x6)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_18013b05c;
L_18013b02b:;
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18013b059;
  rax = (u32)(M8((rdx + 0x3)));
  { u8 a_ = (u8)r8, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (cf) goto L_18013b05c;
  if (!zf) goto L_18013b059;
  { u8 a_ = M8((rcx + 0x4)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18013b049;
  { u8 a_ = M8((rdx + 0x4)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18013b05c;
  goto L_18013b04f;
L_18013b049:;
  { u8 a_ = M8((rdx + 0x4)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18013b059;
L_18013b04f:;
  rax = (u32)(M16((rdx + 0x6)));
  { u16 a_ = M16((rcx + 0x6)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_18013b05c;
L_18013b059:;
  rdx = rcx;
L_18013b05c:;
  rcx = rcx + (u64)0x18ull;
  { u64 a_ = r9, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r9 = r_; }
  if (!zf) goto L_18013aff7;
L_18013b066:;
  rax = rdx;
L_18013b069:;
  rbx = M64((rsp + 0x30));
  rbp = M64((rsp + 0x38));
  rsi = M64((rsp + 0x40));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18013af90)

// FUNCTION: MAIN 0x18013b090
extern "C" __declspec(safebuffers) void FUN_18013b090_lbody(LiftRegs *io_, const u64 *q_)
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
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18013a790, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rdi + 0x10));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  { u32 a_ = M32((rdi + 0x18)), b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18013b120;
L_18013b0c0:;
  rdx = (u32)(M16((rbx)));
  rcx = (u64)ext::DAT_1807e57c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180136160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M8((rbx + 0x2)));
  rcx = (u64)ext::DAT_1807e5e44;
  rdx = (u32)((u16)rax);
  M16((rbx)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801384a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  M8((rbx + 0x5)) = (u8)((u8)rax);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18013a670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18013a520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18013a2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18013a5f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rsi + 1);
  rbx = rbx + (u64)0x18ull;
  { u32 a_ = (u32)rsi, b_ = M32((rdi + 0x18)); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18013b0c0;
L_18013b120:;
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18013b090)

// FUNCTION: MAIN 0x18013b250
extern "C" __declspec(safebuffers) void FUN_18013b250_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r14 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rbp);
  M64((rsp + 0x20)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  { u8 a_ = M8((rdx + 0x8)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rbx = r8;
  rsi = rdx;
  rbp = rcx;
  if (zf) goto L_18013b3d6;
  if (!F6LTick30()) goto L_18013b434;   // F6 (Rumble): continuous track PWM and (1<<AC40)-tick ActSet step on 30 Hz instants
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18013b434;
  M64((rsp + 0x50)) = (u64)(r14);
  { u64 a_ = rdx, b_ = rbx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18013b29f;
  M32((rcx + 0x20)) = (u32)((u32)0x0u);
  r14 = (u32)(M8((rdx + 0x14)));
  rsi = (u32)(M8((rdx + 0x16)));
  goto L_18013b379;
L_18013b29f:;
  rax = (u32)((s32)(s16)M16((rdx + 0x6)));
  rcx = (u64)ext::DAT_1807e5778;
  rdx = (u32)(M8((rdx + 0x3)));
  _mm_storeu_ps(MF((rsp + 0x30)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x20)), xmm7);
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  { u64 v_ = LIFT_CALL(ext::FUN_180134b40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s16)M16((rbx + 0x6)));
  rcx = (u64)ext::DAT_1807e5778;
  rdx = (u32)(M8((rbx + 0x3)));
  xmm7 = xmm0;
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  { u64 v_ = LIFT_CALL(ext::FUN_180134b40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((s32)(s16)M16((u64)ext::DAT_1807e577a));
  rcx = (u64)ext::DAT_1807e5778;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1807e5780));
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_180134b40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rsi + 0x14)));
  xmm1 = xmm6;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm6 = _mm_sub_ss(xmm6, xmm7);
  xmm4 = xmm3;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x20)));
  xmm1 = _mm_div_ss(xmm1, xmm6);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x30)));
  xmm4 = _mm_sub_ss(xmm4, xmm1);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rbx + 0x14)));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm3 = _mm_sub_ss(xmm3, xmm4);
  rax = (u32)(M8((rsi + 0x16)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rbx + 0x16)));
  xmm0 = _mm_mul_ss(xmm0, xmm4);
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm1 = _mm_mul_ss(xmm1, xmm3);
  xmm2 = _mm_mul_ss(xmm2, xmm3);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  r14 = (u32)((u32)_mm_cvttss_si32(xmm1));
  xmm0 = _mm_mul_ss(xmm0, xmm4);
  xmm2 = _mm_add_ss(xmm2, xmm0);
  rsi = (u32)((u32)_mm_cvttss_si32(xmm2));
L_18013b379:;
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rdi = (u32)((u32)0x1u);
  rbx = (u32)((u32)rdi);
  { u32 a_ = (u32)r14; u8 n_ = (u8)((u8)0x9u) & 31; r14 = (u32)(a_ | ((u32)1 << n_)); }
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)r14; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); r14 = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbp + 0x20)) = (u32)(M32((rbp + 0x20)) + (u32)rsi);
  rax = (u32)(M32((rbp + 0x20)));
  r14 = M64((rsp + 0x50));
  { u32 a_ = (u32)rax, b_ = (u32)0xffu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18013b434;
  rax = (u32)((u32)rax + (u32)0xffffff01u);
  M32((rbp + 0x20)) = (u32)((u32)rax);
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  { u32 a_ = (u32)rdi; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rdi = (u32)(r_); }
  { u32 a_ = (u32)rdi; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rdi = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rdi);
  goto L_18013b427;
L_18013b3d6:;
  { u8 a_ = M8((u64)ext::DAT_1807e57f0), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18013b434;
  { u64 a_ = rsi, b_ = rbx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18013b434;
  rdi = (u32)(M8((rdx + 0x15)));
  rbx = (u32)(M8((rdx + 0x14)));
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  { u32 a_ = (u32)rbx; u8 n_ = (u8)((u8)0x9u) & 31; rbx = (u32)(a_ | ((u32)1 << n_)); }
  { u32 a_ = (u32)rdi; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rdi = (u32)(r_); }
  { u32 a_ = (u32)rdi; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rdi = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rdi);
  rdx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)(M8((rsi + 0x17)));
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rbx);
L_18013b427:;
  rdx = (u32)((u32)0x1000000u);
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18013b434:;
  rbx = M64((rsp + 0x58));
  rbp = M64((rsp + 0x60));
  rsi = M64((rsp + 0x68));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18013b250)

// FUNCTION: MAIN 0x18013b490
extern "C" __declspec(safebuffers) void FUN_18013b490_lbody(LiftRegs *io_, const u64 *q_)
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
  rdi = rcx;
  rbp = (u32)((u32)rdx);
  rcx = (u64)ext::DAT_1807e5e44;
  { u64 v_ = LIFT_CALL(ext::FUN_180138440, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u8)rbp);
  rbx = (u32)((s32)(s16)(u16)rax);
  rcx = (u64)ext::DAT_1807e5e44;
  { u64 v_ = LIFT_CALL(ext::FUN_180138470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u8)rbp);
  rsi = (u32)((s32)(s8)(u8)rax);
  rcx = (u64)ext::DAT_1807e5e44;
  { u64 v_ = LIFT_CALL(ext::FUN_1801383f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x10));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  xmm1 = xmm0;
  { u32 a_ = (u32)rsi, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18013b4ed;
  rax = (u32)((u32)rax ^ (u32)rax);
  goto L_18013b569;
L_18013b4ed:;
  rax = (u32)(M32((rdi + 0x18)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18013b566;
  r9 = (u32)((u32)rax);
L_18013b4f7:;
  rax = (u32)((s32)(s8)M8((rcx + 0x5)));
  { u32 a_ = (u32)rax, b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18013b55c;
  r8 = (u32)(M8((rcx + 0x3)));
  { u32 a_ = (u32)r8, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_18013b55c;
  if (!zf) goto L_18013b52b;
  { u8 a_ = M8((rcx + 0x4)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18013b517;
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18013b52b;
  goto L_18013b51b;
L_18013b517:;
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18013b55c;
L_18013b51b:;
  rax = (u32)((s32)(s16)M16((rcx + 0x6)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_18013b55c;
L_18013b52b:;
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18013b559;
  rax = (u32)(M8((rdx + 0x3)));
  { u8 a_ = (u8)r8, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (cf) goto L_18013b55c;
  if (!zf) goto L_18013b559;
  { u8 a_ = M8((rcx + 0x4)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18013b549;
  { u8 a_ = M8((rdx + 0x4)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18013b55c;
  goto L_18013b54f;
L_18013b549:;
  { u8 a_ = M8((rdx + 0x4)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18013b559;
L_18013b54f:;
  rax = (u32)(M16((rdx + 0x6)));
  { u16 a_ = M16((rcx + 0x6)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_18013b55c;
L_18013b559:;
  rdx = rcx;
L_18013b55c:;
  rcx = rcx + (u64)0xcull;
  { u64 a_ = r9, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r9 = r_; }
  if (!zf) goto L_18013b4f7;
L_18013b566:;
  rax = rdx;
L_18013b569:;
  rbx = M64((rsp + 0x30));
  rbp = M64((rsp + 0x38));
  rsi = M64((rsp + 0x40));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18013b490)

// FUNCTION: MAIN 0x18013b5a0
extern "C" __declspec(safebuffers) void FUN_18013b5a0_lbody(LiftRegs *io_, const u64 *q_)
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
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18013a790, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rdi + 0x10));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  { u32 a_ = M32((rdi + 0x18)), b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18013b630;
L_18013b5d0:;
  rdx = (u32)(M16((rbx)));
  rcx = (u64)ext::DAT_1807e57c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180136160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M8((rbx + 0x2)));
  rcx = (u64)ext::DAT_1807e5e44;
  rdx = (u32)((u16)rax);
  M16((rbx)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801384a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  M8((rbx + 0x5)) = (u8)((u8)rax);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18013a670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18013a520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18013a2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18013a5f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rsi + 1);
  rbx = rbx + (u64)0xcull;
  { u32 a_ = (u32)rsi, b_ = M32((rdi + 0x18)); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18013b5d0;
L_18013b630:;
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18013b5a0)

// FUNCTION: MAIN 0x18013ba70
extern "C" __declspec(safebuffers) void FUN_18013ba70_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rbx = (u32)(M32((rcx + 0x5c)));
  rsi = rcx;
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (sf) goto L_18013bb17;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671328), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18013bb17;
  r8 = (u32)(M32((u64)ext::DAT_1807e6080));
  rcx = (rsi + 0xc);
  rdx = (u32)((rax + 0x3));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
L_18013bab3:;
  rax = (u32)(M32((rcx)));
  rax = (u32)((u32)rax - 1);
  { u32 a_ = (u32)rax, b_ = (u32)0xfffffffdu; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18013bafb;
  { u32 a_ = M32((rcx + 0x8)), b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18013bafb;
  rax = (u32)(M32((rcx + 0x1c)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  M64((rcx + 0x8)) = (u64)((u64)0xffffffffffffffffull);
  r8 = (u32)(!zf ? (u32)rax : (u32)r8);
  M32((rcx)) = (u32)((u32)0x3u);
  M32((u64)ext::DAT_1807e6080) = (u32)((u32)r8);
  M8((rcx + 0x4)) = (u8)((u8)0x1u);
  M16((rcx + 0x10)) = (u16)((u16)rdi);
  M32((rcx + 0x14)) = (u32)((u32)0x78u);
  M32((rcx + 0x18)) = (u32)((u32)0xffffffffu);
  M32((rcx + 0x1c)) = (u32)((u32)rdi);
L_18013bafb:;
  rcx = rcx + (u64)0x24ull;
  { u64 a_ = rdx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rdx = r_; }
  if (!zf) goto L_18013bab3;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rbx = M64((rsp + 0x38));
  rsi = M64((rsp + 0x40));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18013bb17:;
  M64((rsp + 0x30)) = (u64)(rbp);
  rbp = (u32)((u32)rbp | (u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rcx = (u32)(M16((rax + 0x20c)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18013bb64;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18013bb5d;
  { u32 a_ = (u32)rcx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18013bb56;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18013bb4d;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18013bbbe;
  rax = (u32)((rbp + 0x3));
  rbp = (u32)((u32)rcx);
  goto L_18013bb66;
L_18013bb4d:;
  rax = (u32)((u32)0x2u);
  rbp = (u32)((u32)rdi);
  goto L_18013bb66;
L_18013bb56:;
  rax = (u32)((u32)0x2u);
  goto L_18013bb66;
L_18013bb5d:;
  rax = (u32)((u32)0x1u);
  goto L_18013bb66;
L_18013bb64:;
  rax = (u32)((u32)rdi);
L_18013bb66:;
  rax = (u64)(s64)(s32)rax;
  rbx = (rax + rax * 8);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rsi + rbx * 4 + 0x14)));
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671328), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18013bba8;
  { u32 a_ = (u32)rbp, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18013bbbe;
  rax = (s64)(s32)(u32)rbp;
  rbx = (rax + rax * 8);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rsi + rbx * 4 + 0x14)));
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671328), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18013bbbe;
L_18013bba8:;
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M16((rax + 0x20c)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18013bc35;
  { u32 a_ = (u32)rcx, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18013bc35;
L_18013bbbe:;
  rbx = (rsi + 0x14);
  rsi = (u32)((u32)0x3u);
L_18013bbc7:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rbx)));
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671328), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18013bc29;
  rax = (u32)(M32((rbx - 0x8)));
  rax = (u32)((u32)rax - 1);
  { u32 a_ = (u32)rax, b_ = (u32)0xfffffffdu; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18013bc29;
  { u32 a_ = M32((rbx)), b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18013bc29;
  rcx = (u32)(M32((rbx + 0x14)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = (u32)(M32((u64)ext::DAT_1807e6080));
  rax = (u32)(!zf ? (u32)rcx : (u32)rax);
  M64((rbx)) = (u64)((u64)0xffffffffffffffffull);
  M32((u64)ext::DAT_1807e6080) = (u32)((u32)rax);
  M32((rbx - 0x8)) = (u32)((u32)0x3u);
  M8((rbx - 0x4)) = (u8)((u8)0x1u);
  M16((rbx + 0x8)) = (u16)((u16)rdi);
  M32((rbx + 0xc)) = (u32)((u32)0x78u);
  M32((rbx + 0x10)) = (u32)((u32)0xffffffffu);
  M32((rbx + 0x14)) = (u32)((u32)rdi);
L_18013bc29:;
  rbx = rbx + (u64)0x24ull;
  { u64 a_ = rsi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rsi = r_; }
  if (!zf) goto L_18013bbc7;
  goto L_18013bc97;
L_18013bc35:;
  r8 = (u32)(M32((u64)ext::DAT_1807e6080));
  rcx = (rsi + 0xc);
  rdx = (u32)((u32)0x3u);
L_18013bc45:;
  rax = (u32)(M32((rcx)));
  rax = (u32)((u32)rax - 1);
  { u32 a_ = (u32)rax, b_ = (u32)0xfffffffdu; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18013bc8d;
  { u32 a_ = M32((rcx + 0x8)), b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18013bc8d;
  rax = (u32)(M32((rcx + 0x1c)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  M64((rcx + 0x8)) = (u64)((u64)0xffffffffffffffffull);
  r8 = (u32)(!zf ? (u32)rax : (u32)r8);
  M32((rcx)) = (u32)((u32)0x3u);
  M32((u64)ext::DAT_1807e6080) = (u32)((u32)r8);
  M8((rcx + 0x4)) = (u8)((u8)0x1u);
  M16((rcx + 0x10)) = (u16)((u16)rdi);
  M32((rcx + 0x14)) = (u32)((u32)0x78u);
  M32((rcx + 0x18)) = (u32)((u32)0xffffffffu);
  M32((rcx + 0x1c)) = (u32)((u32)rdi);
L_18013bc8d:;
  rcx = rcx + (u64)0x24ull;
  { u64 a_ = rdx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rdx = r_; }
  if (!zf) goto L_18013bc45;
L_18013bc97:;
  rbp = M64((rsp + 0x30));
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rbx = M64((rsp + 0x38));
  rsi = M64((rsp + 0x40));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18013ba70)

// FUNCTION: MAIN 0x18013be60
extern "C" __declspec(safebuffers) void FUN_18013be60_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rbx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rcx);
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  M64((rsp + 0x20)) = (u64)((u64)0xfffffffffffffffeull);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18013f1f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x2c8)) = (u8)((u8)0x1u);
  M32((rbx + 0x2f8)) = (u32)((u32)0xffffffffu);
  M8((rbx + 0x2f4)) = (u8)((u8)0x0u);
  rax = (u64)ext::DAT_180671d68;
  M64((rbx)) = (u64)(rax);
  rax = (u64)ext::DAT_180671df8;
  M64((rbx + 0x2c0)) = (u64)(rax);
  M32((rbx + 0x300)) = (u32)((u32)0xffffffffu);
  rax = (u32)((u32)rax ^ (u32)rax);
  M64((rbx + 0x308)) = (u64)(rax);
  M64((rbx + 0x310)) = (u64)(rax);
  M64((rbx + 0x328)) = (u64)(rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18013c0f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = rbx;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18013be60)

// FUNCTION: MAIN 0x18013bf3c
extern "C" __declspec(safebuffers) void FUN_18013bf3c_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rcx = rcx - (u64)0x2c0ull;
  { u64 v_ = LIFT_CALL(ext::FUN_18013bf50, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18013bf3c)

// FUNCTION: MAIN 0x18013c0f0
extern "C" __declspec(safebuffers) void FUN_18013c0f0_lbody(LiftRegs *io_, const u64 *q_)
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
  { u64 v_ = LIFT_CALL(ext::FUN_18013f7c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x300)) = (u32)((u32)0xffffffffu);
  rax = (u32)((u32)rax ^ (u32)rax);
  M32((rbx + 0x2f8)) = (u32)((u32)0xffffffffu);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M64((rbx + 0x308)) = (u64)(rdi);
  M64((rbx + 0x310)) = (u64)(rdi);
  M64((rbx + 0x318)) = (u64)(rax);
  M64((rbx + 0x320)) = (u64)(rax);
  M64((rbx + 0x2cc)) = (u64)(rax);
  M64((rbx + 0x2d4)) = (u64)(rax);
  M64((rbx + 0x2dc)) = (u64)(rax);
  M64((rbx + 0x2e4)) = (u64)(rax);
  M64((rbx + 0x2ec)) = (u64)(rax);
  M32((rbx + 0x2f4)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671308), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u16)rax);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rbx + 0x2cc)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671300), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u16)rax);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rbx + 0x2d0)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671310), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x32c)) = (u32)((u32)rdi);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18013c1b4;
  M32((rbx + 0x2d4)) = (u32)((u32)0x3faaaaabu);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18013c1b4:;
  M32((rbx + 0x2d4)) = (u32)((u32)0x3fe38e39u);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18013c0f0)

// FUNCTION: MAIN 0x18013c280
extern "C" __declspec(safebuffers) void FUN_18013c280_lbody(LiftRegs *io_, const u64 *q_)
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
  rbx = rdx;
  rdx = (rcx + 0x308);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671318), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18013c280)

// FUNCTION: MAIN 0x18013c880
extern "C" __declspec(safebuffers) void FUN_18013c880_lbody(LiftRegs *io_, const u64 *q_)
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
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712b8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712b0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(zf));
  { u32 a_ = M32((rbx + 0x8)), b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  M8((rbx + 0xc)) = (u8)((u8)rax);
  if (zf) goto L_18013c8ba;
  rcx = rbx;
  M32((rbx + 0x8)) = (u32)((u32)0x5u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18013c970, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18013c8ba:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18013c880)

// FUNCTION: MAIN 0x18013c8c0
extern "C" __declspec(safebuffers) void FUN_18013c8c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  { u32 a_ = M32((rcx + 0x8)), b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18013c8d6;
  M32((rcx + 0x8)) = (u32)((u32)rdx);
  { u8 a_ = (u8)rdx, b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) { u64 v_ = LIFT_CALL(ext::FUN_18013c970, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
  { u64 v_ = LIFT_CALL(ext::FUN_18013cea0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18013c8d6:;
  LIFT_RET
}
LIFT_STUB(FUN_18013c8c0)

// FUNCTION: MAIN 0x18013c970
extern "C" __declspec(safebuffers) void FUN_18013c970_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rbp = rsp;
  rsp = rsp - (u64)0x70ull;
  { u32 a_ = M32((u64)ext::DAT_180b6acf4), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  rcx = (rbp - 0x50);
  if (!zf) goto L_18013c9b5;
  rdx = (u32)((u32)0x15u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x50);
  rcx = (u64)ext::DAT_1807e60a0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712d8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x16u);
  goto L_18013c9d6;
L_18013c9b5:;
  rdx = (u32)((u32)0x16u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x50);
  rcx = (u64)ext::DAT_1807e60a0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712d8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x15u);
L_18013c9d6:;
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x50);
  rcx = (u64)ext::DAT_1807e60b0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712d8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x11u);
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x50);
  rcx = (u64)ext::DAT_1807e60a0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0xc)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18013cac4;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18013cac4;
  rdx = (u32)((rax + 0x11));
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x50);
  rcx = (u64)ext::DAT_1807e60c0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712d8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x15u);
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x50);
  rcx = (u64)ext::DAT_1807e61c0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712d8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x16u);
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x15u);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x50);
  r8 = (rbp - 0x40);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x30);
  rcx = (u64)ext::DAT_1807e61d0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712d8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x14u);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x30);
  goto L_18013cba6;
L_18013cac4:;
  rdx = (u32)((u32)0x11u);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x30);
  rcx = (u64)ext::DAT_1807e60c0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712d8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x16u);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x15u);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x30);
  r8 = (rbp - 0x40);
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x50);
  rcx = (u64)ext::DAT_1807e61c0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712d8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x14u);
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x16u);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x15u);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x30);
  r8 = (rbp - 0x40);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x50);
  r8 = (rbp - 0x20);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x10);
  rcx = (u64)ext::DAT_1807e61d0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712d8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x17u);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x10);
L_18013cba6:;
  rcx = (u64)ext::DAT_1807e6160;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712d8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x11u);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x10);
  rcx = (u64)ext::DAT_1807e60d0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712d8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x12u);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x11u);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x10);
  r8 = (rbp - 0x20);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x30);
  rcx = (u64)ext::DAT_1807e60f0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712d8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x15u);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x10);
  rcx = (u64)ext::DAT_1807e6100;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712d8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x10);
  rcx = (u64)ext::DAT_1807e6110;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712d8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x17u);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x10);
  rcx = (u64)ext::DAT_1807e6120;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712d8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x12u);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x10);
  rcx = (u64)ext::DAT_1807e6130;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712d8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rdx = (rbp - 0x50);
  rcx = (u64)ext::DAT_1807e6140;
  M64((rbp - 0x50)) = (u64)(rdi);
  M64((rbp - 0x48)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x48));
  rdx = (u32)((rdi + 0x14));
  rcx = (rbp - 0x50);
  M64((u64)ext::DAT_1807e6148) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x50);
  rcx = (u64)ext::DAT_1807e6150;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x48));
  rdx = (u32)((rdi + 0x13));
  rcx = (rbp - 0x50);
  M64((u64)ext::DAT_1807e6158) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x50);
  M64((rbp - 0x48)) = (u64)(rdi);
  rcx = (u64)ext::DAT_1807e6170;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x48));
  rdx = (u32)((rdi + 0x11));
  rcx = (rbp - 0x50);
  M64((u64)ext::DAT_1807e6178) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x50);
  M64((rbp - 0x48)) = (u64)(rdi);
  rcx = (u64)ext::DAT_1807e6180;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x48));
  rdx = (u32)((rdi + 0x15));
  M64((u64)ext::DAT_1807e6188) = (u64)(rax);
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x50);
  M64((rbp - 0x48)) = (u64)(rdi);
  rcx = (u64)ext::DAT_1807e6190;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x48));
  rdx = (u32)((rdi + 0x16));
  rcx = (rbp - 0x50);
  M64((u64)ext::DAT_1807e6198) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x50);
  M64((rbp - 0x48)) = (u64)(rdi);
  rcx = (u64)ext::DAT_1807e61a0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x48));
  rdx = (u32)((rdi + 0x14));
  rcx = (rbp - 0x50);
  M64((u64)ext::DAT_1807e61a8) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x50);
  M64((rbp - 0x48)) = (u64)(rdi);
  rcx = (u64)ext::DAT_1807e61e0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x48));
  rdx = (u32)((rdi + 0x14));
  rcx = (rbp - 0x50);
  M64((u64)ext::DAT_1807e61e8) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x50);
  M64((rbp - 0x48)) = (u64)(rdi);
  rcx = (u64)ext::DAT_1807e61b0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x48));
  rdx = (u32)((rdi + 0x14));
  rcx = (rbp - 0x50);
  M64((u64)ext::DAT_1807e61b8) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x50);
  M64((rbp - 0x48)) = (u64)(rdi);
  rcx = (u64)ext::DAT_1807e61f0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x48));
  rdx = (u32)((rdi + 0x2));
  rcx = (rbp - 0x50);
  M64((u64)ext::DAT_1807e61f8) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x50);
  M64((rbp - 0x48)) = (u64)(rdi);
  rcx = (u64)ext::DAT_1807e6200;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x48));
  rdx = (u32)((rdi + 0x10));
  rcx = (rbp - 0x50);
  M64((u64)ext::DAT_1807e6208) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x50);
  M64((rbp - 0x48)) = (u64)(rdi);
  rcx = (u64)ext::DAT_1807e6210;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x48));
  rcx = rbx;
  M64((u64)ext::DAT_1807e6218) = (u64)(rax);
  r11 = (rsp + 0x70);
  rbx = M64((r11 + 0x18));
  rdi = M64((r11 + 0x20));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18013d3b0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18013c970)

// FUNCTION: MAIN 0x18013cea0
extern "C" __declspec(safebuffers) void FUN_18013cea0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rbp = rsp;
  rsp = rsp - (u64)0x70ull;
  { u32 a_ = M32((u64)ext::DAT_180b6acf4), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  rcx = (rbp - 0x50);
  if (!zf) goto L_18013cee5;
  rdx = (u32)((u32)0x15u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x50);
  rcx = (u64)ext::DAT_1807e60a0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712d8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x16u);
  goto L_18013cf06;
L_18013cee5:;
  rdx = (u32)((u32)0x16u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x50);
  rcx = (u64)ext::DAT_1807e60a0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712d8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x15u);
L_18013cf06:;
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x50);
  rcx = (u64)ext::DAT_1807e60b0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712d8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18013cfca;
  rdx = (u32)((rax + 0x14));
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x50);
  rcx = (u64)ext::DAT_1807e60c0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712d8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x15u);
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x50);
  rcx = (u64)ext::DAT_1807e61c0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712d8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x16u);
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x15u);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x18)));
  r9 = (rbp - 0x50);
  r8 = (rbp - 0x40);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x30);
  rcx = (u64)ext::DAT_1807e61d0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712d8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x14u);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x30);
  goto L_18013d0ac;
L_18013cfca:;
  rdx = (u32)((u32)0x17u);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x30);
  rcx = (u64)ext::DAT_1807e60c0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712d8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x16u);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x15u);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x18)));
  r9 = (rbp - 0x30);
  r8 = (rbp - 0x40);
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x50);
  rcx = (u64)ext::DAT_1807e61c0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712d8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x14u);
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x16u);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x15u);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x18)));
  r9 = (rbp - 0x30);
  r8 = (rbp - 0x40);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x18)));
  r9 = (rbp - 0x50);
  r8 = (rbp - 0x20);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x10);
  rcx = (u64)ext::DAT_1807e61d0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712d8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x17u);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x10);
L_18013d0ac:;
  rcx = (u64)ext::DAT_1807e6160;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712d8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x14u);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x17u);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x18)));
  r9 = (rbp - 0x10);
  r8 = (rbp - 0x20);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x30);
  rcx = (u64)ext::DAT_1807e60d0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712d8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x14u);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x10);
  rcx = (u64)ext::DAT_1807e60e0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712d8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rdx = (rbp - 0x50);
  rcx = (u64)ext::DAT_1807e60f0;
  M64((rbp - 0x50)) = (u64)(rdi);
  M64((rbp - 0x48)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712d8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x15));
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x10);
  rcx = (u64)ext::DAT_1807e6100;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712d8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x10);
  rcx = (u64)ext::DAT_1807e6110;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712d8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x2));
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x10);
  rcx = (u64)ext::DAT_1807e6120;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712d8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x12));
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x10);
  rcx = (u64)ext::DAT_1807e6130;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712d8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x50);
  M64((rbp - 0x50)) = (u64)(rdi);
  rcx = (u64)ext::DAT_1807e6140;
  M64((rbp - 0x48)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x48));
  rdx = (u32)((rdi + 0x14));
  rcx = (rbp - 0x50);
  M64((u64)ext::DAT_1807e6148) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x50);
  rcx = (u64)ext::DAT_1807e6150;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x48));
  rdx = (u32)((rdi + 0x13));
  rcx = (rbp - 0x50);
  M64((u64)ext::DAT_1807e6158) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x50);
  M64((rbp - 0x48)) = (u64)(rdi);
  rcx = (u64)ext::DAT_1807e6170;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x48));
  rdx = (u32)((rdi + 0x17));
  rcx = (rbp - 0x50);
  M64((u64)ext::DAT_1807e6178) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x50);
  M64((rbp - 0x48)) = (u64)(rdi);
  rcx = (u64)ext::DAT_1807e6180;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x48));
  rdx = (u32)((rdi + 0x15));
  rcx = (rbp - 0x50);
  M64((u64)ext::DAT_1807e6188) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x50);
  M64((rbp - 0x48)) = (u64)(rdi);
  rcx = (u64)ext::DAT_1807e6190;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x48));
  rdx = (u32)((rdi + 0x16));
  rcx = (rbp - 0x50);
  M64((u64)ext::DAT_1807e6198) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x50);
  M64((rbp - 0x48)) = (u64)(rdi);
  rcx = (u64)ext::DAT_1807e61a0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x48));
  rdx = (u32)((rdi + 0x14));
  rcx = (rbp - 0x50);
  M64((u64)ext::DAT_1807e61a8) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x50);
  M64((rbp - 0x48)) = (u64)(rdi);
  rcx = (u64)ext::DAT_1807e61e0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x48));
  rdx = (u32)((rdi + 0x14));
  rcx = (rbp - 0x50);
  M64((u64)ext::DAT_1807e61e8) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x50);
  M64((rbp - 0x48)) = (u64)(rdi);
  rcx = (u64)ext::DAT_1807e61b0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x48));
  rdx = (u32)((rdi + 0x14));
  rcx = (rbp - 0x50);
  M64((u64)ext::DAT_1807e61b8) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x50);
  M64((rbp - 0x48)) = (u64)(rdi);
  rcx = (u64)ext::DAT_1807e61f0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x48));
  rdx = (u32)((rdi + 0x11));
  rcx = (rbp - 0x50);
  M64((u64)ext::DAT_1807e61f8) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x50);
  M64((rbp - 0x48)) = (u64)(rdi);
  rcx = (u64)ext::DAT_1807e6200;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x48));
  rdx = (u32)((rdi + 0x10));
  rcx = (rbp - 0x50);
  M64((u64)ext::DAT_1807e6208) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x50);
  M64((rbp - 0x48)) = (u64)(rdi);
  rcx = (u64)ext::DAT_1807e6210;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x48));
  rcx = rbx;
  M64((u64)ext::DAT_1807e6218) = (u64)(rax);
  r11 = (rsp + 0x70);
  rbx = M64((r11 + 0x10));
  rdi = M64((r11 + 0x20));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18013d3b0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18013cea0)

// FUNCTION: MAIN 0x18013ecd0
extern "C" __declspec(safebuffers) void FUN_18013ecd0_lbody(LiftRegs *io_, const u64 *q_)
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
  M64((rsp + 0x20)) = (u64)((u64)0xfffffffffffffffeull);
  rcx = (u32)(M32((u64)ext::DAT_180e68920));
  rax = __readgsqword((unsigned long)0x58ull);
  rdx = (u32)((u32)0x4u);
  rcx = M64((rax + rcx * 8));
  rax = (u32)(M32((rdx + rcx)));
  { u32 a_ = M32((u64)ext::DAT_1807e6a28), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18013ed44;
  rcx = (u64)ext::DAT_1807e6a28;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((u64)ext::DAT_1807e6a28), b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18013ed44;
  rbx = (u64)ext::DAT_1807e69b0;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18013b680, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_18066e480;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1807e6a28;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = rbx;
  goto L_18013ed4b;
L_18013ed44:;
  rax = (u64)ext::DAT_1807e69b0;
L_18013ed4b:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18013ecd0)

// FUNCTION: MAIN 0x18013ed90
extern "C" __declspec(safebuffers) void FUN_18013ed90_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[672];
  u64 rsp = (u64)frame + 424;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rsi);
  M64((rsp + 0x20)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rsp - 0x50);
  rsp = rsp - (u64)0x150ull;
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0xc)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18013edd1;
  { u16 a_ = M16((rax + 0x20c)), b_ = (u16)0x5u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18013edd1;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M64((rdi + 0x10)) = (u64)((u64)0xffffffffffffffffull);
  M32((rdi + 0x8)) = (u32)((u32)rsi);
  goto L_18013f1d6;
L_18013edd1:;
  rcx = M64((u64)ext::DAT_1807aa148);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18048ae50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18013f1b4;
  M32((rdi + 0x18)) = (u32)((u32)0x1eu);
L_18013edf1:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 7; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18013f1d6;
  M64((rsp + 0x168)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x60)));
  rcx = (rsp + 0x30);
  rbx = M64((rax + 0x220));
  r9 = (rbx + 0xd0);
  r8 = (rbx + 0xb0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x60)));
  r9 = (rbx + 0xe0);
  r8 = (rsp + 0x30);
  rcx = (rbp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x13u);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x11u);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rbp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x3u);
  rcx = (rbp + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x15u);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x17u);
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x16u);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x14u);
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x60)));
  r9 = (rsp + 0x30);
  r8 = (rbp - 0x70);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x60)));
  r9 = (rbp - 0x80);
  r8 = (rsp + 0x70);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x60)));
  r9 = (rsp + 0x60);
  r8 = (rsp + 0x50);
  rcx = (rbp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x60)));
  r9 = (rbp + 0x10);
  r8 = (rbp + 0x20);
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x60)));
  r9 = (rbp + 0x30);
  r8 = (rbp - 0x50);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x60)));
  r9 = (rbp - 0x40);
  r8 = (rbp - 0x30);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x60)));
  r9 = (rbp - 0x20);
  r8 = (rbp - 0x10);
  rcx = (rbp);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x60)));
  r9 = (rbp);
  r8 = (rbp + 0x40);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rdx = (rsp + 0x20);
  M64((rsp + 0x20)) = (u64)(rsi);
  M64((rsp + 0x28)) = (u64)(rsi);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18013f1c6;
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  rcx = M64((rax + 0x220));
  { u64 v_ = LIFT_CALL(ext::FUN_18013c3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18013f1c6;
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x60)));
  rcx = (rsp + 0x40);
  rbx = M64((rax + 0x210));
  r9 = (rbx + 0xd0);
  r8 = (rbx + 0xb0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x60)));
  r9 = (rbx + 0xe0);
  r8 = (rsp + 0x40);
  rcx = (rbp - 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x20)) = (u64)(rsi);
  M64((rsp + 0x28)) = (u64)(rsi);
  { u64 a_ = M64((rbp - 0x58)), b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18013f02a;
  rdx = (rsp + 0x20);
  rcx = (rbp - 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712a0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18013f168;
L_18013f02a:;
  rdx = (u32)((u32)0x10u);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x12u);
  M64((rsp + 0x38)) = (u64)(rsi);
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  M64((rbp - 0x68)) = (u64)(rsi);
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4u);
  M64((rbp - 0x78)) = (u64)(rsi);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x5u);
  M64((rsp + 0x78)) = (u64)(rsi);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x6u);
  M64((rsp + 0x68)) = (u64)(rsi);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x7u);
  M64((rsp + 0x28)) = (u64)(rsi);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x60)));
  r9 = (rsp + 0x20);
  r8 = (rsp + 0x50);
  M64((rsp + 0x58)) = (u64)(rsi);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x60)));
  r9 = (rsp + 0x60);
  r8 = (rsp + 0x40);
  rcx = (rbp);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x60)));
  r9 = (rsp + 0x70);
  r8 = (rbp);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x60)));
  r9 = (rbp - 0x80);
  r8 = (rbp - 0x10);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x60)));
  r9 = (rbp - 0x70);
  r8 = (rbp - 0x20);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x60)));
  r9 = (rsp + 0x30);
  r8 = (rbp - 0x30);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x60)));
  r9 = (rbp - 0x40);
  r8 = (rbp - 0x60);
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671280), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18013f17a;
L_18013f168:;
  { u8 a_ = M8((rbx + 0x21c)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18013f17a;
  { u8 a_ = M8((rbx + 0x21d)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18013f1ce;
L_18013f17a:;
  M8((rdi + 0xc)) = (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18013ecd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rax + 0x14)));
  M32((rdi + 0x10)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18013ecd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rax + 0x5c)));
  M32((rdi + 0x14)) = (u32)((u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M32((rdi + 0x10)));
  r9 = (u32)((u32)r9 | (u32)0xffffffffu);
  rcx = rax;
  rdx = (u32)((r9 + 0x9));
  { u64 v_ = LIFT_CALL(ext::FUN_180187650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18013f1ce;
L_18013f1b4:;
  rax = (u32)(M32((rdi + 0x18)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18013edf1;
  rax = (u32)((u32)rax - F6LN30());
  M32((rdi + 0x18)) = (u32)((u32)rax);
  goto L_18013f1d6;
L_18013f1c6:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18013ec80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18013f1ce:;
  rbx = M64((rsp + 0x168));
L_18013f1d6:;
  r11 = (rsp + 0x150);
  rsi = M64((r11 + 0x20));
  rdi = M64((r11 + 0x28));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18013ed90)

// FUNCTION: MAIN 0x18013f2e0
extern "C" __declspec(safebuffers) void FUN_18013f2e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x38ull;
  _mm_storeu_ps(MF((rsp + 0x20)), xmm6);
  xmm2 = xmm0;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18013f346;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671e84)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18013f324;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e80));
  xmm2 = _mm_add_ss(xmm2, xmm6);
  xmm0 = xmm2;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d736, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x38ull;
  LIFT_RET
L_18013f324:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e8c));
L_18013f330:;
  xmm2 = _mm_add_ss(xmm2, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm6)); cf = (u8)(c_ & 1); }
  if (!cf) goto L_18013f330;
  xmm0 = xmm2;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x38ull;
  LIFT_RET
L_18013f346:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e88));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18013f399;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e90));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18013f382;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e8c));
  xmm2 = _mm_sub_ss(xmm2, xmm6);
  xmm0 = xmm2;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d736, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, xmm6);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x38ull;
  LIFT_RET
L_18013f382:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e80));
L_18013f390:;
  xmm2 = _mm_add_ss(xmm2, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_18013f390;
L_18013f399:;
  xmm0 = xmm2;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x38ull;
  LIFT_RET
}
LIFT_STUB(FUN_18013f2e0)

// FUNCTION: MAIN 0x18013f410
extern "C" __declspec(safebuffers) void FUN_18013f410_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[544];
  u64 rsp = (u64)frame + 296;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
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
  rsp = rsp - (u64)0x98ull;
  rdi = (u32)(M8((rbp + 0x67)));
  r12 = (rcx + 0x10);
  rbx = (u32)(M8((rbp + 0x67)));
  r14 = (u64)ext::DAT_1807e6220;
  r13 = (u32)((u32)r13 ^ (u32)r13);
  r15 = rcx;
  rsi = (u32)((u32)r13);
L_18013f450:;
  rdx = (u32)((u32)rsi);
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = r14;
  rcx = (rbp - 0x29);
  r8 = r15;
  rdx = (u32)((u8)rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x39);
  M64((rbp - 0x39)) = (u64)(r13);
  rcx = (rbp - 0x29);
  M64((rbp - 0x31)) = (u64)(r13);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18013f497;
  rdx = (rbp - 0x59);
  rcx = r15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18013f497:;
  r9 = r14;
  rcx = (rbp - 0x19);
  r8 = r12;
  rdx = (u32)((u8)rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x49);
  M64((rbp - 0x49)) = (u64)(r13);
  rcx = (rbp - 0x19);
  M64((rbp - 0x41)) = (u64)(r13);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18013f4d1;
  rdx = (rbp - 0x59);
  rcx = r12;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18013f4d1:;
  rsi = (u32)((u32)rsi + 1);
  r14 = r14 + (u64)0x10ull;
  { u32 a_ = (u32)rsi, b_ = (u32)0x5du; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18013f450;
  rdx = (u32)(M8((rbp + 0x67)));
  rcx = (rbp - 0x19);
  r9 = r15;
  r8 = r12;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671258), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r8 = (rbp - 0x19);
  r9 = r15;
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (r15 + 0x20);
  rcx = rbx;
  M64((rbp + 0x7f)) = (u64)(rbx);
  rdx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x31));
  rcx = (rbp - 0x19);
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = r15;
  r8 = r12;
  M64((rbx + 0x8)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671258), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r8 = (rbp - 0x19);
  r9 = r12;
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (r15 + 0x30);
  rcx = rbx;
  rdx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x31));
  rcx = (u32)((u32)r13);
  rdi = (u32)(M8((rbp + 0x67)));
  r13 = (r15 + 0xe1);
  rsi = (u32)(M8((rbp + 0x67)));
  r15 = (u32)(M8((rbp + 0x67)));
  r14 = (u32)(M8((rbp + 0x67)));
  r12 = (u32)(M8((rbp + 0x67)));
  M64((rbx + 0x8)) = (u64)(rax);
  rbx = (u32)(M8((rbp + 0x67)));
  M32((rbp + 0x6f)) = (u32)((u32)rcx);
  M64((rbp + 0x77)) = (u64)(rcx);
L_18013f594:;
  rdx = (u32)((u32)rcx);
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbp + 0x6f)));
  rax = (u32)((u32)rax & (u32)0xffffffc0u);
  { u32 a_ = (u32)rax, b_ = (u32)0x40u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18013f5c0;
  rcx = (u32)(M8((rbp + 0x77)));
  rdx = (u32)((u32)0x1u);
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx & (u8)0x3fu);
  { u64 a_ = rdx; u8 c_ = ((u8)rcx & 63); u64 r_ = (u64)(a_ << c_); rdx = r_; }
  M64((rbp - 0x51)) = (u64)(rdx);
  goto L_18013f5c8;
L_18013f5c0:;
  M64((rbp - 0x51)) = (u64)((u64)0x0ull);
L_18013f5c8:;
  r9 = M64((rbp + 0x7f));
  rcx = (rbp - 0x19);
  r8 = M64((rbp + 0x67));
  rdx = (u32)((u8)rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (rbp - 0x59);
  rdx = (u32)((u8)rsi);
  r8 = (rbp - 0x19);
  rcx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18013f649;
  rcx = M64((rbp + 0x67));
  rdx = (rbp - 0x59);
  rcx = rcx + (u64)0x48ull;
  M8((r13 - 0x79)) = (u8)((u8)0x14u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671270), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbp + 0x67));
  rdx = (rbp - 0x59);
  rax = M64((rbp - 0x51));
  M64((r8 + 0x50)) = (u64)(M64((r8 + 0x50)) | rax);
  rcx = (r8 + 0x58);
  M8((r13)) = (u8)((u8)0xcu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671270), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbp + 0x67));
  rax = M64((rbp - 0x51));
  M64((rdx + 0x60)) = (u64)(M64((rdx + 0x60)) | rax);
  goto L_18013f794;
L_18013f649:;
  r8 = M64((rbp + 0x67));
  r9 = (rbp - 0x59);
  rdx = (u32)((u8)rbx);
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18013f74e;
  rax = (u32)(M8((r13 - 0x79)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((zf | (sf != of))) goto L_18013f6c4;
  rax = (rax & ~0xffull) | (u8)((u8)rax - (OkFps() == 30 ? M8((u64)ext::DAT_180b6ac45) : (u8)F6CN60()));   // F6 M3: key repeat in 1/60 s instants
  r8 = (rbp - 0x59);
  rdx = (u32)((u8)r15);
  M8((r13 - 0x79)) = (u8)((u8)rax);
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671278), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x51));
  rdx = (rbp - 0x49);
  rcx = M64((rbp + 0x67));
  rax = ~rax;
  rcx = rcx + (u64)0x48ull;
  M64((rbp - 0x41)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671268), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbp + 0x67));
  rax = M64((rbp - 0x41));
  rcx = M64((rbp - 0x51));
  M64((r8 + 0x50)) = (u64)(M64((r8 + 0x50)) & rax);
  goto L_18013f6eb;
L_18013f6c4:;
  rcx = M64((rbp + 0x67));
  rdx = (rbp - 0x59);
  rcx = rcx + (u64)0x48ull;
  M8((r13 - 0x79)) = (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671270), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbp + 0x67));
  rcx = M64((rbp - 0x51));
  rax = (r8 + 0x48);
  M64((rax + 0x8)) = (u64)(M64((rax + 0x8)) | rcx);
L_18013f6eb:;
  rax = (u32)(M8((r13)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((zf | (sf != of))) goto L_18013f73b;
  rax = (rax & ~0xffull) | (u8)((u8)rax - (OkFps() == 30 ? M8((u64)ext::DAT_180b6ac45) : (u8)F6CN60()));   // F6 M3: key repeat in 1/60 s instants
  r8 = (rbp - 0x59);
  rdx = (u32)((u8)r14);
  M8((r13)) = (u8)((u8)rax);
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671278), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x51));
  rdx = (rbp - 0x39);
  rcx = M64((rbp + 0x67));
  rax = ~rax;
  rcx = rcx + (u64)0x58ull;
  M64((rbp - 0x31)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671268), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbp + 0x67));
  rax = M64((rbp - 0x31));
  M64((rdx + 0x60)) = (u64)(M64((rdx + 0x60)) & rax);
  goto L_18013f794;
L_18013f73b:;
  rax = M64((rbp - 0x59));
  M8((r13)) = (u8)((u8)0x4u);
  M64((r8 + 0x58)) = (u64)(M64((r8 + 0x58)) | rax);
  M64((r8 + 0x60)) = (u64)(M64((r8 + 0x60)) | rcx);
  goto L_18013f794;
L_18013f74e:;
  r8 = (rbp - 0x59);
  rdx = (u32)((u8)r12);
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671278), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbp + 0x67));
  rax = M64((rbp - 0x29));
  rcx = M64((rbp - 0x51));
  rcx = ~rcx;
  M64((r8 + 0x48)) = (u64)(M64((r8 + 0x48)) & rax);
  M64((r8 + 0x50)) = (u64)(M64((r8 + 0x50)) & rcx);
  rax = M64((rbp - 0x59));
  M8((r13 - 0x79)) = (u8)((u8)0x0u);
  rax = ~rax;
  M64((r8 + 0x58)) = (u64)(M64((r8 + 0x58)) & rax);
  M64((r8 + 0x60)) = (u64)(M64((r8 + 0x60)) & rcx);
  M8((r13)) = (u8)((u8)0x0u);
  M64((rbp - 0x21)) = (u64)(rcx);
L_18013f794:;
  rcx = (u32)(M32((rbp + 0x6f)));
  r13 = r13 + 1;
  M64((rbp + 0x77)) = (u64)(M64((rbp + 0x77)) + 1);
  rcx = (u32)((u32)rcx + 1);
  M32((rbp + 0x6f)) = (u32)((u32)rcx);
  { u32 a_ = (u32)rcx, b_ = (u32)0x5du; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18013f594;
  rsp = rsp + (u64)0x98ull;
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
LIFT_STUB(FUN_18013f410)

// FUNCTION: MAIN 0x18013f930
extern "C" __declspec(safebuffers) void FUN_18013f930_lbody(LiftRegs *io_, const u64 *q_)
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
  rdi = rdx;
  rbx = rcx;
  rdx = (rcx + 0x280);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671318), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((rbx + 0x1e)));
  { u32 a_ = (u32)rax; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  r8 = (s64)(s32)(u32)rax;
  rax = (u32)(M16((rbx + 0x1c)));
  rbx = M64((rsp + 0x30));
  r8 = r8 | rax;
  M64((rdi)) = (u64)(M64((rdi)) | r8);
  rax = rdi;
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18013f930)

// FUNCTION: MAIN 0x18013f9a0
extern "C" __declspec(safebuffers) void FUN_18013f9a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, r10 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 26; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18013fa1e;
  rdx = (u32)(M8((rcx + 0x9c)));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u32 a_ = (u32)rdx, b_ = (u32)0x7fu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (!zf) goto L_18013f9ce;
  { u8 a_ = M8((rcx + 0x9e)), b_ = (u8)0x7fu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18013f9ce;
  rdx = (u32)(M16((rcx + 0x24)));
  rdx = (u32)((u32)rdx - (u32)0x7fu);
  goto L_18013fa06;
L_18013f9ce:;
  r10 = (u32)(M16((rcx + 0x24)));
  r9 = (u32)(M16((rcx + 0x26)));
  r10 = (u32)((u32)r10 - (u32)0x7fu);
  r9 = (u32)((u32)r9 - (u32)0x7fu);
  rcx = (u32)((u32)r10);
  rax = (u32)((r10 + 0x3f));
  { u32 a_ = (u32)rax, b_ = (u32)0x7eu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  rax = (u32)((r9 + 0x3f));
  rcx = (u32)((cf | zf) ? (u32)r8 : (u32)rcx);
  { u32 a_ = (u32)rax, b_ = (u32)0x7eu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  r9 = (u32)((cf | zf) ? (u32)r8 : (u32)r9);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18013fa04;
  { u32 a_ = (u32)r9, b_ = (u32)r9; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rcx = (u32)(!zf ? (u32)r10 : (u32)rcx);
L_18013fa04:;
  rdx = (u32)((u32)rdx + (u32)rcx);
L_18013fa06:;
  { u32 a_ = (u32)rdx, b_ = (u32)0x7fu; u32 r_ = (u32)(a_ + b_); sf = (u8)(r_ >> 31); rdx = (u32)(r_); }
  if (sf) goto L_18013fa19;
  rax = (u32)((u32)0xffu);
  r8 = (u32)((u32)rdx);
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  r8 = (u32)((!zf & (sf == of)) ? (u32)rax : (u32)r8);
L_18013fa19:;
  rax = (u32)((u8)r8);
  LIFT_RET
L_18013fa1e:;
  rax = (u32)(M8((rcx + 0x24)));
  LIFT_RET
}
LIFT_STUB(FUN_18013f9a0)

// FUNCTION: MAIN 0x18013fac0
extern "C" __declspec(safebuffers) void FUN_18013fac0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, r10 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 26; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18013fb3e;
  rdx = (u32)(M8((rcx + 0xa0)));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u32 a_ = (u32)rdx, b_ = (u32)0x7fu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (!zf) goto L_18013faee;
  { u8 a_ = M8((rcx + 0xa2)), b_ = (u8)0x7fu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18013faee;
  rdx = (u32)(M16((rcx + 0x20)));
  rdx = (u32)((u32)rdx - (u32)0x7fu);
  goto L_18013fb26;
L_18013faee:;
  r10 = (u32)(M16((rcx + 0x20)));
  r9 = (u32)(M16((rcx + 0x22)));
  r10 = (u32)((u32)r10 - (u32)0x7fu);
  r9 = (u32)((u32)r9 - (u32)0x7fu);
  rcx = (u32)((u32)r10);
  rax = (u32)((r10 + 0x3f));
  { u32 a_ = (u32)rax, b_ = (u32)0x7eu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  rax = (u32)((r9 + 0x3f));
  rcx = (u32)((cf | zf) ? (u32)r8 : (u32)rcx);
  { u32 a_ = (u32)rax, b_ = (u32)0x7eu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  r9 = (u32)((cf | zf) ? (u32)r8 : (u32)r9);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18013fb24;
  { u32 a_ = (u32)r9, b_ = (u32)r9; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rcx = (u32)(!zf ? (u32)r10 : (u32)rcx);
L_18013fb24:;
  rdx = (u32)((u32)rdx + (u32)rcx);
L_18013fb26:;
  { u32 a_ = (u32)rdx, b_ = (u32)0x7fu; u32 r_ = (u32)(a_ + b_); sf = (u8)(r_ >> 31); rdx = (u32)(r_); }
  if (sf) goto L_18013fb39;
  rax = (u32)((u32)0xffu);
  r8 = (u32)((u32)rdx);
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  r8 = (u32)((!zf & (sf == of)) ? (u32)rax : (u32)r8);
L_18013fb39:;
  rax = (u32)((u8)r8);
  LIFT_RET
L_18013fb3e:;
  rax = (u32)(M8((rcx + 0x20)));
  LIFT_RET
}
LIFT_STUB(FUN_18013fac0)

// FUNCTION: MAIN 0x18013fc60
extern "C" __declspec(safebuffers) void FUN_18013fc60_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rsi);
  M64((rsp + 0x20)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rbp = rsp;
  rsp = rsp - (u64)0x70ull;
  rbx = (rcx + 0xb0);
  rdi = rcx;
  M8((rbx + 0x40)) = (u8)((u8)rdx);
  rcx = (rbx + 0x10);
  rdx = rbx;
  M8((rbx + 0x41)) = (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712d8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rdi + 0x14)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18013febb;
  rdx = (rdi + 0x280);
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671318), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((rdi + 0x1e)));
  rcx = rbx;
  { u32 a_ = (u32)rax; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  rdx = (s64)(s32)(u32)rax;
  rax = (u32)(M16((rdi + 0x1c)));
  rdx = rdx | rax;
  M64((rbp - 0x50)) = (u64)(M64((rbp - 0x50)) | rdx);
  rdx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712d8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0x290);
  rcx = (rbx + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x40)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18013fe91;
  rdx = (u32)((u32)0x4fu);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4eu);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x18)));
  r9 = (rbp - 0x40);
  r8 = (rbp - 0x30);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x18)));
  r9 = (rbp - 0x20);
  r8 = rbx;
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax ^ (u32)rax);
  rdx = (rbp - 0x50);
  rcx = (rbp - 0x10);
  M64((rbp - 0x50)) = (u64)(rax);
  M64((rbp - 0x48)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671260), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18013fdba;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18013f9a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0xbfu; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18013fd82;
  rdx = (u32)((u32)0x4fu);
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x50);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671270), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x48));
  M64((rbx + 0x8)) = (u64)(M64((rbx + 0x8)) | rax);
L_18013fd82:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18013f9a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x3fu; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18013fdba;
  rdx = (u32)((u32)0x4eu);
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x50);
  M64((rbp - 0x48)) = (u64)((u64)0x4000ull);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671270), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x48));
  M64((rbx + 0x8)) = (u64)(M64((rbx + 0x8)) | rax);
L_18013fdba:;
  rdx = (u32)((u32)0x4du);
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4cu);
  M64((rbp - 0x48)) = (u64)((u64)0x2000ull);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x18)));
  r9 = (rbp - 0x50);
  r8 = (rbp - 0x40);
  M64((rbp - 0x38)) = (u64)((u64)0x1000ull);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x18)));
  r9 = (rbp - 0x10);
  r8 = rbx;
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671280), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18013fe91;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18013fa30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x3fu; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18013fe59;
  rdx = (u32)((u32)0x4cu);
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x50);
  M64((rbp - 0x48)) = (u64)((u64)0x1000ull);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671270), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x48));
  M64((rbx + 0x8)) = (u64)(M64((rbx + 0x8)) | rax);
L_18013fe59:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18013fa30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0xbfu; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18013fe91;
  rdx = (u32)((u32)0x4du);
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x50);
  M64((rbp - 0x48)) = (u64)((u64)0x2000ull);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671270), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x48));
  M64((rbx + 0x8)) = (u64)(M64((rbx + 0x8)) | rax);
L_18013fe91:;
  rax = M64((rdi));
  rdx = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x40)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi));
  rdx = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x50)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x184)) = (u8)((u8)rax);
  rdx = rbx;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x48)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18013febb:;
  rax = (u32)((s32)(s8)M8((rbx + 0x16a)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s8)M8((rbx + 0x16b)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_180b66370;
  _mm_store_ss(MF((rbx + 0x170)), xmm0);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_180b66380;
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x10);
  rdx = (rbp - 0x40);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbp - 0x38)));
  xmm0 = _mm_load_ss(MF((rbp - 0x40)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x170))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  _mm_store_ss(MF((rbx + 0x174)), xmm0);
  r11 = (rsp + 0x70);
  rbx = M64((r11 + 0x10));
  rsi = M64((r11 + 0x20));
  rdi = M64((r11 + 0x28));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18013f410, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18013fc60)
