#include "auto/lift.h"
#include "game/F6Lift.h"
// Statically recompiled from the original's machine code by tools/lift.py (mission M5): behaviour by
// construction, checked by tools/difftest.py. Readable decompiled source replaces these function by
// function.

namespace ext { extern u8 DAT_180599d20[]; extern u8 DAT_180599d40[]; extern u8 DAT_180599d60[]; extern u8 DAT_180599d70[]; extern u8 DAT_18059b3b0[]; extern u8 DAT_18059b540[]; extern u8 DAT_18059ba60[]; extern u8 DAT_18059c4a0[]; extern u8 DAT_18059d230[]; extern u8 DAT_18059dac0[]; extern u8 DAT_18059f9c0[]; extern u8 DAT_18059f9d0[]; extern u8 DAT_18059fd10[]; extern u8 DAT_1805a08f0[]; extern u8 DAT_1805a10b0[]; extern u8 DAT_1805a6a58[]; extern u8 DAT_1805aba58[]; extern u8 DAT_1805ad230[]; extern u8 DAT_1805ad310[]; extern u8 DAT_1805ad580[]; extern u8 DAT_1805adbd0[]; extern u8 DAT_1805adda0[]; extern u8 DAT_1805adef0[]; extern u8 DAT_1805af350[]; extern u8 DAT_1805af480[]; extern u8 DAT_1805af790[]; extern u8 DAT_1805afa20[]; extern u8 DAT_1805afba0[]; extern u8 DAT_1805afca0[]; extern u8 DAT_1805affa0[]; extern u8 DAT_18066f360[]; extern u8 DAT_18066f380[]; extern u8 DAT_18066f3a0[]; extern u8 DAT_18066f3b0[]; extern u8 DAT_180670660[]; extern u8 DAT_180670d88[]; extern u8 DAT_180671178[]; extern u8 DAT_180671248[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671368[]; extern u8 DAT_180671370[]; extern u8 DAT_180671378[]; extern u8 DAT_1806713a0[]; extern u8 DAT_180671c08[]; extern u8 DAT_180671e04[]; extern u8 DAT_180671e08[]; extern u8 DAT_180671e0c[]; extern u8 DAT_180671e10[]; extern u8 DAT_180671e14[]; extern u8 DAT_180671e18[]; extern u8 DAT_180671e30[]; extern u8 DAT_180671e78[]; extern u8 DAT_180671e7c[]; extern u8 DAT_180671e88[]; extern u8 DAT_18067292c[]; extern u8 DAT_180672938[]; extern u8 DAT_180672950[]; extern u8 DAT_180672a40[]; extern u8 DAT_180672ed8[]; extern u8 DAT_1806753e4[]; extern u8 DAT_180675410[]; extern u8 DAT_180675a30[]; extern u8 DAT_180675a44[]; extern u8 DAT_180675a78[]; extern u8 DAT_180675a7c[]; extern u8 DAT_180675a94[]; extern u8 DAT_180675a9c[]; extern u8 DAT_180675aa0[]; extern u8 DAT_180675ab0[]; extern u8 DAT_180675ab8[]; extern u8 DAT_180675ac4[]; extern u8 DAT_180675b34[]; extern u8 DAT_1806775f0[]; extern u8 DAT_180678024[]; extern u8 DAT_18067832c[]; extern u8 DAT_18067868c[]; extern u8 DAT_180678890[]; extern u8 DAT_180679928[]; extern u8 DAT_180679964[]; extern u8 DAT_1806799b4[]; extern u8 DAT_1806799c0[]; extern u8 DAT_1806799c4[]; extern u8 DAT_180679c74[]; extern u8 DAT_180679c84[]; extern u8 DAT_180679cb0[]; extern u8 DAT_180679cc8[]; extern u8 DAT_18067a448[]; extern u8 DAT_18067ac14[]; extern u8 DAT_18067b864[]; extern u8 DAT_18067b874[]; extern u8 DAT_18067b878[]; extern u8 DAT_18067c078[]; extern u8 DAT_18067d26c[]; extern u8 DAT_18067d274[]; extern u8 DAT_18067d278[]; extern u8 DAT_18067d36c[]; extern u8 DAT_18067ec80[]; extern u8 DAT_180680ec8[]; extern u8 DAT_1806821d8[]; extern u8 DAT_180682798[]; extern u8 DAT_180682800[]; extern u8 DAT_180685de8[]; extern u8 DAT_1806ad2b0[]; extern u8 DAT_1806af3b4[]; extern u8 DAT_1806afc30[]; extern u8 DAT_1806b42ac[]; extern u8 DAT_1806b4794[]; extern u8 DAT_1806b48c0[]; extern u8 DAT_1806b5474[]; extern u8 DAT_1806b5484[]; extern u8 DAT_1806b5490[]; extern u8 DAT_1806b57f0[]; extern u8 DAT_1806b8130[]; extern u8 DAT_1806ba910[]; extern u8 DAT_1806bb068[]; extern u8 DAT_1806bb0a4[]; extern u8 DAT_1806bb0c0[]; extern u8 DAT_1806bb0c8[]; extern u8 DAT_1806bb0cc[]; extern u8 DAT_1806bb0d8[]; extern u8 DAT_1806bb0dc[]; extern u8 DAT_1806bb0f0[]; extern u8 DAT_1806bb0f4[]; extern u8 DAT_1806bb124[]; extern u8 DAT_1806bb134[]; extern u8 DAT_1806bb14c[]; extern u8 DAT_1806bb324[]; extern u8 DAT_1806bba48[]; extern u8 DAT_1806bbd00[]; extern u8 DAT_1806bbef4[]; extern u8 DAT_1806bbef8[]; extern u8 DAT_1806bbefc[]; extern u8 DAT_1806bbf00[]; extern u8 DAT_1806bbf04[]; extern u8 DAT_1806bbf08[]; extern u8 DAT_1806bbf0c[]; extern u8 DAT_1806bbf14[]; extern u8 DAT_1806bbf20[]; extern u8 DAT_1806bbf24[]; extern u8 DAT_180799b50[]; extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_1807ca9a0[]; extern u8 DAT_1807cad70[]; extern u8 DAT_1807cadf8[]; extern u8 DAT_1807cae00[]; extern u8 DAT_1807cae0c[]; extern u8 DAT_1807cae14[]; extern u8 DAT_1807cae18[]; extern u8 DAT_1807cae50[]; extern u8 DAT_1807cafb0[]; extern u8 DAT_1807cb000[]; extern u8 DAT_1807dc040[]; extern u8 DAT_1808909c0[]; extern u8 DAT_1809c1f50[]; extern u8 DAT_1809c4770[]; extern u8 DAT_1809c6c18[]; extern u8 DAT_1809c6db0[]; extern u8 DAT_1809cf525[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180af7698[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b65f60[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66380[]; extern u8 DAT_180b66390[]; extern u8 DAT_180b66394[]; extern u8 DAT_180b66574[]; extern u8 DAT_180b699b0[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2bc[]; extern u8 DAT_180b6b2d0[]; extern u8 DAT_180b6b2d8[]; extern u8 DAT_180b6b2e0[]; extern u8 DAT_180b73028[]; extern u8 DAT_180b73030[]; extern u8 DAT_180b73040[]; extern u8 DAT_180b73840[]; extern u8 DAT_180b73848[]; extern u8 DAT_180b73850[]; extern u8 DAT_180b73860[]; extern u8 DAT_180b73870[]; extern u8 DAT_180b74070[]; extern u8 DAT_180b74078[]; extern u8 DAT_180b74080[]; extern u8 DAT_180b74090[]; extern u8 DAT_180b740a0[]; extern u8 DAT_180b740a8[]; extern u8 DAT_180e68920[]; void FUN_180134f50(); void FUN_18013f2e0(); void FUN_180145fc0(); void FUN_180166f40(); void FUN_180167110(); void FUN_1801674c0(); void FUN_180169ec0(); void FUN_180170830(); void FUN_1801989f0(); void FUN_1801993f0(); void FUN_180199500(); void FUN_1801b1760(); void FUN_1801b19e0(); void FUN_1801bd290(); void FUN_1801be100(); void FUN_1801c8a20(); void FUN_1801c9150(); void FUN_1801c9460(); void FUN_18020c9d0(); void FUN_18020cf90(); void FUN_18020cfd0(); void FUN_18020e320(); void FUN_18020e750(); void FUN_18020f270(); void FUN_180214440(); void FUN_180218de0(); void FUN_1802281e0(); void FUN_1802286e0(); void FUN_18022f920(); void FUN_1802309b0(); void FUN_1802309d0(); void FUN_1802397c0(); void FUN_18023b750(); void FUN_1802da050(); void FUN_1802da3d0(); void FUN_1802dbac0(); void FUN_1802dc7b0(); void FUN_1802de0a0(); void FUN_1802df660(); void FUN_1802dfe00(); void FUN_1802dfe60(); void FUN_18033c760(); void FUN_18033e4b0(); void FUN_18033f160(); void FUN_18033f420(); void FUN_18033f650(); void FUN_180345a30(); void FUN_180345a50(); void FUN_18035a780(); void FUN_180360500(); void FUN_1803de510(); void FUN_1803ed170(); void FUN_1803edf90(); void FUN_1803ee0a0(); void FUN_1803ef3c0(); void FUN_1803f0110(); void FUN_1803f0650(); void FUN_1803f09b0(); void FUN_1803f0c10(); void FUN_1803f1e20(); void FUN_1803f2240(); void FUN_1803f30b0(); void FUN_1803f3170(); void FUN_1803f3360(); void FUN_1803f3380(); void FUN_1803f35f0(); void FUN_1803f3640(); void FUN_1803f3970(); void FUN_1803f3bc0(); void FUN_1803f4730(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f4e40(); void FUN_1803f50f0(); void FUN_1803f5170(); void FUN_1803f5430(); void FUN_1803f5e80(); void FUN_1804379a0(); void FUN_180439d60(); void FUN_180446490(); void FUN_18044ae30(); void FUN_18044c200(); void FUN_18044e3c0(); void FUN_18044e470(); void FUN_18044ef80(); void FUN_1804561c0(); void FUN_1804561d0(); void FUN_180456520(); void FUN_1804567b0(); void FUN_1804567c0(); void FUN_18045ae30(); void FUN_18045ae60(); void FUN_18045b640(); void FUN_18045fc40(); void FUN_1804638b0(); void FUN_180466180(); void FUN_180467bc0(); void FUN_180481570(); void FUN_180481a10(); void FUN_180481b20(); void FUN_180481cc0(); void FUN_180482200(); void FUN_180482240(); void FUN_1804831b0(); void FUN_18048c720(); void FUN_180495090(); void FUN_1804a0540(); void FUN_1804a6090(); void FUN_1804a64d0(); void FUN_1804ad5a0(); void FUN_1804b9c70(); void FUN_1804b9c80(); void FUN_1804ba080(); void FUN_1805999d0(); void FUN_18059a220(); void FUN_1805a2ca0(); void FUN_1805a2cd0(); void FUN_1805a2e20(); void FUN_1805a2ee0(); void FUN_1805a2ef0(); void FUN_1805a32f0(); void FUN_1805a4790(); void FUN_1805a47f0(); void FUN_1805a49a0(); void FUN_1805a4f50(); void FUN_1805a4f80(); void FUN_1805a5270(); void FUN_1805a5950(); void FUN_1805a5ad0(); void FUN_1805a69c0(); void FUN_1805a6a80(); void FUN_1805a6a90(); void FUN_1805a6f60(); void FUN_1805a80a0(); void FUN_1805a8180(); void FUN_1805a9930(); void FUN_1805a9cc0(); void FUN_1805a9f90(); void FUN_1805aa100(); void FUN_1805aaa10(); void FUN_1805aade0(); void FUN_1805ab220(); void FUN_1805ab3b0(); void FUN_1805abaa0(); void FUN_1805abad0(); void FUN_1805abc10(); void FUN_1805abca0(); void FUN_1805abda0(); void FUN_1805abf00(); void FUN_1805abf60(); void FUN_1805ac5d0(); void FUN_1805ac910(); void FUN_1805acb30(); void FUN_1805af350(); void FUN_18065bdb8(); void FUN_18065c400(); void FUN_18065c600(); void FUN_18065c660(); void FUN_18065c8a0(); void FUN_18065d72a(); void FUN_18065d730(); void FUN_18065d74e(); void FUN_18065d78a(); }

// FUNCTION: MAIN 0x1805a00f0
extern "C" __declspec(safebuffers) void FUN_1805a00f0_lbody(LiftRegs *io_, const u64 *q_)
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
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1eu);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_18059b3b0;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1809c6db0);
  rbx = M64((rax));
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805a018e;
L_1805a0150:;
  rcx = M64((rbx));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0xbcau; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805a0170;
  rcx = M64((rbx));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0xbcbu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805a017d;
L_1805a0170:;
  rax = M64((rbx));
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x8000u);
L_1805a017d:;
  rax = M64((u64)ext::DAT_1809c6db0);
  rbx = rbx + (u64)0x8ull;
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805a0150;
L_1805a018e:;
  rcx = (u64)ext::DAT_1806b5474;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b19e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M8((rsp + 0x30)) = (u8)((u8)0x0u);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rcx = (u64)ext::DAT_180b661e0;
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180481a10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805a01f1;
L_1805a01d0:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805a01d0;
L_1805a01f1:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806bb0dc));
  rdx = rax;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806bb068));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806bb0c0));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806bb14c));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9460, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1038u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x20)) = (u64)(rbx);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u16)rax);
  rbx = (u32)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8a20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805a02aa;
L_1805a0280:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8a20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805a0280;
L_1805a02aa:;
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9150, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3970, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1809c6db0);
  rbx = M64((rax));
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805a0354;
L_1805a0316:;
  rcx = M64((rbx));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0xbcau; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805a0336;
  rcx = M64((rbx));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0xbcbu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805a0343;
L_1805a0336:;
  rax = M64((rbx));
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) & (u32)0xffff7fffu);
L_1805a0343:;
  rax = M64((u64)ext::DAT_1809c6db0);
  rbx = rbx + (u64)0x8ull;
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805a0316;
L_1805a0354:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f48d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f48d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1805a00f0)

// FUNCTION: MAIN 0x1805a0380
extern "C" __declspec(safebuffers) void FUN_1805a0380_lbody(LiftRegs *io_, const u64 *q_)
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
  rdi = (u32)((u32)rcx);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1eu);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_18059b540;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9460, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1037u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x20)) = (u64)((u64)0x0ull);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u16)rax);
  rbx = (u32)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8a20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805a044a;
L_1805a0420:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8a20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805a0420;
L_1805a044a:;
  rcx = (u64)ext::DAT_1806b5490;
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805a045c;
  rcx = (u64)ext::DAT_1806b5484;
L_1805a045c:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b19e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M8((rsp + 0x30)) = (u8)((u8)0x0u);
  M32((rsp + 0x28)) = (u32)((u32)0x0u);
  rcx = (u64)ext::DAT_180b661e0;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180481a10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805a04c1;
L_1805a04a0:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805a04a0;
L_1805a04c1:;
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9150, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3970, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f48d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1805a0380)

// FUNCTION: MAIN 0x1805a08f0
extern "C" __declspec(safebuffers) void FUN_1805a08f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r12 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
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
  rsp = rsp - (u64)0x40ull;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r15 = (u32)((u32)r15 ^ (u32)r15);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rbx = (u32)((u32)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rcx + 0x984)), b_ = (u32)0x20000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805a0966;
L_1805a0930:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b205c0);
  rax = (u32)((rbx + 0x1));
  { u32 a_ = (u32)rax, b_ = (u32)0x3e8u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  rbx = (u32)((u32)r15);
  rbx = (u32)((sf != of) ? (u32)rax : (u32)rbx);
  { u32 a_ = M32((rcx + 0x984)), b_ = (u32)0x20000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805a0930;
L_1805a0966:;
L_1805a0970:;
  r8 = (u32)(M32((rcx + 0x984)));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x1fu) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rcx + 0x984)), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805a0970;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805a09c2;
L_1805a09a0:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805a09a0;
L_1805a09c2:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x3cu);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1809c6db0);
  rbx = M64((rax));
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805a0a1c;
L_1805a09f3:;
  rcx = M64((rbx));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x8cau; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805a0a0b;
  rcx = M64((rbx));
  { u64 v_ = LIFT_CALL(ext::FUN_1805a4f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805a0a0b:;
  rax = M64((u64)ext::DAT_1809c6db0);
  rbx = rbx + (u64)0x8ull;
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805a09f3;
L_1805a0a1c:;
  M32((rsp + 0x38)) = (u32)((u32)r15);
  rcx = (u64)ext::DAT_180b4dff0;
  r12 = (u32)((u32)r12 | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)r15);
  r9 = (u32)((u32)r12);
  M32((rsp + 0x28)) = (u32)((u32)r15);
  r8 = (u32)((u32)0xadu);
  M16((rsp + 0x20)) = (u16)((u16)r12);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((r12 + 0x2));
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_180446490, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((r12 + 0x5b));
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9c20);
  { u64 v_ = LIFT_CALL(ext::FUN_180439d60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805a0ab2;
L_1805a0a90:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805a0a90;
L_1805a0ab2:;
  rdx = (u32)((u32)0x9du);
  rcx = (u64)ext::DAT_180b65ed0;
  { u64 v_ = LIFT_CALL(ext::FUN_18048c720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((rdx + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_18044ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M16((u64)ext::DAT_180b6b240));
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044c200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_180446490, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x11u);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0xd2c)) = (u32)((u32)r15);
  r8 = M64((u64)ext::DAT_180b205c0);
L_1805a0b20:;
  rdx = (u32)(M32((r8 + 0x98c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1fu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x98c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805a0b20;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4e40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u32)((u32)0x20u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u32)((u32)0x21u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x20u);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x21u);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M64((rax + 0xd20)) = (u64)(r15);
  M32((rax + 0xd28)) = (u32)((u32)r15);
  M32((rax + 0xd2c)) = (u32)((u32)0x3f800000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)r12);
  M64((rax + 0xd20)) = (u64)(r15);
  M32((rax + 0xd28)) = (u32)((u32)r15);
  M32((rax + 0xd2c)) = (u32)((u32)0x3f800000u);
  r14 = M64((u64)ext::DAT_1807a8cb0);
  rax = M64((r14 + 0x20));
  rcx = (r14 + 0x20);
  { u64 v_ = LIFT_CALL(M64((rax + 0x10)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (s64)(s32)(u32)rax;
  { u32 a_ = (u32)rsi, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1805a0c16;
  rdx = M64((r14 + 0x20));
  rcx = (r14 + 0x20);
  { u64 v_ = LIFT_CALL(M64((rdx + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rsi * (u64)0x70ull;
  rbp = (u32)((u32)rax);
  rbx = rbx + M64((r14 + 0x28));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbx + 0x18)), b_ = r15; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805a0bf4;
  M64((rbx + 0x18)) = (u64)(r15);
L_1805a0bf4:;
  rdx = (u32)((u32)rbp);
  rcx = (u64)ext::DAT_18059fd10;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M64((rbx + 0x18)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180456520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805a0c16:;
  rdx = (u32)((u32)rsi);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)r12);
  rax = M64((rbp + 0x20));
  rcx = (rbp + 0x20);
  { u64 v_ = LIFT_CALL(M64((rax + 0x10)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (s64)(s32)(u32)rax;
  { u32 a_ = (u32)rsi, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1805a0c88;
  rdx = M64((rbp + 0x20));
  rcx = (rbp + 0x20);
  { u64 v_ = LIFT_CALL(M64((rdx + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rsi * (u64)0x70ull;
  r14 = (u32)((u32)rax);
  rbx = rbx + M64((rbp + 0x28));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbx + 0x18)), b_ = r15; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805a0c65;
  M64((rbx + 0x18)) = (u64)(r15);
L_1805a0c65:;
  rdx = (u32)((u32)r14);
  rcx = (u64)ext::DAT_18059d230;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M64((rbx + 0x18)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180456520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805a0c88:;
  rdx = (u32)((u32)rsi);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rcx + 0x30));
  r11 = (rsp + 0x40);
  rbx = M64((r11 + 0x40));
  rbp = M64((r11 + 0x48));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1805a08f0)

// FUNCTION: MAIN 0x1805a0cc0
extern "C" __declspec(safebuffers) void FUN_1805a0cc0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r12 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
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
  rsp = rsp - (u64)0x40ull;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r15 = (u32)((u32)r15 ^ (u32)r15);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rbx = (u32)((u32)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rcx + 0x984)), b_ = (u32)r15; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1805a0d0d;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b205c0);
L_1805a0d0d:;
  { u32 a_ = M32((rcx + 0x984)), b_ = (u32)0x20000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805a0d56;
L_1805a0d20:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b205c0);
  rax = (u32)((rbx + 0x1));
  { u32 a_ = (u32)rax, b_ = (u32)0x3e8u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  rbx = (u32)((u32)r15);
  rbx = (u32)((sf != of) ? (u32)rax : (u32)rbx);
  { u32 a_ = M32((rcx + 0x984)), b_ = (u32)0x20000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805a0d20;
L_1805a0d56:;
L_1805a0d60:;
  r8 = (u32)(M32((rcx + 0x984)));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x1fu) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rcx + 0x984)), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805a0d60;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805a0db2;
L_1805a0d90:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805a0d90;
L_1805a0db2:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x3cu);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1809c6db0);
  rbx = M64((rax));
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805a0e0c;
L_1805a0de3:;
  rcx = M64((rbx));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x8cau; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805a0dfb;
  rcx = M64((rbx));
  { u64 v_ = LIFT_CALL(ext::FUN_1805a4f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805a0dfb:;
  rax = M64((u64)ext::DAT_1809c6db0);
  rbx = rbx + (u64)0x8ull;
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805a0de3;
L_1805a0e0c:;
  M32((rsp + 0x38)) = (u32)((u32)r15);
  rcx = (u64)ext::DAT_180b4dff0;
  r12 = (u32)((u32)r12 | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)r15);
  r9 = (u32)((u32)r12);
  M32((rsp + 0x28)) = (u32)((u32)r15);
  r8 = (u32)((u32)0xadu);
  M16((rsp + 0x20)) = (u16)((u16)r12);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((r12 + 0x2));
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_180446490, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((r12 + 0x5b));
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9c20);
  { u64 v_ = LIFT_CALL(ext::FUN_180439d60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805a0ea2;
L_1805a0e80:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805a0e80;
L_1805a0ea2:;
  rdx = (u32)((u32)0x9du);
  rcx = (u64)ext::DAT_180b65ed0;
  { u64 v_ = LIFT_CALL(ext::FUN_18048c720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((rdx + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_18044ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M16((u64)ext::DAT_180b6b240));
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044c200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_180446490, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x11u);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0xd2c)) = (u32)((u32)r15);
  r8 = M64((u64)ext::DAT_180b205c0);
L_1805a0f10:;
  rdx = (u32)(M32((r8 + 0x98c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1fu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x98c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805a0f10;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4e40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u32)((u32)0x20u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u32)((u32)0x21u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x20u);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x21u);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M64((rax + 0xd20)) = (u64)(r15);
  M32((rax + 0xd28)) = (u32)((u32)r15);
  M32((rax + 0xd2c)) = (u32)((u32)0x3f800000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)r12);
  M64((rax + 0xd20)) = (u64)(r15);
  M32((rax + 0xd28)) = (u32)((u32)r15);
  M32((rax + 0xd2c)) = (u32)((u32)0x3f800000u);
  r14 = M64((u64)ext::DAT_1807a8cb0);
  rax = M64((r14 + 0x20));
  rcx = (r14 + 0x20);
  { u64 v_ = LIFT_CALL(M64((rax + 0x10)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (s64)(s32)(u32)rax;
  { u32 a_ = (u32)rsi, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1805a1006;
  rdx = M64((r14 + 0x20));
  rcx = (r14 + 0x20);
  { u64 v_ = LIFT_CALL(M64((rdx + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rsi * (u64)0x70ull;
  rbp = (u32)((u32)rax);
  rbx = rbx + M64((r14 + 0x28));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbx + 0x18)), b_ = r15; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805a0fe4;
  M64((rbx + 0x18)) = (u64)(r15);
L_1805a0fe4:;
  rdx = (u32)((u32)rbp);
  rcx = (u64)ext::DAT_18059fd10;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M64((rbx + 0x18)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180456520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805a1006:;
  rdx = (u32)((u32)rsi);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)r12);
  rax = M64((rbp + 0x20));
  rcx = (rbp + 0x20);
  { u64 v_ = LIFT_CALL(M64((rax + 0x10)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (s64)(s32)(u32)rax;
  { u32 a_ = (u32)rsi, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1805a1078;
  rdx = M64((rbp + 0x20));
  rcx = (rbp + 0x20);
  { u64 v_ = LIFT_CALL(M64((rdx + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rsi * (u64)0x70ull;
  r14 = (u32)((u32)rax);
  rbx = rbx + M64((rbp + 0x28));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbx + 0x18)), b_ = r15; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805a1055;
  M64((rbx + 0x18)) = (u64)(r15);
L_1805a1055:;
  rdx = (u32)((u32)r14);
  rcx = (u64)ext::DAT_18059d230;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M64((rbx + 0x18)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180456520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805a1078:;
  rdx = (u32)((u32)rsi);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rcx + 0x30));
  r11 = (rsp + 0x40);
  rbx = M64((r11 + 0x40));
  rbp = M64((r11 + 0x48));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1805a0cc0)

// FUNCTION: MAIN 0x1805a10b0
extern "C" __declspec(safebuffers) void FUN_1805a10b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x58ull;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x984)), b_ = (u32)0x1000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805a10e1;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f48d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805a10e1:;
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180482200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1eu);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x30);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806bb124));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806bb0c8));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806bb0f4));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x30);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  rcx = (u64)ext::DAT_180b661e0;
  r8 = rax;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180481570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_18059b540;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1018u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x20)) = (u64)((u64)0x0ull);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f35f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f48d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x58ull;
  LIFT_RET
}
LIFT_STUB(FUN_1805a10b0)

// FUNCTION: MAIN 0x1805a1300
extern "C" __declspec(safebuffers) void FUN_1805a1300_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x28ull;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x984)), b_ = (u32)0x2000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805a1373;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((r8 + 0x37));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805a1373;
  M64((rsp + 0x20)) = (u64)(rbx);
  rdx = (u64)ext::DAT_1805a10b0;
  rbx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rcx = (rbx + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x310052u);
  rbx = M64((rsp + 0x20));
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1805a1373:;
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_1805a1300)

// FUNCTION: MAIN 0x1805a13f0
extern "C" __declspec(safebuffers) void FUN_1805a13f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r14 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  rax = M64((u64)ext::DAT_1809c6db0);
  rbx = M64((rax));
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805a14dc;
L_1805a1410:;
  rcx = M64((rbx));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x8fau; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805a1475;
  rcx = M64((rbx));
  rax = M64((u64)ext::DAT_180b73030);
  rdx = (u32)(M8((rcx + 0xe77)));
  { u8 a_ = M8((rdx + rax)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805a1457;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1805abda0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rdx = (u32)((u32)0x1u);
  rcx = (u32)(M8((rax + 0xe77)));
  rcx = (u32)((u32)rcx + (u32)0x20u);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805a1475;
L_1805a1457:;
  { u64 v_ = LIFT_CALL(ext::FUN_1805ac910, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805a1475;
  rax = M64((rbx));
  rcx = (u32)(M8((rax + 0xe77)));
  rax = M64((u64)ext::DAT_180b73030);
  M8((rcx + rax)) = (u8)((u8)0x1u);
L_1805a1475:;
  rcx = M64((rbx));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x8bfu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805a14c7;
  rcx = M64((rbx));
  rax = M64((u64)ext::DAT_180b73030);
  rdx = (u32)(M32((rcx + 0xe38)));
  rdx = (u32)((u32)rdx & (u32)0xfu);
  { u8 a_ = M8((rdx + rax + 0xd)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805a14a6;
  { u64 v_ = LIFT_CALL(ext::FUN_1805a2ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805a14c7;
L_1805a14a6:;
  { u64 v_ = LIFT_CALL(ext::FUN_1805a2ee0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805a14c7;
  rax = M64((rbx));
  rcx = (u32)(M32((rax + 0xe38)));
  rax = M64((u64)ext::DAT_180b73030);
  rcx = (u32)((u32)rcx & (u32)0xfu);
  M8((rcx + rax + 0xd)) = (u8)((u8)0x1u);
L_1805a14c7:;
  rax = M64((u64)ext::DAT_1809c6db0);
  rbx = rbx + (u64)0x8ull;
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805a1410;
L_1805a14dc:;
  rax = M64((u64)ext::DAT_180b73030);
  { u8 a_ = M8((rax + 0x4)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805a15dc;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x97c)), b_ = (u32)0x100u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805a15dc;
  M64((rsp + 0x30)) = (u64)(rbp);
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
  rbp = M64((u64)ext::DAT_1807a8cb0);
  M64((rsp + 0x38)) = (u64)(rsi);
  M64((rsp + 0x40)) = (u64)(rdi);
  rax = M64((rbp + 0x20));
  rcx = (rbp + 0x20);
  { u64 v_ = LIFT_CALL(M64((rax + 0x10)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (s64)(s32)(u32)rax;
  { u32 a_ = (u32)rsi, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1805a158a;
  rdx = M64((rbp + 0x20));
  rcx = (rbp + 0x20);
  M64((rsp + 0x48)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(M64((rdx + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rsi * (u64)0x70ull;
  r14 = (u32)((u32)rax);
  rbx = rbx + M64((rbp + 0x28));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbx + 0x18)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805a1562;
  M64((rbx + 0x18)) = (u64)((u64)0x0ull);
L_1805a1562:;
  rdx = (u32)((u32)r14);
  rcx = (u64)ext::DAT_18059c4a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M64((rbx + 0x18)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180456520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = M64((rsp + 0x48));
L_1805a158a:;
  rdx = (u32)((u32)rsi);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b205c0);
  rdi = M64((rsp + 0x40));
  rsi = M64((rsp + 0x38));
  rbp = M64((rsp + 0x30));
L_1805a15c0:;
  rdx = (u32)(M32((r8 + 0x97c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x8u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x97c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805a15c0;
L_1805a15dc:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805a13f0)

// FUNCTION: MAIN 0x1805a15f0
extern "C" __declspec(safebuffers) void FUN_1805a15f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x28ull;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805a178b;
  M64((rsp + 0x30)) = (u64)(rbx);
  M64((rsp + 0x20)) = (u64)(rdi);
  rdi = (rdi & ~0xffull) | (u8)((u8)rdi ^ (u8)rdi);
  M64((rsp + 0x38)) = (u64)(rsi);
L_1805a1620:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u8)rdi);
  rcx = (u32)((u32)0x89bu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805a16ca;
  rax = M64((u64)ext::DAT_180b73030);
  rsi = (u32)((u8)rdi);
  { u8 a_ = M8((rsi + rax + 0x11)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805a1665;
  { u32 a_ = M32((rbx + 0xd40)), b_ = (u32)0x8000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805a1665;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802286e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805a16ca;
L_1805a1665:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)0x60bu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805a16a6;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r9 + 0x3e));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805a16a6;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) | (u32)0x8000u);
  goto L_1805a16ca;
L_1805a16a6:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802281e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805a16c0;
  rax = M64((u64)ext::DAT_180b73030);
  M8((rsi + rax + 0x11)) = (u8)((u8)0x1u);
  goto L_1805a16ca;
L_1805a16c0:;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) & (u32)0xffff7fffu);
L_1805a16ca:;
  rdi = (rdi & ~0xffull) | (u8)((u8)rdi + 1);
  { u8 a_ = (u8)rdi, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1805a1620;
  rax = M64((u64)ext::DAT_180b205c0);
  rdi = M64((rsp + 0x20));
  rsi = M64((rsp + 0x38));
  { u32 a_ = M32((rax + 0x984)), b_ = (u32)0x8000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805a1740;
  rax = M64((u64)ext::DAT_180b73030);
  { u8 a_ = M8((rax + 0x11)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805a1740;
  { u8 a_ = M8((rax + 0x12)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805a1740;
  rcx = (u32)((u32)0x310044u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x310043u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u64)ext::DAT_18059f9d0;
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rcx = (rbx + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805a1740:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x6u);
  rcx = (u32)((u32)0xb04u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805a1786;
  M32((rax + 0xe38)) = (u32)(M32((rax + 0xe38)) | (u32)0x80u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)0x60bu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805a1786;
  M32((rbx + 0xe38)) = (u32)(M32((rbx + 0xe38)) & (u32)0xffffff7fu);
L_1805a1786:;
  rbx = M64((rsp + 0x30));
L_1805a178b:;
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_1805a15f0)

// FUNCTION: MAIN 0x1805a17d0
extern "C" __declspec(safebuffers) void FUN_1805a17d0_lbody(LiftRegs *io_, const u64 *q_)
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
  rbp = (u32)((u8)rdx);
  r14 = rcx;
  r9 = (u32)(M32((u64)ext::DAT_180e68920));
  rax = __readgsqword((unsigned long)0x58ull);
  rcx = (u32)((u32)0x4u);
  rdi = M64((rax + r9 * 8));
  rdi = rdi + rcx;
  rbx = (u32)((u32)0x20u);
  r15 = (u64)ext::DAT_180b73040;
  rax = (u32)(M32((rdi)));
  { u32 a_ = M32((u64)ext::DAT_180b73840), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1805a187c;
  rcx = (u64)ext::DAT_180b73840;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((u64)ext::DAT_180b73840), b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805a187c;
  rax = (u64)ext::DAT_180599d60;
  M64((rsp + 0x20)) = (u64)(rax);
  r9 = (u64)ext::DAT_180599d20;
  r8 = (u32)((rbx + 0x20));
  rdx = (u32)((u32)rbx);
  rcx = r15;
  { u64 v_ = LIFT_CALL(ext::FUN_18065bdb8, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_18066f360;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b73840;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805a187c:;
  rax = (u32)((u32)0x4u);
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rbx = (u32)(zf ? (u32)rax : (u32)rbx);
  rax = (u32)(M32((rdi)));
  { u32 a_ = M32((u64)ext::DAT_180b73860), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1805a18cb;
  rcx = (u64)ext::DAT_180b73860;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((u64)ext::DAT_180b73860), b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805a18cb;
  rcx = (u64)ext::DAT_180b73850;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806713a0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_18066f3a0;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b73860;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805a18cb:;
  rcx = (u64)ext::DAT_180b73850;
  rax = M64((u64)ext::DAT_180b73850);
  { u64 v_ = LIFT_CALL(M64((rax + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r10 = rsi;
  r11 = (u64)ext::DAT_180b73848;
  r8 = (u32)(M32((r11 + rsi * 4)));
  r9 = rsi;
  { u64 a_ = r9; u8 c_ = 10; u64 r_ = (u64)(a_ << c_); r9 = r_; }
  { u64 a_ = r9, b_ = r15; u64 r_ = (u64)(a_ + b_); zf = r_ == 0; r9 = r_; }
  if (zf) goto L_1805a1932;
  { u32 a_ = (u32)rbx, b_ = (u32)r8; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1805a1932;
  rax = (u32)((r8 + 0x1));
  rdx = (u32)((s32)rax >> 31);
  { s64 n_ = (s64)(((u64)(u32)rdx << 32) | (u32)rax); s64 v_ = (s64)(s32)(u32)rbx; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  { u32 a_ = (u32)rdx, b_ = (u32)r8; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805a1932;
L_1805a1910:;
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 5; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  { u8 a_ = M8((rax + r9 + 0xc)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805a192a;
  rax = (u32)((rdx + 0x1));
  rdx = (u32)((s32)rax >> 31);
  { s64 n_ = (s64)(((u64)(u32)rdx << 32) | (u32)rax); s64 v_ = (s64)(s32)(u32)rbx; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  { u32 a_ = (u32)rdx, b_ = (u32)r8; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805a1910;
  goto L_1805a1932;
L_1805a192a:;
  M8((rax + r9 + 0xc)) = (u8)((u8)0x1u);
  goto L_1805a1935;
L_1805a1932:;
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
L_1805a1935:;
  M32((r11 + rsi * 4)) = (u32)((u32)rdx);
  { u64 a_ = r10; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); r10 = r_; }
  rax = (s64)(s32)(u32)rdx;
  r10 = r10 + rax;
  { u64 a_ = r10; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); r10 = r_; }
  M64((r10 + r15 + 0x10)) = (u64)(r14);
  M8((r10 + r15 + 0x18)) = (u8)((u8)rbp);
  rbx = (r10 + r15);
  rcx = (u64)ext::DAT_180b73850;
  rdx = M64((u64)ext::DAT_180b73850);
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
LIFT_STUB(FUN_1805a17d0)

// FUNCTION: MAIN 0x1805a1990
extern "C" __declspec(safebuffers) void FUN_1805a1990_lbody(LiftRegs *io_, const u64 *q_)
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
  rbp = (u32)((u32)rdx);
  r14 = rcx;
  r9 = (u32)(M32((u64)ext::DAT_180e68920));
  rax = __readgsqword((unsigned long)0x58ull);
  rcx = (u32)((u32)0x4u);
  rdi = M64((rax + r9 * 8));
  rdi = rdi + rcx;
  rbx = (u32)((u32)0x20u);
  r15 = (u64)ext::DAT_180b73870;
  rax = (u32)(M32((rdi)));
  { u32 a_ = M32((u64)ext::DAT_180b74070), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1805a1a3b;
  rcx = (u64)ext::DAT_180b74070;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((u64)ext::DAT_180b74070), b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805a1a3b;
  rax = (u64)ext::DAT_180599d70;
  M64((rsp + 0x20)) = (u64)(rax);
  r9 = (u64)ext::DAT_180599d40;
  r8 = (u32)((rbx + 0x20));
  rdx = (u32)((u32)rbx);
  rcx = r15;
  { u64 v_ = LIFT_CALL(ext::FUN_18065bdb8, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_18066f380;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b74070;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805a1a3b:;
  rax = (u32)((u32)0x4u);
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rbx = (u32)(zf ? (u32)rax : (u32)rbx);
  rax = (u32)(M32((rdi)));
  { u32 a_ = M32((u64)ext::DAT_180b74090), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1805a1a8a;
  rcx = (u64)ext::DAT_180b74090;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((u64)ext::DAT_180b74090), b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805a1a8a;
  rcx = (u64)ext::DAT_180b74080;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806713a0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_18066f3b0;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b74090;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805a1a8a:;
  rcx = (u64)ext::DAT_180b74080;
  rax = M64((u64)ext::DAT_180b74080);
  { u64 v_ = LIFT_CALL(M64((rax + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r10 = rsi;
  r11 = (u64)ext::DAT_180b74078;
  r8 = (u32)(M32((r11 + rsi * 4)));
  r9 = rsi;
  { u64 a_ = r9; u8 c_ = 10; u64 r_ = (u64)(a_ << c_); r9 = r_; }
  { u64 a_ = r9, b_ = r15; u64 r_ = (u64)(a_ + b_); zf = r_ == 0; r9 = r_; }
  if (zf) goto L_1805a1af2;
  { u32 a_ = (u32)rbx, b_ = (u32)r8; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1805a1af2;
  rax = (u32)((r8 + 0x1));
  rdx = (u32)((s32)rax >> 31);
  { s64 n_ = (s64)(((u64)(u32)rdx << 32) | (u32)rax); s64 v_ = (s64)(s32)(u32)rbx; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  { u32 a_ = (u32)rdx, b_ = (u32)r8; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805a1af2;
L_1805a1ad0:;
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 5; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  { u8 a_ = M8((rax + r9 + 0xc)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805a1aea;
  rax = (u32)((rdx + 0x1));
  rdx = (u32)((s32)rax >> 31);
  { s64 n_ = (s64)(((u64)(u32)rdx << 32) | (u32)rax); s64 v_ = (s64)(s32)(u32)rbx; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  { u32 a_ = (u32)rdx, b_ = (u32)r8; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805a1ad0;
  goto L_1805a1af2;
L_1805a1aea:;
  M8((rax + r9 + 0xc)) = (u8)((u8)0x1u);
  goto L_1805a1af5;
L_1805a1af2:;
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
L_1805a1af5:;
  M32((r11 + rsi * 4)) = (u32)((u32)rdx);
  { u64 a_ = r10; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); r10 = r_; }
  rax = (s64)(s32)(u32)rdx;
  r10 = r10 + rax;
  { u64 a_ = r10; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); r10 = r_; }
  M64((r10 + r15 + 0x10)) = (u64)(r14);
  M32((r10 + r15 + 0x18)) = (u32)((u32)rbp);
  rbx = (r10 + r15);
  rcx = (u64)ext::DAT_180b74080;
  rdx = M64((u64)ext::DAT_180b74080);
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
LIFT_STUB(FUN_1805a1990)

// FUNCTION: MAIN 0x1805a1c70
extern "C" __declspec(safebuffers) void FUN_1805a1c70_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  _mm_storeu_ps(MF((rsp + 0x20)), xmm6);
  rdi = rcx;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx ^ (u8)rbx);
L_1805a1c90:;
  rax = M64((u64)ext::DAT_180b73028);
  rdx = (u32)((u8)rbx);
  rdx = M64((rax + rdx * 8 + 0xe0));
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805a1cbc;
  rdx = M64((rdx + 0xa8));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1805a1cd5;
L_1805a1cbc:;
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx + 1);
  { u8 a_ = (u8)rbx, b_ = (u8)0xau; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1805a1c90;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rbx = M64((rsp + 0x40));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1805a1cd5:;
  rbx = M64((rsp + 0x40));
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805a1c70)

// FUNCTION: MAIN 0x1805a1cf0
extern "C" __declspec(safebuffers) void FUN_1805a1cf0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x58ull;
  M64((rsp + 0x60)) = (u64)(rbx);
  rcx = (u64)ext::DAT_180b65f60;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x40)) = (u64)(r15);
  rdx = (u32)((u32)0x8d0u);
  { u64 v_ = LIFT_CALL(ext::FUN_180495090, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b65f60;
  rdx = (u32)((u32)0x8f8u);
  { u64 v_ = LIFT_CALL(ext::FUN_180495090, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x540u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f30b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((u64)ext::DAT_180b73028) = (u64)(rax);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u32)((u32)0x8c6u);
  M32((rax)) = (u32)((u32)0x0u);
  M32((rax + 0x6)) = (u32)((u32)0x0u);
  M8((rax + 0x4)) = (u8)((u8)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1805a32f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b73028);
  r15 = (u32)((u32)r15 ^ (u32)r15);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M8((rcx + 0x5)) = (u8)((u8)rax);
  M64((rcx + 0x48)) = (u64)(r15);
  rcx = (u32)((u32)0x8fau);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b73028);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M64((rcx + 0x28)) = (u64)(rax);
  M64((rcx + 0xe0)) = (u64)(r15);
  M64((rcx + 0xe8)) = (u64)(r15);
  M64((rcx + 0xf0)) = (u64)(r15);
  M64((rcx + 0xf8)) = (u64)(r15);
  M64((rcx + 0x100)) = (u64)(r15);
  M64((rcx + 0x108)) = (u64)(r15);
  M64((rcx + 0x110)) = (u64)(r15);
  M64((rcx + 0x118)) = (u64)(r15);
  M64((rcx + 0x120)) = (u64)(r15);
  M64((rcx + 0x128)) = (u64)(r15);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f50f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((r15 + 0x1));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x5u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f50f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x98c)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805a1e20;
  { u32 a_ = M32((rax + 0x97c)), b_ = (u32)0x100u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805a1e33;
L_1805a1e20:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r8 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4e40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805a1e33:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x6u);
  rdx = (u32)((r9 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f50f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x98c)), b_ = (u32)0x8000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805a1e68;
  { u32 a_ = M32((rax + 0x984)), b_ = (u32)0x20000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805a1e7b;
L_1805a1e68:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r8 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4e40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805a1e7b:;
  rcx = (u64)ext::DAT_180b321c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804379a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b205c0);
  M64((u64)ext::DAT_180b73030) = (u64)(rax);
  { u32 a_ = M32((rcx + 0x97c)), b_ = (u32)0x800u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805a1eb5;
  M64((rax)) = (u64)(r15);
  M32((rax + 0x8)) = (u32)((u32)r15);
  M8((rax + 0xc)) = (u8)((u8)r15);
  M32((rax + 0xd)) = (u32)((u32)r15);
  M16((rax + 0x11)) = (u16)((u16)r15);
L_1805a1eb5:;
  r9 = (u32)((u32)0x6u);
  M64((rsp + 0x50)) = (u64)(rdi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180af7ee0;
  rdx = (u32)((r9 - 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f09b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u64)ext::DAT_18059ba60;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f1e20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_1807cad70;
  rcx = (u64)ext::DAT_180af7ee0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0c10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u64)ext::DAT_1807ca9a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5430, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0xfu);
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b73028);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rcx + (u64)0xb0ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1804a0540, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x97c)), b_ = (u32)0x1000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805a1f85;
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx ^ (u8)rbx);
  rdi = (u32)((u32)0x30u);
L_1805a1f50:;
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx + 1);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u8)rbx);
  rcx = (u32)((u32)0x342u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b73028);
  M64((rdi + rcx)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805a1f7c;
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x8000u);
L_1805a1f7c:;
  rdi = rdi + (u64)0x8ull;
  { u8 a_ = (u8)rbx, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1805a1f50;
L_1805a1f85:;
  rdx = (u32)((u32)0x1u);
  M64((rsp + 0x68)) = (u64)(rbp);
  M64((rsp + 0x70)) = (u64)(rsi);
  M64((rsp + 0x48)) = (u64)(r14);
  rcx = (u32)((rdx + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x99c)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805a21ea;
  rdx = (u32)((u32)0x1u);
  rcx = (u32)((rdx + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_180467bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x30);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806bb0f0));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806bb0a4));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806bb134));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x980)), b_ = (u32)0x2000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805a204e;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rsp + 0x30);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rcx = M64((rcx + 0x1d0));
  { u64 v_ = LIFT_CALL(ext::FUN_18033f650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x2u);
  r8 = M64((u64)ext::DAT_180b73030);
  r8 = r8 + (u64)0x13ull;
  rcx = M64((rcx + 0x1d0));
  { u64 v_ = LIFT_CALL(ext::FUN_18033f420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
L_1805a204e:;
  { u32 a_ = M32((rax + 0x980)), b_ = (u32)0x40000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805a2087;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((u32)0x8cbu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b73028);
  M64((rcx + 0x10)) = (u64)(rax);
  rax = M64((rax + 0xa8));
  M32((rax + 0x4)) = (u32)((u32)0x454d9000u);
  goto L_1805a21ea;
L_1805a2087:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806bb0d8));
  rdx = rax;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806ad2b0));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806bb0cc));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806ba910));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x16u);
  rcx = (u64)ext::DAT_180b699b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ad5a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805a20e0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6acc4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x8u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6acc4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805a20e0;
  rsi = M64((u64)ext::DAT_1807a8cb0);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi + 0x20));
  rcx = (rsi + 0x20);
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((rax + 0x10)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = (s64)(s32)(u32)rax;
  { u32 a_ = (u32)rbp, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1805a216a;
  rdx = M64((rsi + 0x20));
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((rdx + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rbp * (u64)0x70ull;
  r14 = (u32)((u32)rax);
  rbx = rbx + M64((rsi + 0x28));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbx + 0x18)), b_ = r15; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805a2147;
  M64((rbx + 0x18)) = (u64)(r15);
L_1805a2147:;
  rdx = (u32)((u32)r14);
  rcx = (u64)ext::DAT_18059dac0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M64((rbx + 0x18)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180456520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805a216a:;
  rdx = (u32)((u32)rbp);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b205c0);
L_1805a2190:;
  rdx = (u32)(M32((r8 + 0x980)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x980)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805a2190;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1805a21c0:;
  rdx = (u32)(M32((r8 + 0x980)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1fu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x980)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805a21c0;
  rax = M64((u64)ext::DAT_1807a8cb0);
  M32((rax + 0x120)) = (u32)(M32((rax + 0x120)) | (u32)0x8u);
L_1805a21ea:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  rcx = (u32)((u32)0xc36u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b73028);
  M64((rcx + 0x50)) = (u64)(rax);
  M32((rax + 0x108c)) = (u32)(M32((rax + 0x108c)) | (u32)0x1u);
  rax = M64((u64)ext::DAT_180b205c0);
  rcx = M64((rcx + 0x50));
  { u32 a_ = M32((rax + 0x980)), b_ = (u32)0x2000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805a223c;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180345a50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x200u);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803edf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805a224a;
L_1805a223c:;
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x1u);
L_1805a224a:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x980)), b_ = (u32)0x8000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805a227d;
  rax = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rax + 0x198));
  rax = M64((u64)ext::DAT_180b73028);
  M64((rax + 0x40)) = (u64)(rcx);
  rax = M64((u64)ext::DAT_180b205c0);
L_1805a227d:;
  { u32 a_ = M32((rax + 0x97c)), b_ = (u32)0x8000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805a22af;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((u32)0x820u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180218de0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = (u32)((rdx + 0x12));
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805a232e;
L_1805a22af:;
  rbp = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
  rax = M64((rbp + 0x20));
  rcx = (rbp + 0x20);
  { u64 v_ = LIFT_CALL(M64((rax + 0x10)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (s64)(s32)(u32)rax;
  { u32 a_ = (u32)rsi, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1805a2317;
  rdx = M64((rbp + 0x20));
  rcx = (rbp + 0x20);
  { u64 v_ = LIFT_CALL(M64((rdx + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rsi * (u64)0x70ull;
  r14 = (u32)((u32)rax);
  rbx = rbx + M64((rbp + 0x28));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbx + 0x18)), b_ = r15; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805a22f4;
  M64((rbx + 0x18)) = (u64)(r15);
L_1805a22f4:;
  rdx = (u32)((u32)r14);
  rcx = (u64)ext::DAT_18059f9c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M64((rbx + 0x18)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180456520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805a2317:;
  rdx = (u32)((u32)rsi);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = (u32)((rdx + 0x12));
  { u64 v_ = LIFT_CALL(ext::FUN_180467bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805a232e:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x97c)), b_ = (u32)0x4000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805a2358;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u32)((u32)0x820u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180218de0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805a2358:;
  rax = M64((u64)ext::DAT_1809c6db0);
  rbx = M64((rax));
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805a239e;
L_1805a2370:;
  rcx = M64((rbx));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax + (u32)0xfffff740u);
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805a238d;
  rax = M64((u64)ext::DAT_180b73028);
  M32((rax + 0xc)) = (u32)(M32((rax + 0xc)) + 1);
L_1805a238d:;
  rax = M64((u64)ext::DAT_1809c6db0);
  rbx = rbx + (u64)0x8ull;
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805a2370;
L_1805a239e:;
  rax = M64((u64)ext::DAT_180b205c0);
  rcx = (u32)((u32)0x20u);
  { u32 a_ = M32((rax + 0x97c)), b_ = (u32)0x8000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805a23cc;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((rdx + 0x21));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  goto L_1805a23e2;
L_1805a23cc:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u32)((u32)0x21u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
L_1805a23e2:;
  rdx = (u32)((u32)0x1eu);
  rcx = (u64)ext::DAT_180799b50;
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((rdx + 0x22));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18059a220, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b205c0);
L_1805a2411:;
  rdx = (u32)(M32((r8 + 0x980)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1au) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x980)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805a2411;
  rax = M64((u64)ext::DAT_180b205c0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u32 a_ = M32((rax + 0x988)), b_ = (u32)0x2000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805a245b;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((u32)0x308u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x8000u);
  goto L_1805a246f;
L_1805a245b:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u32)((u32)0x8cfu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1805a6a90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805a246f:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x984)), b_ = (u32)0x8000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805a24af;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((rdx + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_18044ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x2u);
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
L_1805a24af:;
  { u32 a_ = M32((rax + 0x97c)), b_ = (u32)0x100u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805a24c8;
  rdx = (u32)((u32)0x1u);
  rcx = (u32)((rdx + 0x13));
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805a24c8:;
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx ^ (u8)rbx);
L_1805a24d0:;
  rdx = (u32)((rbx + 0x15));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u32)((u32)0x804u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805a2510;
  rdx = (u32)((u8)rbx);
  r9 = (u32)((u32)0x13u);
  rdx = (u32)((u32)rdx + (u32)0x310092u);
  M32((rsp + 0x28)) = (u32)((u32)0xfffffffeu);
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  M32((rsp + 0x20)) = (u32)((u32)0xfffffffeu);
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180214440, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805a2510:;
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx + 1);
  { u8 a_ = (u8)rbx, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1805a24d0;
  rax = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rax + 0xb5c)), b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805a253f;
  rdx = (u32)((u32)0x29u);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ed170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
L_1805a253f:;
  rcx = (u32)(M32((rax + 0x984)));
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x19u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1805a25da;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1805a25da;
  rsi = M64((u64)ext::DAT_1807a8cb0);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi + 0x20));
  rcx = (rsi + 0x20);
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((rax + 0x10)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = (s64)(s32)(u32)rax;
  { u32 a_ = (u32)rbp, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1805a25c9;
  rdx = M64((rsi + 0x20));
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((rdx + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rbp * (u64)0x70ull;
  r14 = (u32)((u32)rax);
  rbx = rbx + M64((rsi + 0x28));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbx + 0x18)), b_ = r15; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805a25a6;
  M64((rbx + 0x18)) = (u64)(r15);
L_1805a25a6:;
  rdx = (u32)((u32)r14);
  rcx = (u64)ext::DAT_1805a08f0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M64((rbx + 0x18)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180456520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805a25c9:;
  rdx = (u32)((u32)rbp);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
L_1805a25da:;
  { u32 a_ = M32((rax + 0x984)), b_ = (u32)0x20000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  r15 = M64((rsp + 0x40));
  r14 = M64((rsp + 0x48));
  rdi = M64((rsp + 0x50));
  rsi = M64((rsp + 0x70));
  rbp = M64((rsp + 0x68));
  rbx = M64((rsp + 0x60));
  if (zf) goto L_1805a2614;
  rdx = (u32)((u32)0x1u);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  rsp = rsp + (u64)0x58ull;
  { u64 v_ = LIFT_CALL(ext::FUN_180446490, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1805a2614:;
  rsp = rsp + (u64)0x58ull;
  LIFT_RET
}
LIFT_STUB(FUN_1805a1cf0)

// FUNCTION: MAIN 0x1805a30b0
extern "C" __declspec(safebuffers) void FUN_1805a30b0_lbody(LiftRegs *io_, const u64 *q_)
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
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805a30c8;
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1805a30c8:;
  rax = (u32)((u32)rax ^ (u32)rax);
  M64((rsp + 0x40)) = (u64)(rbx);
  rcx = rdi;
  M8((rdi + 0x1080)) = (u8)((u8)0x0u);
  M64((rdi + 0x1088)) = (u64)(rax);
  M8((rdi + 0xe36)) = (u8)((u8)rax);
  rdx = (u32)((rax + 0x3));
  M16((rdi + 0x1091)) = (u16)((u16)0x101u);
  M8((rdi + 0x1098)) = (u8)((u8)rax);
  M32((rdi + 0x1094)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xe80));
  rdx = (u64)ext::DAT_18067a448;
  r8 = (u32)((u32)0x1u);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = M64((rdi + 0xd90));
  rdx = (rbx + 0x50);
  M64((rsp + 0x20)) = (u64)(r9);
  rcx = rax;
  r9 = rdi;
  r8 = (u32)((u32)0x18u);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4u);
  M64((rdi + 0x1070)) = (u64)(rax);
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
  r9 = rdi;
  rdx = (rbx + 0x50);
  r8 = (u32)((u32)0x18u);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x40));
  M64((rdi + 0x1078)) = (u64)(rax);
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805a30b0)

// FUNCTION: MAIN 0x1805a3590
extern "C" __declspec(safebuffers) void FUN_1805a3590_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x20)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rsi = (u32)((u8)rdx);
  rdi = rcx;
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805a35d5;
  rdx = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M32((rax + 0xb8)));
  M32((rdi + 0x1084)) = (u32)((u32)r8);
  M8((rdi + 0xe35)) = (u8)((u8)0x5u);
  M8((rdi + 0x1091)) = (u8)((u8)rsi);
  rsi = M64((rsp + 0x68));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1805a35d5:;
  M64((rsp + 0x60)) = (u64)(rbx);
  rbx = (rbx & ~0xffull) | (u8)((u8)0x1u);
L_1805a35e0:;
  rdx = (u32)((u8)rbx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rax + 0x70)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805a35fa;
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx + 1);
  { u8 a_ = (u8)rbx, b_ = (u8)0x6u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1805a35e0;
  goto L_1805a3600;
L_1805a35fa:;
  M8((rdi + 0x1090)) = (u8)((u8)rbx);
L_1805a3600:;
  rdx = (u32)((u32)0x3u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x60));
  { u8 a_ = M8((rax + 0x70)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805a366e;
  { u8 a_ = M8((rdi + 0x1091)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805a366e;
  { u8 a_ = M8((rdi + 0x1090)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805a366e;
  rdx = (u32)((u32)0x2u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0xb8)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0x1084))))); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1805a366e;
  if (!zf) goto L_1805a366e;
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rax);
  r9 = rdi;
  M32((rsp + 0x28)) = (u32)((u32)rax);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  r8 = (u32)((rax + 0x6c));
  rdx = (u32)((rax + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805a366e:;
  M8((rdi + 0x1091)) = (u8)((u8)rsi);
  rsi = M64((rsp + 0x68));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805a3590)

// FUNCTION: MAIN 0x1805a36f0
extern "C" __declspec(safebuffers) void FUN_1805a36f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x50ull;
  rdx = (u32)((u32)0x2u);
  M8((rcx + 0x1080)) = (u8)((u8)0x1u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0x108c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0xb8))))); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1805a3775;
  if (!zf) goto L_1805a3775;
  { u8 a_ = M8((rbx + 0x1098)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805a391e;
  rdx = (u32)(M32((rbx + 0x1094)));
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044ef80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rax);
  r8 = (u32)((u32)0x90u);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rax);
  rdx = (u32)((rax + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x1098)) = (u8)((u8)0x0u);
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1805a3775:;
  rdx = (u32)((u32)0x2u);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  rcx = rbx;
  M8((rbx + 0x1080)) = (u8)((u8)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0x108c)));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_18067868c));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rax + 0xb8))));
  xmm1 = DP(_mm_cvtps_pd(xmm0));
  xmm1 = _mm_and_ps(xmm1, _mm_loadu_ps(MF((u64)ext::DAT_180671e30)));
  xmm2 = _mm_cvtpd_ps(PD(xmm1));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm2)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1805a3829;
  rdx = (u32)((u32)0x2u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0x108c)));
  M32((rax + 0xb8)) = (u32)((u32)rcx);
  { u8 a_ = M8((rbx + 0x1098)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805a38b7;
  rdx = (u32)(M32((rbx + 0x1094)));
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044ef80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rax);
  r8 = (u32)((u32)0x90u);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rax);
  rdx = (u32)((rax + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x1098)) = (u8)((u8)0x0u);
  goto L_1805a38b7;
L_1805a3829:;
  { u8 a_ = M8((rbx + 0x1098)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805a385e;
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rax);
  r8 = (u32)((u32)0xeeu);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rax);
  rdx = (u32)((rax + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x1094)) = (u32)((u32)rax);
L_1805a385e:;
  rdx = (u32)((u32)0x2u);
  M8((rbx + 0x1098)) = (u8)((u8)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
  rcx = rbx;
  xmm0 = _mm_load_ss(MF((rax + 0xb8)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0x108c))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805a389e;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0xb8)));
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  goto L_1805a38af;
L_1805a389e:;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0xb8)));
  xmm0 = _mm_add_ss(xmm0, xmm6);
L_1805a38af:;
  _mm_store_ss(MF((rax + 0xb8)), xmm0);
L_1805a38b7:;
  rdx = (u32)((u32)0x2u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x3u);
  rcx = rbx;
  xmm6 = _mm_load_ss(MF((rax + 0xb8)));
  xmm6 = _mm_xor_ps(xmm6, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
  rcx = rbx;
  _mm_store_ss(MF((rax + 0xb8)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4u);
  rcx = rbx;
  xmm6 = _mm_load_ss(MF((rax + 0xb8)));
  xmm6 = _mm_xor_ps(xmm6, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rax + 0xb8)), xmm6);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
L_1805a391e:;
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805a36f0)

// FUNCTION: MAIN 0x1805a3930
extern "C" __declspec(safebuffers) void FUN_1805a3930_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[576];
  u64 rsp = (u64)frame + 328;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps(), xmm13 = _mm_setzero_ps(), xmm14 = _mm_setzero_ps(), xmm15 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x20)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0xf0ull;
  r14 = rcx;
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  rcx = (rsp + 0x40);
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1809c6db0);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  rbx = M64((rax));
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805a3c9b;
  M64((rsp + 0x108)) = (u64)(rsi);
  M64((rsp + 0x110)) = (u64)(rdi);
  _mm_storeu_ps(MF((rsp + 0xc0)), xmm8);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_storeu_ps(MF((rsp + 0xb0)), xmm9);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_18067832c));
  _mm_storeu_ps(MF((rsp + 0xa0)), xmm10);
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_1806799b4));
  _mm_storeu_ps(MF((rsp + 0x90)), xmm11);
  xmm11 = _mm_load_ss(MF((u64)ext::DAT_180675aa0));
  _mm_storeu_ps(MF((rsp + 0x80)), xmm12);
  xmm12 = _mm_load_ss(MF((u64)ext::DAT_180678024));
  _mm_storeu_ps(MF((rsp + 0x70)), xmm13);
  xmm13 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  _mm_storeu_ps(MF((rsp + 0x60)), xmm14);
  xmm14 = _mm_load_ss(MF((u64)ext::DAT_1806bb324));
  _mm_storeu_ps(MF((rsp + 0x50)), xmm15);
  xmm15 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  M64((rsp + 0x100)) = (u64)(rbp);
L_1805a3a20:;
  rdi = M64((rbx));
  rcx = rdi;
  rax = M64((rdi));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rsi = (u32)((u32)rax);
  { u32 a_ = (u32)rdx, b_ = (u32)0x307u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_1805a3b05;
  { u32 a_ = (u32)rdx, b_ = (u32)0x91u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_1805a3aed;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_1805a3a98;
  { u32 a_ = (u32)rdx, b_ = (u32)0x530u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_1805a3a83;
  { u32 a_ = (u32)rdx, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805a3c2f;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805a69c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805a3a77;
  xmm6 = xmm12;
  xmm7 = xmm9;
  goto L_1805a3b1e;
L_1805a3a77:;
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  xmm7 = xmm9;
  goto L_1805a3b1e;
L_1805a3a83:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805a4790, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = xmm11;
  xmm6 = xmm10;
  goto L_1805a3b1e;
L_1805a3a98:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)0xbu);
  rdx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3360, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805a3b1e;
  rcx = rdi;
  M8((r14 + 0xe36)) = (u8)((u8)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_1805999d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805a3acb;
  xmm6 = xmm13;
  goto L_1805a3acf;
L_1805a3acb:;
  xmm6 = xmm8;
L_1805a3acf:;
  { u8 a_ = M8((rdi + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805a3ae7;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805a3ae7;
  xmm7 = xmm9;
  goto L_1805a3b1e;
L_1805a3ae7:;
  xmm7 = xmm15;
  goto L_1805a3b1e;
L_1805a3aed:;
  { u32 a_ = M32((r14 + 0xe38)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  xmm6 = xmm14;
  if (!zf) goto L_1805a3aff;
  xmm6 = xmm10;
L_1805a3aff:;
  xmm7 = xmm11;
  goto L_1805a3b1e;
L_1805a3b05:;
  { u32 a_ = M32((rdi + 0x2268)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805a3c2f;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  xmm6 = xmm8;
L_1805a3b1e:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)0x20000u);
  r8 = (rsp + 0x30);
  rcx = rdi;
  rdx = (rsp + 0x40);
  rbp = (rbp & ~0xffull) | (u8)((u8)rbp ^ (u8)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_18045fc40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rdi + 0xff8))));
  xmm1 = DP(_mm_cvtps_pd(xmm0));
  xmm1 = _mm_and_ps(xmm1, _mm_loadu_ps(MF((u64)ext::DAT_180671e30)));
  xmm0 = _mm_cvtpd_ps(PD(xmm1));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1805a3c2f;
  rax = M64((r14 + 0x1070));
  { u64 a_ = M64((rdi + 0x1000)), b_ = rax; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805a3b9b;
  { u64 a_ = M64((rdi + 0xff0)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805a3b9b;
  xmm0 = xmm6;
  rbp = (rbp & ~0xffull) | (u8)((u8)0x1u);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((r14 + 0x1088))));
  _mm_store_ss(MF((r14 + 0x1088)), xmm0);
L_1805a3b9b:;
  rax = M64((r14 + 0x1078));
  { u64 a_ = M64((rdi + 0x1000)), b_ = rax; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805a3bcd;
  { u64 a_ = M64((rdi + 0xff0)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805a3bcd;
  xmm0 = _mm_load_ss(MF((r14 + 0x1088)));
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  _mm_store_ss(MF((r14 + 0x1088)), xmm0);
  goto L_1805a3bd2;
L_1805a3bcd:;
  { u8 a_ = (u8)rbp, b_ = (u8)rbp; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805a3c2f;
L_1805a3bd2:;
  { u8 a_ = M8((r14 + 0x1080)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805a3c2f;
  { u32 a_ = (u32)rsi, b_ = (u32)0x307u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rsi = (u32)(r_); }
  if (zf) goto L_1805a3c05;
  { u32 a_ = (u32)rsi, b_ = (u32)0x5c2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rsi = (u32)(r_); }
  if (zf) goto L_1805a3bfb;
  { u32 a_ = (u32)rsi, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805a3c25;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805a6a80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805a3c25;
L_1805a3bfb:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805a47f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805a3c25;
L_1805a3c05:;
  rcx = (rdi + 0x1080);
  M32((rdi + 0x1070)) = (u32)((u32)0x1u);
  M32((rdi + 0x1ed4)) = (u32)((u32)0xc0000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_18033c760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805a3c25:;
  M32((rdi + 0xe54)) = (u32)((u32)0xc0000000u);
L_1805a3c2f:;
  rax = M64((u64)ext::DAT_1809c6db0);
  rbx = rbx + (u64)0x8ull;
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805a3a20;
  xmm15 = _mm_loadu_ps(MF((rsp + 0x50)));
  xmm14 = _mm_loadu_ps(MF((rsp + 0x60)));
  xmm13 = _mm_loadu_ps(MF((rsp + 0x70)));
  xmm12 = _mm_loadu_ps(MF((rsp + 0x80)));
  xmm11 = _mm_loadu_ps(MF((rsp + 0x90)));
  xmm10 = _mm_loadu_ps(MF((rsp + 0xa0)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0xb0)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0xc0)));
  rdi = M64((rsp + 0x110));
  rsi = M64((rsp + 0x108));
  rbp = M64((rsp + 0x100));
L_1805a3c9b:;
  r11 = (rsp + 0xf0);
  rbx = M64((r11 + 0x28));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  rsp = r11;
  r14 = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805a3930)

// FUNCTION: MAIN 0x1805a40a0
extern "C" __declspec(safebuffers) void FUN_1805a40a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x80ull;
  { u8 a_ = M8((rcx + 0x1071)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rdi = rcx;
  if (zf) goto L_1805a42c6;
  M64((rax + 0x10)) = (u64)(rbx);
  M64((rax + 0x18)) = (u64)(rbp);
  rbp = (rbp & ~0xffull) | (u8)((u8)rbp ^ (u8)rbp);
  M64((rax - 0x10)) = (u64)(rsi);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  _mm_storeu_ps(MF((rax - 0x28)), xmm6);
  rsi = (rcx + 0x1090);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180678890));
  _mm_storeu_ps(MF((rax - 0x38)), xmm7);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_18067d36c));
  _mm_storeu_ps(MF((rax - 0x48)), xmm8);
  xmm8 = _mm_xor_ps(xmm8, xmm8);
  M64((rax - 0x18)) = (u64)(r14);
L_1805a4100:;
  rcx = rdi;
  { u32 a_ = M32((rdi + 0xe38)), b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805a41f1;
  r14 = (u32)((u8)rbp);
  rdx = (u32)((u32)r14);
  { u8 a_ = M8((rdi + 0x1070)), b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805a418a;
L_1805a411f:;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)r14);
  rcx = rdi;
  xmm0 = _mm_load_ss(MF((rax + 0xb8)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805a426a;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0xb8)));
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  _mm_store_ss(MF((rax + 0xb8)), xmm0);
  { u8 a_ = M8((rsi)), b_ = (u8)rbx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805a428c;
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0x8fu);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi)) = (u8)((u8)rbx);
  goto L_1805a428c;
L_1805a418a:;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)r14);
  rcx = rdi;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0xb8))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805a427d;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0xb8)));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  _mm_store_ss(MF((rax + 0xb8)), xmm0);
  { u8 a_ = M8((rsi)), b_ = (u8)rbx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805a428c;
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0x8eu);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi)) = (u8)((u8)0x1u);
  goto L_1805a428c;
L_1805a41f1:;
  rax = (u32)((u8)rbp);
  r14 = (u32)((u32)0x2u);
  r14 = (u32)((u32)r14 - (u32)rax);
  rdx = (u32)((u32)r14);
  { u8 a_ = M8((rdi + 0x1070)), b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1805a411f;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0xb8))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805a4277;
  { u8 a_ = M8((rsi)), b_ = (u8)rbx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805a4249;
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0x8eu);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi)) = (u8)((u8)0x1u);
L_1805a4249:;
  rdx = (u32)((u32)r14);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0xb8)));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  _mm_store_ss(MF((rax + 0xb8)), xmm0);
  goto L_1805a428c;
L_1805a426a:;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0xb8)) = (u32)((u32)rbx);
  goto L_1805a428c;
L_1805a4277:;
  rdx = (u32)((u32)r14);
  rcx = rdi;
L_1805a427d:;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0xb8)) = (u32)((u32)0x3fc8f5c3u);
L_1805a428c:;
  rbp = (rbp & ~0xffull) | (u8)((u8)rbp + 1);
  rsi = rsi + 1;
  { u8 a_ = (u8)rbp, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1805a4100;
  xmm8 = _mm_loadu_ps(MF((rsp + 0x40)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x50)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
  r14 = M64((rsp + 0x70));
  rsi = M64((rsp + 0x78));
  rbp = M64((rsp + 0xa0));
  rbx = M64((rsp + 0x98));
L_1805a42c6:;
  rsp = rsp + (u64)0x80ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805a40a0)

// FUNCTION: MAIN 0x1805a4ce0
extern "C" __declspec(safebuffers) void FUN_1805a4ce0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[528];
  u64 rsp = (u64)frame + 280;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xc0ull;
  { u8 a_ = M8((rcx + 0x10e4)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rdi = rcx;
  if (!zf) goto L_1805a4d97;
  rbx = M64((rcx + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  rcx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679cb0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805a4d97;
  { u8 a_ = M8((rdi + 0x10e0)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((!zf & (sf == of))) goto L_1805a4d97;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805a4d97;
  rax = (u32)(M8((rdi + 0x10e1)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805a4d4d;
  rax = (rax & ~0xffull) | (u8)((u8)rax - (u8)F6LN30());   // F6: utca 4f timer at 30 Hz
  M8((rdi + 0x10e1)) = (u8)((u8)rax);
  goto L_1805a4d97;
L_1805a4d4d:;
  rcx = (rsp + 0x40);
  M8((rdi + 0x10e1)) = (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0xc0)));
  r9 = (rsp + 0x40);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  rdx = (u32)((u32)0x1u);
  _mm_store_ss(MF((rsp + 0x80)), xmm0);
  rcx = (u32)((u32)0x2e2u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805a4d97:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805a4f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0x10e4)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805a4f3f;
  rcx = (u32)(M8((rdi + 0xe35)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1805a4e2c;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805a4f3f;
  rax = (u32)(M8((rdi + 0xe36)));
  xmm0 = _mm_load_ss(MF((rdi + 0x10dc)));
  rax = (rax & ~0xffull) | (u8)((u8)rax + 1);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0x10d8))));
  rbx = (u32)((u8)rax);
  M8((rdi + 0xe36)) = (u8)((u8)rbx);
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rbx));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xb8))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0xb8)), xmm0);
  { u8 a_ = (u8)rbx, b_ = (u8)0xau; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805a4f3f;
  M8((rdi + 0xe35)) = (u8)((u8)0x1u);
  rbx = M64((rsp + 0xd8));
  rsp = rsp + (u64)0xc0ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1805a4e2c:;
  xmm0 = _mm_load_ss(MF((rdi + 0x10dc)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0x10d8))));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xb8))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rdi + 0x10e3)));
  _mm_store_ss(MF((rdi + 0xb8)), xmm0);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805a4f37;
  rax = (u32)(M32((rdi + 0xe38)));
  { u32 a_ = (u32)rax, b_ = (u32)0xfu; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_1805a4ef9;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_1805a4ebb;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805a4f3f;
  rax = (u32)((u32)rax ^ (u32)rax);
  M8((rdi + 0x10e3)) = (u8)((u8)0xcu);
  M32((rsp + 0x30)) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rax);
  r8 = (u32)((u32)0x96u);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rax);
  rdx = (u32)((rax + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0xd8));
  rsp = rsp + (u64)0xc0ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1805a4ebb:;
  rax = (u32)((u32)rax ^ (u32)rax);
  M8((rdi + 0x10e3)) = (u8)((u8)0x15u);
  M32((rsp + 0x30)) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rax);
  r8 = (u32)((u32)0x95u);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rax);
  rdx = (u32)((rax + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0xd8));
  rsp = rsp + (u64)0xc0ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1805a4ef9:;
  rax = (u32)((u32)rax ^ (u32)rax);
  M8((rdi + 0x10e3)) = (u8)((u8)0x1eu);
  M32((rsp + 0x30)) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rax);
  r8 = (u32)((u32)0x94u);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rax);
  rdx = (u32)((rax + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0xd8));
  rsp = rsp + (u64)0xc0ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1805a4f37:;
  rax = (rax & ~0xffull) | (u8)((u8)rax - 1);
  M8((rdi + 0x10e3)) = (u8)((u8)rax);
L_1805a4f3f:;
  rbx = M64((rsp + 0xd8));
  rsp = rsp + (u64)0xc0ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805a4ce0)

// FUNCTION: MAIN 0x1805a5460
extern "C" __declspec(safebuffers) void FUN_1805a5460_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[560];
  u64 rsp = (u64)frame + 312;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xe0ull;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rdi = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805a575f;
  rcx = (u32)(M32((rcx + 0xd40)));
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x13u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1805a575f;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805a54ac;
  rcx = (u32)((u32)rcx | (u32)0x2u);
  M32((rdi + 0xd40)) = (u32)((u32)rcx);
  rsp = rsp + (u64)0xe0ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1805a54ac:;
  rcx = (u32)((u32)rcx & (u32)0xfffffffdu);
  M64((rsp + 0xf0)) = (u64)(rbx);
  M32((rdi + 0xd40)) = (u32)((u32)rcx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805a5ad0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_1807cae0c));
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
  if (zf) goto L_1805a55d4;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805a55a7;
  M64((rsp + 0xd8)) = (u64)(rsi);
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx ^ (u8)rbx);
  M64((rsp + 0xd0)) = (u64)(r14);
  r14 = (u64)ext::DAT_1807cae00;
L_1805a5530:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u8)rbx);
  rcx = (u32)((u32)0x8cau);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805a5567;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1805a5270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u8)rbx);
  rcx = (u32)(M32((r14 + rcx * 4)));
  M32((rsi + 0xb8)) = (u32)((u32)rcx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805a49a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805a5567:;
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx + 1);
  { u8 a_ = (u8)rbx, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1805a5530;
  rax = (u32)(M8((rdi + 0x1070)));
  r14 = M64((rsp + 0xd0));
  rax = (rax & ~0xffull) | (u8)((u8)rax - 1);
  rsi = M64((rsp + 0xd8));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1805a56f8;
  rcx = rdi;
  rbx = M64((rsp + 0xf0));
  rsp = rsp + (u64)0xe0ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1805a55a7:;
  { u8 a_ = M8((rdi + 0x1079)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805a56f8;
  rdx = (u32)((u32)0xau);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  rcx = rdi;
  r8 = (u32)((rdx - 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x1079)) = (u8)((u8)0x1u);
  goto L_1805a56f8;
L_1805a55d4:;
  { u8 a_ = M8((rdi + 0x1079)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  _mm_storeu_ps(MF((rsp + 0xc0)), xmm6);
  if (!zf) goto L_1805a5616;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805a560d;
  rdx = (u32)((u32)0xau);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  rcx = rdi;
  r8 = (u32)((rdx - 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x1079)) = (u8)((u8)0x1u);
L_1805a560d:;
  { u8 a_ = M8((rdi + 0x1079)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805a5667;
L_1805a5616:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805a5667;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (rsp + 0x40);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x88)) = (u32)((u32)0x10u);
  rdx = (u32)((u32)0x3u);
  M32((rsp + 0x20)) = (u32)((u32)0xau);
  rcx = (u32)((u32)0x2e6u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x1079)) = (u8)((u8)0x0u);
L_1805a5667:;
  rdx = (u32)((u32)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  rcx = (u64)ext::DAT_180b66380;
  r9 = M64((rdi + 0xa8));
  rbx = rax;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180b66394));
  rax = (rsp + 0xf8);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180b66390));
  M64((rsp + 0x38)) = (u64)(rax);
  rax = (rsp + 0x100);
  M64((rsp + 0x30)) = (u64)(rax);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802de0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0xf8)));
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e88)));
  _mm_store_ss(MF((rbx + 0x64)), xmm0);
  xmm1 = _mm_load_ss(MF((rsp + 0x100)));
  xmm1 = _mm_div_ss(xmm1, xmm6);
  xmm6 = _mm_loadu_ps(MF((rsp + 0xc0)));
  _mm_store_ss(MF((rbx + 0x60)), xmm1);
L_1805a56f8:;
  rax = (u32)(M8((rdi + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1805a5712;
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805a571a;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x50)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805a571a;
L_1805a5712:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805a5950, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805a571a:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x980)), b_ = (u32)0x8000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805a5757;
  rdx = (u32)((u32)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
  rcx = rdi;
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x1u);
L_1805a5757:;
  rbx = M64((rsp + 0xf0));
L_1805a575f:;
  rsp = rsp + (u64)0xe0ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805a5460)

// FUNCTION: MAIN 0x1805a5ad0
extern "C" __declspec(safebuffers) void FUN_1805a5ad0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r9 = 0, r8 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x20)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x60ull;
  rax = M64((u64)ext::DAT_180b205c0);
  rsi = rcx;
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  { u32 a_ = M32((rax + 0x984)), b_ = (u32)0x40000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805a5b8c;
  rdx = (u32)((u32)0x5u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  rcx = (u64)ext::DAT_180b66380;
  r9 = M64((rsi + 0xa8));
  rbx = rax;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180b66394));
  rax = (rsp + 0x78);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180b66390));
  M64((rsp + 0x38)) = (u64)(rax);
  rax = (rsp + 0x80);
  M64((rsp + 0x30)) = (u64)(rax);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802de0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x78)));
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e88)));
  _mm_store_ss(MF((rbx + 0x64)), xmm0);
  xmm1 = _mm_load_ss(MF((rsp + 0x80)));
  xmm1 = _mm_div_ss(xmm1, xmm6);
  _mm_store_ss(MF((rbx + 0x60)), xmm1);
  rbx = M64((rsp + 0x88));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  rsp = rsp + (u64)0x60ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1805a5b8c:;
  M64((rsp + 0x70)) = (u64)(rdi);
  rbx = (rbx & ~0xffull) | (u8)((u8)0x4u);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm7);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
L_1805a5ba3:;
  rdi = (u32)((u8)rbx);
  rcx = rsi;
  rdx = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdi);
  rcx = rsi;
  xmm0 = _mm_load_ss(MF((rax + 0x5c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805a5bd4;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x5c)));
  xmm0 = _mm_sub_ss(xmm0, xmm7);
  _mm_store_ss(MF((rax + 0x5c)), xmm0);
  goto L_1805a5bdd;
L_1805a5bd4:;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x1u);
L_1805a5bdd:;
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx + 1);
  { u8 a_ = (u8)rbx, b_ = (u8)0x8u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1805a5ba3;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x40)));
  rdi = M64((rsp + 0x70));
  rbx = M64((rsp + 0x88));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  rsp = rsp + (u64)0x60ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805a5ad0)

// FUNCTION: MAIN 0x1805a5c10
extern "C" __declspec(safebuffers) void FUN_1805a5c10_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm5 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x70ull;
  rbx = rcx;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169ec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x10u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805a5c41;
  M32((rbx + 0x1074)) = (u32)((u32)0x3dcccccdu);
  M8((rbx + 0x1072)) = (u8)((u8)0x5au);
  goto L_1805a5c60;
L_1805a5c41:;
  rax = (u32)(M8((rbx + 0x1072)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((!zf & (sf == of))) goto L_1805a5c58;
  M32((rbx + 0x1074)) = (u32)((u32)0x3f800000u);
  goto L_1805a5c60;
L_1805a5c58:;
  rax = (rax & ~0xffull) | (u8)((u8)rax - 1);
  M8((rbx + 0x1072)) = (u8)((u8)rax);
L_1805a5c60:;
  rax = (u32)(M32((rbx + 0x10d0)));
  { u64 a_ = rax, b_ = (u64)0x3000ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805a5c93;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x984)), b_ = (u32)0x2000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805a5c93;
  M64((rbx + 0x10c0)) = (u64)((u64)0x7ull);
  M8((rbx + 0x107a)) = (u8)((u8)0x0u);
L_1805a5c93:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rbx + 0x1080);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x1070)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805a5e7c;
  rdx = (u32)((u32)0x1u);
  rcx = (rbx + 0x1080);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1080);
  { u64 v_ = LIFT_CALL(ext::FUN_1801674c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805a5e7c;
  M64((rsp + 0x88)) = (u64)(rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M8((rbx + 0x1070)) = (u8)((u8)0x1u);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  r8 = (u32)((u32)0xf2u);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((rsi + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbx + 0xe36)));
  M8((rbx + 0xe35)) = (u8)((u8)rsi);
  { u8 a_ = (u8)rdx, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1805a5e74;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u32)((u32)0x8cau);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805a5e74;
  _mm_storeu_ps(MF((rsp + 0x50)), xmm7);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rax;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_1805a5270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0xe36)));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067ec80));
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805a5d68;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806b48c0));
L_1805a5d68:;
  xmm7 = _mm_load_ss(MF((rdi + 0xb8)));
  rcx = (u64)ext::DAT_1807cae00;
  xmm8 = DP(_mm_load_sd(MD((u64)ext::DAT_180671e30)));
  xmm0 = xmm7;
  rax = (u32)((u8)rax);
  xmm3 = _mm_load_ss(MF((rcx + rax * 4)));
  xmm0 = _mm_sub_ss(xmm0, xmm3);
  xmm1 = DP(_mm_cvtps_pd(xmm0));
  xmm1 = _mm_and_ps(xmm1, xmm8);
  xmm0 = _mm_cvtpd_ps(PD(xmm1));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805a5df6;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rsi);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r8 = (u32)((u32)0xa9u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  _mm_store_ss(MF((rdi + 0xb8)), xmm3);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0xe36)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805a5e63;
  rcx = (u32)(M32((u64)ext::DAT_1807cae0c));
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((u64)ext::DAT_180af7698) = (u32)((u32)0x1u);
  goto L_1805a5e63;
L_1805a5df6:;
  xmm4 = _mm_load_ss(MF((u64)ext::DAT_1806b8130));
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx ^ (u8)rcx);
  xmm5 = _mm_load_ss(MF((u64)ext::DAT_180685de8));
  _mm_storeu_ps(MF((rsp + 0x60)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180679c74));
L_1805a5e20:;
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  rax = (u32)((u8)rcx);
  xmm0 = xmm7;
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm3 = _mm_mul_ss(xmm3, xmm4);
  xmm3 = _mm_sub_ss(xmm3, xmm5);
  xmm0 = _mm_sub_ss(xmm0, xmm3);
  xmm1 = DP(_mm_cvtss_sd(PD(xmm1), xmm0));
  xmm1 = _mm_and_ps(xmm1, xmm8);
  xmm2 = _mm_cvtpd_ps(PD(xmm1));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1805a5e56;
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx + 1);
  { u8 a_ = (u8)rcx, b_ = (u8)0x8u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1805a5e20;
  goto L_1805a5e5e;
L_1805a5e56:;
  _mm_store_ss(MF((rdi + 0xb8)), xmm3);
L_1805a5e5e:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
L_1805a5e63:;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  xmm8 = _mm_loadu_ps(MF((rsp + 0x40)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x50)));
L_1805a5e74:;
  rsi = M64((rsp + 0x88));
L_1805a5e7c:;
  rbx = M64((rsp + 0x90));
  rsp = rsp + (u64)0x70ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805a5c10)

// FUNCTION: MAIN 0x1805a5e90
extern "C" __declspec(safebuffers) void FUN_1805a5e90_lbody(LiftRegs *io_, const u64 *q_)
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
  rdx = (u32)(M8((rcx + 0xe36)));
  rbx = rcx;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx - 1);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u32)((u32)0x8cau);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805a5f27;
  rax = (u32)(M8((rbx + 0xe36)));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067ec80));
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805a5ed2;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806b48c0));
L_1805a5ed2:;
  xmm0 = _mm_load_ss(MF((rdx + 0xb8)));
  rcx = (u64)ext::DAT_1807cae00;
  rax = (u32)((u8)rax);
  rax = (u32)((u32)rax - 1);
  rax = (u64)(s64)(s32)rax;
  xmm3 = _mm_load_ss(MF((rcx + rax * 4)));
  xmm0 = _mm_sub_ss(xmm0, xmm3);
  xmm1 = DP(_mm_cvtps_pd(xmm0));
  xmm1 = _mm_and_ps(xmm1, _mm_loadu_ps(MF((u64)ext::DAT_180671e30)));
  xmm0 = _mm_cvtpd_ps(PD(xmm1));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805a5f19;
  _mm_store_ss(MF((rdx + 0xb8)), xmm3);
  M8((rbx + 0x1070)) = (u8)((u8)0x0u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1805a5f19:;
  M8((rbx + 0xe35)) = (u8)((u8)0x1eu);
  M8((rbx + 0x1070)) = (u8)((u8)0x4u);
L_1805a5f27:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805a5e90)

// FUNCTION: MAIN 0x1805a6050
extern "C" __declspec(safebuffers) void FUN_1805a6050_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rax = (u32)(M32((u64)ext::DAT_1807cae0c));
  rbx = rcx;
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
  if (!zf) goto L_1805a6123;
  rdx = (u32)((u32)0x1u);
  _mm_storeu_ps(MF((rsp + 0x20)), xmm6);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbx + 0x1074)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_18067292c)));
  xmm0 = _mm_load_ss(MF((rax + 0xb8)));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
  rcx = rbx;
  _mm_store_ss(MF((rax + 0xb8)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0x1074)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067292c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0xb8))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
  rcx = rbx;
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rax + 0xb8)), xmm6);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
L_1805a6123:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805a6050)

// FUNCTION: MAIN 0x1805a69d0
extern "C" __declspec(safebuffers) void FUN_1805a69d0_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u32)(M32((rcx + 0xe38)));
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805a6a51;
  { u32 a_ = (u32)rax, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805a6a25;
  r8 = ((u64)&__ImageBase);
  rdx = (u32)(M32((r8 + rax * 4 + 0x5a6a58 + ((u64)ext::DAT_1805a6a58 - (u64)&__ImageBase - 0x5a6a58))));
  rdx = rdx + r8;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x5a69f8: goto L_1805a69f8; case 0x5a6a01: goto L_1805a6a01; case 0x5a6a0a: goto L_1805a6a0a; case 0x5a6a13: goto L_1805a6a13; case 0x5a6a1c: goto L_1805a6a1c; case 0x5a6a25: goto L_1805a6a25; default: LIFT_TRAP(); return; }
L_1805a69f8:;
  M8((rcx + 0xe36)) = (u8)((u8)0x2u);
  goto L_1805a6a2c;
L_1805a6a01:;
  M8((rcx + 0xe36)) = (u8)((u8)0x4u);
  goto L_1805a6a2c;
L_1805a6a0a:;
  M8((rcx + 0xe36)) = (u8)((u8)0x3u);
  goto L_1805a6a2c;
L_1805a6a13:;
  M8((rcx + 0xe36)) = (u8)((u8)0x6u);
  goto L_1805a6a2c;
L_1805a6a1c:;
  M8((rcx + 0xe36)) = (u8)((u8)0x5u);
  goto L_1805a6a2c;
L_1805a6a25:;
  M8((rcx + 0xe36)) = (u8)((u8)0x0u);
L_1805a6a2c:;
  rdx = (u32)(M8((rcx + 0xe36)));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u32)((u32)0x8cfu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805a6a51;
  rcx = rax;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1805a6a90, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1805a6a51:;
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_1805a69d0)

// FUNCTION: MAIN 0x1805a6dc0
extern "C" __declspec(safebuffers) void FUN_1805a6dc0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rbx = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805a6ee7;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805a6ee7;
  rdx = M64((rcx + 0xa8));
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rax + 0xa8));
  xmm0 = _mm_load_ss(MF((rcx + 0x4)));
  _mm_store_ss(MF((rsp + 0x24)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x20);
  rcx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675ab8)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805a6e74;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679928));
  rcx = M64((rax + 0xa8));
  rax = M64((rbx + 0xa8));
  xmm1 = _mm_load_ss(MF((rcx + 0x4)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rax + 0x4))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805a6e67;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675b34)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1805a6e7d;
L_1805a6e67:;
  rax = M64((rbx + 0x1070));
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) & (u32)0xfffffffeu);
  goto L_1805a6e88;
L_1805a6e74:;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805a6e88;
L_1805a6e7d:;
  rax = M64((rbx + 0x1070));
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) | (u32)0x1u);
L_1805a6e88:;
  rcx = (u32)(M8((rbx + 0xe34)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805a6ec2;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1805a6eb8;
  { u32 a_ = (u32)rcx, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1805a6ead;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805a6ecb;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x78)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805a6ecb;
L_1805a6ead:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x50)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805a6ecb;
L_1805a6eb8:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805a6f60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805a6ecb;
L_1805a6ec2:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x48)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805a6ecb:;
  rdx = M64((rbx + 0xa8));
  rcx = (rbx + 0x1030);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805a6ee7:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805a6dc0)

// FUNCTION: MAIN 0x1805a6f60
extern "C" __declspec(safebuffers) void FUN_1805a6f60_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  rbx = rcx;
  rcx = (u32)(M8((rcx + 0xe35)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805a7045;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1805a7099;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1805a6fd9;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1805a6fb3;
  { u32 a_ = (u32)rcx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805a70eb;
  rax = (u32)(M8((rbx + 0xe36)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805a6fcb;
  rcx = rbx;
  M8((rbx + 0xe35)) = (u8)((u8)0x4u);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18035a780, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1805a6fb3:;
  rax = (u32)(M8((rbx + 0xe36)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805a6fcb;
  M8((rbx + 0xe35)) = (u8)((u8)0x4u);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1805a6fcb:;
  rax = (rax & ~0xffull) | (u8)((u8)rax - 1);
  M8((rbx + 0xe36)) = (u8)((u8)rax);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1805a6fd9:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0x2e8u);
  rdx = (u32)((r9 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rax);
  r8 = (u32)((u32)0x92u);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rax);
  rdx = (u32)((rax + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x1070));
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) | (u32)0x2u);
  M16((rbx + 0xe35)) = (u16)((u16)0x1e03u);
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) & (u32)0xfffffffeu);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1805a7045:;
  rax = (u32)(M16((rbx + 0xe3c)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_1805a7061;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (u16)F6LN30());   // F6: utd0 delay at 30 Hz
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1805a7061:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0x2e8u);
  rdx = (u32)((r9 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0x1f4u);
  M8((rbx + 0xe35)) = (u8)((u8)0x1u);
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
L_1805a7099:;
  xmm1 = _mm_load_ss(MF((rbx + 0xd2c)));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805a70c0;
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_1806775f0)));
  _mm_store_ss(MF((rbx + 0xd2c)), xmm1);
  goto L_1805a70ca;
L_1805a70c0:;
  M32((rbx + 0xd2c)) = (u32)((u32)0x3f800000u);
L_1805a70ca:;
  { u32 a_ = M32((rbx + 0xe38)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805a70da;
  M16((rbx + 0xe3c)) = (u16)(M16((rbx + 0xe3c)) - F6LN30());   // F6: utd0 active timer at 30 Hz
L_1805a70da:;
  { u16 a_ = M16((rbx + 0xe3c)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1805a70eb;
  M8((rbx + 0xe35)) = (u8)((u8)0x2u);
L_1805a70eb:;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805a6f60)

// FUNCTION: MAIN 0x1805a7430
extern "C" __declspec(safebuffers) void FUN_1805a7430_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[640];
  u64 rsp = (u64)frame + 392;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r12 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x10)) = (u64)(rbx);
  M64((rax + 0x18)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x110ull;
  _mm_storeu_ps(MF((rax - 0x38)), xmm6);
  _mm_storeu_ps(MF((rax - 0x48)), xmm7);
  _mm_storeu_ps(MF((rax - 0x58)), xmm8);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0xd0)) = (u64)(rax);
  xmm2 = _mm_load_ss(MF((rcx + 0xc4)));
  r12 = (u32)((u32)r12 ^ (u32)r12);
  xmm0 = _mm_load_ss(MF((rcx + 0xc0)));
  xmm1 = xmm2;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675a9c)));
  rdi = rcx;
  rcx = rcx + (u64)0x1070ull;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_18067d274)));
  r9 = (u32)((r12 + 0x1));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  rdx = (u64)_mm_cvttss_si64(xmm1);
  r8 = (u64)_mm_cvttss_si64(xmm0);
  M8((rsp + 0x48)) = (u8)((u8)rdx);
  rdx = rdi;
  M16((rsp + 0x40)) = (u16)((u16)r12);
  rax = (u32)((u32)_mm_cvttss_si32(xmm2));
  M16((rsp + 0x38)) = (u16)((u16)rax);
  M16((rsp + 0x30)) = (u16)((u16)r12);
  M16((rsp + 0x28)) = (u16)((u16)r9);
  r9 = (u32)((u8)r8);
  M8((rsp + 0x20)) = (u8)((u8)r8);
  r8 = (r8 & ~0xffull) | (u8)((u8)0xffu);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0xc0)));
  rax = (u32)((r12 - 0x19));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a9c)));
  r15 = (rdi + 0x50);
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) | (u32)0x800000u);
  rcx = (rdi + 0x1088);
  M64((rsp + 0x38)) = (u64)(rdi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x30)) = (u64)(r15);
  r8 = (u32)((u32)0x20000u);
  rdx = (u64)_mm_cvttss_si64(xmm0);
  M16((rsp + 0x28)) = (u16)((u16)r12);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x10c8)) = (u64)(M64((rdi + 0x10c8)) | (u64)0x3007ull);
  rax = (u32)((r12 - 0x37));
  xmm0 = _mm_load_ss(MF((rdi + 0xc0)));
  rbx = (rdi + 0x10f0);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067832c)));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x38)) = (u64)(rdi);
  r8 = (u32)((u32)0x20000u);
  M64((rsp + 0x30)) = (u64)(r15);
  rcx = rbx;
  M16((rsp + 0x28)) = (u16)((u16)r12);
  rdx = (u64)_mm_cvttss_si64(xmm0);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x40)) = (u64)(M64((rbx + 0x40)) | (u64)0x7007ull);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x1161)) = (u8)((u8)0x1u);
  rbx = (rbx & ~0xffull) | (u8)((u8)0x6u);
  M8((rdi + 0x115c)) = (u8)((u8)r12);
L_1805a75b0:;
  rdx = (u32)((u8)rbx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx + 1);
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x19u);
  { u8 a_ = (u8)rbx, b_ = (u8)0x9u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1805a75b0;
  rdx = M64((rdi + 0xa8));
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x54)));
  r8 = (rsp + 0x50);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067d278)));
  rdx = M64((rdi + 0xa8));
  rcx = (rdi + 0xe10);
  M64((rsp + 0x28)) = (u64)(r12);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x20)) = (u64)(r12);
  _mm_store_ss(MF((rsp + 0x54)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18045b640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xa8));
  rcx = (rsp + 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xa8));
  r8 = (rsp + 0x60);
  xmm0 = _mm_loadu_ps(MF((rdi + 0xe10)));
  rdx = (rsp + 0x70);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)r12);
  rcx = rdi;
  _mm_storeu_ps(MF((rax)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18045fc40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xa8));
  rbx = (rbx & ~0xffull) | (u8)((u8)0x6u);
  xmm0 = _mm_loadu_ps(MF((rsp + 0x80)));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e10));
  _mm_storeu_ps(MF((rax)), xmm0);
L_1805a7690:;
  rdx = (u32)((u8)rbx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rdi + 0xe10)));
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx + 1);
  rsi = rax;
  rdx = M64((rax + 0xa8));
  M32((rdx)) = (u32)((u32)rcx);
  xmm0 = _mm_load_ss(MF((rdi + 0xe14)));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  _mm_store_ss(MF((rdx + 0x4)), xmm0);
  rdx = M64((rax + 0xa8));
  rcx = (u32)(M32((rdi + 0xe18)));
  M32((rdx + 0x8)) = (u32)((u32)rcx);
  { u8 a_ = (u8)rbx, b_ = (u8)0x9u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1805a7690;
  xmm8 = _mm_load_ss(MF((rax + 0x80)));
  rdx = (rdi + 0xfe0);
  xmm7 = _mm_load_ss(MF((rax + 0x84)));
  rcx = (rsp + 0x90);
  xmm6 = _mm_load_ss(MF((rax + 0x88)));
  { u64 v_ = LIFT_CALL(ext::FUN_180466180, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsi + 0x50);
  rdx = (rsp + 0x90);
  rcx = (rsi + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671178), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rdi + 0xc0);
  rdx = (rsi + 0x50);
  rcx = (rsi + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd290, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x10);
  _mm_store_ss(MF((rsi + 0x80)), xmm8);
  rdx = r15;
  _mm_store_ss(MF((rsi + 0x84)), xmm7);
  _mm_store_ss(MF((rsi + 0x88)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)r12);
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((r8)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rdx = (u32)(M32((r8 + rax * 4)));
  rdx = M64((rdx + r8 + 0x18));
  rdx = rdx + r8;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsp + 0xd0));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  r11 = (rsp + 0x110);
  rbx = M64((r11 + 0x38));
  rbp = M64((r11 + 0x40));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805a7430)

// FUNCTION: MAIN 0x1805a7a50
extern "C" __declspec(safebuffers) void FUN_1805a7a50_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r9 = 0, r8 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  rdx = (u32)((u32)0x2u);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  rcx = (u64)ext::DAT_180b66380;
  r9 = M64((rdi + 0xa8));
  rbx = rax;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180b66394));
  rax = (rsp + 0x68);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180b66390));
  M64((rsp + 0x38)) = (u64)(rax);
  rax = (rsp + 0x60);
  M64((rsp + 0x30)) = (u64)(rax);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802de0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rsp + 0x60)));
  rcx = (u32)((u32)0x1ffu);
  xmm2 = _mm_div_ss(xmm2, xmm6);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  _mm_store_ss(MF((rbx + 0x60)), xmm2);
  xmm3 = _mm_load_ss(MF((rsp + 0x68)));
  xmm3 = _mm_div_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_180671e88)));
  _mm_store_ss(MF((rbx + 0x64)), xmm3);
  rax = (u32)(M16((rdi + 0x115e)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067d26c)));
  xmm0 = _mm_add_ss(xmm0, xmm2);
  _mm_store_ss(MF((rbx + 0x60)), xmm0);
  rax = (u32)(M16((rdi + 0x115e)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067d26c)));
  xmm0 = _mm_add_ss(xmm0, xmm3);
  _mm_store_ss(MF((rbx + 0x64)), xmm0);
  rax = (u32)(M16((rdi + 0x115e)));
  rbx = M64((rsp + 0x70));
  rax = (rax & ~0xffffull) | (u16)((u16)rax + (u16)F6LN30());   // F6: utd8 wrap index at 30 Hz
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)rcx);
  M16((rdi + 0x115e)) = (u16)((u16)rax);
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805a7a50)

// FUNCTION: MAIN 0x1805a8430
extern "C" __declspec(safebuffers) void FUN_1805a8430_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xe80));
  rdx = (u64)ext::DAT_18067a448;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0xd90));
  rdx = (rbx + 0x50);
  M64((rsp + 0x20)) = (u64)(r8);
  rcx = rax;
  r8 = (u32)((u32)0x18u);
  r9 = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M64((rdi + 0x1070)) = (u64)(rax);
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
  M64((rdi + 0x1078)) = (u64)(rax);
  rax = M64((rdi + 0x1070));
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) & (u32)0xfffffffeu);
  rax = (u32)(M32((rdi + 0xe38)));
  rax = (u32)((u32)rax & (u32)0xfu);
  M32((rdi + 0xe34)) = (u32)((u32)0x1u);
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805a8502;
  M32((rdi + 0xe34)) = (u32)((u32)0x101u);
L_1805a8502:;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805a8541;
  rbx = (u32)((u32)rsi);
  M32((rdi + 0xe34)) = (u32)((u32)0x201u);
  { u8 a_ = M8((rdi + 0xd75)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1805a8541;
L_1805a8520:;
  rdx = (u32)((u32)rbx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803de510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rdi + 0xd75)));
  rbx = (u32)((u32)rbx + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1805a8520;
L_1805a8541:;
  rax = (u32)(M32((rdi + 0xe38)));
  rax = (u32)((u32)rax & (u32)0xfu);
  { u32 a_ = (u32)rax, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805a8559;
  M32((rdi + 0xe34)) = (u32)((u32)0x301u);
L_1805a8559:;
  { u32 a_ = (u32)rax, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805a8594;
  rbx = (u32)((u32)rsi);
  M32((rdi + 0xe34)) = (u32)((u32)0x401u);
  { u8 a_ = M8((rdi + 0xd75)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1805a8594;
L_1805a8573:;
  rdx = (u32)((u32)rbx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803de510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rdi + 0xd75)));
  rbx = (u32)((u32)rbx + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1805a8573;
L_1805a8594:;
  rax = (u32)(M8((rdi + 0xe38)));
  rcx = (rdi + 0x1080);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xf0u);
  M64((rsp + 0x38)) = (u64)(rdi);
  { u8 a_ = (u8)rax, b_ = (u8)0x10u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  r8 = (u32)((u32)0x80000000u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x32u);
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rdi + 0x1111)) = (u8)((u8)rax);
  rax = (rdi + 0x50);
  M64((rsp + 0x30)) = (u64)(rax);
  M16((rsp + 0x28)) = (u16)((u16)rsi);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x10c0)) = (u64)((u64)0x101b007ull);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M64((rdi + 0x10c0)) = (u64)(M64((rdi + 0x10c0)) | (u64)0x1000000ull);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)(rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x20)) = (u64)(rsi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_1804638b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  rcx = (rdi + 0xe10);
  rdx = M64((rdi + 0xa8));
  _mm_store_ss(MF((rdi + 0x1108)), xmm0);
  M16((rdi + 0x1116)) = (u16)((u16)0x202u);
  M8((rdi + 0x1110)) = (u8)((u8)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xa8));
  rcx = (rdi + 0x1120);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x60));
  M8((rdi + 0x1114)) = (u8)((u8)rsi);
  M32((rdi + 0x1118)) = (u32)((u32)rsi);
  M32((rdi + 0x110c)) = (u32)((u32)rsi);
  rsi = M64((rsp + 0x68));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805a8430)

// FUNCTION: MAIN 0x1805a9510
extern "C" __declspec(safebuffers) void FUN_1805a9510_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x50ull;
  { u8 a_ = M8((rcx + 0x1111)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  if (!zf) goto L_1805a956e;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679cc8));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rdx = M64((rcx + 0xa8));
  rax = (u32)((u32)0x1eu);
  M64((rsp + 0x38)) = (u64)(rsi);
  r9 = (u32)((u32)0x2002u);
  M16((rsp + 0x30)) = (u16)((u16)rax);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x32u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rbx = M64((rsp + 0x68));
  rsp = rsp + (u64)0x50ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1805a956e:;
  M64((rsp + 0x60)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rdi = rax;
  { u8 a_ = M8((rbx + 0x1114)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805a9622;
  rax = M64((rax + 0x1000));
  { u64 a_ = rax, b_ = M64((rbx + 0x1070)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805a95ac;
  { u64 a_ = rax, b_ = M64((rbx + 0x1078)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805a95ac;
  M8((rbx + 0x1114)) = (u8)((u8)rsi);
  goto L_1805a9622;
L_1805a95ac:;
  { u64 a_ = M64((rdi + 0xff0)), b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805a9622;
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rdi + 0xff8)));
  xmm1 = _mm_load_ss(MF((rax + 0x4)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675a7c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1805a9622;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806bba48));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  M16((rbx + 0x1114)) = (u16)((u16)0x2u);
  rax = (u32)(M32((rdx)));
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rax = M64((rcx + rdx + 0x30));
  rcx = rbx;
  rdx = rdx + rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805a9622:;
  { u8 a_ = M8((rbx + 0x1114)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805a9657;
  rax = M64((rbx + 0xa8));
  rcx = M64((rdi + 0xa8));
  xmm1 = _mm_load_ss(MF((rax + 0x4)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  xmm0 = _mm_load_ss(MF((rcx + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805a9657;
  M8((rbx + 0x1114)) = (u8)((u8)0x1u);
L_1805a9657:;
  { u8 a_ = M8((rbx + 0x1114)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805a9736;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa8));
  rcx = (rsp + 0x40);
  M8((rbx + 0x1115)) = (u8)(M8((rbx + 0x1115)) + F6LN30());
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  rdx = (rsp + 0x40);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067832c)));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806799c4));
  rax = (u32)((u32)0xfu);
  M64((rsp + 0x38)) = (u64)(rsi);
  r9 = (u32)((u32)0x2002u);
  M16((rsp + 0x30)) = (u16)((u16)rax);
  rcx = rbx;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  M32((rsp + 0x20)) = (u32)((u32)0x32u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0x1115)));
  { u32 a_ = (u32)rax, b_ = M32((u64)ext::DAT_1807cae14); u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1805a9724;
  rax = M64((rbx + 0xa8));
  rdx = (u32)((u32)0x1u);
  M8((rbx + 0x1114)) = (u8)((u8)rsi);
  M8((rbx + 0xe36)) = (u8)((u8)rsi);
  rcx = M64((rdi + 0xa8));
  xmm1 = _mm_load_ss(MF((rax + 0x4)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  rax = (u32)((u8)rsi);
  xmm0 = _mm_load_ss(MF((rcx + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  rax = (u32)(!(cf | zf) ? (u32)rdx : (u32)rax);
  M8((rbx + 0x1114)) = (u8)((u8)rax);
L_1805a9724:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rdi = M64((rsp + 0x60));
  rbx = M64((rsp + 0x68));
  rsp = rsp + (u64)0x50ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1805a9736:;
  rdi = M64((rsp + 0x60));
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rbx = M64((rsp + 0x68));
  rsp = rsp + (u64)0x50ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805a9510)

// FUNCTION: MAIN 0x1805a9750
extern "C" __declspec(safebuffers) void FUN_1805a9750_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rdx = (u32)((u32)0x1u);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809c1f50;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0x60)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805a9789;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180682798)));
  goto L_1805a9791;
L_1805a9789:;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672a40)));
L_1805a9791:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0x60)), xmm0);
  if ((cf | zf)) goto L_1805a97ac;
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  _mm_store_ss(MF((rbx + 0x60)), xmm0);
L_1805a97ac:;
  rcx = (u64)ext::DAT_1809c1f50;
  _mm_storeu_ps(MF((rsp + 0x30)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18023b750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805a980e;
  { u8 a_ = M8((rdi + 0x1117)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805a97ef;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0x308u);
  rdx = (u32)((r9 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805a97ef:;
  rdx = (u32)((u32)0xeu);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0xb4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  goto L_1805a9859;
L_1805a980e:;
  { u8 a_ = M8((rdi + 0x1117)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805a983c;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0x308u);
  rdx = (u32)((r9 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805a983c:;
  rdx = (u32)((u32)0xeu);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0xb4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806af3b4)));
L_1805a9859:;
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xeu);
  rcx = rdi;
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rax + 0xb4)), xmm6);
  rax = (u32)(M8((rdi + 0x1117)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x30)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805a98ca;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805a98b8;
  rbx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  rcx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180680ec8)))); cf = (u8)(c_ & 1); }
  if (!cf) goto L_1805a98d2;
L_1805a98b8:;
  M8((rdi + 0x1117)) = (u8)((u8)0x2u);
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1805a98ca:;
  rax = (rax & ~0xffull) | (u8)((u8)rax - 1);
  M8((rdi + 0x1117)) = (u8)((u8)rax);
L_1805a98d2:;
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805a9750)

// FUNCTION: MAIN 0x1805a99a0
extern "C" __declspec(safebuffers) void FUN_1805a99a0_lbody(LiftRegs *io_, const u64 *q_)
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
  { u64 v_ = LIFT_CALL(ext::FUN_1805a9930, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805a99c6;
  rdx = (u32)((u32)0x10f0u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805a99c6:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805a99a0)

// FUNCTION: MAIN 0x1805a9bc0
extern "C" __declspec(safebuffers) void FUN_1805a9bc0_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u32)(M8((rcx + 0x10e6)));
  rdi = rcx;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805a9be2;
  rax = (rax & ~0xffull) | (u8)((u8)rax - 1);
  M8((rcx + 0x10e6)) = (u8)((u8)rax);
  goto L_1805a9be9;
L_1805a9be2:;
  M8((rcx + 0x10e6)) = (u8)((u8)0x2u);
L_1805a9be9:;
  rbx = M64((rcx + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  rcx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806b57f0)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1805a9c29;
  { u32 a_ = M32((rdi + 0xe38)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805a9c29;
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) | (u32)0x2u);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1805a9c29:;
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) & (u32)0xfffffffdu);
  rcx = (u32)(M8((rdi + 0x10e3)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805a9c4a;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805a9c52;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805a9cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805a9c52;
L_1805a9c4a:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805aa100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805a9c52:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805a9f90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xa8));
  rcx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675ac4));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805a9ca2;
  { u8 a_ = M8((rdi + 0x10e3)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805a9ca2;
  rax = M64((rdi + 0x1070));
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) | (u32)0x819u);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1805a9ca2:;
  rax = M64((rdi + 0x1070));
  rbx = M64((rsp + 0x30));
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) & (u32)0xfffff7e6u);
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805a9bc0)

// FUNCTION: MAIN 0x1805aa3f0
extern "C" __declspec(safebuffers) void FUN_1805aa3f0_lbody(LiftRegs *io_, const u64 *q_)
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
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805aa408;
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1805aa408:;
  rdx = (u32)((u32)0x1u);
  M64((rsp + 0x40)) = (u64)(rbx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xe80));
  rdx = (u64)ext::DAT_18067a448;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = M64((rdi + 0xd90));
  rdx = (rbx + 0x50);
  M64((rsp + 0x20)) = (u64)(r9);
  rcx = rax;
  r9 = rdi;
  r8 = (u32)((u32)0x18u);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
  M64((rdi + 0x1070)) = (u64)(rax);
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
  r9 = rdi;
  rdx = (rbx + 0x50);
  r8 = (u32)((u32)0x18u);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x40));
  M64((rdi + 0x1078)) = (u64)(rax);
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805aa3f0)

// FUNCTION: MAIN 0x1805aa510
extern "C" __declspec(safebuffers) void FUN_1805aa510_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = M64((u64)ext::DAT_180b205c0);
  rbx = rcx;
  { u32 a_ = M32((rax + 0x99c)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805aa58a;
  rax = M64((rcx));
  M64((rsp + 0x30)) = (u64)(rdi);
  M32((rcx + 0xe34)) = (u32)((u32)0x104u);
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rax)));
  rdx = (u32)(M32((rax + rcx * 4)));
  rcx = rbx;
  rax = rax + M64((rdx + rax + 0x18));
  M64((rbx + 0xf38)) = (u64)(rax);
  rax = M64((rbx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xf38));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M64((rbx + 0xf40)) = (u64)(rdi);
  M32((rbx + 0xf50)) = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xf4c)) = (u16)((u16)rdi);
  rdi = M64((rsp + 0x30));
  _mm_store_ss(MF((rbx + 0xf48)), xmm0);
L_1805aa58a:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805aa510)

// FUNCTION: MAIN 0x1805aac50
extern "C" __declspec(safebuffers) void FUN_1805aac50_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[528];
  u64 rsp = (u64)frame + 280;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xc0ull;
  rsi = rsi | (u64)0xffffffffffffffffull;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rbx = rcx;
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  rdx = (u32)((rsi + 0x4));
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  r8 = (u32)((u32)0xe2u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (r9 & ~0xffull) | (u8)((u8)0x3u);
  rdx = (u32)((rsi + 0xb));
  r8 = (u32)((rsi + 0x3));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805aaa10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe35)) = (u8)((u8)0x2u);
  { u8 a_ = M8((rbx + 0x10f8)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805aadbf;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x40);
  xmm3 = xmm1;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  xmm2 = xmm1;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_180672950));
  rcx = (rsp + 0xa0);
  _mm_storeu_ps(MF((rsp + 0x70)), xmm0);
  M64((rsp + 0x80)) = (u64)((u64)0x3f800000ull);
  M32((rsp + 0x88)) = (u32)((u32)rdi);
  M32((rsp + 0x8c)) = (u32)((u32)0xff0000ffu);
  M64((rsp + 0x90)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa8));
  rcx = (rsp + 0x60);
  M32((rsp + 0xb0)) = (u32)((u32)rdi);
  M8((rsp + 0xb4)) = (u8)((u8)rdi);
  M16((rsp + 0xb6)) = (u16)((u16)rdi);
  M64((rsp + 0xb8)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  M64((rsp + 0x28)) = (u64)(rsi);
  rcx = (u32)((u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  r9 = (rsp + 0x40);
  r8 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806bbd00));
  r9 = (u32)((rsi + 0x3));
  rdx = M64((rbx + 0xa8));
  rax = (u32)((u32)0x3cu);
  M64((rsp + 0x38)) = (u64)(rdi);
  rcx = rbx;
  M16((rsp + 0x30)) = (u16)((u16)rax);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x96u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805aadbf:;
  r11 = (rsp + 0xc0);
  M8((rbx + 0xe36)) = (u8)((u8)0x1eu);
  rbx = M64((r11 + 0x18));
  rsi = M64((r11 + 0x20));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805aac50)

// FUNCTION: MAIN 0x1805aae90
extern "C" __declspec(safebuffers) void FUN_1805aae90_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x60ull;
  r8 = M64((rcx + 0xa8));
  rax = rdx;
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  rdx = (rsp + 0x20);
  rbx = rcx;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm7);
  rcx = rax;
  _mm_storeu_ps(MF((rsp + 0x30)), xmm8);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_load_ss(MF((rsp + 0x28)));
  xmm6 = _mm_load_ss(MF((rsp + 0x20)));
  xmm1 = xmm7;
  xmm0 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_mul_ss(xmm6, xmm6);
  xmm8 = xmm0;
  xmm7 = _mm_mul_ss(xmm7, xmm7);
  xmm6 = _mm_add_ss(xmm6, xmm7);
  xmm0 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x24)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x10f8)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  xmm6 = xmm0;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180679964));
  if (zf) goto L_1805aaf21;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180675a9c));
L_1805aaf21:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d78a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  _mm_store_ss(MF((rsp + 0x24)), xmm0);
  xmm0 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
  xmm0 = xmm8;
  xmm6 = _mm_mul_ss(xmm6, xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  xmm0 = xmm8;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d78a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  rcx = (rbx + 0x10e0);
  rdx = (rsp + 0x20);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x40)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x30)));
  rsp = rsp + (u64)0x60ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805aae90)

// FUNCTION: MAIN 0x1805ab0f0
extern "C" __declspec(safebuffers) void FUN_1805ab0f0_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rdi = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805ab1c1;
  { u32 a_ = M32((rcx + 0xd40)), b_ = (u32)0x80000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805ab1c1;
  M64((rsp + 0x30)) = (u64)(rbx);
  rbx = M64((rcx + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  rcx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806753e4)))); cf = (u8)(c_ & 1); }
  rbx = M64((rsp + 0x30));
  if (cf) goto L_1805ab156;
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) | (u32)0x2u);
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1805ab156:;
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) & (u32)0xfffffffdu);
  rcx = (u32)(M8((rdi + 0xe34)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805ab197;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1805ab18d;
  { u32 a_ = (u32)rcx, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1805ab182;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ab1a0;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x78)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805ab1a0;
L_1805ab182:;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x50)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805ab1a0;
L_1805ab18d:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805ab220, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805ab1a0;
L_1805ab197:;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x48)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805ab1a0:;
  rdx = M64((rdi + 0xa8));
  rcx = (rdi + 0x1030);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1805ab1c1:;
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805ab0f0)

// FUNCTION: MAIN 0x1805ab220
extern "C" __declspec(safebuffers) void FUN_1805ab220_lbody(LiftRegs *io_, const u64 *q_)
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
  rdx = (u32)((u32)0x1u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_load_ss(MF((rax + 0x64)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672a40)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rax + 0x64)), xmm0);
  if ((cf | zf)) goto L_1805ab25b;
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  _mm_store_ss(MF((rax + 0x64)), xmm0);
L_1805ab25b:;
  rcx = (u32)(M8((rbx + 0xe35)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805ab2ab;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1805ab323;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1805ab2e0;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ab2be;
  xmm1 = _mm_load_ss(MF((rbx + 0x10a8)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e14)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671e14)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0x10a8)), xmm1);
  if ((cf | zf)) goto L_1805ab2ab;
  M32((rbx + 0x10a8)) = (u32)((u32)0x40000000u);
  M8((rbx + 0xe35)) = (u8)((u8)0x0u);
L_1805ab2ab:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805ab3b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805ab2be;
  M8((rbx + 0xe35)) = (u8)((u8)0x1u);
L_1805ab2be:;
  xmm0 = _mm_load_ss(MF((rbx + 0x10ac)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x10a8))));
  rax = M64((rbx + 0xa8));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1805ab2e0:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805ab3b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805ab2be;
  { u8 a_ = M8((rbx + 0xe36)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ab2be;
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rax);
  r8 = (u32)((u32)0x126u);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rax);
  rdx = (u32)((rax + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe35)) = (u8)((u8)0x3u);
  goto L_1805ab2be;
L_1805ab323:;
  xmm1 = _mm_load_ss(MF((rbx + 0x10a8)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e14)));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067ac14));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0x10a8)), xmm1);
  if ((cf | zf)) goto L_1805ab381;
  rax = (u32)((u32)rax ^ (u32)rax);
  M32((rbx + 0x10a8)) = (u32)((u32)0xc0e00000u);
  M32((rsp + 0x30)) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rax);
  r8 = (u32)((u32)0x125u);
  r9 = rbx;
  M16((rbx + 0xe35)) = (u16)((u16)0x202u);
  rdx = (u32)((rax + 0x3));
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805ab381:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805ab3b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805ab2be;
  { u8 a_ = M8((rbx + 0xe36)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ab2be;
  M8((rbx + 0xe35)) = (u8)((u8)0x3u);
  goto L_1805ab2be;
}
LIFT_STUB(FUN_1805ab220)

// FUNCTION: MAIN 0x1805ab8a0
extern "C" __declspec(safebuffers) void FUN_1805ab8a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rdi = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805aba4f;
  { u32 a_ = M32((rcx + 0xd40)), b_ = (u32)0x80000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805aba4f;
  { u8 a_ = M8((rcx + 0xe35)), b_ = (u8)0x6u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  M64((rsp + 0x38)) = (u64)(rsi);
  rsi = ((u64)&__ImageBase);
  if (zf) goto L_1805ab978;
  M64((rsp + 0x30)) = (u64)(rbx);
  rbx = (u32)(M32((rcx + 0xe38)));
  rbx = (u32)((u32)rbx & (u32)0xfu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M32((rsi + rbx * 4 + 0x7cae18 + ((u64)ext::DAT_1807cae18 - (u64)&__ImageBase - 0x7cae18))));
  rdx = rax;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3360, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x30));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805ab945;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = rax;
  r8 = (u32)((u32)0x25u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3360, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805ab945;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ab978;
  M8((rdi + 0xe35)) = (u8)((u8)0x1u);
  goto L_1805ab978;
L_1805ab945:;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ab957;
  M16((rdi + 0xe35)) = (u16)((u16)0x5u);
L_1805ab957:;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805aba4a;
  { u32 a_ = M32((rdi + 0x1074)), b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1805aba4a;
  M8((rdi + 0xe35)) = (u8)((u8)0x0u);
L_1805ab978:;
  rax = (u32)(M8((rdi + 0xe35)));
  rax = (u32)((u32)rax - 1);
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805aba42;
  rax = (u64)(s64)(s32)rax;
  rcx = (u32)(M32((rsi + rax * 4 + 0x5aba58 + ((u64)ext::DAT_1805aba58 - (u64)&__ImageBase - 0x5aba58))));
  rcx = rcx + rsi;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x5ab998: goto L_1805ab998; case 0x5ab9b2: goto L_1805ab9b2; case 0x5ab9cc: goto L_1805ab9cc; case 0x5aba06: goto L_1805aba06; case 0x5aba20: goto L_1805aba20; case 0x5aba3a: goto L_1805aba3a; default: LIFT_TRAP(); return; }
L_1805ab998:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805acb30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1805ab9b2:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805abf00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1805ab9cc:;
  { u8 a_ = M8((rdi + 0x1072)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rcx = rdi;
  if (zf) goto L_1805ab9ef;
  { u64 v_ = LIFT_CALL(ext::FUN_1805abf60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1805ab9ef:;
  { u64 v_ = LIFT_CALL(ext::FUN_1805ac5d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1805aba06:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805abaa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1805aba20:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805abad0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1805aba3a:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805abca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805aba42:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805aba4a:;
  rsi = M64((rsp + 0x38));
L_1805aba4f:;
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805ab8a0)

// FUNCTION: MAIN 0x1805abf60
extern "C" __declspec(safebuffers) void FUN_1805abf60_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[704];
  u64 rsp = (u64)frame + 456;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x168ull;
  { u8 a_ = M8((rcx + 0xe36)), b_ = (u8)0x1eu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rsi = rcx;
  if (!zf) goto L_1805abfa6;
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  M8((rsi + 0x1071)) = (u8)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x1090);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805abfa6:;
  { u8 a_ = M8((rsi + 0xe36)), b_ = (u8)0x14u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805abfc8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x10a0);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805abfc8:;
  rax = (u32)(M8((rsi + 0xe36)));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  { u8 a_ = (u8)rax, b_ = (u8)0x23u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805ac014;
  rax = (u32)((u8)rax);
  rcx = (u64)0x802008000ull;
  { u64 a_ = rcx; u8 n_ = (u8)(rax) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1805ac014;
  M32((rsp + 0x30)) = (u32)((u32)rbp);
  rax = (rsp + 0x180);
  M32((rsp + 0x28)) = (u32)((u32)rbp);
  rdx = (u32)((rbp + 0x3));
  r8 = (u32)((u32)0xe4u);
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  r9 = rsi;
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805ac014:;
  M64((rsp + 0x188)) = (u64)(rbx);
  _mm_storeu_ps(MF((rsp + 0x150)), xmm6);
  { u8 a_ = M8((rsi + 0x1071)), b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805ac19b;
  rax = (u32)(M8((rsi + 0xe36)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1eu; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805ac176;
  rcx = (u32)((u32)0x40100400u);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u32)rax) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1805ac176;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0x312u);
  rdx = (u32)((r9 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x9u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x90);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0xb4)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067d36c)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x80);
  xmm2 = xmm0;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x70)) = (u64)(rbp);
  r8 = (rsp + 0x80);
  M32((rsp + 0x68)) = (u32)((u32)rbp);
  rdx = (rsp + 0x90);
  rax = (u32)((u32)0x3e8u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x60)) = (u16)((u16)rax);
  rcx = (u32)((u32)0x8f8u);
  M8((rsp + 0x58)) = (u8)((u8)rbp);
  M8((rsp + 0x50)) = (u8)((u8)rbp);
  M8((rsp + 0x48)) = (u8)((u8)rbp);
  M8((rsp + 0x40)) = (u8)((u8)rbp);
  M8((rsp + 0x38)) = (u8)((u8)rbp);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + 0x10b8)) = (u64)(rax);
  rbx = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805ac176;
  rdx = (u32)((u32)0x9u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x120);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rsi;
  rdx = rax;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805aade0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0x1074)) = (u32)((u32)0x1eu);
L_1805ac176:;
  { u8 a_ = M8((rsi + 0xe36)), b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ac5af;
  rax = (u32)(M32((rsi + 0x1078)));
  M32((rsi + 0x1074)) = (u32)((u32)rax);
  M8((rsi + 0xe35)) = (u8)((u8)0x1u);
  goto L_1805ac5af;
L_1805ac19b:;
  { u8 a_ = M8((rsi + 0xe36)), b_ = (u8)0x23u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  M64((rsp + 0x160)) = (u64)(r14);
  _mm_storeu_ps(MF((rsp + 0x140)), xmm8);
  _mm_storeu_ps(MF((rsp + 0x130)), xmm9);
  if (!zf) goto L_1805ac1e3;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0x312u);
  rdx = (u32)((r9 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805ac1e3:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rsi + 0xe36)), b_ = (u8)0x19u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rcx = M64((rax + 0xa8));
  rax = (u32)(M32((rcx + 0x4)));
  M32((rsi + 0x1084)) = (u32)((u32)rax);
  if (!zf) goto L_1805ac226;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0x312u);
  rdx = (u32)((r9 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805ac226:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rax + 0xa8));
  rax = (u32)(M32((rcx + 0x4)));
  M32((rsi + 0x1094)) = (u32)((u32)rax);
  { u8 a_ = M8((rsi + 0xe36)), b_ = (u8)0xfu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ac269;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0x312u);
  rdx = (u32)((r9 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805ac269:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r14 = (u32)((u32)0x3cu);
  xmm9 = _mm_xor_ps(xmm9, xmm9);
  rcx = M64((rax + 0xa8));
  rax = (u32)(M32((rcx + 0x4)));
  M32((rsi + 0x10a4)) = (u32)((u32)rax);
  { u8 a_ = M8((rsi + 0xe36)), b_ = (u8)0x14u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ac382;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806bbd00));
  r9 = (u32)((r14 - 0x3a));
  M64((rsp + 0x38)) = (u64)(rbp);
  rdx = (rsi + 0x1080);
  M16((rsp + 0x30)) = (u16)((u16)r14);
  rcx = rsi;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x96u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)rbp);
  rdx = (u32)((r14 - 0x39));
  r8 = (u32)((u32)0xe2u);
  M32((rsp + 0x28)) = (u32)((u32)rbp);
  r9 = rax;
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0xa0);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsi + 0x1080);
  rcx = (rsp + 0xc0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r9 = (rsp + 0xa0);
  r8 = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805abc10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsi + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm9);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x20));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805ac382:;
  { u8 a_ = M8((rsi + 0xe36)), b_ = (u8)0xau; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  if (!zf) goto L_1805ac4a7;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806bbd00));
  rdx = (rsi + 0x1090);
  M64((rsp + 0x38)) = (u64)(rbp);
  r9 = (u32)((u32)0x2u);
  M16((rsp + 0x30)) = (u16)((u16)r14);
  rcx = rsi;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x96u);
  M64((rsp + 0x190)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)rbp);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0xe2u);
  M32((rsp + 0x28)) = (u32)((u32)rbp);
  r9 = rax;
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0xa0);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsi + 0x1080);
  rcx = (rsp + 0xc0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsi + 0x1090);
  rcx = (rsi + 0x1080);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  rdi = M64((rsp + 0x190));
  if ((cf | zf)) goto L_1805ac46d;
  rdx = (u32)((u32)0x1u);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r9 = (rsp + 0xa0);
  r8 = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805ac46d:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805abc10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsi + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm9);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x20));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805ac4a7:;
  xmm9 = _mm_loadu_ps(MF((rsp + 0x130)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x140)));
  { u8 a_ = M8((rsi + 0xe36)), b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ac5a7;
  rax = (u32)(M32((rsi + 0x1078)));
  rdx = (rsi + 0x10a0);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806bbd00));
  r9 = (u32)((u32)0x2u);
  M64((rsp + 0x38)) = (u64)(rbp);
  rcx = rsi;
  M16((rsp + 0x30)) = (u16)((u16)r14);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x96u);
  M8((rsi + 0xe35)) = (u8)((u8)0x1u);
  M32((rsi + 0x1074)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)rbp);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0xe2u);
  M32((rsp + 0x28)) = (u32)((u32)rbp);
  r9 = rax;
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0xa0);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsi + 0x1080);
  rcx = (rsp + 0xc0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x1090);
  rdx = (rsi + 0x10a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805ac59f;
  rdx = (u32)((u32)0x1u);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r9 = (rsp + 0xa0);
  r8 = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805ac59f:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805abc10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805ac5a7:;
  r14 = M64((rsp + 0x160));
L_1805ac5af:;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) - 1);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x150)));
  rbx = M64((rsp + 0x188));
  rsp = rsp + (u64)0x168ull;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805abf60)

// FUNCTION: MAIN 0x1805acd10
extern "C" __declspec(safebuffers) void FUN_1805acd10_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rax = M64((u64)ext::DAT_1809c6c18);
  rdi = (u32)((u32)rcx);
  _mm_storeu_ps(MF((rsp + 0x30)), xmm6);
  xmm6 = xmm1;
  rbx = M64((rax));
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805ace27;
  M64((rsp + 0x50)) = (u64)(rsi);
  rsi = (u32)((u32)0x6a09u);
  _mm_storeu_ps(MF((rsp + 0x20)), xmm7);
  xmm7 = _mm_xor_ps(xmm7, xmm7);
L_1805acd50:;
  rcx = M64((rbx));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x8cbu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805acd76;
  rcx = M64((rbx));
  rax = (u32)((rdi - 0x1b));
  { u32 a_ = (u32)rax, b_ = (u32)0xbu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805acd6f;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  goto L_1805acd71;
L_1805acd6f:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
L_1805acd71:;
  { u64 v_ = LIFT_CALL(ext::FUN_18022f920, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805acd76:;
  rcx = M64((rbx));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x8d2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805acd96;
  rcx = M64((rbx));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x8d3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805acdc5;
L_1805acd96:;
  rcx = M64((rbx));
  rax = (u32)((rdi - 0x1b));
  { u32 a_ = (u32)rax, b_ = (u32)0xbu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805acda5;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  goto L_1805acda7;
L_1805acda5:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
L_1805acda7:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802309d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rdi, b_ = (u32)0x26u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805acdc5;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1805acdc5;
  if (!zf) goto L_1805acdc5;
  rax = M64((rbx));
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x8000u);
L_1805acdc5:;
  rcx = M64((rbx));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x22du; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805acde5;
  rcx = M64((rbx));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x22eu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ace08;
L_1805acde5:;
  rax = (u32)((rdi - 0x36));
  { u32 a_ = (u32)rax, b_ = (u32)0xeu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805acdfe;
  { u32 a_ = (u32)rsi; u8 n_ = (u8)((u32)rax) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1805acdfe;
  rax = M64((rbx));
  M32((rax + 0xd44)) = (u32)(M32((rax + 0xd44)) | (u32)0x2u);
  goto L_1805ace08;
L_1805acdfe:;
  rax = M64((rbx));
  M32((rax + 0xd44)) = (u32)(M32((rax + 0xd44)) & (u32)0xfffffffdu);
L_1805ace08:;
  rax = M64((u64)ext::DAT_1809c6c18);
  rbx = rbx + (u64)0x8ull;
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805acd50;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsi = M64((rsp + 0x50));
L_1805ace27:;
  rbx = M64((rsp + 0x58));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x30)));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805acd10)

// FUNCTION: MAIN 0x1805ace40
extern "C" __declspec(safebuffers) void FUN_1805ace40_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  rax = M64((rcx));
  rdi = (u32)((u32)r8);
  _mm_storeu_ps(MF((rsp + 0x20)), xmm6);
  rbx = rcx;
  xmm6 = xmm3;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0xe76u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ace6f;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) | (u32)0x800000u);
L_1805ace6f:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x102u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805acec3;
  { u32 a_ = (u32)rdi, b_ = (u32)0x1bu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805aceab;
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1805acec3;
  if (!zf) goto L_1805acec3;
L_1805ace90:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a4));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx | (u32)0x20u);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ace90;
  goto L_1805acec3;
L_1805aceab:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x29u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805acec3;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180672938)))); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1805acec3;
  if (!zf) goto L_1805acec3;
  rcx = (u32)((rdi + 0x11));
  { u64 v_ = LIFT_CALL(ext::FUN_180145fc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805acec3:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0xe3au; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805acefd;
  rax = (u32)((rdi - 0x1b));
  { u32 a_ = (u32)rax, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805acee5;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180360500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805acee5:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x22u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805acefd;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806821d8)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1805acefd;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180360500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805acefd:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0xe64u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805acf41;
  rax = (u32)((rdi - 0x1b));
  { u32 a_ = (u32)rax, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805acf1c;
  M8((rbx + 0xe36)) = (u8)((u8)0x1u);
L_1805acf1c:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x22u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805acf41;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806821d8)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1805acf6f;
  M8((rbx + 0xe36)) = (u8)((u8)0x0u);
  rbx = M64((rsp + 0x40));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1805acf41:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x40u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805acf6f;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x41fu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805acf6f;
  rdx = (u32)((rdi - 0x27));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rax + 0xa0));
  M32((rcx + 0x4)) = (u32)((u32)0xc25c0000u);
L_1805acf6f:;
  rbx = M64((rsp + 0x40));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805ace40)

// FUNCTION: MAIN 0x1805ad230
extern "C" __declspec(safebuffers) void FUN_1805ad230_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = M64((u64)ext::DAT_1809c6db0);
  rbx = M64((rax));
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805ad2cc;
  M64((rsp + 0x30)) = (u64)(rbp);
  rbp = (u64)ext::DAT_1807cb000;
  M64((rsp + 0x38)) = (u64)(rsi);
  M64((rsp + 0x40)) = (u64)(rdi);
L_1805ad274:;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rsi = rbp;
L_1805ad280:;
  rcx = M64((rbx));
  { u32 a_ = M32((rcx + 0xe30)), b_ = (u32)0x1000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805ad2ac;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = M32((rsi)); u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ad2a1;
  rcx = M64((rbx));
  { u64 v_ = LIFT_CALL(ext::FUN_18035a780, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805ad2a1:;
  rdi = (u32)((u32)rdi + 1);
  rsi = rsi + (u64)0x4ull;
  { u32 a_ = (u32)rdi, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1805ad280;
L_1805ad2ac:;
  rax = M64((u64)ext::DAT_1809c6db0);
  rbx = rbx + (u64)0x8ull;
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ad274;
  rdi = M64((rsp + 0x40));
  rsi = M64((rsp + 0x38));
  rbp = M64((rsp + 0x30));
L_1805ad2cc:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805ad230)

// FUNCTION: MAIN 0x1805ad310
extern "C" __declspec(safebuffers) void FUN_1805ad310_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x48ull;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805ad320:;
  rdx = (u32)(M32((u64)ext::DAT_180b6acc4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x8u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6acc4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ad320;
L_1805ad340:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx | (u32)0x20u);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2ac), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ad340;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x30);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806bb0f0));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806bbefc));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806bb134));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (rsp + 0x30);
  rdx = (u32)((u32)0x303u);
  M32((rsp + 0x28)) = (u32)((u32)0x0u);
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  M8((rsp + 0x20)) = (u8)((u8)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f2240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((r8 + 0x99c)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805ad3ec;
L_1805ad3d0:;
  rdx = (u32)(M32((r8 + 0x99c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xeu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x99c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ad3d0;
L_1805ad3ec:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f48d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x48ull;
  LIFT_RET
}
LIFT_STUB(FUN_1805ad310)

// FUNCTION: MAIN 0x1805ad400
extern "C" __declspec(safebuffers) void FUN_1805ad400_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805ad49e;
  rax = M64((u64)ext::DAT_180b205c0);
  rcx = (u32)(M32((rax + 0x99c)));
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xfu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1805ad49e;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xeu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1805ad49e;
  rax = M64((u64)ext::DAT_180b740a0);
  rcx = M64((rax + 0x440));
  { u8 a_ = M8((rcx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ad49e;
  { u8 a_ = M8((rcx + 0xe35)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ad49e;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805ad49e;
  M64((rsp + 0x20)) = (u64)(rbx);
  rdx = (u64)ext::DAT_1805adef0;
  rbx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rcx = (rbx + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  rbx = M64((rsp + 0x20));
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1805ad49e:;
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_1805ad400)

// FUNCTION: MAIN 0x1805ad6b0
extern "C" __declspec(safebuffers) void FUN_1805ad6b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x58ull;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = (u64)ext::DAT_1805ad230;
  { u64 v_ = LIFT_CALL(ext::FUN_1804a64d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x9au);
  rcx = (u64)ext::DAT_180b65ed0;
  { u64 v_ = LIFT_CALL(ext::FUN_18048c720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((rdx + 0x11));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u32)((u32)0x12u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b740a0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rcx + (u64)0x348ull;
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806bbf08));
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  rdx = rax;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806bbf04));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b205c0);
L_1805ad770:;
  rdx = (u32)(M32((r8 + 0x99c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x17u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x99c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ad770;
  { u64 v_ = LIFT_CALL(ext::FUN_1804a6090, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b740a0);
  rdx = (u32)((u32)0xfu);
  rcx = M64((rax + 0x428));
  M32((rcx + 0xd40)) = (u32)(M32((rcx + 0xd40)) & (u32)0xffff7fffu);
  rax = M64((u64)ext::DAT_180b740a0);
  rcx = M64((rax + 0x430));
  M32((rcx + 0xd40)) = (u32)(M32((rcx + 0xd40)) & (u32)0xffff7fffu);
  rcx = M64((u64)ext::DAT_180b740a0);
  rcx = M64((rcx + 0x430));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e18));
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806bbf00));
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x700u);
  M64((rax + 0xc0)) = (u64)(rcx);
  M32((rax + 0xc8)) = (u32)((u32)rcx);
  rax = M64((u64)ext::DAT_180b740a0);
  rcx = M64((rax + 0x430));
  M32((rcx + 0xd40)) = (u32)(M32((rcx + 0xd40)) | (u32)0x800u);
  rax = M64((u64)ext::DAT_180b740a0);
  rcx = M64((rax + 0x428));
  rcx = M64((rcx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671368), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x200u);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x201u);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b740a0);
  rcx = M64((rcx + 0x440));
  { u64 v_ = LIFT_CALL(ext::FUN_18033f160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x30);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806bbef4));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806bbef8));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = (u32)((rdx + 0x20));
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b740a0);
  rdx = (rsp + 0x30);
  xmm2 = xmm7;
  rcx = M64((rcx + 0x440));
  { u64 v_ = LIFT_CALL(ext::FUN_18033f650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f48d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x58ull;
  LIFT_RET
}
LIFT_STUB(FUN_1805ad6b0)

// FUNCTION: MAIN 0x1805ad8f0
extern "C" __declspec(safebuffers) void FUN_1805ad8f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x70ull;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  _mm_storeu_ps(MF((rsp + 0x60)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x50)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_1805ad310;
  r14 = (u32)((u32)r14 | (u32)0xffffffffu);
  M8((rsp + 0x28)) = (u8)((u8)0x0u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)r14);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b205c0);
L_1805ad950:;
  rdx = (u32)(M32((r8 + 0x99c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xeu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x99c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ad950;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180af7ee0;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
L_1805ad990:;
  rdx = (u32)(M32((rbx + 0x11e8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1au) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11e8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ad990;
  rax = M64((u64)ext::DAT_180b740a0);
  rcx = M64((rax + 0x440));
  { u8 a_ = M8((rcx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ad9ca;
  { u8 a_ = M8((rcx + 0xe35)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805ad9cf;
L_1805ad9ca:;
  { u64 v_ = LIFT_CALL(ext::FUN_18033e4b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805ad9cf:;
  rdx = (u32)((u32)0x1u);
  rcx = (u32)((rdx + 0x2f));
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1eu);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1806b4794;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b19e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x30)) = (u8)((u8)0x0u);
  rcx = (u64)ext::DAT_180b661e0;
  r15 = (u32)((u32)r15 ^ (u32)r15);
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  M32((rsp + 0x28)) = (u32)((u32)r15);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rdx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180481a10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x38)) = (u32)((u32)r15);
  rdx = (u32)((r15 + 0x3));
  M32((rsp + 0x30)) = (u32)((u32)r15);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)r15);
  r9 = (u32)((u32)r14);
  r8 = (u32)((u32)0x1c3u);
  M16((rsp + 0x20)) = (u16)((u16)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((u32)0x8cbu);
  rsi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e0c));
  rbp = rax;
  rdi = (u32)((u16)r15);
L_1805ada80:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  rcx = M64((rsi + 0xa8));
  rax = (u32)(M32((rsi + 0xff8)));
  M32((rcx + 0x4)) = (u32)((u32)rax);
  rcx = M64((rbx + 0xa8));
  rax = (u32)(M32((rbx + 0xff8)));
  M32((rcx + 0x4)) = (u32)((u32)rax);
  { u16 a_ = (u16)rdi, b_ = (u16)0x5au; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805adadc;
  rcx = M64((u64)ext::DAT_1807a9c20);
  { u64 v_ = LIFT_CALL(ext::FUN_180439d60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805adadc:;
  rdi = (rdi & ~0xffffull) | (u16)((u16)rdi + 1);
  { u16 a_ = (u16)rdi, b_ = (u16)0x78u; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1805ada80;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_1805ad310;
  M8((rsp + 0x28)) = (u8)((u8)r15);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x40);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806bb0f0));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806bbefc));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806bb134));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805adb40:;
  rdx = (u32)(M32((u64)ext::DAT_180b6acc4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x8u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6acc4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805adb40;
L_1805adb60:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx | (u32)0x20u);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2ac), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805adb60;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (rsp + 0x40);
  rdx = (u32)((u32)0x303u);
  M32((rsp + 0x28)) = (u32)((u32)r15);
  xmm3 = xmm7;
  M8((rsp + 0x20)) = (u8)((u8)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f2240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f48d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0xb0));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x50)));
  rsp = rsp + (u64)0x70ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805ad8f0)

// FUNCTION: MAIN 0x1805adbd0
extern "C" __declspec(safebuffers) void FUN_1805adbd0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x50ull;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_1805adda0;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rsp + 0x28)) = (u8)((u8)0x0u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1eu);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1806b42ac;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b19e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x30)) = (u8)((u8)0x0u);
  rcx = (u64)ext::DAT_180b661e0;
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  M32((rsp + 0x28)) = (u32)((u32)0x0u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180481a10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b740a0);
  rax = M64((rcx + 0x438));
  M32((rax + 0x108c)) = (u32)(M32((rax + 0x108c)) | (u32)0x10u);
  rax = M64((rcx + 0x438));
  M32((rax + 0x108c)) = (u32)(M32((rax + 0x108c)) | (u32)0x20u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806bbf0c));
  rdx = rax;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806afc30));
  xmm2 = xmm6;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1eu);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b740a0);
  rcx = M64((rcx + 0x438));
  { u64 v_ = LIFT_CALL(ext::FUN_180345a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805add21;
L_1805add00:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805add00;
L_1805add21:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x46u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u64)ext::DAT_1805adda0;
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rcx = (rbx + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rcx + 0x30));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1805adbd0)

// FUNCTION: MAIN 0x1805ae230
extern "C" __declspec(safebuffers) void FUN_1805ae230_lbody(LiftRegs *io_, const u64 *q_)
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
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M8((u64)ext::DAT_1809cf525) = (u8)((u8)0x1u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b65f60;
  rdx = (u32)((u32)0x22fu);
  _mm_storeu_ps(MF((u64)ext::DAT_1809c4770), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_180495090, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b65f60;
  rdx = (u32)((u32)0x22eu);
  { u64 v_ = LIFT_CALL(ext::FUN_180495090, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b65f60;
  rdx = (u32)((u32)0x226u);
  { u64 v_ = LIFT_CALL(ext::FUN_180495090, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b65f60;
  rdx = (u32)((u32)0x658u);
  { u64 v_ = LIFT_CALL(ext::FUN_180495090, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u64)ext::DAT_1805ad580;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f1e20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u64)ext::DAT_1807cae50;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5430, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_1807cafb0;
  rcx = (u64)ext::DAT_180af7ee0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0c10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x470u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f30b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((u64)ext::DAT_180b740a0) = (u64)(rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((u32)0xc1au);
  M32((rax)) = (u32)((u32)0x0u);
  M8((rax + 0x4)) = (u8)((u8)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b740a0);
  M64((r8 + 0x438)) = (u64)(rax);
  rax = M64((u64)ext::DAT_1807a8cb0);
  rdx = M64((rax + 0x1a0));
  M64((r8 + 0x428)) = (u64)(rdx);
  rax = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rax + 0x1a8));
  M64((r8 + 0x430)) = (u64)(rcx);
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x99c)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805ae374;
  M32((rdx + 0xd40)) = (u32)(M32((rdx + 0xd40)) | (u32)0x8000u);
  rax = M64((r8 + 0x430));
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x8000u);
L_1805ae374:;
  rcx = (u64)ext::DAT_180b321c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804379a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0xfu);
  M64((u64)ext::DAT_180b740a8) = (u64)(rax);
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = (u32)((rdx + 0x20));
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a8cb0);
  rdi = (u32)((u32)0x450u);
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx ^ (u8)rbx);
  rcx = M64((rax + 0x198));
  rsi = (u32)((rdi - 0x38));
  rax = M64((u64)ext::DAT_180b740a0);
  M64((rax + 0x440)) = (u64)(rcx);
L_1805ae3d0:;
  rdx = (u32)((rbx - 0x6f));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b740a0);
  M64((rsi + rcx)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805ae404;
  rdx = M64((rax + 0xa8));
  rcx = rcx + rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b740a0);
L_1805ae404:;
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx + 1);
  rsi = rsi + (u64)0x8ull;
  rdi = rdi + (u64)0x10ull;
  { u8 a_ = (u8)rbx, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1805ae3d0;
  rbx = M64((rcx + 0x418));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805ae45e;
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
  rdx = M64((u64)ext::DAT_180b740a0);
  rcx = rax;
  rdx = M64((rdx + 0x418));
  { u64 v_ = LIFT_CALL(ext::FUN_1802309b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805ae45e:;
  rdx = (u32)((u32)0x85cu);
  rcx = (u64)ext::DAT_180b65f60;
  r8 = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_180495090, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u32 a_ = M32((rax + 0x99c)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rcx = (u32)((rdx + 0x11));
  if (!zf) goto L_1805ae490;
  rcx = (u32)((rdx + 0x12));
L_1805ae490:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x201u);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803edf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  rcx = M64((u64)ext::DAT_180b740a0);
  { u32 a_ = M32((rax + 0x99c)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rcx = M64((rcx + 0x438));
  if (zf) goto L_1805ae501;
  { u64 v_ = LIFT_CALL(ext::FUN_180345a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M16((u64)ext::DAT_180b6b240));
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044c200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = (u32)((rdx + 0x21));
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180467bc0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1805ae501:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180345a50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = (u32)((rdx + 0x21));
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x200u);
  rcx = (u64)ext::DAT_180af75a0;
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803edf90, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1805ae230)

// FUNCTION: MAIN 0x1805ae7d0
extern "C" __declspec(safebuffers) void FUN_1805ae7d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_1805af790;
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180af7ee0;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b661e0;
  rdx = rax;
  rdi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180482240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b6b2d0);
  rdx = (u32)((u32)0x100au);
  M64((rsp + 0x20)) = (u64)(rcx);
  r9 = rdi;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u16)rax);
  rbx = (u32)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8a20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1805ae89a;
L_1805ae870:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8a20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1805ae870;
L_1805ae89a:;
  rax = M64((rdi));
  rcx = rdi;
  M32((rdi + 0xe34)) = (u32)((u32)0x104u);
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rax)));
  rdx = (u32)(M32((rax + rcx * 4)));
  rcx = rdi;
  rax = rax + M64((rdx + rax + 0x2b8));
  M64((rdi + 0xf38)) = (u64)(rax);
  rax = M64((rdi));
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rcx = (u32)(M32((rax)));
  rdx = (u32)(M32((rax + rcx * 4)));
  rax = rax + M64((rdx + rax + 0x2c0));
  rdx = rdi;
  M64((rdi + 0xf40)) = (u64)(rax);
  M32((rdi + 0xf50)) = (u32)((u32)0x5u);
  M32((rdi + 0xf48)) = (u32)((u32)rsi);
  M16((rdi + 0xf4c)) = (u16)((u16)rsi);
  M32((rdi + 0xf54)) = (u32)((u32)0x3f800000u);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5e80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi));
  rcx = rdi;
  M32((rdi + 0xe34)) = (u32)((u32)0x104u);
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rax)));
  rdx = (u32)(M32((rax + rcx * 4)));
  rcx = rdi;
  rax = rax + M64((rdx + rax + 0x2c8));
  M64((rdi + 0xf38)) = (u64)(rax);
  rax = M64((rdi));
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0xf40)) = (u64)(rsi);
  rdx = (u32)((u16)rbx);
  M32((rdi + 0xf50)) = (u32)((u32)rsi);
  M32((rdi + 0xf48)) = (u32)((u32)rsi);
  M16((rdi + 0xf4c)) = (u16)((u16)rsi);
  M32((rdi + 0xf54)) = (u32)((u32)0x3f800000u);
  rcx = M64((u64)ext::DAT_18079bef8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9150, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = rdi;
  rdx = (u32)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3970, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi));
  rcx = rdi;
  M32((rdi + 0xe34)) = (u32)((u32)0x104u);
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rax)));
  rdx = (u32)(M32((rax + rcx * 4)));
  rcx = rdi;
  rax = rax + M64((rdx + rax + 0x2d8));
  M64((rdi + 0xf38)) = (u64)(rax);
  rax = M64((rdi));
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rax)));
  rdx = (u32)(M32((rax + rcx * 4)));
  rax = rax + M64((rdx + rax + 0x2e0));
  rdx = rdi;
  M64((rdi + 0xf40)) = (u64)(rax);
  M32((rdi + 0xf50)) = (u32)((u32)0x5u);
  M32((rdi + 0xf48)) = (u32)((u32)rsi);
  M16((rdi + 0xf4c)) = (u16)((u16)rsi);
  M32((rdi + 0xf54)) = (u32)((u32)0x3f800000u);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5e80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rbx = M64((rsp + 0x40));
  rsi = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f48d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1805ae7d0)

// FUNCTION: MAIN 0x1805aeb10
extern "C" __declspec(safebuffers) void FUN_1805aeb10_lbody(LiftRegs *io_, const u64 *q_)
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
  r8 = M64((u64)ext::DAT_180b205c0);
  rbx = (u32)((u32)0x0u);
  rax = (u32)(M32((r8 + 0x9bc)));
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x1bu) & 31; cf = (u8)((a_ >> n_) & 1); }
  rbx = (rbx & ~0xffull) | (u8)((u8)(cf));
  rbx = (rbx & ~0xffffull) | (u16)((u16)rbx + (u16)0x1011u);
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x14u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1805aeb40;
  rbx = (u32)((u32)0x1013u);
L_1805aeb40:;
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x13u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1805aeb4b;
  rbx = (u32)((u32)0x1015u);
L_1805aeb4b:;
  { u8 a_ = (u8)rax, b_ = (u8)0x40u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805aeb54;
  rbx = (u32)((u32)0x1016u);
L_1805aeb54:;
  rcx = (u32)((u32)0x1017u);
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x8u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1805aeb62;
  rbx = (u32)((u16)rcx);
L_1805aeb62:;
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x12u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1805aeb6d;
  rbx = (u32)((u32)0x1018u);
L_1805aeb6d:;
  { u8 a_ = (u8)rax, b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805aeb7b;
  rbx = (u32)((u32)0x1019u);
  goto L_1805aec4c;
L_1805aeb7b:;
  rax = (u32)((u32)0x1010u);
  { u16 a_ = (u16)rbx, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805aebb1;
L_1805aeb90:;
  rdx = (u32)(M32((r8 + 0x9bc)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x15u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x9bc)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805aeb90;
  goto L_1805aec4c;
L_1805aebb1:;
  rax = (u32)((u32)0x1012u);
  { u16 a_ = (u16)rbx, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805aebee;
L_1805aebd0:;
  rdx = (u32)(M32((r8 + 0x9bc)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x14u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x9bc)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805aebd0;
  goto L_1805aec4c;
L_1805aebee:;
  rax = (u32)((u32)0x1014u);
  { u16 a_ = (u16)rbx, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805aec1e;
L_1805aec00:;
  rdx = (u32)(M32((r8 + 0x9bc)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x13u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x9bc)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805aec00;
  goto L_1805aec4c;
L_1805aec1e:;
  { u16 a_ = (u16)rbx, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805aec4c;
L_1805aec30:;
  rdx = (u32)(M32((r8 + 0x9bc)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x12u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x9bc)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805aec30;
L_1805aec4c:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_1805af480;
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180af7ee0;
  rdx = (u32)((r8 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180af7ee0;
  rdx = (u32)((r8 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1806b4794;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b19e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M8((rsp + 0x30)) = (u8)((u8)0x0u);
  M32((rsp + 0x28)) = (u32)((u32)0x60u);
  rcx = (u64)ext::DAT_180b661e0;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180481a10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0xfu);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6b2d0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u16)rbx);
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f35f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f48d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1805aeb10)

// FUNCTION: MAIN 0x1805aefa0
extern "C" __declspec(safebuffers) void FUN_1805aefa0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x28ull;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x9bc)), b_ = (u32)0x400000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805aefbe;
L_1805aefb7:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1805aefbe:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r9 + 0x10));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805aefb7;
  rcx = (u32)((u32)0x330009u);
  M64((rsp + 0x20)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x20);
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rdx = (u64)ext::DAT_1805afa20;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x20));
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_1805aefa0)

// FUNCTION: MAIN 0x1805af020
extern "C" __declspec(safebuffers) void FUN_1805af020_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = M64((u64)ext::DAT_180b205c0);
  rcx = (u32)(M32((rax + 0x9bc)));
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x16u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1805af03e;
L_1805af037:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1805af03e:;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x15u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1805af037;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r9 + 0x10));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805af037;
  rcx = (u32)((u32)0x33000au);
  M64((rsp + 0x20)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x20);
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rdx = (u64)ext::DAT_1805afba0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x20));
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_1805af020)

// FUNCTION: MAIN 0x1805af0b0
extern "C" __declspec(safebuffers) void FUN_1805af0b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x28ull;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x9bc)), b_ = (u32)0x80000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805af0ce;
L_1805af0c7:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1805af0ce:;
  { u32 a_ = M32((rax + 0xd3c)), b_ = (u32)0x8000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805af0c7;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r9 + 0x10));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805af0c7;
  rcx = (u32)((u32)0x33000cu);
  M64((rsp + 0x20)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x20);
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rdx = (u64)ext::DAT_1805afca0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x20));
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_1805af0b0)

// FUNCTION: MAIN 0x1805af140
extern "C" __declspec(safebuffers) void FUN_1805af140_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x28ull;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x9bc)), b_ = (u32)0x8000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805af15e;
L_1805af157:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1805af15e:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r9 + 0xf));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805af157;
  rcx = (u32)((u32)0x330004u);
  M64((rsp + 0x20)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x20);
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rdx = (u64)ext::DAT_1805affa0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x20));
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_1805af140)

// FUNCTION: MAIN 0x1805af920
extern "C" __declspec(safebuffers) void FUN_1805af920_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  rcx = M64((u64)ext::DAT_180b205c0);
  rdi = (u32)((u32)0x1038u);
  rdx = (u32)((u32)0x103au);
  rax = (u32)(M32((rcx + 0x9bc)));
  { u32 a_ = (u32)rax, b_ = (u32)0x200u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rax = (u32)(r_); }
  rdi = (rdi & ~0xffffull) | (u16)(!zf ? (u16)rdx : (u16)rdi);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805af97e;
L_1805af960:;
  r8 = (u32)(M32((rcx + 0x9bc)));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x9u) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rcx + 0x9bc)), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805af960;
L_1805af97e:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180af7ee0;
  rdx = (u32)((r8 + 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b6b2d0);
  r9 = rbx;
  M64((rsp + 0x20)) = (u64)(rcx);
  r8 = rbx;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u16)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f35f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rbx = M64((rsp + 0x40));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f48d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1805af920)

// FUNCTION: MAIN 0x1805afa20
extern "C" __declspec(safebuffers) void FUN_1805afa20_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_1805af350;
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180af7ee0;
  rdx = (u32)((r8 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180af7ee0;
  rdx = (u32)((r8 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1806b4794;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b19e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M8((rsp + 0x30)) = (u8)((u8)0x0u);
  M32((rsp + 0x28)) = (u32)((u32)0x60u);
  rcx = (u64)ext::DAT_180b661e0;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180481a10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0xfu);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6b2d0);
  rdx = (u32)((u32)0x100fu);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u16)rax);
  rbx = (u32)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8a20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1805afb2a;
L_1805afb00:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8a20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1805afb00;
L_1805afb2a:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180682800));
  rdx = rax;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806bbf20));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806bbf24));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806bbf14));
  M32((rax + 0xb0)) = (u32)((u32)0x3d1ba5e3u);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804831b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3970, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1805af350, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1805afa20)
