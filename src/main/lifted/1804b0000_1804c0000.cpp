#include "auto/lift.h"
#include "game/FrameRate.h"
#include "game/F6Lift.h"
#include "game/F6Rot.h"
#include "game/F6D6.h"
#include "game/F6Tick.h"
#include "openkami/Trophies.h"
#include "openkami/Cheats.h"
// Statically recompiled from the original's machine code by tools/lift.py (mission M5): behaviour by
// construction, checked by tools/difftest.py. Readable decompiled source replaces these function by
// function.

namespace ext { extern u8 DAT_1804bd651[]; extern u8 DAT_180492b40[]; extern u8 DAT_1804af0d0[]; extern u8 DAT_1804b07a0[]; extern u8 DAT_1804b07c0[]; extern u8 DAT_1804b07e0[]; extern u8 DAT_1804b07f0[]; extern u8 DAT_1804b1270[]; extern u8 DAT_1804b1360[]; extern u8 DAT_1804b1590[]; extern u8 DAT_1804b1c80[]; extern u8 DAT_1804b27c0[]; extern u8 DAT_1804b28c0[]; extern u8 DAT_1804b2a00[]; extern u8 DAT_1804b2e30[]; extern u8 DAT_1804b3850[]; extern u8 DAT_1804b5090[]; extern u8 DAT_1804b52b0[]; extern u8 DAT_1804b57f0[]; extern u8 DAT_1804bb3d0[]; extern u8 DAT_1804bc520[]; extern u8 DAT_1804bc730[]; extern u8 DAT_1804bd690[]; extern u8 DAT_1804bd6b0[]; extern u8 DAT_1804beee0[]; extern u8 DAT_18066e4d0[]; extern u8 DAT_18066f1b0[]; extern u8 DAT_18066f1d0[]; extern u8 DAT_18066f1f0[]; extern u8 DAT_18066f200[]; extern u8 DAT_1806704c0[]; extern u8 DAT_180670518[]; extern u8 DAT_1806706a0[]; extern u8 DAT_1806706d0[]; extern u8 DAT_1806706d8[]; extern u8 DAT_1806706f8[]; extern u8 DAT_180670700[]; extern u8 DAT_180670740[]; extern u8 DAT_180670770[]; extern u8 DAT_180670778[]; extern u8 DAT_180670780[]; extern u8 DAT_1806707b8[]; extern u8 DAT_1806707e0[]; extern u8 DAT_180670800[]; extern u8 DAT_180670808[]; extern u8 DAT_180670828[]; extern u8 DAT_180670850[]; extern u8 DAT_1806708a0[]; extern u8 DAT_180670a30[]; extern u8 DAT_180670b80[]; extern u8 DAT_180670c68[]; extern u8 DAT_180670c70[]; extern u8 DAT_180670c80[]; extern u8 DAT_180670c88[]; extern u8 DAT_180670c90[]; extern u8 DAT_180670c98[]; extern u8 DAT_180670ca0[]; extern u8 DAT_180670ca8[]; extern u8 DAT_180670cb0[]; extern u8 DAT_180670cb8[]; extern u8 DAT_180670ce8[]; extern u8 DAT_180670cf0[]; extern u8 DAT_180670cf8[]; extern u8 DAT_180670d10[]; extern u8 DAT_180670d20[]; extern u8 DAT_180670d80[]; extern u8 DAT_180670d90[]; extern u8 DAT_180670da0[]; extern u8 DAT_180670db0[]; extern u8 DAT_180670db8[]; extern u8 DAT_180670dc8[]; extern u8 DAT_180670dd0[]; extern u8 DAT_180670dd8[]; extern u8 DAT_180670de8[]; extern u8 DAT_180670df8[]; extern u8 DAT_180670e10[]; extern u8 DAT_180670e18[]; extern u8 DAT_180670e20[]; extern u8 DAT_180670e28[]; extern u8 DAT_180670fa8[]; extern u8 DAT_180670fb0[]; extern u8 DAT_180671000[]; extern u8 DAT_1806710d0[]; extern u8 DAT_180671108[]; extern u8 DAT_180671130[]; extern u8 DAT_180671178[]; extern u8 DAT_180671180[]; extern u8 DAT_1806711e8[]; extern u8 DAT_180671248[]; extern u8 DAT_180671298[]; extern u8 DAT_1806712b0[]; extern u8 DAT_1806712b8[]; extern u8 DAT_180671330[]; extern u8 DAT_180671338[]; extern u8 DAT_180671340[]; extern u8 DAT_180671348[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671368[]; extern u8 DAT_180671370[]; extern u8 DAT_180671378[]; extern u8 DAT_180671388[]; extern u8 DAT_1806713a0[]; extern u8 DAT_1806713d8[]; extern u8 DAT_180671c08[]; extern u8 DAT_180671e08[]; extern u8 DAT_180671e7c[]; extern u8 DAT_180672238[]; extern u8 DAT_180672950[]; extern u8 DAT_180672c28[]; extern u8 DAT_180672ed8[]; extern u8 DAT_180674f58[]; extern u8 DAT_1806751d0[]; extern u8 DAT_1806753ec[]; extern u8 DAT_180675410[]; extern u8 DAT_180675a24[]; extern u8 DAT_180675aa8[]; extern u8 DAT_180675abc[]; extern u8 DAT_180675ac0[]; extern u8 DAT_180675ad0[]; extern u8 DAT_180675ae0[]; extern u8 DAT_180675aec[]; extern u8 DAT_180675b00[]; extern u8 DAT_180675b28[]; extern u8 DAT_180675b38[]; extern u8 DAT_18067832c[]; extern u8 DAT_1806799b4[]; extern u8 DAT_180679c54[]; extern u8 DAT_180679ca4[]; extern u8 DAT_18067ae28[]; extern u8 DAT_18067b6a4[]; extern u8 DAT_18067c0a4[]; extern u8 DAT_18067d870[]; extern u8 DAT_1806800f4[]; extern u8 DAT_180680100[]; extern u8 DAT_180680904[]; extern u8 DAT_180680ecc[]; extern u8 DAT_1806838e0[]; extern u8 DAT_1806838f4[]; extern u8 DAT_180685de8[]; extern u8 DAT_1806878c8[]; extern u8 DAT_1806af254[]; extern u8 DAT_1806af25c[]; extern u8 DAT_1806af470[]; extern u8 DAT_1806afc9c[]; extern u8 DAT_1806b2180[]; extern u8 DAT_1806b3510[]; extern u8 DAT_1806b42a8[]; extern u8 DAT_1806b42ac[]; extern u8 DAT_1806b42f0[]; extern u8 DAT_1806b42f4[]; extern u8 DAT_1806b42f8[]; extern u8 DAT_1806b42fc[]; extern u8 DAT_1806b4300[]; extern u8 DAT_1806b4304[]; extern u8 DAT_1806b4308[]; extern u8 DAT_1806b430c[]; extern u8 DAT_1806b4310[]; extern u8 DAT_1806b4314[]; extern u8 DAT_1806b4318[]; extern u8 DAT_1806b431c[]; extern u8 DAT_1806b4320[]; extern u8 DAT_1806b4324[]; extern u8 DAT_1806b4328[]; extern u8 DAT_1806b432c[]; extern u8 DAT_1806b4330[]; extern u8 DAT_1806b4334[]; extern u8 DAT_1806b4338[]; extern u8 DAT_1806b433c[]; extern u8 DAT_1806b4340[]; extern u8 DAT_1806b4344[]; extern u8 DAT_1806b4350[]; extern u8 DAT_1806b4360[]; extern u8 DAT_1806b4370[]; extern u8 DAT_1806b4380[]; extern u8 DAT_1806b44d8[]; extern u8 DAT_1806b44e0[]; extern u8 DAT_1806b44f0[]; extern u8 DAT_1806b44f8[]; extern u8 DAT_1806b44fc[]; extern u8 DAT_1806b4508[]; extern u8 DAT_1806b4528[]; extern u8 DAT_1806b4540[]; extern u8 DAT_1806b4544[]; extern u8 DAT_1806b4738[]; extern u8 DAT_1806b473c[]; extern u8 DAT_1806b4740[]; extern u8 DAT_1806b4758[]; extern u8 DAT_1806b4770[]; extern u8 DAT_180792020[]; extern u8 DAT_180799b00[]; extern u8 DAT_180799b50[]; extern u8 DAT_18079a420[]; extern u8 DAT_18079a4b0[]; extern u8 DAT_18079b958[]; extern u8 DAT_18079b960[]; extern u8 DAT_18079ba00[]; extern u8 DAT_18079beb0[]; extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8a00[]; extern u8 DAT_1807a8a04[]; extern u8 DAT_1807a8a08[]; extern u8 DAT_1807a8a0c[]; extern u8 DAT_1807a8a18[]; extern u8 DAT_1807a8a1c[]; extern u8 DAT_1807a8a20[]; extern u8 DAT_1807a8b30[]; extern u8 DAT_1807a8bd8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9040[]; extern u8 DAT_1807a90b8[]; extern u8 DAT_1807a9c08[]; extern u8 DAT_1807a9c10[]; extern u8 DAT_1807a9c18[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_1807a9c50[]; extern u8 DAT_1807a9d30[]; extern u8 DAT_1807a9e10[]; extern u8 DAT_1807a9fa0[]; extern u8 DAT_1807aa0a0[]; extern u8 DAT_1807aa148[]; extern u8 DAT_1807ab210[]; extern u8 DAT_1807ad6a8[]; extern u8 DAT_1807ad6b0[]; extern u8 DAT_1807ad6b4[]; extern u8 DAT_1807ad6b8[]; extern u8 DAT_1807ad6bc[]; extern u8 DAT_1807ad70c[]; extern u8 DAT_1807ad738[]; extern u8 DAT_1807ad73c[]; extern u8 DAT_1807ad740[]; extern u8 DAT_1807ad744[]; extern u8 DAT_1807ad746[]; extern u8 DAT_1807ad75c[]; extern u8 DAT_1807ad780[]; extern u8 DAT_1807ad784[]; extern u8 DAT_1807ad788[]; extern u8 DAT_1807ad79c[]; extern u8 DAT_1807ad7a0[]; extern u8 DAT_1807ad7a8[]; extern u8 DAT_1807ad7b4[]; extern u8 DAT_1807ad800[]; extern u8 DAT_1807ad838[]; extern u8 DAT_1807ad860[]; extern u8 DAT_1807ad888[]; extern u8 DAT_1807ad910[]; extern u8 DAT_1807ad960[]; extern u8 DAT_1807aea30[]; extern u8 DAT_1807aed50[]; extern u8 DAT_1807dc040[]; extern u8 DAT_1807e6ab8[]; extern u8 DAT_1807e6ad8[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180897278[]; extern u8 DAT_180899fb0[]; extern u8 DAT_18089bad0[]; extern u8 DAT_18089baf4[]; extern u8 DAT_1809a87c0[]; extern u8 DAT_1809a93c0[]; extern u8 DAT_1809a9b90[]; extern u8 DAT_1809c1c90[]; extern u8 DAT_1809c1d30[]; extern u8 DAT_1809c1e40[]; extern u8 DAT_1809c1f50[]; extern u8 DAT_1809c2190[]; extern u8 DAT_1809c5230[]; extern u8 DAT_1809c5250[]; extern u8 DAT_1809c6c18[]; extern u8 DAT_1809c6da8[]; extern u8 DAT_1809c6db0[]; extern u8 DAT_1809c8970[]; extern u8 DAT_1809c8bbc[]; extern u8 DAT_1809c8bc0[]; extern u8 DAT_1809c8bc4[]; extern u8 DAT_1809c8bc8[]; extern u8 DAT_1809c8bcc[]; extern u8 DAT_1809c8be0[]; extern u8 DAT_1809ced58[]; extern u8 DAT_1809cf240[]; extern u8 DAT_1809cf525[]; extern u8 DAT_180af7568[]; extern u8 DAT_180af756c[]; extern u8 DAT_180af7574[]; extern u8 DAT_180af7580[]; extern u8 DAT_180af7584[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180af7ee8[]; extern u8 DAT_180af7ef0[]; extern u8 DAT_180af7f08[]; extern u8 DAT_180af7f10[]; extern u8 DAT_180b1e100[]; extern u8 DAT_180b1eb80[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b205c8[]; extern u8 DAT_180b20830[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b4ec88[]; extern u8 DAT_180b4ec8d[]; extern u8 DAT_180b65a70[]; extern u8 DAT_180b65bc0[]; extern u8 DAT_180b65e60[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b65f04[]; extern u8 DAT_180b65f60[]; extern u8 DAT_180b65f80[]; extern u8 DAT_180b65f90[]; extern u8 DAT_180b65fa0[]; extern u8 DAT_180b65fb0[]; extern u8 DAT_180b661d8[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66370[]; extern u8 DAT_180b66374[]; extern u8 DAT_180b66378[]; extern u8 DAT_180b66380[]; extern u8 DAT_180b66384[]; extern u8 DAT_180b66388[]; extern u8 DAT_180b66390[]; extern u8 DAT_180b663b0[]; extern u8 DAT_180b66528[]; extern u8 DAT_180b66560[]; extern u8 DAT_180b66574[]; extern u8 DAT_180b66800[]; extern u8 DAT_180b69928[]; extern u8 DAT_180b699b0[]; extern u8 DAT_180b6a9b0[]; extern u8 DAT_180b6ac20[]; extern u8 DAT_180b6ac28[]; extern u8 DAT_180b6ac30[]; extern u8 DAT_180b6ac38[]; extern u8 DAT_180b6ac3c[]; extern u8 DAT_180b6ac40[]; extern u8 DAT_180b6ac44[]; extern u8 DAT_180b6ac45[]; extern u8 DAT_180b6ac50[]; extern u8 DAT_180b6ac78[]; extern u8 DAT_180b6ac80[]; extern u8 DAT_180b6aca8[]; extern u8 DAT_180b6acb0[]; extern u8 DAT_180b6acc0[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6acc8[]; extern u8 DAT_180b6acca[]; extern u8 DAT_180b6accb[]; extern u8 DAT_180b6ace8[]; extern u8 DAT_180b6acec[]; extern u8 DAT_180b6acf0[]; extern u8 DAT_180b6ad20[]; extern u8 DAT_180b6ad28[]; extern u8 DAT_180b6ad40[]; extern u8 DAT_180b6ae6c[]; extern u8 DAT_180b6ae6d[]; extern u8 DAT_180b6af10[]; extern u8 DAT_180b6b0d0[]; extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b274[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2b0[]; extern u8 DAT_180b6b2b4[]; extern u8 DAT_180b6b2c0[]; extern u8 DAT_180b6b2c4[]; extern u8 DAT_180b6b304[]; extern u8 DAT_180b6b308[]; extern u8 DAT_180b6b318[]; extern u8 DAT_180b6b320[]; extern u8 DAT_180b6b328[]; extern u8 DAT_180b6b330[]; extern u8 DAT_180b6bb30[]; extern u8 DAT_180b6bb38[]; extern u8 DAT_180b6bb40[]; extern u8 DAT_180b6bb50[]; extern u8 DAT_180b6bb60[]; extern u8 DAT_180b6c360[]; extern u8 DAT_180b6c368[]; extern u8 DAT_180b6c370[]; extern u8 DAT_180b6c380[]; extern u8 DAT_180b6c390[]; extern u8 DAT_180b6c398[]; extern u8 DAT_180b6c3a0[]; extern u8 DAT_180b6c3a8[]; extern u8 DAT_180b6c470[]; extern u8 DAT_180b6c47c[]; extern u8 DAT_180b6c484[]; extern u8 DAT_180b6c4a4[]; extern u8 DAT_180b6c4b4[]; extern u8 DAT_180b6c4b8[]; extern u8 DAT_180b6c4c0[]; extern u8 DAT_180b6c4d0[]; extern u8 DAT_180b6c4d8[]; extern u8 DAT_180b6c4dc[]; extern u8 DAT_180b6c4e0[]; extern u8 DAT_180b6c4e8[]; extern u8 DAT_180b6c4e9[]; extern u8 DAT_180b6c4f0[]; extern u8 DAT_180b6c4f8[]; extern u8 DAT_180b6c500[]; extern u8 DAT_180b6c570[]; extern u8 DAT_180b6c578[]; extern u8 DAT_180b6c580[]; extern u8 DAT_180b6c590[]; extern u8 DAT_180b6c594[]; extern u8 DAT_180b6c8e0[]; extern u8 DAT_180b6c8e2[]; extern u8 DAT_180b6c8e4[]; extern u8 DAT_180b6c8e8[]; extern u8 DAT_180b6c8f0[]; extern u8 DAT_180b6c900[]; extern u8 DAT_180b6c950[]; extern u8 DAT_180b6c9a0[]; extern u8 DAT_180b6c9a2[]; extern u8 DAT_180b6c9a8[]; extern u8 DAT_180e68920[]; void FUN_1800a4d30(); void FUN_1800a5d20(); void FUN_1800a6d00(); void FUN_180135400(); void FUN_18013bd90(); void FUN_18013ecd0(); void FUN_18013f2e0(); void FUN_1801404a0(); void FUN_180140db0(); void FUN_180140ec0(); void FUN_180145fc0(); void FUN_1801495e0(); void FUN_180149f50(); void FUN_18014a360(); void FUN_18014a3f0(); void FUN_18014ab00(); void FUN_18014d4a0(); void FUN_18014d4c0(); void FUN_18014d4e0(); void FUN_18014d510(); void FUN_18014d550(); void FUN_18014d560(); void FUN_18014d570(); void FUN_18014d590(); void FUN_18014d5b0(); void FUN_18014d5d0(); void FUN_18014d600(); void FUN_18014d620(); void FUN_18014d630(); void FUN_18014d640(); void FUN_18014d660(); void FUN_18014d690(); void FUN_18014d6c0(); void FUN_18014d6e0(); void FUN_180150550(); void FUN_180151aa0(); void FUN_180152200(); void FUN_180152560(); void FUN_180152630(); void FUN_180153890(); void FUN_18015a590(); void FUN_1801631b0(); void FUN_1801632e0(); void FUN_1801632f0(); void FUN_180163300(); void FUN_180163310(); void FUN_180163400(); void FUN_180165a30(); void FUN_180165ac0(); void FUN_18016c7e0(); void FUN_1801707c0(); void FUN_180170830(); void FUN_18017c010(); void FUN_180182450(); void FUN_180182470(); void FUN_180182ce0(); void FUN_180182cf0(); void FUN_180186650(); void FUN_1801882a0(); void FUN_180188420(); void FUN_180188490(); void FUN_1801898e0(); void FUN_18018b450(); void FUN_18018e1a0(); void FUN_18018e430(); void FUN_18018e590(); void FUN_180193550(); void FUN_180193cb0(); void FUN_180193e70(); void FUN_180194010(); void FUN_180198670(); void FUN_1801989f0(); void FUN_1801993f0(); void FUN_1801ad520(); void FUN_1801adf70(); void FUN_1801af1a0(); void FUN_1801af560(); void FUN_1801af5a0(); void FUN_1801af760(); void FUN_1801af790(); void FUN_1801af850(); void FUN_1801af8d0(); void FUN_1801afb40(); void FUN_1801afc20(); void FUN_1801afc90(); void FUN_1801afe30(); void FUN_1801b15f0(); void FUN_1801b19e0(); void FUN_1801b1c70(); void FUN_1801bd200(); void FUN_1801bd480(); void FUN_1801bd4a0(); void FUN_1801bd590(); void FUN_1801bdb80(); void FUN_1801be000(); void FUN_1801be0b0(); void FUN_1801be2b0(); void FUN_1801c15e0(); void FUN_1801c2a30(); void FUN_1801c8c90(); void FUN_1801c91d0(); void FUN_1801c9460(); void FUN_1801c9510(); void FUN_1801cf7f0(); void FUN_1801d4b20(); void FUN_1801d4bc0(); void FUN_180206480(); void FUN_18020a280(); void FUN_18020a2d0(); void FUN_18020a920(); void FUN_18020a940(); void FUN_18020ad80(); void FUN_18020cfd0(); void FUN_180210000(); void FUN_180210710(); void FUN_180211e50(); void FUN_180231dd0(); void FUN_18023adb0(); void FUN_18023ae60(); void FUN_18023b9f0(); void FUN_18023c100(); void FUN_18023eb30(); void FUN_1802da510(); void FUN_1802db310(); void FUN_1802db8c0(); void FUN_1802dbac0(); void FUN_1802df660(); void FUN_1802dfe00(); void FUN_1802eaa80(); void FUN_1802eaaf0(); void FUN_1802eb0e0(); void FUN_180305480(); void FUN_18030f770(); void FUN_1803134a0(); void FUN_180313da0(); void FUN_18032dcc0(); void FUN_180359fc0(); void FUN_18035a780(); void FUN_180376400(); void FUN_1803ce2e0(); void FUN_1803d3400(); void FUN_1803dac00(); void FUN_1803dc280(); void FUN_1803df230(); void FUN_1803e2a70(); void FUN_1803e2a90(); void FUN_1803e2b50(); void FUN_1803e2b60(); void FUN_1803e54e0(); void FUN_1803e5590(); void FUN_1803e5620(); void FUN_1803e5c90(); void FUN_1803e5e20(); void FUN_1803e60a0(); void FUN_1803e6bc0(); void FUN_1803e7720(); void FUN_1803ebf00(); void FUN_1803ed010(); void FUN_1803ed0e0(); void FUN_1803ed200(); void FUN_1803edf40(); void FUN_1803edf90(); void FUN_1803ee0a0(); void FUN_1803ee160(); void FUN_1803eec80(); void FUN_1803ef3c0(); void FUN_1803f0110(); void FUN_1803f0650(); void FUN_1803f2230(); void FUN_1803f2ae0(); void FUN_1803f2e00(); void FUN_1803f2e10(); void FUN_1803f30b0(); void FUN_1803f3170(); void FUN_1803f31f0(); void FUN_1803f3220(); void FUN_1803f3380(); void FUN_1803f35f0(); void FUN_1803f3a10(); void FUN_1803f3bc0(); void FUN_1803f3f70(); void FUN_1803f42c0(); void FUN_1803f4730(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f4e40(); void FUN_1803f50f0(); void FUN_1803f5170(); void FUN_1803f5250(); void FUN_180403d50(); void FUN_180413cc0(); void FUN_180415f50(); void FUN_180437030(); void FUN_180437940(); void FUN_1804381b0(); void FUN_180439410(); void FUN_1804396f0(); void FUN_180439d60(); void FUN_180439e90(); void FUN_18043a730(); void FUN_18043abc0(); void FUN_18043afd0(); void FUN_18043b0e0(); void FUN_18043bf40(); void FUN_18043f610(); void FUN_1804426f0(); void FUN_180446490(); void FUN_180446620(); void FUN_180446c50(); void FUN_180446c70(); void FUN_180446d10(); void FUN_180446f70(); void FUN_180447b10(); void FUN_180447f40(); void FUN_1804486d0(); void FUN_1804487a0(); void FUN_180449ef0(); void FUN_18044a160(); void FUN_18044ae30(); void FUN_18044ba70(); void FUN_18044c1c0(); void FUN_18044c200(); void FUN_18044c2b0(); void FUN_18044d450(); void FUN_18044e3c0(); void FUN_18044e470(); void FUN_18044e530(); void FUN_18044e620(); void FUN_18044e710(); void FUN_18044ea00(); void FUN_1804561c0(); void FUN_1804561d0(); void FUN_180456420(); void FUN_180456520(); void FUN_180456530(); void FUN_180456750(); void FUN_1804567b0(); void FUN_1804567c0(); void FUN_180457b40(); void FUN_18045a210(); void FUN_18045a530(); void FUN_180464380(); void FUN_1804678d0(); void FUN_180467ca0(); void FUN_180472cc0(); void FUN_180475c70(); void FUN_18047f800(); void FUN_180481a10(); void FUN_180481b20(); void FUN_180481cc0(); void FUN_180482240(); void FUN_1804831b0(); void FUN_1804893c0(); void FUN_18048a170(); void FUN_18048a1e0(); void FUN_18048a260(); void FUN_18048a370(); void FUN_18048ae30(); void FUN_18048ae40(); void FUN_18048ae50(); void FUN_18048aec0(); void FUN_18048b570(); void FUN_18048be20(); void FUN_18048c720(); void FUN_18048c900(); void FUN_18048cca0(); void FUN_180490190(); void FUN_180493e20(); void FUN_1804971c0(); void FUN_18049dc70(); void FUN_18049e440(); void FUN_18049f520(); void FUN_18049f5d0(); void FUN_1804a0900(); void FUN_1804a3610(); void FUN_1804a3840(); void FUN_1804a3860(); void FUN_1804a38e0(); void FUN_1804a3f10(); void FUN_1804a3f50(); void FUN_1804a6090(); void FUN_1804a64d0(); void FUN_1804a9820(); void FUN_1804ad5a0(); void FUN_1804ad5d0(); void FUN_1804aeb70(); void FUN_1804af030(); void FUN_1804af190(); void FUN_1804af380(); void FUN_1804af400(); void FUN_1804af4c0(); void FUN_1804af530(); void FUN_1804af670(); void FUN_1804af770(); void FUN_1804b0240(); void FUN_1804b0700(); void FUN_1804b1270(); void FUN_1804b1590(); void FUN_1804b1c80(); void FUN_1804b2110(); void FUN_1804b27c0(); void FUN_1804b2e30(); void FUN_1804b2fd0(); void FUN_1804b3060(); void FUN_1804b3850(); void FUN_1804b3da0(); void FUN_1804b5800(); void FUN_1804b5cd0(); void FUN_1804b6240(); void FUN_1804b67b0(); void FUN_1804b6850(); void FUN_1804b6ea0(); void FUN_1804b7700(); void FUN_1804b8160(); void FUN_1804b88c0(); void FUN_1804b94e0(); void FUN_1804b9770(); void FUN_1804b9c80(); void FUN_1804ba080(); void FUN_1804ba990(); void FUN_1804ba9e0(); void FUN_1804baad0(); void FUN_1804bad30(); void FUN_1804baf80(); void FUN_1804bcbe0(); void FUN_1804bd790(); void FUN_1804bd7a0(); void FUN_1804bd900(); void FUN_1804bdaf0(); void FUN_1804bdbf0(); void FUN_1804be220(); void FUN_1804be7b0(); void FUN_1804beb90(); void FUN_1804bf020(); void FUN_1804bf120(); void FUN_1804c02d0(); void FUN_1804c0420(); void FUN_1804c0460(); void FUN_18065bdb8(); void FUN_18065c400(); void FUN_18065c600(); void FUN_18065c660(); void FUN_18065c8a0(); void FUN_18065d724(); void FUN_18065d72a(); }
// F6: the brush's "technique completed" mask (brush + 0x110) lives one brush step. Event scripts resume on
// 30 Hz instants (FUN_180456600), so a polling script missed a completion of the step in between (Crescent
// tutorial judged a fail, play-test 2026-11-30): keep the masks of the last two brush steps.
// The "drawing finished" flag of the drawing mode 6 (brush + 0xccc) lives one brush step too: the scripts of the mask, 0x18058a870
// and 0x1805ba830 wait for it, and hung when it was set in the step in between.
extern "C" u64 g_f6BrushDone[2];
extern "C" u32 g_f6BrushDrawn[2];
static inline void F6BrushLatch()
{
    if (F6LStep() == 1.0f)
        return;                         // 30 Hz: nothing to latch (the original writes nothing here)
    g_f6BrushDone[1] = g_f6BrushDone[0];
    g_f6BrushDone[0] = *(u64 *)(ext::DAT_1808909c0 + 0x110);
    g_f6BrushDrawn[1] = g_f6BrushDrawn[0];
    g_f6BrushDrawn[0] = *(u32 *)(ext::DAT_1808909c0 + 0xccc);
}
// F6: one-tick pad edge bitsets (sJoyWork trigger/release/repeat-A/repeat-B at DAT_180b6ad20 +
// 0x00/0x10/0x28/0x38; KEY_WORK trigger/release/repeat-B/repeat-A at DAT_180b6b0d0 + 0x00/0x10/0x20/0x30)
// also live one tick and are polled by Wait(1) event-script coroutines (0x1805129b0/d00/3010, 0x1805f6fd0,
// 0x180603ab0) that resume on 30 Hz instants in FUN_180456600: keep the last two ticks' pad edges too.
extern "C" u64 g_f6PadEdge[2][16];
static inline void F6PadLatch()
{
    if (F6LStep() == 1.0f)
        return;                         // 30 Hz: nothing to latch
    static const u32 kJoyOff[4] = { 0x00, 0x10, 0x28, 0x38 };
    static const u32 kKeyOff[4] = { 0x00, 0x10, 0x20, 0x30 };
    for (int i = 0; i < 16; ++i)
        g_f6PadEdge[1][i] = g_f6PadEdge[0][i];
    for (int k = 0; k < 4; ++k) {
        const u64 *jp = (const u64 *)(ext::DAT_180b6ad20 + kJoyOff[k]);
        g_f6PadEdge[0][2 * k + 0] = jp[0];
        g_f6PadEdge[0][2 * k + 1] = jp[1];
        const u64 *kp = (const u64 *)(ext::DAT_180b6b0d0 + kKeyOff[k]);
        g_f6PadEdge[0][8 + 2 * k + 0] = kp[0];
        g_f6PadEdge[0][8 + 2 * k + 1] = kp[1];
    }
}

// FUNCTION: MAIN 0x1804b00c0
extern "C" __declspec(safebuffers) void FUN_1804b00c0_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = M64((rcx + 0x18));
  rbx = rcx;
  rdi = (u32)(M32((u64)ext::DAT_180b20830));
  r9 = rcx;
  rsi = (u32)(M32((u64)ext::DAT_1807ad6b8));
  rsi = (u32)((u32)rsi + (u32)0x15f90u);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rbp = (u32)(M16((rax + 0x4)));
  rax = (u32)((u32)0x95217cb1u);
  { u64 p_ = (u64)(u32)rax * (u64)(u32)rdi; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u32 a_ = (u32)rdx; u8 c_ = 20; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  r8 = (u32)((u32)rdx * (u32)0x1b7740u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rsi = (u32)((u32)rsi + (u32)r8);
  r8 = (u64)ext::DAT_1804af0d0;
  M32((rcx + 0x20)) = (u32)((u32)rsi);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5250, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804b0211;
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
L_1804b0190:;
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
  if (pf) goto L_1804b01da;
  if (!zf) goto L_1804b01da;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b0240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804b01da:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b0190;
  xmm9 = _mm_loadu_ps(MF((rsp + 0x30)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x40)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x50)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
L_1804b0211:;
  rcx = rbx;
  r11 = (rsp + 0x70);
  rbx = M64((r11 + 0x10));
  rbp = M64((r11 + 0x18));
  rsi = M64((r11 + 0x20));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804af030, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1804b00c0)

// FUNCTION: MAIN 0x1804b0310
extern "C" __declspec(safebuffers) void FUN_1804b0310_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x60ull;
  _mm_storeu_ps(MF((rax - 0x48)), xmm7);
  r13 = (u32)((u32)r13 ^ (u32)r13);
  M64((rax + 0x8)) = (u64)(rbp);
  r14 = (u32)((u32)r8);
  M64((rax + 0x10)) = (u64)(rsi);
  rbp = (u32)((u32)rdx);
  rsi = (u32)(M8((rsp + 0xb0)));
  rbx = rcx;
  M64((rax + 0x18)) = (u64)(r12);
  r12 = (u32)((u32)r9);
  { u8 a_ = (u8)rsi, b_ = (u8)rsi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b038d;
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b0370;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1804b0370;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1804b0370;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1804b0369;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804b0369;
  rdi = (u32)((u32)rdi | (u32)0xffffffffu);
  goto L_1804b0375;
L_1804b0369:;
  rdi = (u32)((u32)0x4u);
  goto L_1804b0375;
L_1804b0370:;
  rdi = (u32)((u32)0x1u);
L_1804b0375:;
  rdx = (u32)(M32((u64)ext::DAT_180b20830));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804af380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rdi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rsi = (u32)((u8)rsi);
  rsi = (u32)(zf ? (u32)r13 : (u32)rsi);
L_1804b038d:;
  M16((rbx + 0x28)) = (u16)((u16)r13);
  rdx = (u32)((u32)rbp);
  rdi = (u32)(M32((u64)ext::DAT_180b20830));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804af190, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = (u32)((u32)r14 * (u32)0x64u);
  r15 = (u32)((u32)r15 + (u32)rax);
  M32((rbx + 0x38)) = (u32)((u32)r15);
  r14 = (u32)(M32((u64)ext::DAT_1807ad6b8));
  { u8 a_ = (u8)rsi, b_ = (u8)rsi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b03f0;
  rax = (u32)((u32)0x95217cb1u);
  rcx = rbx;
  { u64 p_ = (u64)(u32)rax * (u64)M32((u64)ext::DAT_180b20830); rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  { u32 a_ = (u32)rdx; u8 c_ = 20; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  rbp = (u32)((u32)rdx * (u32)0x1b7740u);
  rdx = (u32)(M32((u64)ext::DAT_180b20830));
  { u64 v_ = LIFT_CALL(ext::FUN_1804af380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b03e8;
  rcx = (u32)((r14 - 0x64));
  rcx = (u32)((u32)rcx + (u32)rbp);
  goto L_1804b03f3;
L_1804b03e8:;
  rcx = (u32)((rbp + 0x1a174c));
  goto L_1804b03f3;
L_1804b03f0:;
  rcx = (u32)((u32)r15);
L_1804b03f3:;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rbp = (u32)((u32)r13);
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x30)), xmm8);
  _mm_storeu_ps(MF((rsp + 0x20)), xmm9);
  { u32 a_ = (u32)r12, b_ = (u32)r12; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1804b0487;
  rax = (u32)((u32)rcx);
  xmm8 = _mm_xor_ps(xmm8, xmm8);
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)r12));
  xmm9 = _mm_xor_ps(xmm9, xmm9);
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  xmm9 = _mm_cvtsi64_ss(xmm9, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rax)));
  xmm8 = _mm_cvtsi64_ss(xmm8, (s64)rdi);
L_1804b0430:;
  rbp = (u32)((u32)rbp + 1);
  M8((rbx + 0x30)) = (u8)((u8)0x1u);
  M16((rbx + 0x28)) = (u16)((u16)r13);
  xmm2 = xmm7;
  xmm0 = xmm9;
  rdx = (u32)((u32)0x1u);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rbp));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_div_ss(xmm1, xmm6);
  xmm2 = _mm_sub_ss(xmm2, xmm1);
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm2 = _mm_mul_ss(xmm2, xmm8);
  xmm2 = _mm_add_ss(xmm2, xmm0);
  rax = (u64)_mm_cvttss_si64(xmm2);
  M32((rbx + 0x2c)) = (u32)((u32)rax);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rbp, b_ = (u32)r12; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1804b0430;
  r14 = (u32)(M32((u64)ext::DAT_1807ad6b8));
L_1804b0487:;
  r12 = M64((rsp + 0xa0));
  { u8 a_ = (u8)rsi, b_ = (u8)rsi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rsi = M64((rsp + 0x98));
  rbp = M64((rsp + 0x90));
  if (zf) goto L_1804b060a;
  rax = (u32)((u32)0x95217cb1u);
  { u64 p_ = (u64)(u32)rax * (u64)(u32)rdi; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  { u32 a_ = (u32)rdx; u8 c_ = 20; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx * (u32)0x1b7740u);
  rdi = (u32)((u32)rdi - (u32)rax);
  { u32 a_ = (u32)rdi, b_ = M32((u64)ext::DAT_1807ad6b0); u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1804b04c7;
  rcx = (u32)((u32)r13);
  goto L_1804b04f1;
L_1804b04c7:;
  { u32 a_ = (u32)rdi, b_ = M32((u64)ext::DAT_1807ad6b4); u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1804b04d6;
  rcx = (u32)((u32)0x1u);
  goto L_1804b04f1;
L_1804b04d6:;
  { u32 a_ = (u32)rdi, b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1804b04e2;
  rcx = (u32)((u32)0x2u);
  goto L_1804b04f1;
L_1804b04e2:;
  { u32 a_ = (u32)rdi, b_ = M32((u64)ext::DAT_1807ad6bc); u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  rcx = (u32)((u32)r13);
  rcx = (rcx & ~0xffull) | (u8)((u8)(!(cf | zf)));
  rcx = (u32)((u32)rcx + (u32)0x3u);
L_1804b04f1:;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b0505;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1804b0505;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1804b0505;
  rdx = M64((rbx + 0x10));
  goto L_1804b0509;
L_1804b0505:;
  rdx = M64((rbx + 0x18));
L_1804b0509:;
  rdi = (u32)(M16((rdx + 0x4)));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804af400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804b05b0;
  rax = (u32)((u32)r15);
  xmm8 = _mm_xor_ps(xmm8, xmm8);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  xmm9 = _mm_xor_ps(xmm9, xmm9);
  xmm6 = _mm_cvtsi64_ss(xmm6, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rdi)));
  xmm8 = _mm_cvtsi64_ss(xmm8, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rax)));
  rax = (u32)(M32((u64)ext::DAT_180b20830));
  xmm9 = _mm_cvtsi64_ss(xmm9, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rax)));
L_1804b0550:;
  xmm2 = xmm6;
  xmm1 = xmm7;
  xmm2 = _mm_sub_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180b66528)));
  M8((rbx + 0x30)) = (u8)((u8)0x1u);
  xmm0 = xmm9;
  M16((rbx + 0x28)) = (u16)((u16)r13);
  rdx = (u32)((u32)0x1u);
  xmm2 = _mm_add_ss(xmm2, xmm7);
  xmm2 = _mm_div_ss(xmm2, xmm6);
  xmm1 = _mm_sub_ss(xmm1, xmm2);
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  xmm1 = _mm_mul_ss(xmm1, xmm8);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  rax = (u64)_mm_cvttss_si64(xmm1);
  M32((rbx + 0x2c)) = (u32)((u32)rax);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b0550;
L_1804b05b0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6acc4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xbu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6acc4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b05b0;
L_1804b05d0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xau) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2ac), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b05d0;
  rcx = (u64)ext::DAT_1809c1e40;
  { u64 v_ = LIFT_CALL(ext::FUN_180210710, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b0240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809c2190;
  { u64 v_ = LIFT_CALL(ext::FUN_18023c100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804b060a:;
  rax = (u32)(M32((rbx + 0x38)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0x20)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x30)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x40)));
  M32((rbx + 0x2c)) = (u32)((u32)rax);
  M8((rbx + 0x30)) = (u8)((u8)0x1u);
  M16((rbx + 0x28)) = (u16)((u16)r13);
  rsp = rsp + (u64)0x60ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804b0310)

// FUNCTION: MAIN 0x1804b0990
extern "C" __declspec(safebuffers) void FUN_1804b0990_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x28ull;
  rcx = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rcx + 0x3bc)), b_ = (u32)0x10000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b09d5;
L_1804b09b0:;
  r8 = (u32)(M32((rcx + 0x3c0)));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x1fu) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rcx + 0x3c0)), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b09b0;
  rcx = M64((u64)ext::DAT_180b205c0);
L_1804b09d5:;
  { u32 a_ = M32((rcx + 0x3bc)), b_ = (u32)0x800000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b0a15;
L_1804b09f0:;
  r8 = (u32)(M32((rcx + 0x3bc)));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x18u) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rcx + 0x3bc)), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b09f0;
  rcx = M64((u64)ext::DAT_180b205c0);
L_1804b0a15:;
  { u8 a_ = M8((rcx + 0x3cc)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b0a4e;
L_1804b0a30:;
  r8 = (u32)(M32((rcx + 0x3c0)));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x1bu) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rcx + 0x3c0)), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b0a30;
L_1804b0a4e:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((rdx + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_18044ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b65a70;
  { u64 v_ = LIFT_CALL(ext::FUN_18045a530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b6a9b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804af530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b0ace;
  rcx = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rcx + 0x3c0)), b_ = (u32)0x400u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b0aa0;
  rcx = (u32)((u32)0x30037u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b205c0);
L_1804b0aa0:;
L_1804b0ab0:;
  r8 = (u32)(M32((rcx + 0x3c0)));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x9u) & 31; rdx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rcx + 0x3c0)), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b0ab0;
L_1804b0ace:;
  rcx = (u64)ext::DAT_180b6a9b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804af4c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b0d6c;
  rcx = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rcx + 0x3c0)), b_ = (u32)0x40000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b0b06;
  rcx = (u32)((u32)0x30023u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b205c0);
L_1804b0b06:;
  { u32 a_ = M32((rcx + 0x3c4)), b_ = (u32)0x8000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b0b23;
  rcx = (u32)((u32)0x30079u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b205c0);
L_1804b0b23:;
L_1804b0b30:;
  r8 = (u32)(M32((rcx + 0x3bc)));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x1bu) & 31; rdx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rcx + 0x3bc)), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b0b30;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804b0b60:;
  rdx = (u32)(M32((r8 + 0x3c0)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x17u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x3c0)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b0b60;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804b0b90:;
  rdx = (u32)(M32((r8 + 0x3c0)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x15u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x3c0)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b0b90;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804b0bc0:;
  rdx = (u32)(M32((r8 + 0x3c0)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x13u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x3c0)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b0bc0;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804b0bf0:;
  rdx = (u32)(M32((r8 + 0x3c0)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x11u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x3c0)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b0bf0;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804b0c20:;
  rdx = (u32)(M32((r8 + 0x3c0)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xeu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x3c0)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b0c20;
  rcx = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rcx + 0x3bc)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b0c5d;
  rcx = (u32)((u32)0x3001cu);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b205c0);
L_1804b0c5d:;
L_1804b0c70:;
  r8 = (u32)(M32((rcx + 0x3bc)));
  rdx = (u32)((u32)r8);
  rdx = (u32)((u32)rdx & (u32)0xfffffffbu);
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rcx + 0x3bc)), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b0c70;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804b0ca0:;
  rdx = (u32)(M32((r8 + 0x3bc)));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx & (u32)0xfffffffdu);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x3bc)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b0ca0;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804b0cd0:;
  rdx = (u32)(M32((r8 + 0x3bc)));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx & (u32)0xfffffffeu);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x3bc)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b0cd0;
  rcx = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rcx + 0x3c0)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b0d0c;
  rcx = (u32)((u32)0x30038u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b205c0);
L_1804b0d0c:;
L_1804b0d20:;
  r8 = (u32)(M32((rcx + 0x3c0)));
  rdx = (u32)((u32)r8);
  rdx = (u32)((u32)rdx & (u32)0xfffffffbu);
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rcx + 0x3c0)), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b0d20;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804b0d50:;
  rdx = (u32)(M32((r8 + 0x3c4)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1bu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x3c4)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b0d50;
L_1804b0d6c:;
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_1804b0990)

// FUNCTION: MAIN 0x1804b0d80
extern "C" __declspec(safebuffers) void FUN_1804b0d80_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rbx = M64((u64)ext::DAT_180af7ef0);
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804b0e8f;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b0e8f;
  rdx = (u32)((u32)0x4u);
  rcx = (u64)ext::DAT_180b6a9b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804af670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804b0e8f;
  rax = M64((u64)ext::DAT_180b205c0);
  rcx = (u32)(M32((rax + 0x3c0)));
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xau) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1804b0e8f;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xbu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1804b0e8f;
  { u32 a_ = M32((rax + 0x57c)), b_ = (u32)0x40000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b0dfa;
  { u8 a_ = M8((rax + 0x35c)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b0e8f;
L_1804b0dfa:;
  rcx = (u32)((u32)0x18u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c15e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0xa8));
  rdx = (rsp + 0x20);
  rcx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675ad0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1804b0e80;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r8 = (u32)((rdx + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3220, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b0e80;
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x20);
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rdx = (u64)ext::DAT_1804b1360;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1804b0e80:;
  rcx = (u32)((u32)0x18u);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18014ab00, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1804b0e8f:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804b0d80)

// FUNCTION: MAIN 0x1804b1030
extern "C" __declspec(safebuffers) void FUN_1804b1030_lbody(LiftRegs *io_, const u64 *q_)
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
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdi = (u32)((u32)rcx);
  rcx = (u64)ext::DAT_180af7ee0;
  rdx = (u32)((r8 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M16((u64)ext::DAT_1807ad75c));
  rbx = rax;
  { u32 a_ = (u32)rdi, b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b1072;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1eu);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804b1072:;
  rcx = M64((u64)ext::DAT_1807a9c20);
  { u64 v_ = LIFT_CALL(ext::FUN_180439d60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rcx + 0x25)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804b10b2;
L_1804b1090:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b1090;
L_1804b10b2:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b432c));
  rdx = rbx;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b431c));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806b4338));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806b4318));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030f770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1806b42ac;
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
  rcx = M64((u64)ext::DAT_1807a9c20);
  { u64 v_ = LIFT_CALL(ext::FUN_180439e90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b1182;
L_1804b1160:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804b1160;
L_1804b1182:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_1804b1270;
  M8((rsp + 0x28)) = (u8)((u8)0x0u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1eu);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b661e0;
  rdx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180482240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = rbx;
  r8 = rbx;
  M64((rsp + 0x20)) = (u64)((u64)0x0ull);
  rdx = (u32)((u16)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f35f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9c20);
  { u64 v_ = LIFT_CALL(ext::FUN_180439d60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804b1252;
L_1804b1230:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b1230;
L_1804b1252:;
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b1270, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1804b1030)

// FUNCTION: MAIN 0x1804b1590
extern "C" __declspec(safebuffers) void FUN_1804b1590_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x68ull;
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b1642;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x60)) = (u64)(rbx);
  rcx = (u64)ext::DAT_180af7ee0;
  rdx = (u32)((r8 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18030f770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b4330));
  rdx = rbx;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b42fc));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806b4344));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806b4304));
  xmm3 = xmm6;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b3510));
  rdx = rax;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b4300));
  xmm3 = xmm6;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806b42f0));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x60));
L_1804b1642:;
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c4));
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x1du) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1804b17bd;
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x18u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1804b17bd;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1eu);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm7);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x30);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806799b4));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180680100));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679ca4));
  r8 = (rsp + 0x30);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
  rdx = (u32)((u32)0x29u);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_18067c0a4));
  rcx = M64((u64)ext::DAT_1807ab210);
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804971c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067b6a4));
  r8 = (rsp + 0x30);
  rcx = M64((u64)ext::DAT_1807ab210);
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  rdx = (u32)((u32)0x29u);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804971c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  r8 = (rsp + 0x30);
  rcx = M64((u64)ext::DAT_1807ab210);
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  rdx = (u32)((u32)0x29u);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804971c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b42f4));
  r8 = (rsp + 0x30);
  rcx = M64((u64)ext::DAT_1807ab210);
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  rdx = (u32)((u32)0x29u);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804971c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b42f8));
  r8 = (rsp + 0x30);
  rcx = M64((u64)ext::DAT_1807ab210);
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  rdx = (u32)((u32)0x29u);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804971c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c4));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x40)));
L_1804b17bd:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
L_1804b17d0:;
  rcx = (u32)((u32)rdx);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x18u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2c4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804b17ec;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c4));
  goto L_1804b17d0;
L_1804b17ec:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rcx + 0x30));
  rsp = rsp + (u64)0x68ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1804b1590)

// FUNCTION: MAIN 0x1804b1800
extern "C" __declspec(safebuffers) void FUN_1804b1800_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x68ull;
  rax = M64((u64)ext::DAT_1807a9c20);
  M64((rsp + 0x60)) = (u64)(rbx);
  rbx = (u32)((u8)rcx);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804b1842;
L_1804b1820:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b1820;
L_1804b1842:;
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)rbx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rbx = M64((rsp + 0x60));
  if (zf) goto L_1804b19c9;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0xfu);
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm7);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x30);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_18067d870));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806b4340));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806800f4));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679ca4));
  r8 = (rsp + 0x30);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
  rdx = (u32)((u32)0x23u);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_18067c0a4));
  rcx = M64((u64)ext::DAT_1807ab210);
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804971c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067b6a4));
  r8 = (rsp + 0x30);
  rcx = M64((u64)ext::DAT_1807ab210);
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  rdx = (u32)((u32)0x23u);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804971c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  r8 = (rsp + 0x30);
  rcx = M64((u64)ext::DAT_1807ab210);
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  rdx = (u32)((u32)0x23u);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804971c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b42f4));
  r8 = (rsp + 0x30);
  rcx = M64((u64)ext::DAT_1807ab210);
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  rdx = (u32)((u32)0x23u);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804971c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b42f8));
  r8 = (rsp + 0x30);
  rcx = M64((u64)ext::DAT_1807ab210);
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  rdx = (u32)((u32)0x23u);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804971c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1eu);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_loadu_ps(MF((rsp + 0x40)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
L_1804b19c9:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rcx + 0x30));
  rsp = rsp + (u64)0x68ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1804b1800)

// FUNCTION: MAIN 0x1804b1d80
extern "C" __declspec(safebuffers) void FUN_1804b1d80_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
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
  rsp = rsp - (u64)0x30ull;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x2u);
  r14 = (r14 & ~0xffull) | (u8)((u8)r14 ^ (u8)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4e40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0xau);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804b1dd0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b1dd0;
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f31f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804b1e4a;
L_1804b1e20:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f31f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b1e20;
L_1804b1e4a:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f2e00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rbp = (u32)(M32((rax + 0x40)));
  rdx = (u32)((r8 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4e40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f2e00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18023eb30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b1eac;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804b1eac:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9c20);
  { u64 v_ = LIFT_CALL(ext::FUN_180439d60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804b1f02;
L_1804b1ee0:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b1ee0;
L_1804b1f02:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180af7ee0;
  rdx = (u32)((r8 + 0x7));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
L_1804b1f20:;
  rdx = (u32)(M32((rbx + 0x11e8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x19u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11e8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b1f20;
  rcx = (rbx + 0x1070);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803edf40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806753ec));
  rdx = rax;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806afc9c));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675b38));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806b4310));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u64)ext::DAT_180b661e0;
  rdx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180482240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9c20);
  { u64 v_ = LIFT_CALL(ext::FUN_180439e90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b1fe2;
L_1804b1fc0:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rcx + 0x25)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804b1fc0;
L_1804b1fe2:;
  rcx = (u32)(M8((u64)ext::DAT_180b6ac44));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rsi = (u32)(M16((u64)ext::DAT_1807ad79c));
  rax = (u32)((u32)rbp);
  { u64 n_ = ((u64)(u32)rdx << 32) | (u32)rax; u32 v_ = (u32)rcx; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  rdi = (u32)((u32)rdi | (u32)0xffffffffu);
  rbp = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)0xcu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1804b2051;
  r14 = (r14 & ~0xffull) | (u8)((u8)0x1u);
  r9 = M64((u64)ext::DAT_180b205c0);
L_1804b2020:;
  r8 = (u32)(M32((r9 + 0x3c8)));
  rdx = (u32)((u32)r8);
  rdx = (u32)((u32)rdx | (u32)0x1u);
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r9 + 0x3c8)), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b2020;
  rcx = (u32)((u32)0x7u);
  { u64 v_ = LIFT_CALL(ext::FUN_18043a730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)(M16((u64)ext::DAT_1807ad7a0));
  rdi = (u32)((u32)rax);
L_1804b2051:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_1804b1c80;
  r9 = (u32)((u8)r14);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x20)) = (u64)((u64)0x0ull);
  rdx = (u32)((u16)rsi);
  M32((rcx + 0x2cc)) = (u32)((u32)rbp);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f35f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)r14, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b20c1;
  rdx = M64((rbx + 0xa8));
  r9 = (u32)((u32)rdi);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f2e10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804b20c1:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u8)r14);
  rbx = M64((rsp + 0x40));
  rbp = M64((rsp + 0x48));
  rsi = M64((rsp + 0x50));
  rdi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x30ull;
  r14 = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b1c80, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1804b1d80)

// FUNCTION: MAIN 0x1804b2110
extern "C" __declspec(safebuffers) void FUN_1804b2110_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[560];
  u64 rsp = (u64)frame + 312;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r12 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x20)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0xc0ull;
  rbx = rdx;
  rbp = (u32)((u8)rcx);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xcu);
  rcx = (u32)((u32)0x302u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4u);
  rcx = (u64)ext::DAT_180b6a9b0;
  rsi = rax;
  rdi = (rdi & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804af670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b205c0);
  r14 = (u32)((u32)r14 ^ (u32)r14);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  r8 = (u32)((u8)rdi);
  r8 = (u32)(!zf ? (u32)r14 : (u32)r8);
  { u32 a_ = M32((rcx + 0x3d0)), b_ = (u32)0x40000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  r15 = (u32)((r14 + 0x1));
  if (zf) goto L_1804b2188;
  { u8 a_ = M8((rcx + 0x35c)), b_ = (u8)rdi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  r8 = (u32)((u8)r8);
  r8 = (u32)(zf ? (u32)r15 : (u32)r8);
L_1804b2188:;
  { u32 a_ = M32((rcx + 0x3cc)), b_ = (u32)0x800u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rdi = (u32)((u32)r14);
  rax = (u32)((u8)r8);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x38)) = (u32)((u32)r14);
  rdi = (u32)(zf ? (u32)rax : (u32)rdi);
  r12 = r12 | (u64)0xffffffffffffffffull;
  M32((rsp + 0x30)) = (u32)((u32)r14);
  r9 = (u32)((u32)r12);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  r8 = (u32)((u32)0x171u);
  M16((rsp + 0x20)) = (u16)((u16)r12);
  rdx = (u32)((r12 + 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b699b0;
  { u8 a_ = (u8)rbp, b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b2473;
  rdx = (u32)((r12 + 0x15));
  { u64 v_ = LIFT_CALL(ext::FUN_1804ad5a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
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
  M32((rsp + 0x88)) = (u32)((u32)r14);
  M32((rsp + 0x8c)) = (u32)((u32)0xff0000ffu);
  M64((rsp + 0x90)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (rsp + 0x40);
  M64((rsp + 0x28)) = (u64)(r12);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0xb0)) = (u32)((u32)r14);
  rdx = (u32)((r12 + 0xf));
  M8((rsp + 0xb4)) = (u8)((u8)r14);
  rcx = (u32)((u32)r15);
  M16((rsp + 0xb6)) = (u16)((u16)r14);
  M64((rsp + 0xb8)) = (u64)(r14);
  M32((rsp + 0x88)) = (u32)((u32)0x10u);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((r12 + 0x1f));
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b22e0;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020a280, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x216u);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803edf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804b22e0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b22e0;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x35c)), b_ = (u32)0x800u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b2316;
  M8((rbx + 0x110)) = (u8)((u8)r15);
  goto L_1804b2327;
L_1804b2316:;
  rcx = (u32)((u32)0x14u);
  M8((rbx + 0x110)) = (u8)((u8)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804b2327:;
  { u8 a_ = M8((rbx + 0x38)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b2352;
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044c2b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((u32)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044c1c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804b2352:;
  rdx = (u32)((u32)0x2u);
  rcx = (u32)((u8)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_180446490, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rdi, b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b23d3;
  r8 = (u32)((u8)r15);
  rcx = (u64)ext::DAT_1809c5250;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_180313da0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u8)r15);
  rcx = (u64)ext::DAT_1809c5250;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x9u);
  { u64 v_ = LIFT_CALL(ext::FUN_180313da0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180af7ee0;
  rdx = (u32)((r8 + 0x9));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b23ae;
  rdx = (u32)((u32)0xau);
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cf7f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804b23ae:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180af7ee0;
  rdx = (u32)((r8 + 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b23d3;
  rdx = (u32)((u32)0xau);
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cf7f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804b23d3:;
  rdx = M64((u64)ext::DAT_180b205c0);
  rax = (u32)((u32)0x112u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b243c;
  { u32 a_ = M32((rdx + 0x57c)), b_ = (u32)0x40000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b243c;
  { u8 a_ = M8((rdx + 0x35c)), b_ = (u8)r15; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804b243c;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180af7ee0;
  rdx = (u32)((r8 + 0xf));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b2422;
  rdx = (u32)((u32)0xau);
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cf7f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804b2422:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((r8 + 0xa));
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((u64)ext::DAT_180b205c0);
L_1804b243c:;
L_1804b2450:;
  r8 = (u32)(M32((rdx + 0x3bc)));
  rcx = (u32)((u32)r8);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdx + 0x3bc)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b2450;
  goto L_1804b25fc;
L_1804b2473:;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ad5d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0x112u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b24dc;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x57c)), b_ = (u32)0x40000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b24dc;
  { u8 a_ = M8((rax + 0x35c)), b_ = (u8)r15; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804b24dc;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180af7ee0;
  rdx = (u32)((r8 + 0xf));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b24c7;
  rdx = (u32)((u32)0xau);
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18032dcc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804b24c7:;
  r8 = (u32)((u8)r15);
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((u32)0xau);
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804b24dc:;
  { u8 a_ = (u8)rdi, b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b254d;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1809c5250;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_180313da0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1809c5250;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x9u);
  { u64 v_ = LIFT_CALL(ext::FUN_180313da0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180af7ee0;
  rdx = (u32)((r8 + 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b2528;
  rdx = (u32)((u32)0xau);
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18032dcc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804b2528:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180af7ee0;
  rdx = (u32)((r8 + 0x9));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b254d;
  rdx = (u32)((u32)0xau);
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18032dcc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804b254d:;
  r8 = (u32)((u32)0x2u);
  rdx = (u32)((u32)r15);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1eu);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803edf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b2590;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020a2d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x216u);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804b2590:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b2590;
  { u8 a_ = M8((rbx + 0x110)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b25bd;
  rcx = (u32)((u32)0x14u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801707c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804b25bd:;
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ba70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804b25e0:;
  rdx = (u32)(M32((r8 + 0x3bc)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x3bc)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b25e0;
L_1804b25fc:;
  r11 = (rsp + 0xc0);
  rbx = M64((r11 + 0x38));
  rbp = M64((r11 + 0x48));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804b2110)

// FUNCTION: MAIN 0x1804b2620
extern "C" __declspec(safebuffers) void FUN_1804b2620_lbody(LiftRegs *io_, const u64 *q_)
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
  rbx = rcx;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u32)((u32)0xb13u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xbu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x10)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b2702;
  rdx = (u32)((u32)0x102u);
  rcx = (u64)ext::DAT_180b321c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180437940, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rax)));
  { u32 a_ = (u32)rcx; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rcx = M64((rbx + 0x10));
  if (zf) goto L_1804b266e;
  { u64 v_ = LIFT_CALL(ext::FUN_18020a280, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804b26f1;
L_1804b266e:;
  { u64 v_ = LIFT_CALL(ext::FUN_18020ad80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b26a4;
  rdx = (u32)((u32)0x102u);
  rcx = (u64)ext::DAT_180b321c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180437940, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
L_1804b2690:;
  rdx = (u32)(M32((r8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1fu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b2690;
L_1804b26a4:;
  rcx = M64((rbx + 0x10));
  { u64 v_ = LIFT_CALL(ext::FUN_18020a920, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b26e4;
  rdx = (u32)((u32)0x102u);
  rcx = (u64)ext::DAT_180b321c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180437940, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
L_1804b26d0:;
  rdx = (u32)(M32((r8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b26d0;
L_1804b26e4:;
  rcx = M64((rbx + 0x10));
  { u64 v_ = LIFT_CALL(ext::FUN_18020a940, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804b2702;
L_1804b26f1:;
  rdx = (u32)((u32)0x215u);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803edf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804b2702:;
  rdx = (u32)((u32)0x213u);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xeu);
  rcx = (u32)((u32)0xb69u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x18)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b27ae;
  rdx = (u32)((u32)0x102u);
  rcx = (u64)ext::DAT_180b321c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180437940, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rax)));
  { u32 a_ = (u32)rcx; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rcx = M64((rbx + 0x18));
  if (zf) goto L_1804b2758;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18020a280, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1804b2758:;
  { u64 v_ = LIFT_CALL(ext::FUN_18020a920, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b2798;
  rdx = (u32)((u32)0x102u);
  rcx = (u64)ext::DAT_180b321c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180437940, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r10 = rax;
L_1804b2780:;
  r9 = (u32)(M32((r10)));
  r8 = (u32)((u32)r9);
  { u32 a_ = (u32)r8; u8 n_ = (u8)((u8)0x1du) & 31; r8 = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r9);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r10)), (s32)(u32)r8, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r9, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b2780;
L_1804b2798:;
  rdx = (u32)((u32)0x213u);
  rcx = (u64)ext::DAT_180af75a0;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803edf90, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1804b27ae:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804b2620)

// FUNCTION: MAIN 0x1804b27c0
extern "C" __declspec(safebuffers) void FUN_1804b27c0_lbody(LiftRegs *io_, const u64 *q_)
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
  rcx = M64((rcx + 0x108));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b27dc;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802eaa80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804b27dc:;
  rcx = M64((rbx + 0x108));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b2830;
  { u64 v_ = LIFT_CALL(ext::FUN_1802eb0e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x102u);
  rcx = (u64)ext::DAT_180b321c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180437940, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
L_1804b2810:;
  rdx = (u32)(M32((r8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x19u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b2810;
  rcx = (u32)((u32)0x300beu);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804b2864;
L_1804b2830:;
  rdx = (u32)((u32)0x102u);
  rcx = (u64)ext::DAT_180b321c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180437940, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
L_1804b2850:;
  rdx = (u32)(M32((r8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x19u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b2850;
L_1804b2864:;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804b2880:;
  rdx = (u32)(M32((r8 + 0x3d4)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x13u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x3d4)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b2880;
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f48d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1804b27c0)

// FUNCTION: MAIN 0x1804b28c0
extern "C" __declspec(safebuffers) void FUN_1804b28c0_lbody(LiftRegs *io_, const u64 *q_)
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
  rsi = rcx;
L_1804b28d2:;
  r8 = (u32)(M32((u64)ext::DAT_180b6b2b0));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x17u) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b0), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b28d2;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x6u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f2230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 25; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b2942;
L_1804b2920:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 25; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804b2920;
L_1804b2942:;
  rdx = (u32)((u32)0x16u);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ed010, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f2ae0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804b29a2;
L_1804b2980:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b2980;
L_1804b29a2:;
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rax = M64((rbx + 0x20));
  rcx = (rbx + 0x20);
  { u64 v_ = LIFT_CALL(M64((rax + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rbx + 0x30));
  rdi = (u32)((u32)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0x18));
  rcx = (u64)ext::DAT_1804b5090;
  r8 = (u32)((u32)rdi);
  M8((rdx + 0xc)) = (u8)((u8)0x0u);
  rdx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b3da0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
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
LIFT_STUB(FUN_1804b28c0)

// FUNCTION: MAIN 0x1804b2a00
extern "C" __declspec(safebuffers) void FUN_1804b2a00_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0;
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
  rsi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180151aa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x30)) = (u64)(rbp);
  rcx = rax;
  M64((rsp + 0x28)) = (u64)(rbp);
  M64((rsp + 0x20)) = (u64)(rbp);
  rdx = (u32)((rbp + 0x2));
  r8 = (u32)((rbp + 0x2f));
  { u64 v_ = LIFT_CALL(ext::FUN_180152200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((rbp + 0x4));
  rcx = (u64)ext::DAT_180af7ee0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b2fd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804b2a70:;
  rdx = (u32)(M32((r8 + 0x3bc)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x19u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x3bc)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b2a70;
  rdx = (u32)(M16((u64)ext::DAT_1807ad744));
  r10 = (u32)((u32)0x80000000u);
  r9 = (u32)(M16((u64)ext::DAT_1807ad746));
  rcx = (u32)((u32)rdx);
  { u64 a_ = r9; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); r9 = r_; }
  r8 = (u32)((u32)rdx);
  r9 = r9 + M64((u64)ext::DAT_180b205c0);
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u64 a_ = r8; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); r8 = r_; }
  { u32 a_ = (u32)r10; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); r10 = (u32)(r_); }
L_1804b2ad0:;
  rdx = (u32)(M32((r9 + r8 * 4 + 0x35c)));
  rcx = (u32)((u32)r10);
  rcx = (u32)((u32)rcx | (u32)rdx);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r9 + r8 * 4 + 0x35c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b2ad0;
  rcx = M64((u64)ext::DAT_1807a9c20);
  { u64 v_ = LIFT_CALL(ext::FUN_180439d60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804b2b32;
L_1804b2b10:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b2b10;
L_1804b2b32:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u64)ext::DAT_180b661e0;
  rdx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180482240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = (u64)ext::DAT_180b6a9b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804af670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b2bd7;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b4320));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806b4334));
  rdx = rbx;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806b430c));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180685de8));
  rdx = rax;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b4324));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806b4334));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806b4308));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030f770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804b2bd7:;
  rcx = (u32)((u32)0x7u);
  { u64 v_ = LIFT_CALL(ext::FUN_18043a730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9c20);
  rdi = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180439e90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rcx + 0x25)), b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804b2c22;
L_1804b2c00:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rcx + 0x25)), b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b2c00;
L_1804b2c22:;
  rax = (u32)(M16((u64)ext::DAT_180b6b240));
  r8 = (u64)ext::DAT_1804b2e30;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = rsi;
  { u32 a_ = (u32)rax; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rax = (u32)((u32)rax | (u32)0x2u);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M16((u64)ext::DAT_1807ad740));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x20)) = (u64)(rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f35f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa8));
  r9 = (u32)((u32)rdi);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f2e10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  rbx = M64((rsp + 0x50));
  rbp = M64((rsp + 0x58));
  rsi = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b2e30, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1804b2a00)

// FUNCTION: MAIN 0x1804b2e30
extern "C" __declspec(safebuffers) void FUN_1804b2e30_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x40ull;
  rax = (u32)(M16((u64)ext::DAT_180b6b240));
  rsi = rcx;
  rcx = (u32)((u32)0x112u);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b2efd;
  rdx = (u32)((u32)0x1u);
  rcx = (u64)ext::DAT_180b6a9b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804af670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b2eca;
  M64((rsp + 0x50)) = (u64)(rbx);
  rbx = M64((u64)ext::DAT_1807a8cb0);
  M64((rsp + 0x58)) = (u64)(rdi);
  rax = M64((rbx + 0x20));
  rcx = (rbx + 0x20);
  { u64 v_ = LIFT_CALL(M64((rax + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rbx + 0x30));
  rdi = (u32)((u32)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0x18));
  rcx = (u64)ext::DAT_1804b5090;
  r8 = (u32)((u32)rdi);
  M8((rdx + 0xc)) = (u8)((u8)0x0u);
  rdx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b3da0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M64((rbx + 0x18)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180456520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rdi = M64((rsp + 0x58));
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180456750, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1804b2eca:;
  M32((rsp + 0x30)) = (u32)((u32)0x0u);
  rax = (u64)ext::DAT_1804b28c0;
  M64((rsp + 0x28)) = (u64)(rsi);
  rcx = (u64)ext::DAT_180af75a0;
  rdx = (u32)((u32)0x16u);
  M64((rsp + 0x20)) = (u64)(rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ed0e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804b2f07;
L_1804b2efd:;
  rcx = (u32)((u32)0x102u);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b2f26;
L_1804b2f07:;
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f48d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1804b2f26:;
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804b2e30)

// FUNCTION: MAIN 0x1804b3060
extern "C" __declspec(safebuffers) void FUN_1804b3060_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  rax = M64((u64)ext::DAT_180b205c0);
  rbx = (u32)((u8)rcx);
  { u32 a_ = M32((rax + 0x3bc)), b_ = (u32)0x2000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804b311c;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b2fd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6b320);
  M8((rax + 0x111)) = (u8)((u8)0x1u);
  rax = M64((u64)ext::DAT_180b6b328);
  { u8 a_ = M8((rax + 0x1b)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804b311c;
  M64((rsp + 0x50)) = (u64)(rdi);
  rcx = (u64)ext::DAT_180b66800;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M16((rax + 0x1c)) = (u16)((u16)rdi);
  M8((rax + 0x1b)) = (u8)((u8)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18049e440, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b65a70;
  { u64 v_ = LIFT_CALL(ext::FUN_18045a530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180af7f10);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b30da;
  M8((rax + 0x1318)) = (u8)((u8)rdi);
L_1804b30da:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 15; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804b3117;
  { u8 a_ = (u8)rbx, b_ = (u8)rbx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b3117;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x141u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((rax + 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804b3117:;
  rdi = M64((rsp + 0x50));
L_1804b311c:;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804b3060)

// FUNCTION: MAIN 0x1804b3130
extern "C" __declspec(safebuffers) void FUN_1804b3130_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x28ull;
  rax = M64((u64)ext::DAT_180b205c0);
  rcx = (u32)(M32((rax + 0x3bc)));
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x12u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1804b32f9;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x19u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1804b32f9;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067ae28));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((u32)0xa41u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802db310, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b319a;
  { u32 a_ = M32((u64)ext::DAT_180b6b2c4), b_ = (u32)0x4000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804b319a;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((rdx + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_18044ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x32u);
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_180145fc0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1804b319a:;
  rdx = (u32)((u32)0x4u);
  rcx = (u64)ext::DAT_180b6a9b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804af670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b31ca;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b2fd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6b328);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M8((rax + 0x1b)) = (u8)((u8)0x0u);
  M16((rax + 0x1c)) = (u16)((u16)rcx);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1804b31ca:;
  rax = M64((u64)ext::DAT_180b6b328);
  M64((rsp + 0x20)) = (u64)(rbx);
  { u16 a_ = M16((rax + 0x1c)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804b321d;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x12u);
  rcx = (u64)ext::DAT_180af75a0;
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1803ed200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b3211;
  rax = M64((u64)ext::DAT_180b6b328);
  rcx = (u32)((u32)0xffffu);
  { u16 a_ = M16((rax + 0x1c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rax + 0x1c)) = (u16)(r_); }   // F6: Kamiki timer countdown at 30 Hz
  if (!zf) goto L_1804b321d;
L_1804b3211:;
  rcx = (rcx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b3060, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1804b2fd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804b321d:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  rax = M64((u64)ext::DAT_180b6b320);
  rcx = (u32)(M8((rax + 0x111)));
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b3249;
  rbx = M64((rsp + 0x20));
  if (F6LTick30()) {   // F6: Kamiki cooldown at 30 Hz
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx - 1);
  M8((rax + 0x111)) = (u8)((u8)rcx);
  }
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1804b3249:;
  { u32 a_ = M32((u64)ext::DAT_180b6b2c4), b_ = (u32)0x4000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804b32ce;
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804b32ce;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b32f4;
  rdx = M64((rbx + 0xa8));
  rcx = (u64)ext::DAT_180af75a0;
  r8 = (u32)((u32)0x10u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ed200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b32f4;
  r8 = (u32)((u32)0x3u);
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M16((u64)ext::DAT_180b6b240));
  { u32 a_ = (u32)rcx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rcx = (u32)(r_); }
  rcx = (u32)((u32)rcx | (u32)0x5u);
  { u64 v_ = LIFT_CALL(ext::FUN_180231dd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x30002u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x32u);
  rbx = M64((rsp + 0x20));
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_180135400, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1804b32ce:;
  rdx = (u32)((u32)0x3u);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_18044d450, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804b32f4;
  rbx = M64((rsp + 0x20));
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b2fd0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1804b32f4:;
  rbx = M64((rsp + 0x20));
L_1804b32f9:;
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_1804b3130)

// FUNCTION: MAIN 0x1804b3300
extern "C" __declspec(safebuffers) void FUN_1804b3300_lbody(LiftRegs *io_, const u64 *q_)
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
  M64((rsp + 0x40)) = (u64)((u64)0xfffffffffffffffeull);
  rbx = rcx;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806b4328));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806b433c));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b4314));
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = (u64)ext::DAT_180b6a9b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804af670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804b33c6;
  rax = (u32)(M8((rbx + 0xf1)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804b33be;
  rax = (rsp + 0x78);
  M64((rsp + 0x80)) = (u64)(rax);
  M32((rsp + 0x78)) = (u32)((u32)0x0u);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = rax;
  r8 = (u32)((u32)0x1f4u);
  rax = (u32)(M32((rsp + 0x78)));
  M32((rsp + 0x30)) = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)0x0u);
  M32((rsp + 0x20)) = (u32)((u32)0x0u);
  rdx = (u32)((u32)0x3u);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xf1)) = (u8)((u8)0x1eu);
  goto L_1804b33c6;
L_1804b33be:;
  if (F6LTick30()) {   // F6: Kamiki 30-frame periodic SFX timer at 30 Hz
  rax = (rax & ~0xffull) | (u8)((u8)rax - 1);
  M8((rbx + 0xf1)) = (u8)((u8)rax);
  }
L_1804b33c6:;
  rsp = rsp + (u64)0x60ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804b3300)

// FUNCTION: MAIN 0x1804b33d0
extern "C" __declspec(safebuffers) void FUN_1804b33d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x50ull;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180af7ee0;
  rsi = rax;
  rdx = (u32)((r8 + 0xa));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = (u32)((u32)r14 ^ (u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rbx = rax;
  rdi = (u32)((u16)r14);
  rdx = (u32)((r14 + 0x26));
  { u64 v_ = LIFT_CALL(ext::FUN_18044a160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1806b42a8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b19e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x30)) = (u8)((u8)rdi);
  rcx = (u64)ext::DAT_180b661e0;
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180481a10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((r14 + 0xa));
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804b3470:;
  rdx = (u32)(M32((rbx + 0x11e8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x15u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11e8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b3470;
  rbp = (u32)((u32)rbp | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)r14);
  M32((rsp + 0x30)) = (u32)((u32)r14);
  rax = (rsp + 0x80);
  r9 = (u32)((u32)rbp);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  r8 = (u32)((u32)0x1ecu);
  M16((rsp + 0x20)) = (u16)((u16)rbp);
  rdx = (u32)((rbp + 0x4));
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((rbp + 0x15));
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((u64)ext::DAT_180b6b240));
  rcx = (u32)((u32)0x102u);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b3503;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x3cc)), b_ = (u32)0x400u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b376f;
  rdi = (u32)((u32)0x10bau);
  goto L_1804b3536;
L_1804b3503:;
  rcx = (u32)((u32)0x112u);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b3536;
  rax = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rax + 0x35c)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b3700;
  { u32 a_ = M32((rax + 0x3cc)), b_ = (u32)0x400u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b376f;
L_1804b3531:;
  rdi = (u32)((u32)0x1085u);
L_1804b3536:;
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804b3571;
L_1804b3550:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b3550;
L_1804b3571:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_1804b3850;
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = rbx;
  r8 = rbx;
  M64((rsp + 0x20)) = (u64)(rsi);
  rdx = (u32)((u16)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f35f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0xau);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804b35d0:;
  r8 = (u32)(M32((rbx + 0x11e8)));
  rcx = (u32)((u32)r8);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x15u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11e8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b35d0;
  M32((rsp + 0x38)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)r14);
  r9 = (u32)((u32)rbp);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  r8 = (u32)((u32)0x1edu);
  rdx = (u32)((u32)0x3u);
  M16((rsp + 0x20)) = (u16)((u16)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0xfu);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675b28));
  rcx = (u64)ext::DAT_180b4dff0;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675ac0));
  xmm3 = xmm6;
  rdx = (u32)((u32)0x26u);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_180449ef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x14u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804b3680:;
  rdx = (u32)(M32((rbx + 0x11e8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x14u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11e8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b3680;
  { u16 a_ = (u16)rdi, b_ = M16((u64)ext::DAT_1807ad738); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b36cf;
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9460, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M16((u64)ext::DAT_1807ad73c));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x20)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f35f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804b36cf:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b3850, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1804b3700:;
  { u32 a_ = M32((rax + 0x57c)), b_ = (u32)0x40000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b3733;
  { u8 a_ = M8((rax + 0x3cc)), b_ = (u8)0x80u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804b3729;
  rcx = (u32)((u32)0x30098u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)0x1088u);
  goto L_1804b3536;
L_1804b3729:;
  rdi = (u32)((u32)0x1089u);
  goto L_1804b3536;
L_1804b3733:;
  { u32 a_ = M32((rax + 0x3d0)), b_ = (u32)0x40000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b3763;
  { u32 a_ = M32((rax + 0x3cc)), b_ = (u32)0x100u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804b3531;
  rcx = (u32)((u32)0x30097u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)0x1087u);
  goto L_1804b3536;
L_1804b3763:;
  rcx = (u32)(M32((rax + 0x3cc)));
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xau) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1804b3785;
L_1804b376f:;
  rcx = (u32)((u32)0x30095u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)(M16((u64)ext::DAT_1807ad738));
  goto L_1804b3536;
L_1804b3785:;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x9u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1804b3531;
  rcx = (u32)((u32)0x30096u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)0x1086u);
  goto L_1804b3536;
}
LIFT_STUB(FUN_1804b33d0)

// FUNCTION: MAIN 0x1804b3920
extern "C" __declspec(safebuffers) void FUN_1804b3920_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[592];
  u64 rsp = (u64)frame + 344;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r11 = rsp;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x100ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0xc0)) = (u64)(rax);
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_1806b4360));
  rdi = rcx;
  xmm1 = _mm_loadu_ps(MF((u64)ext::DAT_1806b4370));
  _mm_storeu_ps(MF((rsp + 0x70)), xmm0);
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_1806b4350));
  _mm_storeu_ps(MF((rsp + 0x80)), xmm1);
  xmm1 = _mm_loadu_ps(MF((u64)ext::DAT_1806b4380));
  M8((rcx + 0xf0)) = (u8)((u8)0xffu);
  rax = M64((u64)ext::DAT_180b205c0);
  _mm_storeu_ps(MF((r11 - 0x78)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b2180));
  _mm_storeu_ps(MF((r11 - 0x68)), xmm1);
  { u8 a_ = M8((rax + 0x3cc)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067832c));
  _mm_store_ss(MF((r11 - 0x58)), xmm0);
  _mm_store_ss(MF((r11 - 0x54)), xmm1);
  if (zf) goto L_1804b3b85;
  M64((r11 + 0x10)) = (u64)(rbx);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  M64((r11 + 0x18)) = (u64)(rbp);
  rbp = (rsp + 0x74);
  M64((r11 - 0x10)) = (u64)(rsi);
  rsi = (u64)ext::DAT_1807ad70c;
  M64((r11 - 0x18)) = (u64)(r14);
  r14 = (u32)((u32)0x80000000u);
  _mm_storeu_ps(MF((r11 - 0x28)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_storeu_ps(MF((r11 - 0x38)), xmm7);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180685de8));
L_1804b39f0:;
  rdx = (u32)(M32((rsi - 0x4)));
  rcx = (u32)((u16)rdx);
  r8 = (u32)((u32)rdx);
  rdx = (u32)((u32)rcx);
  { u64 a_ = r8; u8 c_ = 16; u64 r_ = (u64)(a_ >> c_); r8 = r_; }
  { u64 a_ = rdx; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rdx = r_; }
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  r9 = (rdx + r8 * 8);
  rdx = (u32)((u32)r14);
  { u32 a_ = (u32)rdx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u32 a_ = M32((rax + r9 * 4 + 0x35c)), b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b3abb;
  { u64 a_ = M64((rdi + 0xd8)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804b3aae;
  xmm3 = _mm_load_ss(MF((rbp + 0x4)));
  rcx = (rsp + 0x40);
  xmm2 = _mm_load_ss(MF((rbp)));
  xmm1 = _mm_load_ss(MF((rbp - 0x4)));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xd8));
  r8 = (rsp + 0x40);
  rdx = (rsp + 0x50);
  rcx = M64((rcx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = xmm7;
  rcx = (rsp + 0x60);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rsi)));
  rcx = (u64)ext::DAT_180b66800;
  r9 = (u32)((u32)0xbu);
  M8((rsp + 0x30)) = (u8)((u8)rbx);
  M64((rsp + 0x28)) = (u64)(rax);
  rax = (rsp + 0x50);
  M64((rsp + 0x20)) = (u64)(rax);
  r8 = (u32)((r9 - 0xa));
  { u64 v_ = LIFT_CALL(ext::FUN_18049f5d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804b3aae:;
  M8((rdi + 0xf0)) = (u8)((u8)rbx);
  rax = M64((u64)ext::DAT_180b205c0);
L_1804b3abb:;
  rbx = (u32)((u32)rbx + 1);
  rbp = rbp + (u64)0xcull;
  rsi = rsi + (u64)0x8ull;
  { u32 a_ = (u32)rbx, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1804b39f0;
  rcx = (u32)(M8((rdi + 0xf0)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0xd0)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0xe0)));
  rsi = M64((rsp + 0xf8));
  rbp = M64((rsp + 0x120));
  rbx = M64((rsp + 0x118));
  { u8 a_ = (u8)rcx, b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804b3b7d;
  r8 = (u32)((s32)(s8)(u8)rcx);
  rdx = (u32)((u32)r14);
  r8 = (u32)((u32)r8 + (u32)0x10u);
  rcx = (u32)((u32)r8);
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u32 a_ = (u32)rdx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  rcx = (u32)((u32)r8);
  { u64 a_ = rcx; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rcx = r_; }
  { u32 a_ = M32((rax + rcx * 4 + 0xe40)), b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804b3b7d;
  rax = M64((u64)ext::DAT_180b6b328);
  M8((rax + 0x19)) = (u8)((u8)0x0u);
  rax = (u32)((s32)(s8)M8((rdi + 0xf0)));
  r9 = M64((u64)ext::DAT_180b205c0);
  rax = (u32)((u32)rax + (u32)0x10u);
  rcx = (u32)((u32)rax);
  r8 = (u32)((u32)rax);
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u64 a_ = r8; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); r8 = r_; }
  { u32 a_ = (u32)r14; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); r14 = (u32)(r_); }
L_1804b3b60:;
  rdx = (u32)(M32((r9 + r8 * 4 + 0xe40)));
  rcx = (u32)((u32)r14);
  rcx = (u32)((u32)rcx | (u32)rdx);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r9 + r8 * 4 + 0xe40)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b3b60;
L_1804b3b7d:;
  r14 = M64((rsp + 0xf0));
L_1804b3b85:;
  rcx = M64((rsp + 0xc0));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x100ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804b3920)

// FUNCTION: MAIN 0x1804b3be0
extern "C" __declspec(safebuffers) void FUN_1804b3be0_lbody(LiftRegs *io_, const u64 *q_)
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
  r15 = (u64)ext::DAT_180b6bb60;
  rax = (u32)(M32((rdi)));
  { u32 a_ = M32((u64)ext::DAT_180b6c360), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1804b3c8b;
  rcx = (u64)ext::DAT_180b6c360;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((u64)ext::DAT_180b6c360), b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b3c8b;
  rax = (u64)ext::DAT_1804b07e0;
  M64((rsp + 0x20)) = (u64)(rax);
  r9 = (u64)ext::DAT_1804b07a0;
  r8 = (u32)((rbx + 0x20));
  rdx = (u32)((u32)rbx);
  rcx = r15;
  { u64 v_ = LIFT_CALL(ext::FUN_18065bdb8, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_18066f1b0;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b6c360;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804b3c8b:;
  rax = (u32)((u32)0x4u);
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rbx = (u32)(zf ? (u32)rax : (u32)rbx);
  rax = (u32)(M32((rdi)));
  { u32 a_ = M32((u64)ext::DAT_180b6c380), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1804b3cda;
  rcx = (u64)ext::DAT_180b6c380;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((u64)ext::DAT_180b6c380), b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b3cda;
  rcx = (u64)ext::DAT_180b6c370;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806713a0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_18066f1f0;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b6c380;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804b3cda:;
  rcx = (u64)ext::DAT_180b6c370;
  rax = M64((u64)ext::DAT_180b6c370);
  { u64 v_ = LIFT_CALL(M64((rax + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r10 = rsi;
  r11 = (u64)ext::DAT_180b6c368;
  r8 = (u32)(M32((r11 + rsi * 4)));
  r9 = rsi;
  { u64 a_ = r9; u8 c_ = 10; u64 r_ = (u64)(a_ << c_); r9 = r_; }
  { u64 a_ = r9, b_ = r15; u64 r_ = (u64)(a_ + b_); zf = r_ == 0; r9 = r_; }
  if (zf) goto L_1804b3d42;
  { u32 a_ = (u32)rbx, b_ = (u32)r8; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1804b3d42;
  rax = (u32)((r8 + 0x1));
  rdx = (u32)((s32)rax >> 31);
  { s64 n_ = (s64)(((u64)(u32)rdx << 32) | (u32)rax); s64 v_ = (s64)(s32)(u32)rbx; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  { u32 a_ = (u32)rdx, b_ = (u32)r8; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804b3d42;
L_1804b3d20:;
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 5; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  { u8 a_ = M8((rax + r9 + 0xc)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804b3d3a;
  rax = (u32)((rdx + 0x1));
  rdx = (u32)((s32)rax >> 31);
  { s64 n_ = (s64)(((u64)(u32)rdx << 32) | (u32)rax); s64 v_ = (s64)(s32)(u32)rbx; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  { u32 a_ = (u32)rdx, b_ = (u32)r8; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b3d20;
  goto L_1804b3d42;
L_1804b3d3a:;
  M8((rax + r9 + 0xc)) = (u8)((u8)0x1u);
  goto L_1804b3d45;
L_1804b3d42:;
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
L_1804b3d45:;
  M32((r11 + rsi * 4)) = (u32)((u32)rdx);
  { u64 a_ = r10; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); r10 = r_; }
  rax = (s64)(s32)(u32)rdx;
  r10 = r10 + rax;
  { u64 a_ = r10; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); r10 = r_; }
  M64((r10 + r15 + 0x10)) = (u64)(r14);
  M32((r10 + r15 + 0x18)) = (u32)((u32)rbp);
  rbx = (r10 + r15);
  rcx = (u64)ext::DAT_180b6c370;
  rdx = M64((u64)ext::DAT_180b6c370);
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
LIFT_STUB(FUN_1804b3be0)

// FUNCTION: MAIN 0x1804b3da0
extern "C" __declspec(safebuffers) void FUN_1804b3da0_lbody(LiftRegs *io_, const u64 *q_)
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
  r15 = (u64)ext::DAT_180b6b330;
  rax = (u32)(M32((rdi)));
  { u32 a_ = M32((u64)ext::DAT_180b6bb30), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1804b3e4c;
  rcx = (u64)ext::DAT_180b6bb30;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((u64)ext::DAT_180b6bb30), b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b3e4c;
  rax = (u64)ext::DAT_1804b07f0;
  M64((rsp + 0x20)) = (u64)(rax);
  r9 = (u64)ext::DAT_1804b07c0;
  r8 = (u32)((rbx + 0x20));
  rdx = (u32)((u32)rbx);
  rcx = r15;
  { u64 v_ = LIFT_CALL(ext::FUN_18065bdb8, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_18066f1d0;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b6bb30;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804b3e4c:;
  rax = (u32)((u32)0x4u);
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rbx = (u32)(zf ? (u32)rax : (u32)rbx);
  rax = (u32)(M32((rdi)));
  { u32 a_ = M32((u64)ext::DAT_180b6bb50), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1804b3e9b;
  rcx = (u64)ext::DAT_180b6bb50;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((u64)ext::DAT_180b6bb50), b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b3e9b;
  rcx = (u64)ext::DAT_180b6bb40;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806713a0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_18066f200;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b6bb50;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804b3e9b:;
  rcx = (u64)ext::DAT_180b6bb40;
  rax = M64((u64)ext::DAT_180b6bb40);
  { u64 v_ = LIFT_CALL(M64((rax + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r10 = rsi;
  r11 = (u64)ext::DAT_180b6bb38;
  r8 = (u32)(M32((r11 + rsi * 4)));
  r9 = rsi;
  { u64 a_ = r9; u8 c_ = 10; u64 r_ = (u64)(a_ << c_); r9 = r_; }
  { u64 a_ = r9, b_ = r15; u64 r_ = (u64)(a_ + b_); zf = r_ == 0; r9 = r_; }
  if (zf) goto L_1804b3f02;
  { u32 a_ = (u32)rbx, b_ = (u32)r8; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1804b3f02;
  rax = (u32)((r8 + 0x1));
  rdx = (u32)((s32)rax >> 31);
  { s64 n_ = (s64)(((u64)(u32)rdx << 32) | (u32)rax); s64 v_ = (s64)(s32)(u32)rbx; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  { u32 a_ = (u32)rdx, b_ = (u32)r8; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804b3f02;
L_1804b3ee0:;
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 5; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  { u8 a_ = M8((rax + r9 + 0xc)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804b3efa;
  rax = (u32)((rdx + 0x1));
  rdx = (u32)((s32)rax >> 31);
  { s64 n_ = (s64)(((u64)(u32)rdx << 32) | (u32)rax); s64 v_ = (s64)(s32)(u32)rbx; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  { u32 a_ = (u32)rdx, b_ = (u32)r8; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b3ee0;
  goto L_1804b3f02;
L_1804b3efa:;
  M8((rax + r9 + 0xc)) = (u8)((u8)0x1u);
  goto L_1804b3f05;
L_1804b3f02:;
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
L_1804b3f05:;
  M32((r11 + rsi * 4)) = (u32)((u32)rdx);
  { u64 a_ = r10; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); r10 = r_; }
  rax = (s64)(s32)(u32)rdx;
  r10 = r10 + rax;
  { u64 a_ = r10; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); r10 = r_; }
  M64((r10 + r15 + 0x10)) = (u64)(r14);
  M64((r10 + r15 + 0x18)) = (u64)(rbp);
  rbx = (r10 + r15);
  rcx = (u64)ext::DAT_180b6bb40;
  rdx = M64((u64)ext::DAT_180b6bb40);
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
LIFT_STUB(FUN_1804b3da0)

// FUNCTION: MAIN 0x1804b3f60
extern "C" __declspec(safebuffers) void FUN_1804b3f60_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x60ull;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  rcx = (u64)ext::DAT_180af7ee0;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm7);
  rdx = (u32)((r8 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b205c0);
  rdi = rax;
  rbx = (u32)(M16((u64)ext::DAT_1807ad788));
  { u8 a_ = M8((rcx + 0x3c0)), b_ = (u8)0x80u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rbx = (rbx & ~0xffffull) | (u16)(zf ? M16((u64)ext::DAT_1807ad780) : (u16)rbx);
L_1804b3fb0:;
  r8 = (u32)(M32((rcx + 0x3c0)));
  rdx = (u32)((u32)r8);
  rdx = (u32)((u32)rdx | (u32)0x4u);
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rcx + 0x3c0)), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b3fb0;
  rax = (u32)(M16((u64)ext::DAT_180b6b240));
  r8 = (u64)ext::DAT_1804b1590;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)0x1u);
  { u32 a_ = (u32)rax; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  rdx = (u32)((u8)r9);
  rax = (u32)((u32)rax | (u32)0x2u);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b661e0;
  rdx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180482240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x20)) = (u64)(rdi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f35f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x29));
  rcx = (u64)ext::DAT_180b65ed0;
  { u64 v_ = LIFT_CALL(ext::FUN_18048c720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((rdi + 0x1));
  rcx = (u64)ext::DAT_180af7ee0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18030f770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b4330));
  rdx = rbx;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b42fc));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806b4344));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806b4304));
  xmm3 = xmm6;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b3510));
  rdx = rax;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b4300));
  xmm3 = xmm6;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806b42f0));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9c20);
  { u64 v_ = LIFT_CALL(ext::FUN_180439e90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((u64)ext::DAT_180b65f04), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804b4141;
L_1804b4120:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2c4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b4120;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b1590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804b4141:;
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804b4172;
L_1804b4150:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b4150;
L_1804b4172:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0xau);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x30);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806799b4));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180680100));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679ca4));
  r8 = (rsp + 0x30);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
  rdx = (u32)((u32)0x29u);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_18067c0a4));
  rcx = M64((u64)ext::DAT_1807ab210);
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804971c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067b6a4));
  r8 = (rsp + 0x30);
  rcx = M64((u64)ext::DAT_1807ab210);
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  rdx = (u32)((u32)0x29u);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804971c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  r8 = (rsp + 0x30);
  rcx = M64((u64)ext::DAT_1807ab210);
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  rdx = (u32)((u32)0x29u);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804971c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b42f4));
  r8 = (rsp + 0x30);
  rcx = M64((u64)ext::DAT_1807ab210);
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  rdx = (u32)((u32)0x29u);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804971c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b42f8));
  r8 = (rsp + 0x30);
  rcx = M64((u64)ext::DAT_1807ab210);
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  rdx = (u32)((u32)0x29u);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804971c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804b42b0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x18u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2c4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b42b0;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1eu);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((u64)ext::DAT_180b6b240));
  r8 = (u64)ext::DAT_1804b1590;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  { u32 a_ = (u32)rax; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rax = (u32)((u32)rax | (u32)0x2u);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b661e0;
  rdx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180482240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M16((u64)ext::DAT_1807ad784));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x20)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f35f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b1590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x70));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804b3f60)

// FUNCTION: MAIN 0x1804b48a0
extern "C" __declspec(safebuffers) void FUN_1804b48a0_lbody(LiftRegs *io_, const u64 *q_)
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
  rbx = rcx;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u32)((u32)0x302u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xcu);
  rdi = (rdi & ~0xffull) | (u8)((u8)rdi ^ (u8)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b48e5;
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020a280, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x216u);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803edf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804b48e5:;
  rcx = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rcx + 0x3bc)), b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804b4925;
L_1804b4900:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rax + 0x3bc)), b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b4900;
L_1804b4925:;
  rdx = (u32)((u32)0x1u);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  r8 = (u32)((rdx + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1eu);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803edf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b4970;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020a2d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x216u);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804b4970:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180af75a0;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r9 + 0x7));
  { u64 v_ = LIFT_CALL(ext::FUN_1803eec80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rbx + 0x2c)));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  r8 = (r8 & ~0xffull) | (u8)((u8)(!zf));
  rdx = (u32)((u32)rdx ^ (u32)r8);
  M32((rbx + 0x28)) = (u32)((u32)r8);
  rax = (u32)((u32)rdx);
  rdx = (u32)((u32)rdx & M32((rbx + 0x2c)));
  rax = (u32)((u32)rax & (u32)r8);
  M32((rbx + 0x34)) = (u32)((u32)rdx);
  M32((rbx + 0x30)) = (u32)((u32)rax);
  M32((rbx + 0x2c)) = (u32)((u32)r8);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b4a0d;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rbx + 0x39)) = (u8)((u8)0x0u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180af75a0;
  rdx = (u32)((r9 + 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_1803eec80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804b49e0;
  { u8 a_ = M8((rbx + 0x38)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b49e0;
  rdx = (u32)((u32)0x2u);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_180446490, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804b4a24;
L_1804b49e0:;
  rdx = rbx;
  rcx = (rcx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b2110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x38)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b4a04;
  rax = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rax + 0x3cc)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b4a04;
  M8((rbx + 0x39)) = (u8)((u8)0x1u);
L_1804b4a04:;
  M8((rbx + 0x38)) = (u8)((u8)0x0u);
  rdi = (rdi & ~0xffull) | (u8)((u8)0x1u);
  goto L_1804b4a24;
L_1804b4a0d:;
  { u32 a_ = (u32)rdx, b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804b4a24;
  { u8 a_ = (u8)rdi, b_ = (u8)rdi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b4a24;
  rdx = rbx;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b2110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (rdi & ~0xffull) | (u8)((u8)rdi ^ (u8)rdi);
L_1804b4a24:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804b4970;
}
LIFT_STUB(FUN_1804b48a0)

// FUNCTION: MAIN 0x1804b4a40
extern "C" __declspec(safebuffers) void FUN_1804b4a40_lbody(LiftRegs *io_, const u64 *q_)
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
  rdi = (u32)((u32)0x200u);
  rcx = (u64)ext::DAT_180af75a0;
  rdx = (u32)((u32)rdi);
  r8 = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x1));
  r8 = (u32)((u32)0x2u);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x2));
  r8 = (u32)((u32)0x2u);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x3));
  r8 = (u32)((u32)0x2u);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x6));
  r8 = (u32)((u32)0x7u);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x7));
  r8 = (u32)((u32)0x7u);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x8));
  r8 = (u32)((u32)0x7u);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x9));
  r8 = (u32)((u32)0x7u);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0xf));
  r8 = (u32)((u32)0x7u);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x10));
  r8 = (u32)((u32)0x7u);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x11));
  r8 = (u32)((u32)0x7u);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x5));
  r8 = (u32)((u32)0x7u);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x12));
  r8 = (u32)((u32)0x7u);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x13));
  r8 = (u32)((u32)0x7u);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x14));
  r8 = (u32)((u32)0x7u);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x15));
  r8 = (u32)((u32)0x7u);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x4));
  r8 = (u32)((u32)0x7u);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x17));
  r8 = (u32)((u32)0x7u);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0xb));
  r8 = (u32)((u32)0x10bbu);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0xc));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rax + 0x3bc)), b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804b4c35;
L_1804b4c10:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rax + 0x3bc)), b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b4c10;
L_1804b4c35:;
  rdx = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180af75a0;
  r8 = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x201u);
  rcx = (u64)ext::DAT_180af75a0;
  r8 = (u32)((u32)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x202u);
  rcx = (u64)ext::DAT_180af75a0;
  r8 = (u32)((u32)0x5u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x203u);
  rcx = (u64)ext::DAT_180af75a0;
  r8 = (u32)((u32)0x6u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x207u);
  rcx = (u64)ext::DAT_180af75a0;
  r8 = (u32)((u32)0x14u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x208u);
  rcx = (u64)ext::DAT_180af75a0;
  r8 = (u32)((u32)0xau);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x20fu);
  rcx = (u64)ext::DAT_180af75a0;
  r8 = (u32)((u32)0x17u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x210u);
  rcx = (u64)ext::DAT_180af75a0;
  r8 = (u32)((u32)0x16u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x211u);
  rcx = (u64)ext::DAT_180af75a0;
  r8 = (u32)((u32)0x1du);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x204u);
  rcx = (u64)ext::DAT_180af75a0;
  r8 = (u32)((u32)0x13u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x217u);
  rcx = (u64)ext::DAT_180af75a0;
  r8 = (u32)((u32)0x28u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  rcx = (u64)ext::DAT_180af75a0;
  rdx = (u32)((u32)0x205u);
  r8 = (u32)((u32)0xcu);
  { u32 a_ = M32((rax + 0x3bc)), b_ = (u32)0x1000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804b4d5a;
  r8 = (u32)((u32)0xbu);
L_1804b4d5a:;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x214u);
  rcx = (u64)ext::DAT_180af75a0;
  r8 = (u32)((u32)0x1au);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x215u);
  rcx = (u64)ext::DAT_180af75a0;
  r8 = (u32)((u32)0x18u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x20bu);
  rcx = (u64)ext::DAT_180af75a0;
  r8 = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x20cu);
  rcx = (u64)ext::DAT_180af75a0;
  r8 = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)0x112u);
L_1804b4dc0:;
  rdx = (u32)((u32)0x1u);
  rcx = (u64)ext::DAT_180b6a9b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804af670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180af75a0;
  rdx = (u32)((u32)0x206u);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b4e32;
  r8 = (u32)((u32)0x14u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x209u);
  rcx = (u64)ext::DAT_180af75a0;
  r8 = (u32)((u32)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  rcx = (u64)ext::DAT_180af75a0;
  rdx = (u32)((u32)0x212u);
  { u32 a_ = M32((rax + 0x3bc)), b_ = (u32)0x1000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b4e2a;
  r8 = (u32)((u32)0x1fu);
  goto L_1804b4e7f;
L_1804b4e2a:;
  r8 = (u32)((u32)0x1eu);
  goto L_1804b4e7f;
L_1804b4e32:;
  r8 = (u32)((u32)0x15u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x209u);
  rcx = (u64)ext::DAT_180af75a0;
  r8 = (u32)((u32)0x9u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  rcx = (u64)ext::DAT_180af75a0;
  rdx = (u32)((u32)0x212u);
  r8 = (u32)((u32)0x21u);
  { u32 a_ = M32((rax + 0x3bc)), b_ = (u32)0x1000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804b4e7f;
  r8 = (u32)((u32)0x20u);
L_1804b4e7f:;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  rcx = (u64)ext::DAT_180af75a0;
  rdx = (u32)((u32)0x213u);
  r8 = (u32)((u32)0x27u);
  { u32 a_ = M32((rax + 0x3c4)), b_ = (u32)0x20000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804b4eaf;
  r8 = (u32)((u32)0x19u);
L_1804b4eaf:;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rsi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b4f01;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x3d0)), b_ = (u32)0x40000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b4f01;
  { u32 a_ = M32((rax + 0x57c)), b_ = (u32)0x40000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804b4f01;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
L_1804b4ee0:;
  { u32 a_ = (u32)rbx, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804b4efa;
  rdx = (u32)((rdi + rbx));
  r8 = (u32)((u32)0x1092u);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804b4efa:;
  rbx = (u32)((u32)rbx + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)0x18u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1804b4ee0;
L_1804b4f01:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804b4dc0;
}
LIFT_STUB(FUN_1804b4a40)

// FUNCTION: MAIN 0x1804b5090
extern "C" __declspec(safebuffers) void FUN_1804b5090_lbody(LiftRegs *io_, const u64 *q_)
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
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r9 = rcx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_1804b27c0;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbx + 0x108)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804b5125;
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x108));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802eaa80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x108));
  { u64 v_ = LIFT_CALL(ext::FUN_1802eaaf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b5125;
L_1804b5100:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x108));
  { u64 v_ = LIFT_CALL(ext::FUN_1802eaaf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804b5100;
L_1804b5125:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x10c5u);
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
  rcx = rbx;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b27c0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1804b5090)

// FUNCTION: MAIN 0x1804b52c0
extern "C" __declspec(safebuffers) void FUN_1804b52c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x88ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x78)) = (u64)(rax);
L_1804b52e0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b0));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx | (u32)0x10u);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b52e0;
  rcx = M64((u64)ext::DAT_1807a9c08);
  M64((rsp + 0x90)) = (u64)(rbx);
  M64((rsp + 0xa8)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_180437030, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801404a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_180446620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_18017c010, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6acc4));
  { u32 a_ = (u32)rax; u8 c_ = 13; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b53ff;
  { u64 v_ = LIFT_CALL(ext::FUN_18043afd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rcx & ~0xffull) | (u8)((u8)0x2u);
  M8((u64)ext::DAT_180b6c4e8) = (u8)((u8)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b0e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804b537c;
L_1804b5360:;
  rcx = M64((u64)ext::DAT_180b6c500);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rcx & ~0xffull) | (u8)((u8)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b0e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b5360;
L_1804b537c:;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b0e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804b53ac;
L_1804b5390:;
  rcx = M64((u64)ext::DAT_180b6c500);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b0e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b5390;
L_1804b53ac:;
  rcx = (rcx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b0e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804b53e0;
L_1804b53c0:;
  rcx = M64((u64)ext::DAT_180b6c500);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rcx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b0e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b53c0;
L_1804b53e0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6acc4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xeu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6acc4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b53e0;
  goto L_1804b577a;
L_1804b53ff:;
  rdx = M64((u64)ext::DAT_18079b958);
  r9 = (u64)ext::DAT_1809a87c0;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  M64((rsp + 0x98)) = (u64)(rbp);
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  r8 = (u64)ext::DAT_180b6ac28;
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_18079a4b0;
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  M64((rsp + 0xa0)) = (u64)(rsi);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  M64((rsp + 0x80)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(ext::FUN_1801afc90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((u64)ext::DAT_18079b960);
  rcx = (rsp + 0x58);
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  r9 = (u64)ext::DAT_1809a87c0;
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  r8 = (u64)ext::DAT_180b6ac30;
  M64((rsp + 0x28)) = (u64)(rcx);
  rcx = (u64)ext::DAT_18079a4b0;
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801afe30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u64)ext::DAT_1809a87c0;
  rcx = (u32)((u32)0x36b000u);
  rdx = (u32)((rbx + 0x20));
  rbp = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671388), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u64)ext::DAT_1809a87c0;
  rcx = (u32)((u32)0xc8000u);
  rdx = (u32)((rbx + 0x20));
  M64((u64)ext::DAT_180b6c390) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671388), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u64)ext::DAT_1809a87c0;
  rcx = (u32)((u32)0xc8000u);
  rdx = (u32)((rbx + 0x20));
  M64((u64)ext::DAT_180b6c398) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671388), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = M64((u64)ext::DAT_1807ad7a8);
  rdi = (u64)ext::DAT_180b6c390;
  M64((u64)ext::DAT_180b6c3a0) = (u64)(rax);
  { u32 a_ = M32((rsi)), b_ = (u32)0xffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804b5549;
L_1804b54f0:;
  rdx = (u32)((u32)rbp);
  rcx = (u64)ext::DAT_18079a4b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801af5a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rsi)));
  rcx = (rsp + 0x68);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b15f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (s64)(s32)M32((rsi + 0x4));
  r9 = (u64)ext::DAT_1809a87c0;
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  rdx = (rsp + 0x68);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_18079a4b0;
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r8 = (rdi + rax * 8);
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1801afc90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rsi + 0x8)), b_ = (u32)0xffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rsi = (rsi + 0x8);
  rbp = (u32)((u32)rax);
  if (!zf) goto L_1804b54f0;
L_1804b5549:;
  rdx = (u32)((u32)rbp);
  rcx = (u64)ext::DAT_18079a4b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801af5a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x100u);
  rcx = (rsp + 0x68);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b15f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b6c390);
  rdx = (rsp + 0x68);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_18079a4b0;
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801afc20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = (u64)ext::DAT_18079a4b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801af5a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18043afd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((u64)ext::DAT_180b6acec));
  rcx = (rsp + 0x68);
  M8((u64)ext::DAT_180b6c4e8) = (u8)((u8)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b15f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b6c398);
  rdx = (rsp + 0x68);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_18079a4b0;
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801afc20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = (u64)ext::DAT_18079a4b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801af5a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((u64)ext::DAT_180b6acf0));
  rcx = (rsp + 0x68);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b15f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b6c3a0);
  rdx = (rsp + 0x68);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_18079a4b0;
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801afc20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = (u64)ext::DAT_18079a4b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801af5a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b6ac28);
  rcx = (u64)ext::DAT_180792020;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180140ec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b6ac30);
  rcx = (u64)ext::DAT_180792020;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180140ec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = M64((rsp + 0x98));
  r14 = (u64)ext::DAT_180b6c3a8;
  { u64 a_ = 0, b_ = r14; u64 r_ = (u64)(0 - b_); r14 = r_; }
  rsi = (u32)((u32)rbx);
L_1804b5680:;
  { u64 a_ = M64((rdi)), b_ = rbx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804b5700;
  { u32 a_ = (u32)rsi, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1804b56a2;
  rax = M64((u64)ext::DAT_1807ad7a8);
  rcx = (r14 + rdi);
  rdx = (u32)(M32((rcx + rax)));
  rcx = (rsp + 0x68);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b15f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804b56a2:;
  rcx = (u32)((u32)rsi);
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b56e1;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1804b56d6;
  r8 = M64((rdi));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180792020;
  if (zf) goto L_1804b56cb;
  M32((rsp + 0x48)) = (u32)((u32)rbx);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  goto L_1804b56fb;
L_1804b56cb:;
  M32((rsp + 0x4c)) = (u32)((u32)rbx);
  rdx = (u32)((u32)0xbu);
  goto L_1804b56fb;
L_1804b56d6:;
  M32((rsp + 0x50)) = (u32)((u32)rbx);
  rdx = (u32)((u32)0xau);
  goto L_1804b56ea;
L_1804b56e1:;
  M32((rsp + 0x54)) = (u32)((u32)rbx);
  rdx = (u32)((u32)0xcu);
L_1804b56ea:;
  r8 = M64((rdi));
  rcx = (u64)ext::DAT_180792020;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
L_1804b56fb:;
  { u64 v_ = LIFT_CALL(ext::FUN_180140ec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804b5700:;
  rsi = (u32)((u32)rsi + 1);
  rdi = rdi + (u64)0x8ull;
  { u32 a_ = (u32)rsi, b_ = (u32)0x1cu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1804b5680;
  rcx = M64((u64)ext::DAT_1807a8b30);
  { u64 v_ = LIFT_CALL(ext::FUN_1803dc280, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = M64((rsp + 0x80));
  rsi = M64((rsp + 0xa0));
L_1804b5740:;
  rdx = (u32)(M32((u64)ext::DAT_180b6acc4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xdu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6acc4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b5740;
L_1804b5760:;
  rdx = (u32)(M32((u64)ext::DAT_180b6acc4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xeu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6acc4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b5760;
L_1804b577a:;
  rax = M64((u64)ext::DAT_180b6c4f0);
  rcx = (u64)ext::DAT_180b6c4f0;
  { u64 v_ = LIFT_CALL(M64((rax + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((u64)ext::DAT_180b6c500);
  rbx = (u32)((u32)rax);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0x18));
  rcx = (u64)ext::DAT_180492b40;
  M8((rdx + 0xc)) = (u8)((u8)0x0u);
  rdx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  M64((rdi + 0x18)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180456520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180456750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0xa8));
  rbx = M64((rsp + 0x90));
  rcx = M64((rsp + 0x78));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x88ull;
  LIFT_RET
}
LIFT_STUB(FUN_1804b52c0)

// FUNCTION: MAIN 0x1804b59a0
extern "C" __declspec(safebuffers) void FUN_1804b59a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x28ull;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675ae0));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672c28));
  _mm_store_ss(MF((u64)ext::DAT_1807a8a00), xmm1);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675b00));
  _mm_store_ss(MF((u64)ext::DAT_1809c8bc0), xmm1);
  _mm_store_ss(MF((u64)ext::DAT_1807a8a0c), xmm0);
  M32((u64)ext::DAT_1807a8a18) = (u32)((u32)0x200u);
  M32((u64)ext::DAT_1807a8a1c) = (u32)((u32)0x44000000u);
  M32((u64)ext::DAT_1807a8a20) = (u32)((u32)0x1c0u);
  M32((u64)ext::DAT_1807a8a04) = (u32)((u32)0x200u);
  M32((u64)ext::DAT_1807a8a08) = (u32)((u32)0x44000000u);
  M32((u64)ext::DAT_1809c8bbc) = (u32)((u32)0x720u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712b8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712b0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b5a3b;
  { u32 a_ = M32((u64)ext::DAT_180b6ac50), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(zf));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b5a3b;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675aec));
  goto L_1804b5a43;
L_1804b5a3b:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806af254));
L_1804b5a43:;
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((u64)ext::DAT_1807a8a20)));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_div_ss(xmm1, xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((u64)ext::DAT_1807a8a18)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((u64)ext::DAT_1809c8bc4), xmm1);
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806af25c)));
  _mm_store_ss(MF((u64)ext::DAT_1809c8bc8), xmm0);
  xmm0 = _mm_div_ss(xmm0, xmm1);
  _mm_store_ss(MF((u64)ext::DAT_1809c8bcc), xmm0);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_1804b59a0)

// FUNCTION: MAIN 0x1804b5b20
extern "C" __declspec(safebuffers) void FUN_1804b5b20_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd4a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804b5b30:;
  rdx = (u32)(M32((u64)ext::DAT_180b6acc8));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x18u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6acc8), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b5b30;
L_1804b5b50:;
  rdx = (u32)(M32((u64)ext::DAT_180b6acc8));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x14u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6acc8), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b5b50;
L_1804b5b70:;
  rdx = (u32)(M32((u64)ext::DAT_180b6acc8));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x13u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6acc8), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b5b70;
  { u8 a_ = M8((u64)ext::DAT_180b6acca), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b5bd0;
L_1804b5ba0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6acc8));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x10u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6acc8), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b5ba0;
  { u64 v_ = LIFT_CALL(ext::FUN_180150550, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670cb8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804b5bd0:;
  rcx = M64((u64)ext::DAT_1807aa148);
  rax = (u32)((u32)0xc00u);
  M16((u64)ext::DAT_180b6b240) = (u16)((u16)rax);
  M32((u64)ext::DAT_180b6acec) = (u32)((u32)0x620u);
  M32((u64)ext::DAT_180b6acf0) = (u32)((u32)0x63au);
  { u64 v_ = LIFT_CALL(ext::FUN_18048b570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809cf240;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e60a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809c8be0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803dac00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_180446c50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b69928;
  { u64 v_ = LIFT_CALL(ext::FUN_1804a3860, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_18079a4b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801af850, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180182cf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_180672238;
  rcx = (u64)ext::DAT_18079a420;
  { u64 v_ = LIFT_CALL(ext::FUN_1801adf70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180152630, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(ext::FUN_180152560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rax)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804b5c7b;
  rcx = (u64)ext::DAT_18079a4b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801af8d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804b5c7b:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (u64)ext::DAT_1809c1c90;
  _mm_store_ss(MF((u64)ext::DAT_180b6acc0), xmm0);
  // F6: under OPENKAMI_FPS=60 the normal rate is 60 Hz too
  M8((u64)ext::DAT_180b6ac45) = (u8)(OkFps60() ? 1u : 2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801d4b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((u64)ext::DAT_180b6c4e8) = (u8)((u8)0x0u);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_1804b5b20)

// FUNCTION: MAIN 0x1804b5cd0
extern "C" __declspec(safebuffers) void FUN_1804b5cd0_lbody(LiftRegs *io_, const u64 *q_)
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
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e18), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180182450, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((rdx + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1804b6ea0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_18079beb0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c2a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807aa148);
  { u64 v_ = LIFT_CALL(ext::FUN_18048aec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b6c4f8);
  { u64 v_ = LIFT_CALL(ext::FUN_180456420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b6c4f8);
  rcx = rcx + (u64)0x70ull;
  { u64 v_ = LIFT_CALL(ext::FUN_180456420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b6c4f8);
  rcx = rcx + (u64)0xe0ull;
  { u64 v_ = LIFT_CALL(ext::FUN_180456420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b6c4f8);
  rcx = rcx + (u64)0x150ull;
  { u64 v_ = LIFT_CALL(ext::FUN_180456420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b6c4f0;
  { u64 v_ = LIFT_CALL(ext::FUN_180456530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b69928;
  { u64 v_ = LIFT_CALL(ext::FUN_1804a3f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((u64)ext::DAT_180b6b318) = (u32)((u32)0x0u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670cf0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804b5d92:;
  rdx = (u32)(M32((u64)ext::DAT_180b6acc4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x19u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6acc4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b5d92;
L_1804b5db0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6acc4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x13u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6acc4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b5db0;
L_1804b5dd0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6acc4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1au) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6acc4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b5dd0;
L_1804b5df0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6acc4));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx & (u32)0xffffffdfu);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6acc4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b5df0;
L_1804b5e10:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x19u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b5e10;
L_1804b5e30:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x17u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b5e30;
L_1804b5e50:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x16u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b5e50;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b0700, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809ced58;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2a70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((u64)ext::DAT_180b6ad40) = (u8)((u8)0x0u);
  M8((u64)ext::DAT_180b6af10) = (u8)((u8)0x0u);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_180447b10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  // F6: this teardown loop runs without frames, and each pass was one 30 Hz frame in the original. The tick
  // helpers read AC38 and the clock fields, which flower_tick writes once per frame, so on a 60 Hz off-tick they
  // stayed 0 for the whole loop: FUN_18049dd20's 90-frame timeout (+0x18) never ran out and the loop spun forever
  // (quit to title froze on black, intermittently, play-test 2026-12-04). AC38 = 1.0 here gives the 30 Hz values;
  // the previous step is restored afterwards (flower_tick rewrites it next frame anyway).
  static u32 f6ResetStep_;
  f6ResetStep_ = M32((u64)ext::DAT_180b6ac38);
  M32((u64)ext::DAT_180b6ac38) = (u32)0x3f800000u;
  rcx = (u64)ext::DAT_180b65f60;
  { u64 v_ = LIFT_CALL(ext::FUN_180493e20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((u64)ext::DAT_180b661d8), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804b5ec5;
L_1804b5eb0:;
  rcx = (u64)ext::DAT_180b65f60;
  { u64 v_ = LIFT_CALL(ext::FUN_180493e20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((u64)ext::DAT_180b661d8), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b5eb0;
L_1804b5ec5:;
  M32((u64)ext::DAT_180b6ac38) = f6ResetStep_;   // F6: see above
  rcx = (u64)ext::DAT_18079a420;
  { u64 v_ = LIFT_CALL(ext::FUN_1801ad520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_18079a4b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801af790, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b69928;
  { u64 v_ = LIFT_CALL(ext::FUN_1804a3610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_180447f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u64)ext::DAT_180b1e100;
  { u64 v_ = LIFT_CALL(ext::FUN_18014a3f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f42c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809c1c90;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d4bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b65ed0;
  { u64 v_ = LIFT_CALL(ext::FUN_18048cca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180359fc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180211e50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1803df230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a90b8);
  { u64 v_ = LIFT_CALL(ext::FUN_180415f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180792020;
  { u64 v_ = LIFT_CALL(ext::FUN_180140db0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801be2b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_180446d10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b69928;
  { u64 v_ = LIFT_CALL(ext::FUN_1804a3860, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_18079a4b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801af850, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_180672238;
  rcx = (u64)ext::DAT_18079a420;
  { u64 v_ = LIFT_CALL(ext::FUN_1801adf70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180152630, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (rsp + 0x48);
  { u64 v_ = LIFT_CALL(ext::FUN_180152560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rax)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804b5fb2;
  rcx = (u64)ext::DAT_18079a4b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801af8d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804b5fb2:;
  rax = (rsp + 0x40);
  M64((rsp + 0x58)) = (u64)(rax);
  M32((rsp + 0x40)) = (u32)((u32)0x0u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)(M32((rsp + 0x40)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806708a0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804b5fe0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6acc8));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x18u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6acc8), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b5fe0;
  { u8 a_ = M8((u64)ext::DAT_180b6acca), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b6040;
L_1804b6010:;
  rdx = (u32)(M32((u64)ext::DAT_180b6acc8));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x10u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6acc8), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b6010;
  { u64 v_ = LIFT_CALL(ext::FUN_180150550, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670cb8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804b6040:;
  rdx = (u32)(M32((u64)ext::DAT_180b6acc4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xfu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6acc4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b6040;
  M32((u64)ext::DAT_180b6ace8) = (u32)((u32)0x0u);
  rax = (u32)((u32)0xc00u);
  M16((u64)ext::DAT_180b6b240) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18043abc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((u64)ext::DAT_180b6c4e8) = (u8)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180186650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804b6090:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b0));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx & (u32)0xffffffbfu);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b6090;
L_1804b60b0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6acc4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x8u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6acc4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b60b0;
  rsp = rsp + (u64)0x38ull;
  LIFT_RET
}
LIFT_STUB(FUN_1804b5cd0)

// FUNCTION: MAIN 0x1804b6120
extern "C" __declspec(safebuffers) void FUN_1804b6120_lbody(LiftRegs *io_, const u64 *q_)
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
  rbx = (u32)(M8((u64)ext::DAT_180b6c580));
  M8((u64)ext::DAT_180b6c580) = (u8)((u8)rcx);
  { u8 a_ = (u8)rbx, b_ = (u8)rcx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804b620c;
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b6187;
  rcx = M64((u64)ext::DAT_1807aa148);
  M8((rcx + 0x35)) = (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fa8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fb0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670c80), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670ca8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1804b67b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180163300, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u8)rbx);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1804b6187:;
  rcx = (rsp + 0x38);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e18), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rcx = (rsp + 0x38);
  rax = M64((rax));
  M64((u64)ext::DAT_180b6c4b8) = (u64)(rax);
  M64((u64)ext::DAT_180b6c4d0) = (u64)(rax);
  rax = (u32)((u32)rax ^ (u32)rax);
  M32((u64)ext::DAT_180b6c4d8) = (u32)((u32)rax);
  M32((u64)ext::DAT_180b6c4e0) = (u32)((u32)rax);
  _mm_store_ss(MF((u64)ext::DAT_180b6c4dc), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e18), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rax));
  M64((u64)ext::DAT_180b6c4c0) = (u64)(rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b67b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801632f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670cb0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fa8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fb0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670c88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((u64)ext::DAT_180b6c4e9) = (u8)((u8)0x1u);
L_1804b620c:;
  rax = (u32)((u8)rbx);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804b6120)

// FUNCTION: MAIN 0x1804b6240
extern "C" __declspec(safebuffers) void FUN_1804b6240_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  // OpenKami settings (openkami.ini: frame rate, menu page hooks) load here, at flower_startup: main.dll runs none of
  // our static constructors (the S3 link keeps the original's initializer table), so Settings.cpp's bootstrap never runs.
  openkami::EnsureSettingsLoaded();
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x28ull;
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804b62e8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b67b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801632e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180153890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1804b6850, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804b626e;
L_1804b6267:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1804b626e:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d10), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d20), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x411au);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806711e8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((u64)ext::DAT_1807ad7b4), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804b6267;
L_1804b6291:;
  rdx = (u32)(M32((u64)ext::DAT_180b6acc8));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xdu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6acc8), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b6291;
L_1804b62b0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6acc8));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xcu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6acc8), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b62b0;
  rcx = (u32)((u32)0x46u);
  { u64 v_ = LIFT_CALL(ext::FUN_18014a360, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x48u);
  { u64 v_ = LIFT_CALL(ext::FUN_18014a360, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x49u);
  { u64 v_ = LIFT_CALL(ext::FUN_18014a360, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804b62e8:;
  rcx = (rsp + 0x38);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e18), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rcx = (rsp + 0x40);
  rax = M64((rax));
  M64((u64)ext::DAT_180b6c4b8) = (u64)(rax);
  M64((u64)ext::DAT_180b6c4d0) = (u64)(rax);
  rax = (u32)((u32)rax ^ (u32)rax);
  M32((u64)ext::DAT_180b6c4d8) = (u32)((u32)rax);
  M32((u64)ext::DAT_180b6c4e0) = (u32)((u32)rax);
  _mm_store_ss(MF((u64)ext::DAT_180b6c4dc), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e18), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rax));
  M64((u64)ext::DAT_180b6c4c0) = (u64)(rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b5800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d10), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d20), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x411au);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806711e8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((u64)ext::DAT_1807ad7b4), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804b6267;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670cf8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = rax;
  rdx = (u32)((u8)r8);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670b80), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d10), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d20), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x411au);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806711e8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((u64)ext::DAT_1807ad7b4), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_1804b6240)

// FUNCTION: MAIN 0x1804b63b0
extern "C" __declspec(safebuffers) void FUN_1804b63b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x40ull;
  M64((rsp + 0x30)) = (u64)((u64)0xfffffffffffffffeull);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671000), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  rdx = M64((rax));
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((rdx + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806713d8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rdx + 0x10)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  r12 = (u64)ext::DAT_180b6ac20;
  rsi = (u32)((u32)0x111u);
  rbp = (u32)((rsi - 0x10));
  r15 = (u32)((u32)0x304u);
  r14 = (u32)((u32)0x14021u);
L_1804b6410:;
  rax = (u32)(M8((u64)ext::DAT_180b661d8));
  { u8 a_ = (u8)rax, b_ = M8((u64)ext::DAT_1807ad7b4); u8 r_ = (u8)(a_ | b_); zf = r_ == 0; rax = (rax & ~0xffull) | (u8)(r_); }
  if (zf) goto L_1804b6750;
  rdx = (s64)(s32)M32((u64)ext::DAT_180b6c4b4);
  rcx = (rsp + 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e28), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  rcx = (rsp + 0x88);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e18), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx));
  rdx = M64((rax));
  rcx = (rsp + 0x90);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e10), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e20), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((u64)ext::DAT_180b6c470) = (u32)(M32((u64)ext::DAT_180b6c470) - (u32)rax);
  M32((u64)ext::DAT_180b6ac38) = (u32)((u32)0x3f800000u);
  M64((u64)ext::DAT_180b6ac3c) = (u64)((u64)0x4ull);
  M8((u64)ext::DAT_180b6ac44) = (u8)((u8)0x1eu);
  // F6: OPENKAMI_FPS above 30 starts every frame with AC45 = 1 (60: step 0.5, shift 1, 60 fps; other rates: F6ClockTick)
  if (OkFps60())
    M8((u64)ext::DAT_180b6ac45) = (u8)1;
  { u8 a_ = M8((u64)ext::DAT_180b6ac45), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b64b6;
  M8((u64)ext::DAT_180b6ac44) = (u8)((u8)0x3cu);
  M32((u64)ext::DAT_180b6ac38) = (u32)((u32)0x3f000000u);
  M32((u64)ext::DAT_180b6ac3c) = (u32)((u32)0x2u);
  M32((u64)ext::DAT_180b6ac40) = (u32)((u32)0x1u);
L_1804b64b6:;
  F6ClockTick();   // F6 M3: the rate (s = 30 / fps), the AC45 tables, the clock fields
  rcx = (u64)ext::DAT_180b69928;
  { u64 v_ = LIFT_CALL(ext::FUN_1804a38e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809cf240;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5c90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18015a590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180163400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rdi);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rbx = (rbx & ~0xffull) | (u8)((u8)(!zf));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  M64((rsp + 0x20)) = (u64)(r12);
  r9 = (u64)ext::DAT_1804b52b0;
  r8 = (u64)ext::DAT_1804b57f0;
  rdx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670ce8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x98);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e18), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rax));
  M64((u64)ext::DAT_180b6c4c0) = (u64)(rcx);
  M32((u64)ext::DAT_180b6ac20) = (u32)(M32((u64)ext::DAT_180b6ac20) + 1);
  rcx = (u64)ext::DAT_1809cf240;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)(M32((u64)ext::DAT_180b6b318));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670cf0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6c570);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b6562;
  rcx = M64((u64)ext::DAT_180b6c578);
  { u64 v_ = LIFT_CALL(rax, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b6750;
L_1804b6562:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670cf8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2b0));
  { u32 a_ = (u32)rax; u8 c_ = 19; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804b65b7;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 27; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804b65b7;
  { u8 a_ = M8((u64)ext::DAT_1809cf525), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804b65b7;
  rax = (u32)(M16((u64)ext::DAT_180b6b240));
  { u16 a_ = (u16)rax, b_ = (u16)rsi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804b65cd;
  { u16 a_ = (u16)rax, b_ = (u16)rbp; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804b65cd;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (u16)r15);
  { u16 a_ = (u16)rax, b_ = (u16)0x10u; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1804b65b7;
  { u32 a_ = (u32)r14; u8 n_ = (u8)((u32)rax) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1804b65cd;
L_1804b65b7:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u8)r8);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670b80), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804b65cd:;
  rdx = (u32)(M32((u64)ext::DAT_180b6acc4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 c_ = 15; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; rcx = (rcx & ~0xffull) | (u8)(r_); }
  if (!zf) goto L_1804b65f3;
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (u32)(M32((u64)ext::DAT_180b6ace8));
  rax = (u32)(!zf ? (u32)rdi : (u32)rax);
  M32((u64)ext::DAT_180b6ace8) = (u32)((u32)rax);
L_1804b65f3:;
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b6625;
  { u32 a_ = (u32)rdx; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u8 a_ = (u8)rdx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804b6625;
  rax = (u32)(M32((u64)ext::DAT_180b6acc8));
  { u32 a_ = (u32)rax; u8 c_ = 22; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804b6625;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b5cd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rcx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b6240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b6750;
  goto L_1804b6410;
L_1804b6625:;
  rcx = (u64)ext::DAT_180897278;
  { u64 v_ = LIFT_CALL(ext::FUN_1801882a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180186650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((u64)ext::DAT_180b6b304), xmm0);
  rcx = (u64)ext::DAT_180b6c4f0;
  { u64 v_ = LIFT_CALL(ext::FUN_180456530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809ced58;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2b60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_18079a4b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801afb40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_180446c70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b205c8);
  rax = (u32)(s_f6n60);   // F6 M3: the in-game time counts 1/60 s instants (AC45 at 30 / 60 Hz: 2 / 1)
  M32((rcx + 0x7c)) = (u32)(M32((rcx + 0x7c)) + (u32)rax);
  rcx = (u32)(M32((u64)ext::DAT_180e68920));
  rax = __readgsqword((unsigned long)0x58ull);
  r8 = (u32)((u32)0x4u);
  rdx = M64((rax + rcx * 8));
  rax = (u32)(M32((r8 + rdx)));
  { u32 a_ = M32((u64)ext::DAT_1807e6ad8), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1804b66ed;
  rcx = (u64)ext::DAT_1807e6ad8;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((u64)ext::DAT_1807e6ad8), b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b66ed;
  rcx = (u64)ext::DAT_1807e6ab8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801631b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_18066e4d0;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1807e6ad8;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804b66ed:;
  rcx = (u64)ext::DAT_1807e6ab8;
  { u64 v_ = LIFT_CALL(ext::FUN_180163310, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d10), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d20), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((u64)ext::DAT_180b6ac45), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1804b671d;
  rcx = (u64)ext::DAT_180b69928;
  { u64 v_ = LIFT_CALL(ext::FUN_1804a3840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804b671d:;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ebf00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((u64)ext::DAT_180b6c4e9), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804b673d;
  M8((u64)ext::DAT_180b6c4e9) = (u8)((u8)0x0u);
  rax = M64((u64)ext::DAT_1807aa148);
  M8((rax + 0x35)) = (u8)((u8)0x0u);
L_1804b673d:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670c68), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670c70), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  goto L_1804b6752;
L_1804b6750:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
L_1804b6752:;
  rsp = rsp + (u64)0x40ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804b63b0)

// FUNCTION: MAIN 0x1804b67b0
extern "C" __declspec(safebuffers) void FUN_1804b67b0_lbody(LiftRegs *io_, const u64 *q_)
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
  { u32 a_ = M32((u64)ext::DAT_1807e6ad8), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1804b6824;
  rcx = (u64)ext::DAT_1807e6ad8;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((u64)ext::DAT_1807e6ad8), b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b6824;
  rbx = (u64)ext::DAT_1807e6ab8;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801631b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_18066e4d0;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1807e6ad8;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = rbx;
  goto L_1804b682b;
L_1804b6824:;
  rax = (u64)ext::DAT_1807e6ab8;
L_1804b682b:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804b67b0)

// FUNCTION: MAIN 0x1804b6bc0
extern "C" __declspec(safebuffers) void FUN_1804b6bc0_lbody(LiftRegs *io_, const u64 *q_)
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
  rbx = rcx;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e18), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rax));
  M64((rbx + 0x8)) = (u64)(rdx);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804b6bc0)

// FUNCTION: MAIN 0x1804b6bf0
extern "C" __declspec(safebuffers) void FUN_1804b6bf0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rdi;
  rbp = rsp;
  rsp = rsp - (u64)0x68ull;
  r9 = (u32)((u32)rdx);
  r8 = (u32)((u32)0x3cu);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rax = (u32)((u32)r8);
  { u64 n_ = ((u64)(u32)rdx << 32) | (u32)rax; u32 v_ = (u32)r9; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  { u32 a_ = (u32)r9, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  rdi = rcx;
  rcx = (rbp + 0x30);
  r8 = (u32)(!(cf | zf) ? (u32)rax : (u32)r8);
  if (OkFps() != 30 && OkFps() != 60)
    r8 = (u32)(OkFps() != 0 ? OkFps() : 480);   // F6 M3: the pacer waits 1 / OPENKAMI_FPS (vsync: 2 ms; the original: AC45 > 1 ? 60 / AC45 : 60)
  rdx = (u32)((u32)r8);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670ca0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x28);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e18), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi));
  rcx = (rbp + 0x18);
  rdx = M64((rbp + 0x28));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e10), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0x8));
  rcx = (rbp - 0x38);
  rdx = M64((rbp + 0x28));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e10), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rdi + 0x28)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rcx = M64((rax));
  M64((rdi + 0x10)) = (u64)(rcx);
  if (!zf) goto L_1804b6df7;
  rcx = (rbp + 0x18);
  M64((rsp + 0x60)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e20), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x30);
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e20), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rbx, b_ = rax; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1804b6d18;
L_1804b6c90:;
  r8 = M64((rbp + 0x18));
  rcx = (rbp - 0x40);
  rdx = M64((rbp + 0x30));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e10), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e20), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x10u);
  rcx = (rbp - 0x30);
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670c98), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e20), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rbx, b_ = rax; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1804b6cd3;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806711e8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804b6cd3:;
  rcx = (rbp - 0x28);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e18), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi));
  rcx = (rbp - 0x20);
  rdx = M64((rax));
  M64((rbp + 0x28)) = (u64)(rdx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e10), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rax));
  M64((rbp + 0x18)) = (u64)(rcx);
  rcx = (rbp + 0x18);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e20), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x30);
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e20), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rbx, b_ = rax; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1804b6c90;
L_1804b6d18:;
  r8 = M64((rbp + 0x30));
  rcx = (rbp - 0x40);
  rdx = M64((rbp + 0x18));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e10), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e20), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1f4u);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670c98), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e20), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbp + 0x28));
  rcx = (rbp - 0x48);
  r8 = M64((rdi + 0x18));
  M32((rdi + 0x20)) = (u32)(M32((rdi + 0x20)) + 1);
  M64((rdi)) = (u64)(rdx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e10), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x3e8u);
  rcx = (rbp - 0x38);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670c98), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x38);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e20), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x48);
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e20), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rbx; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  rbx = M64((rsp + 0x60));
  if (cf) goto L_1804b6e21;
  rax = (u32)(M32((rdi + 0x20)));
  rcx = M64((rbp - 0x48));
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  xmm6 = DP(_mm_cvtsi64_sd(PD(xmm6), (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rax))));
  xmm6 = DP(_mm_mul_sd(PD(xmm6), PD(DP(_mm_load_sd(MD((u64)ext::DAT_1806b44d8))))));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670c90), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm0 = DP(_mm_cvtsi64_sd(PD(xmm0), (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rax))));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); sf = (u8)(r_ >> 63); }
  if (!sf) goto L_1804b6dcf;
  xmm0 = DP(_mm_add_sd(PD(xmm0), PD(DP(_mm_load_sd(MD((u64)ext::DAT_1806b44e0))))));
L_1804b6dcf:;
  rax = M64((rbp + 0x28));
  xmm6 = DP(_mm_div_sd(PD(xmm6), PD(xmm0)));
  M64((rdi + 0x18)) = (u64)(rax);
  M32((rdi + 0x20)) = (u32)((u32)0x0u);
  xmm0 = _mm_cvtpd_ps(PD(xmm6));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  _mm_store_ss(MF((rdi + 0x24)), xmm0);
  rsp = rsp + (u64)0x68ull;
  rdi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_1804b6df7:;
  r8 = M64((rbp + 0x30));
  rcx = (rbp - 0x38);
  rdx = M64((rbp + 0x18));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e10), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbp - 0x38));
  rcx = (rbp - 0x20);
  rdx = M64((rbp + 0x28));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e10), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rax));
  M64((rdi)) = (u64)(rcx);
L_1804b6e21:;
  rsp = rsp + (u64)0x68ull;
  rdi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804b6bf0)

// FUNCTION: MAIN 0x1804b6ed0
extern "C" __declspec(safebuffers) void FUN_1804b6ed0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm5 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps(), xmm13 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x80ull;
  r8 = M64((rdx));
  u8 f6_ch_ = M8((r8 + 0x1)) & 0xfu;   // F6 (B6): channel id (3..5 = Euler rotation)
  _mm_storeu_ps(MF((rsp + 0x60)), xmm7);
  xmm7 = xmm2;
  _mm_storeu_ps(MF((rsp + 0x50)), xmm8);
  xmm8 = _mm_xor_ps(xmm8, xmm8);
  _mm_storeu_ps(MF((rsp + 0x30)), xmm10);
  rax = (r8 + 0x8);
  M64((rdx)) = (u64)(rax);
  r9 = (u32)(M32((r8 + 0x4)));
  r9 = r9 + rcx;
  rax = (u32)(M16((r9)));
  r10 = (r9 + 0xc);
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804b6f15;
  xmm10 = xmm8;
  goto L_1804b6f51;
L_1804b6f15:;
  rdx = (u32)((u16)rax);
  rcx = (u32)((u32)rdx);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 c_ = 9; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rdx = (u32)((u32)rdx & (u32)0x1ffu);
  rcx = (u32)((u32)rcx & (u32)0x3fu);
  { u32 a_ = (u32)rax; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  { u32 a_ = (u32)rcx; u8 c_ = 23; u32 r_ = (u32)(a_ << c_); rcx = (u32)(r_); }
  rax = (u32)((u32)rax & (u32)0x80000000u);
  rcx = (u32)((u32)rcx + (u32)0x28000000u);
  { u32 a_ = (u32)rdx; u8 c_ = 14; u32 r_ = (u32)(a_ << c_); rdx = (u32)(r_); }
  rcx = (u32)((u32)rcx | (u32)rax);
  rcx = (u32)((u32)rcx | (u32)rdx);
  M32((rsp + 0x90)) = (u32)((u32)rcx);
  xmm10 = _mm_load_ss(MF((rsp + 0x90)));
L_1804b6f51:;
  rax = (u32)(M16((r9 + 0x2)));
  _mm_storeu_ps(MF((rsp + 0x40)), xmm9);
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804b6f67;
  xmm9 = xmm8;
  goto L_1804b6fa3;
L_1804b6f67:;
  rdx = (u32)((u16)rax);
  rcx = (u32)((u32)rdx);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 c_ = 9; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rdx = (u32)((u32)rdx & (u32)0x1ffu);
  rcx = (u32)((u32)rcx & (u32)0x3fu);
  { u32 a_ = (u32)rax; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  { u32 a_ = (u32)rcx; u8 c_ = 23; u32 r_ = (u32)(a_ << c_); rcx = (u32)(r_); }
  rax = (u32)((u32)rax & (u32)0x80000000u);
  rcx = (u32)((u32)rcx + (u32)0x28000000u);
  { u32 a_ = (u32)rdx; u8 c_ = 14; u32 r_ = (u32)(a_ << c_); rdx = (u32)(r_); }
  rcx = (u32)((u32)rcx | (u32)rax);
  rcx = (u32)((u32)rcx | (u32)rdx);
  M32((rsp + 0x90)) = (u32)((u32)rcx);
  xmm9 = _mm_load_ss(MF((rsp + 0x90)));
L_1804b6fa3:;
  rdx = (u32)(M16((r8 + 0x2)));
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rax = (u32)((u32)rbx);
  xmm1 = xmm8;
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b6fe6;
  rcx = r10;
L_1804b6fc0:;
  r8 = (u32)(M8((rcx)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)r8));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1804b6fd7;
  if (zf) goto L_1804b7020;
L_1804b6fd7:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804b702c;
  rax = (u32)((u32)rax + 1);
  rcx = rcx + (u64)0x4ull;
  { u32 a_ = (u32)rax, b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1804b6fc0;
L_1804b6fe6:;
  rax = (u32)((rdx - 0x1));
  rax = (u32)(M8((r10 + rax * 4 + 0x1)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
L_1804b6ff3:;
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm9);
  xmm0 = _mm_add_ss(xmm0, xmm10);
L_1804b7000:;
  xmm9 = _mm_loadu_ps(MF((rsp + 0x40)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x60)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x50)));
  xmm10 = _mm_loadu_ps(MF((rsp + 0x30)));
  rsp = rsp + (u64)0x80ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1804b7020:;
  rcx = (u32)(M8((r10 + rax * 4 + 0x1)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  goto L_1804b6ff3;
L_1804b702c:;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)r8));
  r11 = (u32)((rax - 0x1));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  r11 = (u32)(zf ? (u32)rbx : (u32)r11);
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  r8 = (u32)((r11 + 0x1));
  xmm2 = xmm1;
  { u32 a_ = (u32)r8, b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1804b7078;
  rcx = (r10 + r8 * 4);
L_1804b7052:;
  rax = (u32)(M8((rcx)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm2 = _mm_add_ss(xmm2, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1804b7067;
  if (zf) goto L_1804b7087;
L_1804b7067:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804b7096;
  r8 = (u32)((u32)r8 + 1);
  rcx = rcx + (u64)0x4ull;
  { u32 a_ = (u32)r8, b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1804b7052;
L_1804b7078:;
  rcx = (u32)(M8((r10 + r11 * 4 + 0x1)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  goto L_1804b6ff3;
L_1804b7087:;
  rcx = (u32)(M8((r10 + r8 * 4 + 0x1)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  goto L_1804b6ff3;
L_1804b7096:;
  _mm_storeu_ps(MF((rsp + 0x70)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x20)), xmm11);
  _mm_storeu_ps(MF((rsp + 0x10)), xmm12);
  _mm_storeu_ps(MF((rsp)), xmm13);
  rax = (u32)(M16((r9 + 0x4)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804b70bc;
  xmm13 = xmm8;
  goto L_1804b70f8;
L_1804b70bc:;
  rdx = (u32)((u16)rax);
  rcx = (u32)((u32)rdx);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 c_ = 9; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rdx = (u32)((u32)rdx & (u32)0x1ffu);
  rcx = (u32)((u32)rcx & (u32)0x3fu);
  { u32 a_ = (u32)rax; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  { u32 a_ = (u32)rcx; u8 c_ = 23; u32 r_ = (u32)(a_ << c_); rcx = (u32)(r_); }
  rax = (u32)((u32)rax & (u32)0x80000000u);
  rcx = (u32)((u32)rcx + (u32)0x28000000u);
  { u32 a_ = (u32)rdx; u8 c_ = 14; u32 r_ = (u32)(a_ << c_); rdx = (u32)(r_); }
  rcx = (u32)((u32)rcx | (u32)rax);
  rcx = (u32)((u32)rcx | (u32)rdx);
  M32((rsp + 0x90)) = (u32)((u32)rcx);
  xmm13 = _mm_load_ss(MF((rsp + 0x90)));
L_1804b70f8:;
  rax = (u32)(M16((r9 + 0x6)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804b7108;
  xmm12 = xmm8;
  goto L_1804b7144;
L_1804b7108:;
  rdx = (u32)((u16)rax);
  rcx = (u32)((u32)rdx);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 c_ = 9; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rdx = (u32)((u32)rdx & (u32)0x1ffu);
  rcx = (u32)((u32)rcx & (u32)0x3fu);
  { u32 a_ = (u32)rax; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  { u32 a_ = (u32)rcx; u8 c_ = 23; u32 r_ = (u32)(a_ << c_); rcx = (u32)(r_); }
  rax = (u32)((u32)rax & (u32)0x80000000u);
  rcx = (u32)((u32)rcx + (u32)0x28000000u);
  { u32 a_ = (u32)rdx; u8 c_ = 14; u32 r_ = (u32)(a_ << c_); rdx = (u32)(r_); }
  rcx = (u32)((u32)rcx | (u32)rax);
  rcx = (u32)((u32)rcx | (u32)rdx);
  M32((rsp + 0x90)) = (u32)((u32)rcx);
  xmm12 = _mm_load_ss(MF((rsp + 0x90)));
L_1804b7144:;
  rax = (u32)(M16((r9 + 0x8)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804b7154;
  xmm11 = xmm8;
  goto L_1804b7190;
L_1804b7154:;
  rdx = (u32)((u16)rax);
  rcx = (u32)((u32)rdx);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 c_ = 9; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rdx = (u32)((u32)rdx & (u32)0x1ffu);
  rcx = (u32)((u32)rcx & (u32)0x3fu);
  { u32 a_ = (u32)rax; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  { u32 a_ = (u32)rcx; u8 c_ = 23; u32 r_ = (u32)(a_ << c_); rcx = (u32)(r_); }
  rax = (u32)((u32)rax & (u32)0x80000000u);
  rcx = (u32)((u32)rcx + (u32)0x28000000u);
  { u32 a_ = (u32)rdx; u8 c_ = 14; u32 r_ = (u32)(a_ << c_); rdx = (u32)(r_); }
  rcx = (u32)((u32)rcx | (u32)rax);
  rcx = (u32)((u32)rcx | (u32)rdx);
  M32((rsp + 0x90)) = (u32)((u32)rcx);
  xmm11 = _mm_load_ss(MF((rsp + 0x90)));
L_1804b7190:;
  rax = (u32)(M16((r9 + 0xa)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b71d6;
  rdx = (u32)((u16)rax);
  rcx = (u32)((u32)rdx);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 c_ = 9; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rdx = (u32)((u32)rdx & (u32)0x1ffu);
  rcx = (u32)((u32)rcx & (u32)0x3fu);
  { u32 a_ = (u32)rax; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  { u32 a_ = (u32)rcx; u8 c_ = 23; u32 r_ = (u32)(a_ << c_); rcx = (u32)(r_); }
  rax = (u32)((u32)rax & (u32)0x80000000u);
  rcx = (u32)((u32)rcx + (u32)0x28000000u);
  { u32 a_ = (u32)rdx; u8 c_ = 14; u32 r_ = (u32)(a_ << c_); rdx = (u32)(r_); }
  rcx = (u32)((u32)rcx | (u32)rax);
  rcx = (u32)((u32)rcx | (u32)rdx);
  M32((rsp + 0x90)) = (u32)((u32)rcx);
  xmm8 = _mm_load_ss(MF((rsp + 0x90)));
L_1804b71d6:;
  float f6_t_ = _mm_cvtss_f32(xmm7), f6_t0_ = _mm_cvtss_f32(xmm1), f6_dt_ = _mm_cvtss_f32(xmm2) - f6_t0_;
  rax = (u32)(M8((r10 + r11 * 4 + 0x1)));
  xmm2 = _mm_sub_ss(xmm2, xmm1);
  xmm7 = _mm_sub_ss(xmm7, xmm1);
  xmm4 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((r10 + r8 * 4 + 0x1)));
  xmm7 = _mm_div_ss(xmm7, xmm2);
  xmm4 = _mm_cvtepi32_ps(PI(xmm4));
  xmm5 = xmm7;
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((r10 + r11 * 4 + 0x3)));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm4 = _mm_mul_ss(xmm4, xmm9);
  xmm1 = _mm_mul_ss(xmm1, xmm9);
  xmm4 = _mm_add_ss(xmm4, xmm10);
  xmm5 = _mm_mul_ss(xmm5, xmm7);
  xmm1 = _mm_add_ss(xmm1, xmm10);
  float f6_p0_ = _mm_cvtss_f32(xmm4), f6_p1_ = _mm_cvtss_f32(xmm1);
  xmm6 = xmm5;
  xmm3 = xmm5;
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_180674f58)));
  xmm6 = _mm_mul_ss(xmm6, xmm7);
  xmm2 = xmm6;
  xmm2 = _mm_add_ss(xmm2, xmm6);
  xmm6 = _mm_sub_ss(xmm6, xmm5);
  xmm0 = xmm2;
  xmm0 = _mm_sub_ss(xmm0, xmm3);
  xmm3 = _mm_sub_ss(xmm3, xmm2);
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((r10 + r8 * 4 + 0x2)));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  xmm1 = _mm_mul_ss(xmm1, xmm3);
  xmm2 = _mm_mul_ss(xmm2, xmm8);
  xmm4 = _mm_mul_ss(xmm4, xmm0);
  xmm2 = _mm_add_ss(xmm2, xmm11);
  float f6_m0_ = _mm_cvtss_f32(xmm2);
  xmm11 = _mm_loadu_ps(MF((rsp + 0x20)));
  xmm4 = _mm_add_ss(xmm4, xmm1);
  xmm1 = xmm6;
  xmm1 = _mm_sub_ss(xmm1, xmm5);
  xmm1 = _mm_add_ss(xmm1, xmm7);
  xmm2 = _mm_mul_ss(xmm2, xmm1);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm4 = _mm_add_ss(xmm4, xmm2);
  xmm1 = _mm_mul_ss(xmm1, xmm12);
  xmm12 = _mm_loadu_ps(MF((rsp + 0x10)));
  xmm1 = _mm_add_ss(xmm1, xmm13);
  float f6_m1_ = _mm_cvtss_f32(xmm1);
  xmm13 = _mm_loadu_ps(MF((rsp)));
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x70)));
  xmm4 = _mm_add_ss(xmm4, xmm1);
  xmm0 = _mm_set_ss(F6LHermiteRotFix(f6_ch_, f6_t_, f6_t0_, f6_dt_, f6_p0_, f6_p1_, f6_m0_, f6_m1_, _mm_cvtss_f32(xmm4)));   // F6 (B6): unwrap +-pi Hermite rotation at fractional frames
  goto L_1804b7000;
}
LIFT_STUB(FUN_1804b6ed0)

// FUNCTION: MAIN 0x1804b72d0
extern "C" __declspec(safebuffers) void FUN_1804b72d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm5 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  r8 = M64((rdx));
  u8 f6_ch_ = M8((r8 + 0x1)) & 0xfu;   // F6 (B6): channel id (3..5 = Euler rotation)
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  _mm_storeu_ps(MF((rsp + 0x20)), xmm7);
  xmm7 = xmm2;
  _mm_storeu_ps(MF((rsp + 0x10)), xmm8);
  _mm_storeu_ps(MF((rsp)), xmm9);
  rax = (r8 + 0x8);
  M64((rdx)) = (u64)(rax);
  r11 = (u32)(M32((r8 + 0x4)));
  r9 = (u32)(M16((r8 + 0x2)));
  r11 = r11 + rcx;
  rcx = (u32)((u32)rbx);
  xmm8 = _mm_load_ss(MF((r11)));
  r10 = (r11 + 0x18);
  xmm9 = _mm_load_ss(MF((r11 + 0x4)));
  { u32 a_ = (u32)r9, b_ = (u32)r9; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b7341;
  rdx = r10;
L_1804b7320:;
  rax = (u32)(M16((rdx)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1804b7331;
  if (zf) goto L_1804b7372;
L_1804b7331:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804b7380;
  rcx = (u32)((u32)rcx + 1);
  rdx = rdx + (u64)0x8ull;
  { u32 a_ = (u32)rcx, b_ = (u32)r9; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1804b7320;
L_1804b7341:;
  rax = (u32)((r9 - 0x1));
  rax = (u32)(M16((r10 + rax * 8 + 0x2)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
L_1804b734f:;
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm9);
  xmm0 = _mm_add_ss(xmm0, xmm8);
L_1804b735c:;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x20)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x10)));
  xmm9 = _mm_loadu_ps(MF((rsp)));
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1804b7372:;
  rax = (u32)((u32)rcx);
  rcx = (u32)(M16((r10 + rax * 8 + 0x2)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  goto L_1804b734f;
L_1804b7380:;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  r8 = (u32)((rcx - 0x1));
  r8 = (u32)(zf ? (u32)rbx : (u32)r8);
  rdx = (u32)((r8 + 0x1));
  { u32 a_ = (u32)rdx, b_ = (u32)r9; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1804b73c1;
  rcx = (r10 + rdx * 8);
L_1804b73a0:;
  rax = (u32)(M16((rcx)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1804b73b1;
  if (zf) goto L_1804b73cd;
L_1804b73b1:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804b73dc;
  rdx = (u32)((u32)rdx + 1);
  rcx = rcx + (u64)0x8ull;
  { u32 a_ = (u32)rdx, b_ = (u32)r9; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1804b73a0;
L_1804b73c1:;
  rcx = (u32)(M16((r10 + r8 * 8 + 0x2)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  goto L_1804b734f;
L_1804b73cd:;
  rcx = (u32)(M16((r10 + rdx * 8 + 0x2)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  goto L_1804b734f;
L_1804b73dc:;
  _mm_storeu_ps(MF((rsp + 0x30)), xmm6);
  float f6_t_ = _mm_cvtss_f32(xmm7);
  rax = (u32)(M16((r10 + r8 * 8)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M16((r10 + rdx * 8)));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  float f6_t0_ = _mm_cvtss_f32(xmm1);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M16((r10 + r8 * 8 + 0x2)));
  xmm7 = _mm_sub_ss(xmm7, xmm1);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm5 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M16((r10 + rdx * 8 + 0x2)));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  float f6_dt_ = _mm_cvtss_f32(xmm0);
  xmm5 = _mm_cvtepi32_ps(PI(xmm5));
  xmm7 = _mm_div_ss(xmm7, xmm0);
  xmm5 = _mm_mul_ss(xmm5, xmm9);
  xmm4 = xmm7;
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M16((r10 + r8 * 8 + 0x6)));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm5 = _mm_add_ss(xmm5, xmm8);
  xmm4 = _mm_mul_ss(xmm4, xmm7);
  xmm1 = _mm_mul_ss(xmm1, xmm9);
  xmm6 = xmm4;
  xmm3 = xmm4;
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_180674f58)));
  xmm1 = _mm_add_ss(xmm1, xmm8);
  float f6_p0_ = _mm_cvtss_f32(xmm5), f6_p1_ = _mm_cvtss_f32(xmm1);
  xmm6 = _mm_mul_ss(xmm6, xmm7);
  xmm2 = xmm6;
  xmm2 = _mm_add_ss(xmm2, xmm6);
  xmm6 = _mm_sub_ss(xmm6, xmm4);
  xmm0 = xmm2;
  xmm0 = _mm_sub_ss(xmm0, xmm3);
  xmm3 = _mm_sub_ss(xmm3, xmm2);
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M16((r10 + rdx * 8 + 0x4)));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((r11 + 0x14))));
  xmm1 = _mm_mul_ss(xmm1, xmm3);
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((r11 + 0x10))));
  float f6_m0_ = _mm_cvtss_f32(xmm2);
  xmm5 = _mm_mul_ss(xmm5, xmm0);
  xmm5 = _mm_add_ss(xmm5, xmm1);
  xmm1 = xmm6;
  xmm1 = _mm_sub_ss(xmm1, xmm4);
  xmm1 = _mm_add_ss(xmm1, xmm7);
  xmm2 = _mm_mul_ss(xmm2, xmm1);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm5 = _mm_add_ss(xmm5, xmm2);
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((r11 + 0xc))));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((r11 + 0x8))));
  float f6_m1_ = _mm_cvtss_f32(xmm1);
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x30)));
  xmm5 = _mm_add_ss(xmm5, xmm1);
  xmm0 = _mm_set_ss(F6LHermiteRotFix(f6_ch_, f6_t_, f6_t0_, f6_dt_, f6_p0_, f6_p1_, f6_m0_, f6_m1_, _mm_cvtss_f32(xmm5)));   // F6 (B6): unwrap +-pi Hermite rotation at fractional frames
  goto L_1804b735c;
}
LIFT_STUB(FUN_1804b72d0)

// FUNCTION: MAIN 0x1804b7700
extern "C" __declspec(safebuffers) void FUN_1804b7700_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[576];
  u64 rsp = (u64)frame + 328;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  F6LRot f6_rot_;
  rax = rsp;
  M64((rax + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rax - 0x5f);
  rsp = rsp - (u64)0xc0ull;
  _mm_storeu_ps(MF((rax - 0x48)), xmm6);
  _mm_storeu_ps(MF((rax - 0x58)), xmm7);
  _mm_storeu_ps(MF((rax - 0x68)), xmm8);
  _mm_storeu_ps(MF((rax - 0x78)), xmm9);
  _mm_storeu_ps(MF((rsp + 0x70)), xmm10);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp - 0x39)) = (u64)(rax);
  { u8 a_ = M8((rcx + 0xf4c)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  xmm10 = xmm1;
  r13 = M64((rcx + 0xf38));
  r12 = rcx;
  r15 = M64((rcx + 0xf58));
  M64((rbp - 0x61)) = (u64)(r15);
  rdi = (r13 + 0x8);
  M64((rbp - 0x79)) = (u64)(rdi);
  if (zf) goto L_1804b7777;
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b7777;
  rsi = (rsi & ~0xffull) | (u8)((u8)0x1u);
  goto L_1804b777a;
L_1804b7777:;
  rsi = (rsi & ~0xffull) | (u8)((u8)rsi ^ (u8)rsi);
L_1804b777a:;
  rax = M64((rcx + 0xd60));
  r14 = (u64)ext::DAT_1807ad800;
  xmm8 = _mm_xor_ps(xmm8, xmm8);
  M8((rbp - 0x71)) = (u8)((u8)rsi);
  xmm8 = _mm_max_ss(xmm8, _mm_load_ss(MF((rcx + 0xf48))));
  rcx = (u32)(M32((rax + 0x10)));
  rcx = rcx + rax;
  rbx = (s64)(s32)M32((rcx));
  rbx = rbx + rcx;
  { u8 a_ = M8((rdi)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b77ce;
  rax = (u32)(M8((rdi + 0x1)));
  { u8 a_ = (u8)rax, b_ = (u8)0xfu; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804b77ce;
  rax = (u32)((u8)rax);
  rdx = (rbp - 0x79);
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  xmm2 = xmm8;
  rcx = r13;
  { u64 v_ = LIFT_CALL(M64((r14 + rax * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rbp - 0x79));
  goto L_1804b77d1;
L_1804b77ce:;
  xmm0 = _mm_xor_ps(xmm0, xmm0);
L_1804b77d1:;
  _mm_store_ss(MF((r12 + 0xea0)), xmm0);
  { u8 a_ = M8((rdi)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b7809;
  rcx = (u32)(M8((rdi + 0x1)));
  rax = (u32)((u8)rcx);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b7809;
  rax = (u32)((u8)rcx);
  rdx = (rbp - 0x79);
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  xmm2 = xmm8;
  rcx = r13;
  { u64 v_ = LIFT_CALL(M64((r14 + rax * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rbp - 0x79));
  goto L_1804b780c;
L_1804b7809:;
  xmm0 = _mm_xor_ps(xmm0, xmm0);
L_1804b780c:;
  _mm_store_ss(MF((r12 + 0xea4)), xmm0);
  { u8 a_ = M8((rdi)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b7844;
  rcx = (u32)(M8((rdi + 0x1)));
  rax = (u32)((u8)rcx);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b7844;
  rax = (u32)((u8)rcx);
  rdx = (rbp - 0x79);
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  xmm2 = xmm8;
  rcx = r13;
  { u64 v_ = LIFT_CALL(M64((r14 + rax * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rbp - 0x79));
  goto L_1804b7847;
L_1804b7844:;
  xmm0 = _mm_xor_ps(xmm0, xmm0);
L_1804b7847:;
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180675b28));
  _mm_store_ss(MF((r12 + 0xea8)), xmm0);
  { u8 a_ = (u8)rsi, b_ = (u8)rsi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b7878;
  xmm0 = _mm_load_ss(MF((r12 + 0xea0)));
  xmm0 = _mm_mul_ss(xmm0, xmm9);
  _mm_store_ss(MF((r12 + 0xea0)), xmm0);
L_1804b7878:;
  f6_rot_.Begin(r13, rdi, -1, xmm8);   // F6: rotations between two frames
  { u8 a_ = M8((rdi)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b78a6;
  rcx = (u32)(M8((rdi + 0x1)));
  rax = (u32)((u8)rcx);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b78a6;
  rax = (u32)((u8)rcx);
  rdx = (rbp - 0x79);
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  xmm2 = xmm8;
  rcx = r13;
  { u64 v_ = LIFT_CALL(M64((r14 + rax * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = f6_rot_.Get(3, xmm0);
  rdi = M64((rbp - 0x79));
  goto L_1804b78a9;
L_1804b78a6:;
  xmm0 = _mm_xor_ps(xmm0, xmm0);
L_1804b78a9:;
  _mm_store_ss(MF((r12 + 0xed0)), xmm0);
  { u8 a_ = M8((rdi)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b78e1;
  rcx = (u32)(M8((rdi + 0x1)));
  rax = (u32)((u8)rcx);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b78e1;
  rax = (u32)((u8)rcx);
  rdx = (rbp - 0x79);
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  xmm2 = xmm8;
  rcx = r13;
  { u64 v_ = LIFT_CALL(M64((r14 + rax * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = f6_rot_.Get(4, xmm0);
  rdi = M64((rbp - 0x79));
  goto L_1804b78e4;
L_1804b78e1:;
  xmm0 = _mm_xor_ps(xmm0, xmm0);
L_1804b78e4:;
  _mm_store_ss(MF((r12 + 0xed4)), xmm0);
  { u8 a_ = M8((rdi)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b791f;
  rcx = (u32)(M8((rdi + 0x1)));
  rax = (u32)((u8)rcx);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  { u8 a_ = (u8)rax, b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b791f;
  rax = (u32)((u8)rcx);
  rdx = (rbp - 0x79);
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  xmm2 = xmm8;
  rcx = r13;
  { u64 v_ = LIFT_CALL(M64((r14 + rax * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = f6_rot_.Get(5, xmm0);
  rdi = M64((rbp - 0x79));
  xmm7 = xmm0;
  goto L_1804b7922;
L_1804b791f:;
  xmm7 = _mm_xor_ps(xmm7, xmm7);
L_1804b7922:;
  xmm0 = _mm_load_ss(MF((r12 + 0xed0)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((r12 + 0xed0)), xmm0);
  xmm0 = _mm_load_ss(MF((r12 + 0xed4)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
  xmm0 = xmm7;
  _mm_store_ss(MF((r12 + 0xed4)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((r12 + 0xed8)), xmm0);
  { u8 a_ = (u8)rsi, b_ = (u8)rsi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b798c;
  xmm6 = _mm_mul_ss(xmm6, xmm9);
  xmm0 = _mm_mul_ss(xmm0, xmm9);
  _mm_store_ss(MF((r12 + 0xed4)), xmm6);
  _mm_store_ss(MF((r12 + 0xed8)), xmm0);
L_1804b798c:;
  { u8 a_ = M8((rdi)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  if (!zf) goto L_1804b79c5;
  rcx = (u32)(M8((rdi + 0x1)));
  rax = (u32)((u8)rcx);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  { u8 a_ = (u8)rax, b_ = (u8)0x6u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b79c5;
  rax = (u32)((u8)rcx);
  rdx = (rbp - 0x79);
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  xmm2 = xmm8;
  rcx = r13;
  { u64 v_ = LIFT_CALL(M64((r14 + rax * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rbp - 0x79));
  xmm1 = xmm0;
  goto L_1804b79c8;
L_1804b79c5:;
  xmm1 = xmm7;
L_1804b79c8:;
  xmm0 = _mm_load_ss(MF((r12 + 0xf00)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm10);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((r12 + 0xf00)), xmm1);
  { u8 a_ = M8((rdi)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b7a1a;
  rcx = (u32)(M8((rdi + 0x1)));
  rax = (u32)((u8)rcx);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  { u8 a_ = (u8)rax, b_ = (u8)0x7u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b7a1a;
  rax = (u32)((u8)rcx);
  rdx = (rbp - 0x79);
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  xmm2 = xmm8;
  rcx = r13;
  { u64 v_ = LIFT_CALL(M64((r14 + rax * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rbp - 0x79));
  xmm1 = xmm0;
  goto L_1804b7a1d;
L_1804b7a1a:;
  xmm1 = xmm7;
L_1804b7a1d:;
  xmm0 = _mm_load_ss(MF((r12 + 0xf04)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm10);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((r12 + 0xf04)), xmm1);
  { u8 a_ = M8((rdi)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b7a6b;
  rcx = (u32)(M8((rdi + 0x1)));
  rax = (u32)((u8)rcx);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  { u8 a_ = (u8)rax, b_ = (u8)0x8u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b7a6b;
  rax = (u32)((u8)rcx);
  rdx = (rbp - 0x79);
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  xmm2 = xmm8;
  rcx = r13;
  { u64 v_ = LIFT_CALL(M64((r14 + rax * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm0;
  goto L_1804b7a6e;
L_1804b7a6b:;
  xmm1 = xmm7;
L_1804b7a6e:;
  xmm0 = _mm_load_ss(MF((r12 + 0xf08)));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rax = (u32)(M8((r12 + 0xd76)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  M64((rbp - 0x59)) = (u64)(rax);
  r14 = (u32)((u32)rsi);
  M64((rbp - 0x69)) = (u64)(rsi);
  xmm1 = _mm_mul_ss(xmm1, xmm10);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((r12 + 0xf08)), xmm1);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b8111;
L_1804b7ab0:;
  { u8 a_ = M8((rbp - 0x71)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804b7ac8;
  rax = (u32)(M16((r15 + r14 * 2)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  if (sf) goto L_1804b7ac8;
  r15 = (r15 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((s32)(s16)(u16)rax);
  goto L_1804b7acd;
L_1804b7ac8:;
  r15 = (r15 & ~0xffull) | (u8)((u8)r15 ^ (u8)r15);
  rdx = (u32)((u32)rsi);
L_1804b7acd:;
  rcx = r12;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rax;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) & (u32)0xffffff7fu);
  rcx = (u32)(M32((rax + 0x110)));
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b7b14;
  rcx = M64((rbp - 0x79));
  rax = (u32)((s32)(s8)M8((rcx)));
  { u32 a_ = (u32)rax, b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b80fa;
L_1804b7b00:;
  rcx = rcx + (u64)0x8ull;
  M64((rbp - 0x79)) = (u64)(rcx);
  rax = (u32)((s32)(s8)M8((rcx)));
  { u32 a_ = (u32)rax, b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804b7b00;
  goto L_1804b80fa;
L_1804b7b14:;
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 11; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b7b22;
  xmm6 = xmm7;
  goto L_1804b7b26;
L_1804b7b22:;
  xmm6 = xmm10;
L_1804b7b26:;
  { u32 a_ = (u32)rcx; u8 c_ = 9; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804b7c8b;
  { u8 a_ = (u8)r15, b_ = (u8)r15; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b7b42;
  rax = M64((rbp - 0x61));
  rax = (u32)((s32)(s16)M16((rax + r14 * 2)));
  goto L_1804b7b44;
L_1804b7b42:;
  rax = (u32)((u32)rsi);
L_1804b7b44:;
  rcx = M64((rbp - 0x79));
  r14 = (u32)(M32((rbx + 0x4)));
  rax = (u64)(s64)(s32)rax;
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rax = r_; }
  rax = rax + rbx;
  r14 = r14 + rax;
  rax = (u32)((s32)(s8)M8((rcx)));
  { u32 a_ = (u32)rax, b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b7b9d;
  rax = (u32)(M8((rcx + 0x1)));
  { u8 a_ = (u8)rax, b_ = (u8)0xfu; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804b7b9d;
  rax = (u32)((u8)rax);
  rdx = (rbp - 0x79);
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  r8 = (u64)ext::DAT_1807ad800;
  xmm2 = xmm8;
  rcx = r13;
  { u64 v_ = LIFT_CALL(M64((r8 + rax * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm0;
  { u8 a_ = (u8)r15, b_ = (u8)r15; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b7b91;
  xmm1 = _mm_mul_ss(xmm1, xmm9);
L_1804b7b91:;
  M32((rdi + 0x110)) = (u32)(M32((rdi + 0x110)) | (u32)0x80u);
  goto L_1804b7ba2;
L_1804b7b9d:;
  xmm1 = _mm_load_ss(MF((r14)));
L_1804b7ba2:;
  rax = M64((rdi + 0xa0));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rax))));
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rax))));
  _mm_store_ss(MF((rax)), xmm1);
  rcx = M64((rbp - 0x79));
  rax = (u32)((s32)(s8)M8((rcx)));
  { u32 a_ = (u32)rax, b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b7bfd;
  rcx = (u32)(M8((rcx + 0x1)));
  rax = (u32)((u8)rcx);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b7bfd;
  rax = (u32)((u8)rcx);
  rdx = (rbp - 0x79);
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  r8 = (u64)ext::DAT_1807ad800;
  xmm2 = xmm8;
  rcx = r13;
  { u64 v_ = LIFT_CALL(M64((r8 + rax * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x110)) = (u32)(M32((rdi + 0x110)) | (u32)0x80u);
  xmm1 = xmm0;
  goto L_1804b7c03;
L_1804b7bfd:;
  xmm1 = _mm_load_ss(MF((r14 + 0x4)));
L_1804b7c03:;
  rax = M64((rdi + 0xa0));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rax + 0x4))));
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rax + 0x4))));
  _mm_store_ss(MF((rax + 0x4)), xmm1);
  rcx = M64((rbp - 0x79));
  rax = (u32)((s32)(s8)M8((rcx)));
  { u32 a_ = (u32)rax, b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b7c61;
  rcx = (u32)(M8((rcx + 0x1)));
  rax = (u32)((u8)rcx);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b7c61;
  rax = (u32)((u8)rcx);
  rdx = (rbp - 0x79);
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  r8 = (u64)ext::DAT_1807ad800;
  xmm2 = xmm8;
  rcx = r13;
  { u64 v_ = LIFT_CALL(M64((r8 + rax * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x110)) = (u32)(M32((rdi + 0x110)) | (u32)0x80u);
  xmm1 = xmm0;
  goto L_1804b7c67;
L_1804b7c61:;
  xmm1 = _mm_load_ss(MF((r14 + 0x8)));
L_1804b7c67:;
  rax = M64((rdi + 0xa0));
  r14 = M64((rbp - 0x69));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rax + 0x8))));
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rax + 0x8))));
  _mm_store_ss(MF((rax + 0x8)), xmm1);
  rcx = M64((rbp - 0x79));
  goto L_1804b7cd6;
L_1804b7c8b:;
  rcx = M64((rbp - 0x79));
  rax = (u32)((s32)(s8)M8((rcx)));
  { u32 a_ = (u32)rax, b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b7ca4;
  { u8 a_ = M8((rcx + 0x1)), b_ = (u8)0xfu; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804b7ca4;
  rcx = rcx + (u64)0x8ull;
  M64((rbp - 0x79)) = (u64)(rcx);
L_1804b7ca4:;
  rax = (u32)((s32)(s8)M8((rcx)));
  { u32 a_ = (u32)rax, b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b7cbd;
  rax = (u32)(M8((rcx + 0x1)));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b7cbd;
  rcx = rcx + (u64)0x8ull;
  M64((rbp - 0x79)) = (u64)(rcx);
L_1804b7cbd:;
  rax = (u32)((s32)(s8)M8((rcx)));
  { u32 a_ = (u32)rax, b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b7cd6;
  rax = (u32)(M8((rcx + 0x1)));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b7cd6;
  rcx = rcx + (u64)0x8ull;
  M64((rbp - 0x79)) = (u64)(rcx);
L_1804b7cd6:;
  rdx = (u32)(M32((rdi + 0x110)));
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (u32)((s32)(s8)M8((rcx)));
  if (!zf) goto L_1804b7f39;
  f6_rot_.Begin(r13, rcx, (int)(u32)rsi, xmm8);   // F6: rotations between two frames
  { u32 a_ = (u32)rdx; u8 c_ = 2; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u8 a_ = (u8)rdx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b7e22;
  { u32 a_ = (u32)rax, b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b7d32;
  rdx = (u32)(M8((rcx + 0x1)));
  rax = (u32)((u8)rdx);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b7d32;
  rax = (u32)((u8)rdx);
  r8 = (u64)ext::DAT_1807ad800;
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rdx = (rbp - 0x79);
  xmm2 = xmm8;
  rcx = r13;
  { u64 v_ = LIFT_CALL(M64((r8 + rax * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = f6_rot_.Get(3, xmm0);
  M32((rdi + 0x110)) = (u32)(M32((rdi + 0x110)) | (u32)0x80u);
  goto L_1804b7d35;
L_1804b7d32:;
  xmm0 = _mm_xor_ps(xmm0, xmm0);
L_1804b7d35:;
  xmm1 = _mm_load_ss(MF((rdi + 0xb0)));
  xmm2 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0xb0)), xmm0);
  rcx = M64((rbp - 0x79));
  rax = (u32)((s32)(s8)M8((rcx)));
  { u32 a_ = (u32)rax, b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b7d98;
  rcx = (u32)(M8((rcx + 0x1)));
  rax = (u32)((u8)rcx);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b7d98;
  rax = (u32)((u8)rcx);
  rdx = (rbp - 0x79);
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  r8 = (u64)ext::DAT_1807ad800;
  xmm2 = xmm8;
  rcx = r13;
  { u64 v_ = LIFT_CALL(M64((r8 + rax * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = f6_rot_.Get(4, xmm0);
  { u8 a_ = (u8)r15, b_ = (u8)r15; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b7d8c;
  xmm0 = _mm_mul_ss(xmm0, xmm9);
L_1804b7d8c:;
  M32((rdi + 0x110)) = (u32)(M32((rdi + 0x110)) | (u32)0x80u);
  goto L_1804b7d9b;
L_1804b7d98:;
  xmm0 = _mm_xor_ps(xmm0, xmm0);
L_1804b7d9b:;
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  xmm2 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
  rcx = M64((rbp - 0x79));
  rax = (u32)((s32)(s8)M8((rcx)));
  { u32 a_ = (u32)rax, b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b7dfe;
  rcx = (u32)(M8((rcx + 0x1)));
  rax = (u32)((u8)rcx);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  { u8 a_ = (u8)rax, b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b7dfe;
  rax = (u32)((u8)rcx);
  rdx = (rbp - 0x79);
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  r8 = (u64)ext::DAT_1807ad800;
  xmm2 = xmm8;
  rcx = r13;
  { u64 v_ = LIFT_CALL(M64((r8 + rax * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = f6_rot_.Get(5, xmm0);
  { u8 a_ = (u8)r15, b_ = (u8)r15; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b7df2;
  xmm0 = _mm_mul_ss(xmm0, xmm9);
L_1804b7df2:;
  M32((rdi + 0x110)) = (u32)(M32((rdi + 0x110)) | (u32)0x80u);
  goto L_1804b7e01;
L_1804b7dfe:;
  xmm0 = _mm_xor_ps(xmm0, xmm0);
L_1804b7e01:;
  xmm1 = _mm_load_ss(MF((rdi + 0xb8)));
  xmm2 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0xb8)), xmm0);
  rcx = M64((rbp - 0x79));
  goto L_1804b7f81;
L_1804b7e22:;
  { u32 a_ = (u32)rax, b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b7e6a;
  rdx = (u32)(M8((rcx + 0x1)));
  rax = (u32)((u8)rdx);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b7e6a;
  rax = (u32)((u8)rdx);
  r8 = (u64)ext::DAT_1807ad800;
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rdx = (rbp - 0x79);
  xmm2 = xmm8;
  rcx = r13;
  { u64 v_ = LIFT_CALL(M64((r8 + rax * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = f6_rot_.Get(3, xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_180193550, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x110)) = (u32)(M32((rdi + 0x110)) | (u32)0x80u);
  rcx = M64((rbp - 0x79));
  _mm_store_ss(MF((rbp - 0x49)), xmm0);
  goto L_1804b7e71;
L_1804b7e6a:;
  M32((rbp - 0x49)) = (u32)((u32)0x0u);
L_1804b7e71:;
  rax = (u32)((s32)(s8)M8((rcx)));
  { u32 a_ = (u32)rax, b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b7ec1;
  rdx = (u32)(M8((rcx + 0x1)));
  rax = (u32)((u8)rdx);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b7ec1;
  rax = (u32)((u8)rdx);
  r8 = (u64)ext::DAT_1807ad800;
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rdx = (rbp - 0x79);
  xmm2 = xmm8;
  rcx = r13;
  { u64 v_ = LIFT_CALL(M64((r8 + rax * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = f6_rot_.Get(4, xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_180193550, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)r15, b_ = (u8)r15; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b7eb1;
  xmm0 = _mm_mul_ss(xmm0, xmm9);
L_1804b7eb1:;
  M32((rdi + 0x110)) = (u32)(M32((rdi + 0x110)) | (u32)0x80u);
  rcx = M64((rbp - 0x79));
  goto L_1804b7ec4;
L_1804b7ec1:;
  xmm0 = _mm_xor_ps(xmm0, xmm0);
L_1804b7ec4:;
  _mm_store_ss(MF((rbp - 0x45)), xmm0);
  rax = (u32)((s32)(s8)M8((rcx)));
  { u32 a_ = (u32)rax, b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b7f15;
  rdx = (u32)(M8((rcx + 0x1)));
  rax = (u32)((u8)rdx);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  { u8 a_ = (u8)rax, b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b7f15;
  rax = (u32)((u8)rdx);
  r8 = (u64)ext::DAT_1807ad800;
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rdx = (rbp - 0x79);
  xmm2 = xmm8;
  rcx = r13;
  { u64 v_ = LIFT_CALL(M64((r8 + rax * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = f6_rot_.Get(5, xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_180193550, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)r15, b_ = (u8)r15; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b7f09;
  xmm0 = _mm_mul_ss(xmm0, xmm9);
L_1804b7f09:;
  M32((rdi + 0x110)) = (u32)(M32((rdi + 0x110)) | (u32)0x80u);
  goto L_1804b7f18;
L_1804b7f15:;
  xmm0 = _mm_xor_ps(xmm0, xmm0);
L_1804b7f18:;
  rcx = (rdi + 0xb0);
  _mm_store_ss(MF((rbp - 0x41)), xmm0);
  rdx = rcx;
  r8 = (rbp - 0x49);
  xmm3 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bdb80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbp - 0x79));
  goto L_1804b7f81;
L_1804b7f39:;
  { u32 a_ = (u32)rax, b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b7f4f;
  rax = (u32)(M8((rcx + 0x1)));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b7f4f;
  rcx = rcx + (u64)0x8ull;
  M64((rbp - 0x79)) = (u64)(rcx);
L_1804b7f4f:;
  rax = (u32)((s32)(s8)M8((rcx)));
  { u32 a_ = (u32)rax, b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b7f68;
  rax = (u32)(M8((rcx + 0x1)));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b7f68;
  rcx = rcx + (u64)0x8ull;
  M64((rbp - 0x79)) = (u64)(rcx);
L_1804b7f68:;
  rax = (u32)((s32)(s8)M8((rcx)));
  { u32 a_ = (u32)rax, b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b7f81;
  rax = (u32)(M8((rcx + 0x1)));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  { u8 a_ = (u8)rax, b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b7f81;
  rcx = rcx + (u64)0x8ull;
  M64((rbp - 0x79)) = (u64)(rcx);
L_1804b7f81:;
  rax = (u32)(M32((rdi + 0x110)));
  { u32 a_ = (u32)rax; u8 c_ = 10; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (u32)((s32)(s8)M8((rcx)));
  if (!zf) goto L_1804b80b2;
  { u32 a_ = (u32)rax, b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b7fd2;
  rdx = (u32)(M8((rcx + 0x1)));
  rax = (u32)((u8)rdx);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  { u8 a_ = (u8)rax, b_ = (u8)0x6u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b7fd2;
  rax = (u32)((u8)rdx);
  r15 = (u64)ext::DAT_1807ad800;
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rdx = (rbp - 0x79);
  xmm2 = xmm8;
  rcx = r13;
  { u64 v_ = LIFT_CALL(M64((r15 + rax * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x110)) = (u32)(M32((rdi + 0x110)) | (u32)0x80u);
  xmm1 = xmm0;
  goto L_1804b7fdc;
L_1804b7fd2:;
  xmm1 = xmm7;
  r15 = (u64)ext::DAT_1807ad800;
L_1804b7fdc:;
  xmm0 = _mm_load_ss(MF((rdi + 0xc0)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rdi + 0xc0)), xmm1);
  rcx = M64((rbp - 0x79));
  rax = (u32)((s32)(s8)M8((rcx)));
  { u32 a_ = (u32)rax, b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b8035;
  rcx = (u32)(M8((rcx + 0x1)));
  rax = (u32)((u8)rcx);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  { u8 a_ = (u8)rax, b_ = (u8)0x7u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b8035;
  rax = (u32)((u8)rcx);
  rdx = (rbp - 0x79);
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  xmm2 = xmm8;
  rcx = r13;
  { u64 v_ = LIFT_CALL(M64((r15 + rax * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x110)) = (u32)(M32((rdi + 0x110)) | (u32)0x80u);
  xmm1 = xmm0;
  goto L_1804b8038;
L_1804b8035:;
  xmm1 = xmm7;
L_1804b8038:;
  xmm0 = _mm_load_ss(MF((rdi + 0xc4)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rdi + 0xc4)), xmm1);
  rcx = M64((rbp - 0x79));
  rax = (u32)((s32)(s8)M8((rcx)));
  { u32 a_ = (u32)rax, b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b8091;
  rcx = (u32)(M8((rcx + 0x1)));
  rax = (u32)((u8)rcx);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  { u8 a_ = (u8)rax, b_ = (u8)0x8u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b8091;
  rax = (u32)((u8)rcx);
  rdx = (rbp - 0x79);
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  xmm2 = xmm8;
  rcx = r13;
  { u64 v_ = LIFT_CALL(M64((r15 + rax * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x110)) = (u32)(M32((rdi + 0x110)) | (u32)0x80u);
  xmm1 = xmm0;
  goto L_1804b8094;
L_1804b8091:;
  xmm1 = xmm7;
L_1804b8094:;
  xmm0 = _mm_load_ss(MF((rdi + 0xc8)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rdi + 0xc8)), xmm1);
  goto L_1804b80fa;
L_1804b80b2:;
  { u32 a_ = (u32)rax, b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b80c8;
  rax = (u32)(M8((rcx + 0x1)));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  { u8 a_ = (u8)rax, b_ = (u8)0x6u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b80c8;
  rcx = rcx + (u64)0x8ull;
  M64((rbp - 0x79)) = (u64)(rcx);
L_1804b80c8:;
  rax = (u32)((s32)(s8)M8((rcx)));
  { u32 a_ = (u32)rax, b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b80e1;
  rax = (u32)(M8((rcx + 0x1)));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  { u8 a_ = (u8)rax, b_ = (u8)0x7u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b80e1;
  rcx = rcx + (u64)0x8ull;
  M64((rbp - 0x79)) = (u64)(rcx);
L_1804b80e1:;
  rax = (u32)((s32)(s8)M8((rcx)));
  { u32 a_ = (u32)rax, b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b80fa;
  rax = (u32)(M8((rcx + 0x1)));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  { u8 a_ = (u8)rax, b_ = (u8)0x8u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b80fa;
  rcx = rcx + (u64)0x8ull;
  M64((rbp - 0x79)) = (u64)(rcx);
L_1804b80fa:;
  r15 = M64((rbp - 0x61));
  r14 = r14 + 1;
  rsi = (u32)((u32)rsi + 1);
  M64((rbp - 0x69)) = (u64)(r14);
  { u64 a_ = r14, b_ = M64((rbp - 0x59)); u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_1804b7ab0;
L_1804b8111:;
  rcx = M64((rbp - 0x39));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  r11 = (rsp + 0xc0);
  rbx = M64((r11 + 0x50));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x40)));
  xmm10 = _mm_loadu_ps(MF((r11 - 0x50)));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804b7700)

// FUNCTION: MAIN 0x1804b8160
extern "C" __declspec(safebuffers) void FUN_1804b8160_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  F6LRot f6_rot_;
  M64((rsp + 0x20)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = rsp;
  rsp = rsp - (u64)0x50ull;
  { u8 a_ = M8((rcx + 0xf4c)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  r15 = rcx;
  r14 = M64((rcx + 0xf38));
  rsi = M64((rcx + 0xf58));
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x30)), xmm7);
  rbx = (r14 + 0x8);
  _mm_storeu_ps(MF((rsp + 0x20)), xmm9);
  M64((rbp + 0x48)) = (u64)(rbx);
  M64((rbp + 0x50)) = (u64)(rsi);
  if (zf) goto L_1804b81b7;
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b81b7;
  rdi = (rdi & ~0xffull) | (u8)((u8)0x1u);
  goto L_1804b81ba;
L_1804b81b7:;
  rdi = (rdi & ~0xffull) | (u8)((u8)rdi ^ (u8)rdi);
L_1804b81ba:;
  { u8 a_ = M8((rbx)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  r12 = (u64)ext::DAT_1807ad800;
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  M8((rbp + 0x40)) = (u8)((u8)rdi);
  xmm9 = xmm6;
  xmm9 = _mm_max_ss(xmm9, _mm_load_ss(MF((rcx + 0xf48))));
  if (!zf) goto L_1804b81fe;
  rax = (u32)(M8((rbx + 0x1)));
  { u8 a_ = (u8)rax, b_ = (u8)0xfu; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804b81fe;
  rax = (u32)((u8)rax);
  rdx = (rbp + 0x48);
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  xmm2 = xmm9;
  rcx = r14;
  { u64 v_ = LIFT_CALL(M64((r12 + rax * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rbp + 0x48));
  goto L_1804b8201;
L_1804b81fe:;
  xmm0 = xmm6;
L_1804b8201:;
  _mm_store_ss(MF((r15 + 0xea0)), xmm0);
  { u8 a_ = M8((rbx)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b8238;
  rcx = (u32)(M8((rbx + 0x1)));
  rax = (u32)((u8)rcx);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b8238;
  rax = (u32)((u8)rcx);
  rdx = (rbp + 0x48);
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  xmm2 = xmm9;
  rcx = r14;
  { u64 v_ = LIFT_CALL(M64((r12 + rax * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rbp + 0x48));
  goto L_1804b823b;
L_1804b8238:;
  xmm0 = xmm6;
L_1804b823b:;
  _mm_store_ss(MF((r15 + 0xea4)), xmm0);
  { u8 a_ = M8((rbx)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b8272;
  rcx = (u32)(M8((rbx + 0x1)));
  rax = (u32)((u8)rcx);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b8272;
  rax = (u32)((u8)rcx);
  rdx = (rbp + 0x48);
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  xmm2 = xmm9;
  rcx = r14;
  { u64 v_ = LIFT_CALL(M64((r12 + rax * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rbp + 0x48));
  goto L_1804b8275;
L_1804b8272:;
  xmm0 = xmm6;
L_1804b8275:;
  _mm_store_ss(MF((r15 + 0xea8)), xmm0);
  { u8 a_ = (u8)rdi, b_ = (u8)rdi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b829d;
  xmm0 = _mm_load_ss(MF((r15 + 0xea0)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675b28)));
  _mm_store_ss(MF((r15 + 0xea0)), xmm0);
L_1804b829d:;
  f6_rot_.Begin(r14, rbx, -1, xmm9);   // F6: rotations between two frames
  { u8 a_ = M8((rbx)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b82cb;
  rcx = (u32)(M8((rbx + 0x1)));
  rax = (u32)((u8)rcx);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b82cb;
  rax = (u32)((u8)rcx);
  rdx = (rbp + 0x48);
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  xmm2 = xmm9;
  rcx = r14;
  { u64 v_ = LIFT_CALL(M64((r12 + rax * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = f6_rot_.Get(3, xmm0);
  rbx = M64((rbp + 0x48));
  goto L_1804b82ce;
L_1804b82cb:;
  xmm0 = xmm6;
L_1804b82ce:;
  _mm_store_ss(MF((r15 + 0xed0)), xmm0);
  { u8 a_ = M8((rbx)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b8305;
  rcx = (u32)(M8((rbx + 0x1)));
  rax = (u32)((u8)rcx);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b8305;
  rax = (u32)((u8)rcx);
  rdx = (rbp + 0x48);
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  xmm2 = xmm9;
  rcx = r14;
  { u64 v_ = LIFT_CALL(M64((r12 + rax * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = f6_rot_.Get(4, xmm0);
  rbx = M64((rbp + 0x48));
  goto L_1804b8308;
L_1804b8305:;
  xmm0 = xmm6;
L_1804b8308:;
  _mm_store_ss(MF((r15 + 0xed4)), xmm0);
  { u8 a_ = M8((rbx)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b8340;
  rcx = (u32)(M8((rbx + 0x1)));
  rax = (u32)((u8)rcx);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  { u8 a_ = (u8)rax, b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b8340;
  rax = (u32)((u8)rcx);
  rdx = (rbp + 0x48);
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  xmm2 = xmm9;
  rcx = r14;
  { u64 v_ = LIFT_CALL(M64((r12 + rax * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = f6_rot_.Get(5, xmm0);
  rbx = M64((rbp + 0x48));
  xmm6 = xmm0;
L_1804b8340:;
  xmm0 = _mm_load_ss(MF((r15 + 0xed0)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((r15 + 0xed0)), xmm0);
  xmm0 = _mm_load_ss(MF((r15 + 0xed4)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = xmm0;
  xmm0 = xmm6;
  _mm_store_ss(MF((r15 + 0xed4)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((r15 + 0xed8)), xmm0);
  { u8 a_ = (u8)rdi, b_ = (u8)rdi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b83a9;
  xmm7 = _mm_mul_ss(xmm7, _mm_load_ss(MF((u64)ext::DAT_180675b28)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675b28)));
  _mm_store_ss(MF((r15 + 0xed4)), xmm7);
  _mm_store_ss(MF((r15 + 0xed8)), xmm0);
L_1804b83a9:;
  { u8 a_ = M8((rbx)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  if (!zf) goto L_1804b83df;
  rcx = (u32)(M8((rbx + 0x1)));
  rax = (u32)((u8)rcx);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  { u8 a_ = (u8)rax, b_ = (u8)0x6u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b83df;
  rax = (u32)((u8)rcx);
  rdx = (rbp + 0x48);
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  xmm2 = xmm9;
  rcx = r14;
  { u64 v_ = LIFT_CALL(M64((r12 + rax * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rbp + 0x48));
  goto L_1804b83e2;
L_1804b83df:;
  xmm0 = xmm6;
L_1804b83e2:;
  _mm_store_ss(MF((r15 + 0xf00)), xmm0);
  { u8 a_ = M8((rbx)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b8419;
  rcx = (u32)(M8((rbx + 0x1)));
  rax = (u32)((u8)rcx);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  { u8 a_ = (u8)rax, b_ = (u8)0x7u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b8419;
  rax = (u32)((u8)rcx);
  rdx = (rbp + 0x48);
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  xmm2 = xmm9;
  rcx = r14;
  { u64 v_ = LIFT_CALL(M64((r12 + rax * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rbp + 0x48));
  goto L_1804b841c;
L_1804b8419:;
  xmm0 = xmm6;
L_1804b841c:;
  _mm_store_ss(MF((r15 + 0xf04)), xmm0);
  { u8 a_ = M8((rbx)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b8450;
  rcx = (u32)(M8((rbx + 0x1)));
  rax = (u32)((u8)rcx);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  { u8 a_ = (u8)rax, b_ = (u8)0x8u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b8450;
  rax = (u32)((u8)rcx);
  rdx = (rbp + 0x48);
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  xmm2 = xmm9;
  rcx = r14;
  { u64 v_ = LIFT_CALL(M64((r12 + rax * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
L_1804b8450:;
  r13 = (u32)(M8((r15 + 0xd76)));
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  _mm_store_ss(MF((r15 + 0xf08)), xmm6);
  r12 = (u32)((u32)rbx);
  { u64 a_ = r13, b_ = r13; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b888e;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675410));
L_1804b8477:;
  { u8 a_ = (u8)rdi, b_ = (u8)rdi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b848e;
  rax = (u32)(M16((rsi + r12 * 2)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  if (sf) goto L_1804b848e;
  rsi = (rsi & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((s32)(s16)(u16)rax);
  goto L_1804b8493;
L_1804b848e:;
  rsi = (rsi & ~0xffull) | (u8)((u8)rsi ^ (u8)rsi);
  rdx = (u32)((u32)rbx);
L_1804b8493:;
  rcx = r15;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rax;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) & (u32)0xffffff7fu);
  rax = (u32)(M32((rax + 0x110)));
  rcx = M64((rbp + 0x48));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b84d5;
  rax = (u32)((s32)(s8)M8((rcx)));
  { u32 a_ = (u32)rax, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b8878;
L_1804b84c1:;
  rcx = rcx + (u64)0x8ull;
  M64((rbp + 0x48)) = (u64)(rcx);
  rax = (u32)((s32)(s8)M8((rcx)));
  { u32 a_ = (u32)rax, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804b84c1;
  goto L_1804b8878;
L_1804b84d5:;
  { u32 a_ = (u32)rax; u8 c_ = 9; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (u32)((s32)(s8)M8((rcx)));
  if (!zf) goto L_1804b85cd;
  { u32 a_ = (u32)rax, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b852d;
  rax = (u32)(M8((rcx + 0x1)));
  { u8 a_ = (u8)rax, b_ = (u8)0xfu; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804b852d;
  rax = (u32)((u8)rax);
  rdx = (rbp + 0x48);
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  r8 = (u64)ext::DAT_1807ad800;
  xmm2 = xmm9;
  rcx = r14;
  { u64 v_ = LIFT_CALL(M64((r8 + rax * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rsi, b_ = (u8)rsi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b8514;
  xmm0 = _mm_xor_ps(xmm0, xmm6);
L_1804b8514:;
  rax = M64((rdi + 0xa0));
  _mm_store_ss(MF((rax)), xmm0);
  M32((rdi + 0x110)) = (u32)(M32((rdi + 0x110)) | (u32)0x80u);
  rcx = M64((rbp + 0x48));
L_1804b852d:;
  rax = (u32)((s32)(s8)M8((rcx)));
  { u32 a_ = (u32)rax, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b8578;
  rdx = (u32)(M8((rcx + 0x1)));
  rax = (u32)((u8)rdx);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b8578;
  rax = (u32)((u8)rdx);
  r8 = (u64)ext::DAT_1807ad800;
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rdx = (rbp + 0x48);
  xmm2 = xmm9;
  rcx = r14;
  { u64 v_ = LIFT_CALL(M64((r8 + rax * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xa0));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  M32((rdi + 0x110)) = (u32)(M32((rdi + 0x110)) | (u32)0x80u);
  rcx = M64((rbp + 0x48));
L_1804b8578:;
  rax = (u32)((s32)(s8)M8((rcx)));
  { u32 a_ = (u32)rax, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b8611;
  rdx = (u32)(M8((rcx + 0x1)));
  rax = (u32)((u8)rdx);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b8611;
  rax = (u32)((u8)rdx);
  r8 = (u64)ext::DAT_1807ad800;
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rdx = (rbp + 0x48);
  xmm2 = xmm9;
  rcx = r14;
  { u64 v_ = LIFT_CALL(M64((r8 + rax * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xa0));
  _mm_store_ss(MF((rax + 0x8)), xmm0);
  M32((rdi + 0x110)) = (u32)(M32((rdi + 0x110)) | (u32)0x80u);
  rcx = M64((rbp + 0x48));
  goto L_1804b8611;
L_1804b85cd:;
  { u32 a_ = (u32)rax, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b85df;
  { u8 a_ = M8((rcx + 0x1)), b_ = (u8)0xfu; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804b85df;
  rcx = rcx + (u64)0x8ull;
  M64((rbp + 0x48)) = (u64)(rcx);
L_1804b85df:;
  rax = (u32)((s32)(s8)M8((rcx)));
  { u32 a_ = (u32)rax, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b85f8;
  rax = (u32)(M8((rcx + 0x1)));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b85f8;
  rcx = rcx + (u64)0x8ull;
  M64((rbp + 0x48)) = (u64)(rcx);
L_1804b85f8:;
  rax = (u32)((s32)(s8)M8((rcx)));
  { u32 a_ = (u32)rax, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b8611;
  rax = (u32)(M8((rcx + 0x1)));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b8611;
  rcx = rcx + (u64)0x8ull;
  M64((rbp + 0x48)) = (u64)(rcx);
L_1804b8611:;
  rax = (u32)(M32((rdi + 0x110)));
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (u32)((s32)(s8)M8((rcx)));
  if (!zf) goto L_1804b8711;
  f6_rot_.Begin(r14, rcx, (int)(u32)rbx, xmm9);   // F6: rotations between two frames
  { u32 a_ = (u32)rax, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b8669;
  rdx = (u32)(M8((rcx + 0x1)));
  rax = (u32)((u8)rdx);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b8669;
  rax = (u32)((u8)rdx);
  r8 = (u64)ext::DAT_1807ad800;
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rdx = (rbp + 0x48);
  xmm2 = xmm9;
  rcx = r14;
  { u64 v_ = LIFT_CALL(M64((r8 + rax * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = f6_rot_.Get(3, xmm0);
  M32((rdi + 0x110)) = (u32)(M32((rdi + 0x110)) | (u32)0x80u);
  _mm_store_ss(MF((rdi + 0xb0)), xmm0);
  rcx = M64((rbp + 0x48));
L_1804b8669:;
  rax = (u32)((s32)(s8)M8((rcx)));
  { u32 a_ = (u32)rax, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b86b8;
  rdx = (u32)(M8((rcx + 0x1)));
  rax = (u32)((u8)rdx);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b86b8;
  rax = (u32)((u8)rdx);
  r8 = (u64)ext::DAT_1807ad800;
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rdx = (rbp + 0x48);
  xmm2 = xmm9;
  rcx = r14;
  { u64 v_ = LIFT_CALL(M64((r8 + rax * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = f6_rot_.Get(4, xmm0);
  { u8 a_ = (u8)rsi, b_ = (u8)rsi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b86a2;
  xmm0 = _mm_xor_ps(xmm0, xmm6);
L_1804b86a2:;
  M32((rdi + 0x110)) = (u32)(M32((rdi + 0x110)) | (u32)0x80u);
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
  rcx = M64((rbp + 0x48));
L_1804b86b8:;
  rax = (u32)((s32)(s8)M8((rcx)));
  { u32 a_ = (u32)rax, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b8759;
  rdx = (u32)(M8((rcx + 0x1)));
  rax = (u32)((u8)rdx);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  { u8 a_ = (u8)rax, b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b8759;
  rax = (u32)((u8)rdx);
  r8 = (u64)ext::DAT_1807ad800;
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rdx = (rbp + 0x48);
  xmm2 = xmm9;
  rcx = r14;
  { u64 v_ = LIFT_CALL(M64((r8 + rax * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = f6_rot_.Get(5, xmm0);
  { u8 a_ = (u8)rsi, b_ = (u8)rsi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b86f9;
  xmm0 = _mm_xor_ps(xmm0, xmm6);
L_1804b86f9:;
  M32((rdi + 0x110)) = (u32)(M32((rdi + 0x110)) | (u32)0x80u);
  _mm_store_ss(MF((rdi + 0xb8)), xmm0);
  rcx = M64((rbp + 0x48));
  goto L_1804b8759;
L_1804b8711:;
  { u32 a_ = (u32)rax, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b8727;
  rax = (u32)(M8((rcx + 0x1)));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b8727;
  rcx = rcx + (u64)0x8ull;
  M64((rbp + 0x48)) = (u64)(rcx);
L_1804b8727:;
  rax = (u32)((s32)(s8)M8((rcx)));
  { u32 a_ = (u32)rax, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b8740;
  rax = (u32)(M8((rcx + 0x1)));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b8740;
  rcx = rcx + (u64)0x8ull;
  M64((rbp + 0x48)) = (u64)(rcx);
L_1804b8740:;
  rax = (u32)((s32)(s8)M8((rcx)));
  { u32 a_ = (u32)rax, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b8759;
  rax = (u32)(M8((rcx + 0x1)));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  { u8 a_ = (u8)rax, b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b8759;
  rcx = rcx + (u64)0x8ull;
  M64((rbp + 0x48)) = (u64)(rcx);
L_1804b8759:;
  rax = (u32)(M32((rdi + 0x110)));
  { u32 a_ = (u32)rax; u8 c_ = 10; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (u32)((s32)(s8)M8((rcx)));
  if (!zf) goto L_1804b8830;
  rsi = (u64)ext::DAT_1807ad800;
  { u32 a_ = (u32)rax, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b87b0;
  rdx = (u32)(M8((rcx + 0x1)));
  rax = (u32)((u8)rdx);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  { u8 a_ = (u8)rax, b_ = (u8)0x6u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b87b0;
  rax = (u32)((u8)rdx);
  xmm2 = xmm9;
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rdx = (rbp + 0x48);
  rcx = r14;
  { u64 v_ = LIFT_CALL(M64((rsi + rax * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x110)) = (u32)(M32((rdi + 0x110)) | (u32)0x80u);
  _mm_store_ss(MF((rdi + 0xc0)), xmm0);
  rcx = M64((rbp + 0x48));
L_1804b87b0:;
  rax = (u32)((s32)(s8)M8((rcx)));
  { u32 a_ = (u32)rax, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b87ef;
  rdx = (u32)(M8((rcx + 0x1)));
  rax = (u32)((u8)rdx);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  { u8 a_ = (u8)rax, b_ = (u8)0x7u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b87ef;
  rax = (u32)((u8)rdx);
  xmm2 = xmm9;
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rdx = (rbp + 0x48);
  rcx = r14;
  { u64 v_ = LIFT_CALL(M64((rsi + rax * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x110)) = (u32)(M32((rdi + 0x110)) | (u32)0x80u);
  _mm_store_ss(MF((rdi + 0xc4)), xmm0);
  rcx = M64((rbp + 0x48));
L_1804b87ef:;
  rax = (u32)((s32)(s8)M8((rcx)));
  { u32 a_ = (u32)rax, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b8878;
  rdx = (u32)(M8((rcx + 0x1)));
  rax = (u32)((u8)rdx);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  { u8 a_ = (u8)rax, b_ = (u8)0x8u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b8878;
  rax = (u32)((u8)rdx);
  xmm2 = xmm9;
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rdx = (rbp + 0x48);
  rcx = r14;
  { u64 v_ = LIFT_CALL(M64((rsi + rax * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x110)) = (u32)(M32((rdi + 0x110)) | (u32)0x80u);
  _mm_store_ss(MF((rdi + 0xc8)), xmm0);
  goto L_1804b8878;
L_1804b8830:;
  { u32 a_ = (u32)rax, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b8846;
  rax = (u32)(M8((rcx + 0x1)));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  { u8 a_ = (u8)rax, b_ = (u8)0x6u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b8846;
  rcx = rcx + (u64)0x8ull;
  M64((rbp + 0x48)) = (u64)(rcx);
L_1804b8846:;
  rax = (u32)((s32)(s8)M8((rcx)));
  { u32 a_ = (u32)rax, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b885f;
  rax = (u32)(M8((rcx + 0x1)));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  { u8 a_ = (u8)rax, b_ = (u8)0x7u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b885f;
  rcx = rcx + (u64)0x8ull;
  M64((rbp + 0x48)) = (u64)(rcx);
L_1804b885f:;
  rax = (u32)((s32)(s8)M8((rcx)));
  { u32 a_ = (u32)rax, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b8878;
  rax = (u32)(M8((rcx + 0x1)));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  { u8 a_ = (u8)rax, b_ = (u8)0x8u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b8878;
  rcx = rcx + (u64)0x8ull;
  M64((rbp + 0x48)) = (u64)(rcx);
L_1804b8878:;
  rdi = (u32)(M8((rbp + 0x40)));
  rbx = (u32)((u32)rbx + 1);
  rsi = M64((rbp + 0x50));
  r12 = r12 + 1;
  { u64 a_ = r12, b_ = r13; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_1804b8477;
L_1804b888e:;
  rbx = M64((rsp + 0xa8));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x30)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x50ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804b8160)

// FUNCTION: MAIN 0x1804b88c0
extern "C" __declspec(safebuffers) void FUN_1804b88c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r8 = M64((rcx + 0xf8));
  { u64 a_ = r8, b_ = r8; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b899b;
  rax = M64((rcx + 0xd60));
  rcx = (u32)(M32((rax + 0x10)));
  rcx = rcx + rax;
  rax = (s64)(s32)M32((rcx));
  rax = rax + rcx;
  r11 = (u32)((u32)r11 ^ (u32)r11);
  r10 = (u32)((u32)r11);
L_1804b88f0:;
  { u8 a_ = M8((r8 + 0x110)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804b8987;
  r9 = (u32)(M32((rax + 0x4)));
  rcx = (u32)(M32((r8 + 0x110)));
  r9 = r9 + r10;
  { u32 a_ = (u32)rcx; u8 c_ = 9; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804b893f;
  rdx = M64((r8 + 0xa0));
  rcx = (u32)(M32((r9 + rax)));
  M32((rdx)) = (u32)((u32)rcx);
  rdx = M64((r8 + 0xa0));
  rcx = (u32)(M32((r9 + rax + 0x4)));
  M32((rdx + 0x4)) = (u32)((u32)rcx);
  rdx = M64((r8 + 0xa0));
  rcx = (u32)(M32((r9 + rax + 0x8)));
  M32((rdx + 0x8)) = (u32)((u32)rcx);
L_1804b893f:;
  rdx = (u32)(M32((r8 + 0x110)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804b895e;
  M64((r8 + 0xb4)) = (u64)(r11);
  M32((r8 + 0xb0)) = (u32)((u32)r11);
L_1804b895e:;
  { u32 a_ = (u32)rdx; u8 c_ = 10; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u8 a_ = (u8)rdx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804b8987;
  M32((r8 + 0xc8)) = (u32)((u32)0x3f800000u);
  M32((r8 + 0xc4)) = (u32)((u32)0x3f800000u);
  M32((r8 + 0xc0)) = (u32)((u32)0x3f800000u);
L_1804b8987:;
  r8 = M64((r8 + 0xf8));
  r10 = r10 + (u64)0x10ull;
  { u64 a_ = r8, b_ = r8; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804b88f0;
L_1804b899b:;
  LIFT_RET
}
LIFT_STUB(FUN_1804b88c0)

// FUNCTION: MAIN 0x1804b89a0
extern "C" __declspec(safebuffers) void FUN_1804b89a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[576];
  u64 rsp = (u64)frame + 328;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x18)) = (u64)(rsi);
  M64((rax + 0x20)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rax - 0x5f);
  rsp = rsp - (u64)0xf0ull;
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  rcx = (rbp - 0x69);
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  rdi = (u32)((u16)r8);
  _mm_storeu_ps(MF((rax - 0x38)), xmm8);
  rbx = rdx;
  rax = (rdx + 0x8);
  xmm6 = xmm0;
  M64((rbp + 0x6f)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp + 0x6f));
  rsi = (u64)ext::DAT_1807ad800;
  xmm2 = xmm6;
  rdx = (rbp + 0x6f);
  rcx = rbx;
  r9 = (u32)(M8((rax + 0x1)));
  { u64 a_ = r9; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); r9 = r_; }
  { u64 v_ = LIFT_CALL(M64((rsi + r9 * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp + 0x6f));
  rdx = (rbp + 0x6f);
  _mm_store_ss(MF((rbp - 0x69)), xmm0);
  xmm2 = xmm6;
  rcx = rbx;
  r8 = (u32)(M8((rax + 0x1)));
  { u64 a_ = r8; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); r8 = r_; }
  { u64 v_ = LIFT_CALL(M64((rsi + r8 * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp + 0x6f));
  rdx = (rbp + 0x6f);
  _mm_store_ss(MF((rbp - 0x65)), xmm0);
  xmm2 = xmm6;
  rcx = rbx;
  r8 = (u32)(M8((rax + 0x1)));
  { u64 a_ = r8; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); r8 = r_; }
  { u64 v_ = LIFT_CALL(M64((rsi + r8 * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp + 0x6f));
  rdx = (rbp + 0x6f);
  _mm_store_ss(MF((rbp - 0x61)), xmm0);
  xmm2 = xmm6;
  rcx = rbx;
  r8 = (u32)(M8((rax + 0x1)));
  { u64 a_ = r8; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); r8 = r_; }
  { u64 v_ = LIFT_CALL(M64((rsi + r8 * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp + 0x6f));
  rdx = (rbp + 0x6f);
  _mm_store_ss(MF((rbp - 0x59)), xmm0);
  xmm2 = xmm6;
  rcx = rbx;
  r8 = (u32)(M8((rax + 0x1)));
  { u64 a_ = r8; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); r8 = r_; }
  { u64 v_ = LIFT_CALL(M64((rsi + r8 * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp + 0x6f));
  rdx = (rbp + 0x6f);
  _mm_store_ss(MF((rbp - 0x55)), xmm0);
  xmm2 = xmm6;
  rcx = rbx;
  r8 = (u32)(M8((rax + 0x1)));
  { u64 a_ = r8; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); r8 = r_; }
  { u64 v_ = LIFT_CALL(M64((rsi + r8 * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp + 0x6f));
  rdx = (rbp + 0x6f);
  _mm_store_ss(MF((rbp - 0x51)), xmm0);
  xmm2 = xmm6;
  rcx = rbx;
  r8 = (u32)(M8((rax + 0x1)));
  { u64 a_ = r8; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); r8 = r_; }
  { u64 v_ = LIFT_CALL(M64((rsi + r8 * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp + 0x6f));
  rdx = (rbp + 0x6f);
  xmm2 = xmm6;
  rcx = rbx;
  xmm8 = xmm0;
  r8 = (u32)(M8((rax + 0x1)));
  { u64 a_ = r8; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); r8 = r_; }
  { u64 v_ = LIFT_CALL(M64((rsi + r8 * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm6 = xmm0;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180679c54)));
  { u16 a_ = (u16)rdi, b_ = (u16)rdi; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b8be0;
  xmm4 = xmm7;
  rax = (u32)((s32)(s16)(u16)rdi);
  xmm3 = xmm7;
  rax = (u32)((u32)rax + 1);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm4 = _mm_div_ss(xmm4, xmm1);
  xmm3 = _mm_sub_ss(xmm3, xmm4);
  xmm0 = xmm4;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbp - 0x69))));
  xmm1 = xmm3;
  xmm2 = xmm3;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180b66380)));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180b66384)));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  xmm0 = xmm4;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbp - 0x65))));
  xmm2 = _mm_add_ss(xmm2, xmm0);
  _mm_store_ss(MF((rbp - 0x69)), xmm1);
  xmm0 = xmm4;
  xmm1 = xmm3;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbp - 0x61))));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180b66388)));
  _mm_store_ss(MF((rbp - 0x65)), xmm2);
  xmm2 = xmm3;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180b66370)));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  xmm0 = xmm4;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbp - 0x59))));
  xmm2 = _mm_add_ss(xmm2, xmm0);
  _mm_store_ss(MF((rbp - 0x61)), xmm1);
  xmm0 = xmm4;
  xmm1 = xmm3;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbp - 0x55))));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180b66374)));
  _mm_store_ss(MF((rbp - 0x59)), xmm2);
  xmm2 = xmm3;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180b66378)));
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_180b663b0)));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  xmm0 = xmm4;
  xmm4 = _mm_mul_ss(xmm4, xmm6);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbp - 0x51))));
  xmm6 = xmm3;
  _mm_store_ss(MF((rbp - 0x55)), xmm1);
  xmm6 = _mm_add_ss(xmm6, xmm4);
  xmm2 = _mm_add_ss(xmm2, xmm0);
  _mm_store_ss(MF((rbp - 0x51)), xmm2);
L_1804b8be0:;
  r9 = (rbp - 0x59);
  r8 = (rbp - 0x69);
  rdx = (rbp - 0x39);
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180472cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x39);
  rcx = (u64)ext::DAT_180b66390;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x69);
  rcx = (u64)ext::DAT_180b66380;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x59);
  rcx = (u64)ext::DAT_180b66370;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm8;
  _mm_store_ss(MF((u64)ext::DAT_180b663b0), xmm6);
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670828), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm2 = xmm7;
  rcx = (rbp - 0x29);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (rbp - 0x19);
  rdx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (r9 & ~0xffull) | (u8)((u8)0x4u);
  r8 = (rbp - 0x39);
  rdx = (rbp - 0x49);
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(ext::FUN_1801be000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x49);
  rcx = (u64)ext::DAT_180b66560;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804831b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r11 = (rsp + 0xf0);
  rbx = M64((r11 + 0x10));
  rsi = M64((r11 + 0x20));
  rdi = M64((r11 + 0x28));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804b89a0)

// FUNCTION: MAIN 0x1804b8cd0
extern "C" __declspec(safebuffers) void FUN_1804b8cd0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rbp = (u32)(M16((rcx + 0x4)));
  rdi = (rsp + 0x20);
  rsi = rcx;
  rbx = (u32)((u32)0x2u);
L_1804b8cf5:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rdi + (u64)0x10ull;
  { u64 a_ = rbx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rbx = r_; }
  if (!zf) goto L_1804b8cf5;
  rdi = (u32)((rbp - 0x1));
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1804b8d51;
L_1804b8d10:;
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rbx));
  rcx = (rsp + 0x20);
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  rdx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b94e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx + 1);
  rcx = (rsp + 0x30);
  rdx = rsi;
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rbx));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  { u64 v_ = LIFT_CALL(ext::FUN_1804b94e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rcx = (rsp + 0x20);
  rdx = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e6bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rbx, b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1804b8d10;
L_1804b8d51:;
  rbx = M64((rsp + 0x50));
  rbp = M64((rsp + 0x58));
  rsi = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804b8cd0)

// FUNCTION: MAIN 0x1804b8d70
extern "C" __declspec(safebuffers) void FUN_1804b8d70_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r11 = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r11 = rsp;
  M64((r11 + 0x10)) = (u64)(rbx);
  M64((r11 + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x90ull;
  rax = (u32)(M16((rcx + 0x4)));
  rbx = (rcx + 0x8);
  _mm_storeu_ps(MF((r11 - 0x18)), xmm6);
  rsi = (u64)ext::DAT_1807ad800;
  _mm_storeu_ps(MF((rsp + 0x70)), xmm7);
  rax = (u32)((u32)rax - (u32)0x2u);
  _mm_storeu_ps(MF((r11 - 0x38)), xmm8);
  rdi = rcx;
  _mm_storeu_ps(MF((r11 - 0x48)), xmm9);
  rdx = rbx;
  _mm_storeu_ps(MF((r11 - 0x58)), xmm10);
  xmm10 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  M64((r11 + 0x8)) = (u64)(rbx);
  { u8 a_ = M8((rbx)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  _mm_storeu_ps(MF((r11 - 0x68)), xmm11);
  xmm10 = _mm_cvtepi32_ps(PI(xmm10));
  _mm_storeu_ps(MF((r11 - 0x78)), xmm12);
  if (!zf) goto L_1804b8dfa;
  rax = (u32)(M8((rbx + 0x1)));
  { u8 a_ = (u8)rax, b_ = (u8)0xfu; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804b8dfa;
  rax = (u32)((u8)rax);
  rdx = (r11 + 0x8);
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  xmm2 = xmm6;
  { u64 v_ = LIFT_CALL(M64((rsi + rax * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsp + 0xa0));
  xmm12 = xmm0;
  goto L_1804b8e01;
L_1804b8dfa:;
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  xmm12 = xmm6;
L_1804b8e01:;
  { u8 a_ = M8((rdx)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b8e39;
  rcx = (u32)(M8((rdx + 0x1)));
  rax = (u32)((u8)rcx);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b8e39;
  rax = (u32)((u8)rcx);
  rdx = (rsp + 0xa0);
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  xmm2 = xmm6;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rsi + rax * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsp + 0xa0));
  xmm11 = xmm0;
  goto L_1804b8e3d;
L_1804b8e39:;
  xmm11 = xmm6;
L_1804b8e3d:;
  { u8 a_ = M8((rdx)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b8e6d;
  rcx = (u32)(M8((rdx + 0x1)));
  rax = (u32)((u8)rcx);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b8e6d;
  rax = (u32)((u8)rcx);
  rdx = (rsp + 0xa0);
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  xmm2 = xmm6;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rsi + rax * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm9 = xmm0;
  goto L_1804b8e71;
L_1804b8e6d:;
  xmm9 = xmm6;
L_1804b8e71:;
  M64((rsp + 0xa0)) = (u64)(rbx);
  { u8 a_ = M8((rbx)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b8ead;
  rax = (u32)(M8((rbx + 0x1)));
  { u8 a_ = (u8)rax, b_ = (u8)0xfu; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804b8ead;
  rax = (u32)((u8)rax);
  rdx = (rsp + 0xa0);
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  xmm2 = xmm10;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rsi + rax * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0xa0));
  xmm8 = xmm0;
  goto L_1804b8eb1;
L_1804b8ead:;
  xmm8 = xmm6;
L_1804b8eb1:;
  { u8 a_ = M8((rbx)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b8ee9;
  rcx = (u32)(M8((rbx + 0x1)));
  rax = (u32)((u8)rcx);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b8ee9;
  rax = (u32)((u8)rcx);
  rdx = (rsp + 0xa0);
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  xmm2 = xmm10;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rsi + rax * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0xa0));
  xmm7 = xmm0;
  goto L_1804b8eec;
L_1804b8ee9:;
  xmm7 = xmm6;
L_1804b8eec:;
  { u8 a_ = M8((rbx)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b8f1a;
  rcx = (u32)(M8((rbx + 0x1)));
  rax = (u32)((u8)rcx);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b8f1a;
  rax = (u32)((u8)rcx);
  rdx = (rsp + 0xa0);
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  xmm2 = xmm10;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rsi + rax * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
L_1804b8f1a:;
  xmm7 = _mm_sub_ss(xmm7, xmm11);
  xmm8 = _mm_sub_ss(xmm8, xmm12);
  xmm6 = _mm_sub_ss(xmm6, xmm9);
  xmm7 = _mm_mul_ss(xmm7, xmm7);
  xmm8 = _mm_mul_ss(xmm8, xmm8);
  xmm6 = _mm_mul_ss(xmm6, xmm6);
  xmm7 = _mm_add_ss(xmm7, xmm8);
  xmm7 = _mm_add_ss(xmm7, xmm6);
  xmm0 = xmm7;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((rdi + 0x4)));
  r11 = (rsp + 0x90);
  rbx = M64((r11 + 0x18));
  rsi = M64((r11 + 0x20));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x70)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x40)));
  xmm10 = _mm_loadu_ps(MF((r11 - 0x50)));
  xmm11 = _mm_loadu_ps(MF((r11 - 0x60)));
  xmm12 = _mm_loadu_ps(MF((r11 - 0x70)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  xmm0 = _mm_div_ss(xmm0, xmm1);
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804b8d70)

// FUNCTION: MAIN 0x1804b8fa0
extern "C" __declspec(safebuffers) void FUN_1804b8fa0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  F6LRot f6_rot_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rdi = M64((rcx + 0xf38));
  rsi = (u64)ext::DAT_1807ad800;
  rdx = (rdi + 0x8);
  _mm_storeu_ps(MF((rsp + 0x30)), xmm6);
  M64((rsp + 0x50)) = (u64)(rdx);
  rbx = rcx;
  { u8 a_ = M8((rdx)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  _mm_storeu_ps(MF((rsp + 0x20)), xmm7);
  xmm7 = _mm_load_ss(MF((rcx + 0xf48)));
  if (!zf) goto L_1804b9007;
  rax = (u32)(M8((rdx + 0x1)));
  { u8 a_ = (u8)rax, b_ = (u8)0xfu; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804b9007;
  rax = (u32)((u8)rax);
  rdx = (rsp + 0x50);
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  xmm2 = xmm7;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rsi + rax * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsp + 0x50));
  goto L_1804b900a;
L_1804b9007:;
  xmm0 = xmm6;
L_1804b900a:;
  _mm_store_ss(MF((rbx + 0xea0)), xmm0);
  { u8 a_ = M8((rdx)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b9040;
  rcx = (u32)(M8((rdx + 0x1)));
  rax = (u32)((u8)rcx);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b9040;
  rax = (u32)((u8)rcx);
  rdx = (rsp + 0x50);
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  xmm2 = xmm7;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rsi + rax * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsp + 0x50));
  goto L_1804b9043;
L_1804b9040:;
  xmm0 = xmm6;
L_1804b9043:;
  _mm_store_ss(MF((rbx + 0xea4)), xmm0);
  { u8 a_ = M8((rdx)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b9079;
  rcx = (u32)(M8((rdx + 0x1)));
  rax = (u32)((u8)rcx);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b9079;
  rax = (u32)((u8)rcx);
  rdx = (rsp + 0x50);
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  xmm2 = xmm7;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rsi + rax * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsp + 0x50));
  goto L_1804b907c;
L_1804b9079:;
  xmm0 = xmm6;
L_1804b907c:;
  f6_rot_.Begin(rdi, rdx, -1, xmm7);   // F6: rotations between two frames
  _mm_store_ss(MF((rbx + 0xea8)), xmm0);
  { u8 a_ = M8((rdx)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b90b2;
  rcx = (u32)(M8((rdx + 0x1)));
  rax = (u32)((u8)rcx);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b90b2;
  rax = (u32)((u8)rcx);
  rdx = (rsp + 0x50);
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  xmm2 = xmm7;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rsi + rax * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = f6_rot_.Get(3, xmm0);
  rdx = M64((rsp + 0x50));
  goto L_1804b90b5;
L_1804b90b2:;
  xmm0 = xmm6;
L_1804b90b5:;
  _mm_store_ss(MF((rbx + 0xed0)), xmm0);
  { u8 a_ = M8((rdx)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b90eb;
  rcx = (u32)(M8((rdx + 0x1)));
  rax = (u32)((u8)rcx);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b90eb;
  rax = (u32)((u8)rcx);
  rdx = (rsp + 0x50);
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  xmm2 = xmm7;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rsi + rax * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = f6_rot_.Get(4, xmm0);
  rdx = M64((rsp + 0x50));
  goto L_1804b90ee;
L_1804b90eb:;
  xmm0 = xmm6;
L_1804b90ee:;
  _mm_store_ss(MF((rbx + 0xed4)), xmm0);
  { u8 a_ = M8((rdx)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b9125;
  rcx = (u32)(M8((rdx + 0x1)));
  rax = (u32)((u8)rcx);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  { u8 a_ = (u8)rax, b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b9125;
  rax = (u32)((u8)rcx);
  rdx = (rsp + 0x50);
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  xmm2 = xmm7;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rsi + rax * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = f6_rot_.Get(5, xmm0);
  rdx = M64((rsp + 0x50));
  xmm6 = xmm0;
L_1804b9125:;
  _mm_store_ss(MF((rbx + 0xed8)), xmm6);
  { u8 a_ = M8((rdx)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  if (!zf) goto L_1804b9163;
  rcx = (u32)(M8((rdx + 0x1)));
  rax = (u32)((u8)rcx);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  { u8 a_ = (u8)rax, b_ = (u8)0x6u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b9163;
  rax = (u32)((u8)rcx);
  rdx = (rsp + 0x50);
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  xmm2 = xmm7;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rsi + rax * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsp + 0x50));
  goto L_1804b9166;
L_1804b9163:;
  xmm0 = xmm6;
L_1804b9166:;
  _mm_store_ss(MF((rbx + 0xf00)), xmm0);
  { u8 a_ = M8((rdx)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b919c;
  rcx = (u32)(M8((rdx + 0x1)));
  rax = (u32)((u8)rcx);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  { u8 a_ = (u8)rax, b_ = (u8)0x7u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b919c;
  rax = (u32)((u8)rcx);
  rdx = (rsp + 0x50);
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  xmm2 = xmm7;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rsi + rax * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsp + 0x50));
  goto L_1804b919f;
L_1804b919c:;
  xmm0 = xmm6;
L_1804b919f:;
  _mm_store_ss(MF((rbx + 0xf04)), xmm0);
  { u8 a_ = M8((rdx)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b91d8;
  rcx = (u32)(M8((rdx + 0x1)));
  rax = (u32)((u8)rcx);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  { u8 a_ = (u8)rax, b_ = (u8)0x8u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b91d8;
  rax = (u32)((u8)rcx);
  rdx = (rsp + 0x50);
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  xmm2 = xmm7;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rsi + rax * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0xf08)), xmm0);
  goto L_1804b91e0;
L_1804b91d8:;
  _mm_store_ss(MF((rbx + 0xf08)), xmm6);
L_1804b91e0:;
  rbx = M64((rsp + 0x58));
  rsi = M64((rsp + 0x60));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x30)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804b8fa0)

// FUNCTION: MAIN 0x1804b9200
extern "C" __declspec(safebuffers) void FUN_1804b9200_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[560];
  u64 rsp = (u64)frame + 312;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r11 = 0, r14 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x10)) = (u64)(rbx);
  M64((rax + 0x18)) = (u64)(rbp);
  M64((rax + 0x20)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0xe0ull;
  rsi = (u32)(M16((rdx + 0x4)));
  r14 = rcx;
  _mm_storeu_ps(MF((rax - 0x38)), xmm8);
  rcx = (rsp + 0x40);
  _mm_storeu_ps(MF((rax - 0x48)), xmm9);
  xmm8 = _mm_xor_ps(xmm8, xmm8);
  _mm_storeu_ps(MF((rax - 0x68)), xmm11);
  xmm9 = xmm8;
  xmm11 = _mm_load_ss(MF((u64)ext::DAT_1806b44f8));
  rbp = rdx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm8;
  rcx = (rsp + 0x20);
  rdx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b94e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b93b8;
  M64((rsp + 0xf0)) = (u64)(rdi);
  _mm_storeu_ps(MF((rsp + 0xd0)), xmm6);
  _mm_storeu_ps(MF((rsp + 0xc0)), xmm7);
  _mm_storeu_ps(MF((rsp + 0x90)), xmm10);
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
L_1804b92a0:;
  rdx = (rsp + 0x20);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((rbx + 0x1));
  rdx = rbp;
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rdi));
  rcx = (rsp + 0x20);
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  { u64 v_ = LIFT_CALL(ext::FUN_1804b94e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  rcx = r14;
  rdx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  rdx = (rsp + 0x30);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x30);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x30);
  xmm7 = xmm0;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1804b932c;
  if (!zf) goto L_1804b932c;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804b9326;
  xmm6 = xmm8;
  goto L_1804b9344;
L_1804b9326:;
  xmm6 = xmm10;
  goto L_1804b9344;
L_1804b932c:;
  xmm7 = _mm_div_ss(xmm7, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804b933c;
  xmm6 = xmm8;
  goto L_1804b9344;
L_1804b933c:;
  xmm6 = xmm10;
  xmm6 = _mm_min_ss(xmm6, xmm7);
L_1804b9344:;
  xmm2 = xmm6;
  rdx = (rsp + 0x70);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm11)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1804b938d;
  xmm9 = IP(_mm_cvtsi32_si128((int)(u32)rbx));
  xmm11 = xmm0;
  xmm9 = _mm_cvtepi32_ps(PI(xmm9));
  xmm9 = _mm_add_ss(xmm9, xmm6);
L_1804b938d:;
  rbx = (u32)((u32)rdi);
  { u32 a_ = (u32)rdi, b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1804b92a0;
  xmm10 = _mm_loadu_ps(MF((rsp + 0x90)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0xc0)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0xd0)));
  rdi = M64((rsp + 0xf0));
L_1804b93b8:;
  r11 = (rsp + 0xe0);
  xmm0 = xmm9;
  rbx = M64((r11 + 0x18));
  rbp = M64((r11 + 0x20));
  rsi = M64((r11 + 0x28));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x40)));
  xmm11 = _mm_loadu_ps(MF((r11 - 0x60)));
  rsp = r11;
  r14 = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804b9200)

// FUNCTION: MAIN 0x1804b94e0
extern "C" __declspec(safebuffers) void FUN_1804b94e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  r8 = (rdx + 0x8);
  _mm_storeu_ps(MF((rsp + 0x30)), xmm6);
  M64((rsp + 0x50)) = (u64)(r8);
  rsi = (u64)ext::DAT_1807ad800;
  { u8 a_ = M8((r8)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rdi = rdx;
  _mm_storeu_ps(MF((rsp + 0x20)), xmm7);
  rbx = rcx;
  xmm7 = xmm2;
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  if (!zf) goto L_1804b953d;
  rax = (u32)(M8((r8 + 0x1)));
  { u8 a_ = (u8)rax, b_ = (u8)0xfu; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804b953d;
  rax = (u32)((u8)rax);
  rdx = (rsp + 0x50);
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rsi + rax * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rsp + 0x50));
  goto L_1804b9540;
L_1804b953d:;
  xmm0 = xmm6;
L_1804b9540:;
  _mm_store_ss(MF((rbx)), xmm0);
  { u8 a_ = M8((r8)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b9574;
  rcx = (u32)(M8((r8 + 0x1)));
  rax = (u32)((u8)rcx);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b9574;
  rax = (u32)((u8)rcx);
  rdx = (rsp + 0x50);
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  xmm2 = xmm7;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rsi + rax * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rsp + 0x50));
  goto L_1804b9577;
L_1804b9574:;
  xmm0 = xmm6;
L_1804b9577:;
  _mm_store_ss(MF((rbx + 0x4)), xmm0);
  { u8 a_ = M8((r8)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b95ac;
  rcx = (u32)(M8((r8 + 0x1)));
  rax = (u32)((u8)rcx);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b95ac;
  rax = (u32)((u8)rcx);
  rdx = (rsp + 0x50);
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  xmm2 = xmm7;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rsi + rax * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0x8)), xmm0);
  goto L_1804b95b1;
L_1804b95ac:;
  _mm_store_ss(MF((rbx + 0x8)), xmm6);
L_1804b95b1:;
  rbx = M64((rsp + 0x58));
  rsi = M64((rsp + 0x60));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x30)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804b94e0)

// FUNCTION: MAIN 0x1804b9690
extern "C" __declspec(safebuffers) void FUN_1804b9690_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x28ull;
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b96dc;
  r11 = (u32)(M8((rcx + 0x6)));
  r9 = (rcx + 0x8);
  r10 = (u32)((u32)r10 ^ (u32)r10);
  M64((rsp + 0x30)) = (u64)(r9);
  { u32 a_ = (u32)r11, b_ = (u32)r11; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b96dc;
L_1804b96b0:;
  rax = (u32)((s32)(s8)M8((r9)));
  { u32 a_ = (u32)rax, b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b96cb;
  { u32 a_ = (u32)r8, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804b96f2;
  rax = (u32)(M8((r9 + 0x1)));
  rax = (u32)((u32)rax & (u32)0xfu);
  { u32 a_ = (u32)rax, b_ = (u32)r8; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804b96f2;
L_1804b96cb:;
  r9 = r9 + (u64)0x8ull;
  r10 = (u32)((u32)r10 + 1);
  M64((rsp + 0x30)) = (u64)(r9);
  { u32 a_ = (u32)r10, b_ = (u32)r11; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1804b96b0;
L_1804b96dc:;
  rax = (u32)((r8 - 0x6));
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1804b9713;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1804b96f2:;
  rax = (u32)(M8((r9 + 0x1)));
  r8 = (u64)ext::DAT_1807ad800;
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rdx = (rsp + 0x30);
  xmm2 = xmm3;
  { u64 v_ = LIFT_CALL(M64((r8 + rax * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1804b9713:;
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_1804b9690)

// FUNCTION: MAIN 0x1804b9770
extern "C" __declspec(safebuffers) void FUN_1804b9770_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b9b37;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x48ull;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672c28));
  rbp = rdx;
  rdx = (u32)(M16((rdx)));
  rdi = rcx;
  M64((rsp + 0x60)) = (u64)(rbx);
  rdx = rdx + (u64)0x2ull;
  M64((rsp + 0x70)) = (u64)(r12);
  r8 = (u32)(M16((rbp + 0x2)));
  M64((rsp + 0x40)) = (u64)(r15);
  { u32 a_ = (u32)r8, b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b985d;
  xmm3 = _mm_load_ss(MF((rcx + 0xf48)));
  rdx = rdx + rbp;
  xmm4 = _mm_load_ss(MF((u64)ext::DAT_1806838e0));
  r9 = (u32)((u32)0xfffu);
  M32((rcx + 0xf54)) = (u32)((u32)0x3f800000u);
L_1804b97e0:;
  rcx = (u32)(M16((rdx)));
  rax = (u32)((u16)rcx);
  { u16 a_ = (u16)rax; u8 c_ = 14; u16 r_ = (u16)(a_ >> c_); rax = (rax & ~0xffffull) | (u16)(r_); }
  rax = (u32)((u16)rax);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rdx - 0x2)));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1804b9853;
  rax = (u32)((u16)rcx);
  { u16 a_ = (u16)rax; u8 c_ = 12; u16 r_ = (u16)(a_ >> c_); rax = (rax & ~0xffffull) | (u16)(r_); }
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)0x3u);
  rax = (u32)((u16)rax);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rdx - 0x1)));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm3)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804b9853;
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx & (u16)r9);
  rax = (u32)((u16)rcx);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm4);
  _mm_store_ss(MF((rdi + 0xf54)), xmm0);
L_1804b9853:;
  rdx = rdx + (u64)0x4ull;
  { u32 a_ = (u32)r8, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ + b_); zf = r_ == 0; r8 = (u32)(r_); }
  if (!zf) goto L_1804b97e0;
L_1804b985d:;
  rdx = (u32)(M16((rbp + 0x4)));
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  r8 = (u32)(M16((rbp + 0x6)));
  rdx = rdx + (u64)0x2ull;
  { u32 a_ = (u32)r8, b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b9907;
  xmm3 = _mm_load_ss(MF((rdi + 0xf48)));
  rdx = rdx + rbp;
  M16((rdi + 0xf34)) = (u16)((u16)rbx);
L_1804b9890:;
  rcx = (u32)(M8((rdx)));
  rax = (u32)((u8)rcx);
  { u8 a_ = (u8)rax; u8 c_ = 6; u8 r_ = (u8)(a_ >> c_); rax = (rax & ~0xffull) | (u8)(r_); }
  rax = (u32)((u8)rax);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rdx - 0x2)));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1804b98fd;
  rax = (u32)((u8)rcx);
  { u8 a_ = (u8)rax; u8 c_ = 4; u8 r_ = (u8)(a_ >> c_); rax = (rax & ~0xffull) | (u8)(r_); }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  rax = (u32)((u8)rax);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rdx - 0x1)));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm3)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804b98fd;
  rax = (u32)(M8((rdx + 0x1)));
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx & (u8)0xfu);
  rcx = (u32)((u8)rcx);
  { u16 a_ = (u16)rcx; u8 c_ = 8; u16 r_ = (u16)(a_ << c_); rcx = (rcx & ~0xffffull) | (u16)(r_); }
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx | (u16)rax);
  M16((rdi + 0xf34)) = (u16)(M16((rdi + 0xf34)) | (u16)rcx);
L_1804b98fd:;
  rdx = rdx + (u64)0x4ull;
  { u32 a_ = (u32)r8, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ + b_); zf = r_ == 0; r8 = (u32)(r_); }
  if (!zf) goto L_1804b9890;
L_1804b9907:;
  rax = (u32)(M16((rbp + 0x8)));
  r12 = (u32)((u32)0x7fffu);
  r15 = (u32)(M16((rbp + 0xa)));
  rax = rax + (u64)0x3ull;
  { u32 a_ = (u32)r15, b_ = (u32)r15; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b9ac4;
  M64((rsp + 0x78)) = (u64)(r14);
  r14 = (rax + rbp);
  M64((rsp + 0x68)) = (u64)(rsi);
  M16((rdi + 0xf30)) = (u16)((u16)rbx);
L_1804b9940:;
  rax = (u32)(M16((r14 - 0x3)));
  xmm1 = _mm_load_ss(MF((rdi + 0xf48)));
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)r12);
  rax = (u32)((u16)rax);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1804b9aac;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xf54))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804b9aac;
  rcx = (u32)(M8((r14 - 0x1)));
  M8((rdi + 0xf30)) = (u8)((u8)rcx);
  rax = (u32)(M8((r14)));
  rax = (rax & ~0xffull) | (u8)((u8)rax | (u8)0x80u);
  rdx = (u32)((u8)rax);
  rax = (u32)((u8)rdx);
  M8((rdi + 0xf31)) = (u8)((u8)rdx);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x30u);
  rdx = (u32)((u32)rdx & (u32)0xfu);
  rsi = (u32)((u8)rax);
  { u16 a_ = (u16)rsi; u8 c_ = 4; u16 r_ = (u16)(a_ << c_); rsi = (rsi & ~0xffffull) | (u16)(r_); }
  rsi = (rsi & ~0xffffull) | (u16)((u16)rsi + (u16)rcx);
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1804b9a93;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1804b9a78;
  { u32 a_ = (u32)rcx, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1804b9a1c;
  r9 = rdi;
  { u32 a_ = (u32)rcx, b_ = (u32)0x9u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1804b99f8;
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  r8 = (u32)((u16)rsi);
  if (zf) goto L_1804b99e8;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804b9aac;
L_1804b99e8:;
  rdx = (u32)(M32((rdi + 0x11e4)));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804b9aac;
L_1804b99f8:;
  rdx = (u32)(M16((rdi + 0xe70)));
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u16)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e710, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804b9aac;
L_1804b9a1c:;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax & (u32)0xff00u);
  { u32 a_ = (u32)rax, b_ = (u32)0x100u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804b9a60;
  { u32 a_ = (u32)rax, b_ = (u32)0x400u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804b9a60;
  { u32 a_ = (u32)rax, b_ = (u32)0x500u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804b9a60;
  { u32 a_ = (u32)rax, b_ = (u32)0xe00u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b9aac;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0xe49u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804b9a60;
  rax = (u32)((u32)rax + (u32)0xfffff10du);
  { u32 a_ = (u32)rax, b_ = (u32)0xbu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1804b9aac;
L_1804b9a60:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804678d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u8)rax);
  r8 = rdi;
  rcx = (u32)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1802db8c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804b9aac;
L_1804b9a78:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  r8 = rdi;
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804b9aac;
L_1804b9a93:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  r8 = rdi;
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804b9aac:;
  r14 = r14 + (u64)0x4ull;
  { u32 a_ = (u32)r15, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ + b_); zf = r_ == 0; r15 = (u32)(r_); }
  if (!zf) goto L_1804b9940;
  r14 = M64((rsp + 0x78));
  rsi = M64((rsp + 0x68));
L_1804b9ac4:;
  rcx = (u32)(M16((rbp + 0xc)));
  rdx = (u32)(M16((rbp + 0xe)));
  rcx = rcx + rbp;
  r15 = M64((rsp + 0x40));
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b9b27;
  xmm1 = _mm_load_ss(MF((rdi + 0xf48)));
  M16((rdi + 0xf32)) = (u16)((u16)rbx);
L_1804b9af0:;
  rax = (u32)(M16((rcx)));
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)r12);
  rax = (u32)((u16)rax);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1804b9b1e;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xf54))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804b9b1e;
  rax = (u32)(M16((rcx + 0x2)));
  M16((rdi + 0xf32)) = (u16)(M16((rdi + 0xf32)) | (u16)rax);
L_1804b9b1e:;
  rcx = rcx + (u64)0x4ull;
  { u32 a_ = (u32)rdx, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ + b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (!zf) goto L_1804b9af0;
L_1804b9b27:;
  rbx = M64((rsp + 0x60));
  r12 = M64((rsp + 0x70));
  rsp = rsp + (u64)0x48ull;
  rdi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
L_1804b9b37:;
  LIFT_RET
}
LIFT_STUB(FUN_1804b9770)

// FUNCTION: MAIN 0x1804b9b70
extern "C" __declspec(safebuffers) void FUN_1804b9b70_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  rbx = rcx;
  rax = (u32)(M16((rsp + 0x80)));
  xmm2 = _mm_load_ss(MF((rsp + 0x70)));
  { u64 a_ = M64((rcx + 0xf38)), b_ = rdx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b9bb6;
  { u64 a_ = M64((rcx + 0xf40)), b_ = r8; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b9bb6;
  xmm1 = xmm2;
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b9ba7;
  xmm1 = _mm_xor_ps(xmm1, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
L_1804b9ba7:;
  xmm0 = _mm_load_ss(MF((rcx + 0xf54)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1804b9bb6;
  if (zf) goto L_1804b9bd2;
L_1804b9bb6:;
  xmm0 = _mm_load_ss(MF((rsp + 0x78)));
  M16((rsp + 0x30)) = (u16)((u16)rax);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm2);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804b9bd2:;
  rcx = rbx;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1804b9b70)

// FUNCTION: MAIN 0x1804b9be0
extern "C" __declspec(safebuffers) void FUN_1804b9be0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  rbx = rcx;
  rax = (u32)(M16((rsp + 0x88)));
  xmm2 = _mm_load_ss(MF((rsp + 0x70)));
  { u64 a_ = M64((rcx + 0xf38)), b_ = rdx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b9c26;
  { u64 a_ = M64((rcx + 0xf40)), b_ = r8; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b9c26;
  xmm1 = xmm2;
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b9c17;
  xmm1 = _mm_xor_ps(xmm1, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
L_1804b9c17:;
  xmm0 = _mm_load_ss(MF((rcx + 0xf54)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1804b9c26;
  if (zf) goto L_1804b9c42;
L_1804b9c26:;
  xmm0 = _mm_load_ss(MF((rsp + 0x78)));
  M16((rsp + 0x30)) = (u16)((u16)rax);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm2);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804b9c42:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x80)));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  xmm0 = _mm_load_ss(MF((rbx + 0xf48)));
  xmm1 = _mm_cvtsi64_ss(xmm1, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rax)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  rax = (rax & ~0xffull) | (u8)((u8)(!cf));
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804b9be0)

// FUNCTION: MAIN 0x1804b9c80
extern "C" __declspec(safebuffers) void FUN_1804b9c80_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp = rsp - (u64)0x80ull;
  { u8 a_ = M8((u64)ext::DAT_180b6ac45), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rbp = rcx;
  _mm_storeu_ps(MF((rsp + 0x50)), xmm7);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm8);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  if (!zf) goto L_1804b9cb3;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  goto L_1804b9cb7;
L_1804b9cb3:;
  xmm7 = xmm8;
L_1804b9cb7:;
  if (F6LStep() != 1.0f && F6LStep() != 0.5f)
    xmm7 = F6LS();   // F6 M3: the motion time advances s frames per tick (Capcom: AC45 == 1 ? 0.5 : 1.0)
  rax = M64((rcx + 0xf38));
  xmm7 = _mm_mul_ss(xmm7, _mm_load_ss(MF((u64)ext::DAT_180b6acc0)));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804b9cd2;
L_1804b9ccb:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  goto L_1804ba031;
L_1804b9cd2:;
  rax = (u32)(M32((rax)));
  { u32 a_ = (u32)rax, b_ = M32((u64)ext::DAT_1806b44f0); u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804b9ccb;
  { u8 a_ = M8((rcx + 0xf4c)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  M64((rsp + 0x90)) = (u64)(rbx);
  M64((rsp + 0x98)) = (u64)(rsi);
  M64((rsp + 0xa0)) = (u64)(rdi);
  M64((rsp + 0x78)) = (u64)(r14);
  M64((rsp + 0x70)) = (u64)(r15);
  _mm_storeu_ps(MF((rsp + 0x60)), xmm6);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  if (zf) goto L_1804b9d5b;
  { u32 a_ = M32((rcx + 0xf50)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804b9d5b;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b9d45;
  rbx = M64((rax + 0xa0));
  r8 = (rbp + 0xea0);
  rdx = rbx;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xc)) = (u32)((u32)0x3f800000u);
L_1804b9d45:;
  rcx = (rbp + 0xea0);
  xmm3 = xmm6;
  xmm2 = xmm6;
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671368), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804b9d5b:;
  rcx = (u32)(M32((rbp + 0xf50)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b9d89;
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rax = (u32)((rcx - 0x1));
  xmm0 = _mm_cvtsi64_ss(xmm0, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rcx)));
  // F6: no conversion here: the motion setter FUN_1804ba080 already sets the blend to (AC45 == 1 ? 2 : 1) * N ticks (M3: N / s)
  rcx = rbp;
  M32((rbp + 0xf50)) = (u32)((u32)rax);
  xmm8 = _mm_div_ss(xmm8, xmm0);
  xmm1 = xmm8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b7700, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804b9d91;
L_1804b9d89:;
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b8160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804b9d91:;
  { u8 a_ = M8((rbp + 0xf4c)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b9de0;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b9dca;
  rbx = M64((rax + 0xa0));
  r8 = (rbp + 0xea0);
  rdx = rbx;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806710d0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xc)) = (u32)((u32)0x3f800000u);
L_1804b9dca:;
  rcx = (rbp + 0xea0);
  xmm3 = xmm6;
  xmm2 = xmm6;
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671368), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804b9de0:;
  rdx = (rbp + 0xed0);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x24)));
  r8 = (rbp + 0xeb0);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675b28)));
  rdx = (rsp + 0x30);
  rcx = (rbp + 0xea0);
  _mm_store_ss(MF((rsp + 0x24)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp + 0xec0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0xea0);
  rcx = (rbp + 0xeb0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (rsp + 0x20);
  rdx = (rbp + 0xec0);
  rcx = (rbp + 0xec0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801be000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0xee0);
  rdx = (rsp + 0x30);
  rcx = (rbp + 0xed0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp + 0xef0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0xed0);
  rcx = (rbp + 0xee0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0xf10);
  rdx = (rsp + 0x30);
  rcx = (rbp + 0xf00);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp + 0xf20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0xf00);
  rcx = (rbp + 0xf10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbp + 0xf40));
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M16((rbp + 0xf4c)));
  rdi = M64((rsp + 0xa0));
  rax = (u32)((u16)rcx);
  rsi = M64((rsp + 0x98));
  rbx = M64((rsp + 0x90));
  { u16 a_ = (u16)rax, b_ = (u16)0x1u; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; rax = (rax & ~0xffffull) | (u16)(r_); }
  if (!zf) goto L_1804b9f2a;
  xmm0 = xmm7;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbp + 0xf54))));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbp + 0xf48))));
  _mm_store_ss(MF((rbp + 0xf48)), xmm0);
L_1804b9f2a:;
  rdx = M64((rbp + 0xf38));
  { u8 a_ = (u8)rcx, b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b9f9f;
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804b9f49;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((rbp + 0xf48))))); cf = (u8)(c_ & 1); }
  if (!cf) goto L_1804b9f52;
  goto L_1804ba022;
L_1804b9f49:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((rbp + 0xf48))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804b9fbf;
L_1804b9f52:;
  { u8 a_ = M8((rdx + 0x7)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804b9f92;
  rax = (u32)(M16((rdx + 0x4)));
  xmm7 = _mm_mul_ss(xmm7, _mm_load_ss(MF((rbp + 0xf54))));
  rax = (u32)((u32)rax - 1);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  M64((rbp + 0xeb0)) = (u64)(rax);
  M32((rbp + 0xeb8)) = (u32)((u32)rax);
  M64((rbp + 0xee0)) = (u64)(rax);
  M32((rbp + 0xee8)) = (u32)((u32)rax);
  xmm0 = _mm_sub_ss(xmm0, xmm7);
  goto L_1804ba018;
L_1804b9f92:;
  rax = (u32)((u32)rax ^ (u32)rax);
  M32((rbp + 0xf48)) = (u32)((u32)rax);
  goto L_1804ba020;
L_1804b9f9f:;
  rcx = (u32)(M16((rdx + 0x4)));
  xmm1 = _mm_load_ss(MF((rbp + 0xf48)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804b9fc3;
  rax = (u32)((rcx - 0x1));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1804b9fcf;
L_1804b9fbf:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  goto L_1804ba022;
L_1804b9fc3:;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804b9fbf;
L_1804b9fcf:;
  { u8 a_ = M8((rdx + 0x7)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804ba009;
  rax = (u32)((rcx - 0x1));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  M64((rbp + 0xeb0)) = (u64)(rax);
  M32((rbp + 0xeb8)) = (u32)((u32)rax);
  M64((rbp + 0xee0)) = (u64)(rax);
  M32((rbp + 0xee8)) = (u32)((u32)rax);
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  _mm_store_ss(MF((rbp + 0xf48)), xmm1);
  goto L_1804ba020;
L_1804ba009:;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a24)));
L_1804ba018:;
  _mm_store_ss(MF((rbp + 0xf48)), xmm0);
L_1804ba020:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
L_1804ba022:;
  r15 = M64((rsp + 0x70));
  r14 = M64((rsp + 0x78));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
L_1804ba031:;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x50)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x80ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804b9c80)

// FUNCTION: MAIN 0x1804ba080
extern "C" __declspec(safebuffers) void FUN_1804ba080_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x20)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x70ull;
  _mm_storeu_ps(MF((rax - 0x38)), xmm6);
  rsi = rcx;
  xmm6 = _mm_load_ss(MF((rsp + 0xc8)));
  rdi = rdx;
  _mm_storeu_ps(MF((rax - 0x48)), xmm7);
  M64((rax + 0x10)) = (u64)(rbp);
  rbp = (u32)(M16((rsp + 0xd0)));
  M64((rcx + 0xf38)) = (u64)(rdx);
  rcx = (u32)((u16)rbp);
  M64((rax + 0x18)) = (u64)(r15);
  r15 = (u32)((u32)r9);
  { u16 a_ = (u16)rcx, b_ = (u16)0x4u; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; rcx = (rcx & ~0xffffull) | (u16)(r_); }
  if (zf) goto L_1804ba0e0;
  rax = (u32)(M16((rdx + 0x4)));
  rax = (u32)((u32)rax - 1);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  goto L_1804ba0e3;
L_1804ba0e0:;
  xmm0 = xmm6;
L_1804ba0e3:;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm8);
  xmm8 = _mm_load_ss(MF((rsp + 0xc0)));
  _mm_store_ss(MF((rsi + 0xf48)), xmm0);
  xmm0 = xmm8;
  M16((rsi + 0xf4c)) = (u16)((u16)rbp);
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804ba112;
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
L_1804ba112:;
  r14 = (u32)((u32)r14 ^ (u32)r14);
  _mm_store_ss(MF((rsi + 0xf54)), xmm0);
  { u8 a_ = M8((u64)ext::DAT_180b6ac45), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rdx = (rsi + 0xed0);
  rax = (u32)((u32)r14);
  M64((rsi + 0xf40)) = (u64)(r8);
  rax = (rax & ~0xffull) | (u8)((u8)(zf));
  M64((rsi + 0xea0)) = (u64)(r14);
  rax = (u32)((u32)rax + 1);
  M32((rsi + 0xea8)) = (u32)((u32)r14);
  rax = (u32)((u32)rax * (u32)r15);
  if (F6LStep() != 1.0f && F6LStep() != 0.5f)
    rax = (u32)((float)(u32)r15 / F6LStep() + 0.5f);   // F6 M3: the blend lasts N 30 Hz frames (Capcom: (AC45 == 1) + 1 ticks per frame)
  rcx = (rsi + 0xee0);
  M64((rsi + 0xed0)) = (u64)(r14);
  M32((rsi + 0xed8)) = (u32)((u32)r14);
  M32((rsi + 0xf50)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsi + 0xee0);
  rdx = (rsp + 0x20);
  rcx = (rsi + 0xed0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0xef0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbp, b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rcx = (rsi + 0xeb0);
  rbp = M64((rsp + 0xa8));
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  if (zf) goto L_1804ba1d6;
  xmm2 = _mm_load_ss(MF((rsi + 0xf48)));
  rdx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b94e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0xec0);
  xmm3 = xmm7;
  xmm2 = xmm7;
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671368), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804ba208;
L_1804ba1d6:;
  rdx = (rsi + 0xea0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsi + 0xeb0);
  rdx = (rsi + 0xea0);
  rcx = (rsi + 0xec0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0xecc)) = (u32)((u32)0x3f800000u);
L_1804ba208:;
  { u32 a_ = (u32)r15, b_ = (u32)r15; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  r15 = M64((rsp + 0xb0));
  if (!zf) goto L_1804ba21d;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b88c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804ba21d:;
  rbx = M64((rsi + 0xf38));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804ba4c5;
  rax = (u32)(M32((rbx)));
  { u32 a_ = (u32)rax, b_ = M32((u64)ext::DAT_1806b44f0); u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804ba4c5;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm8)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1804ba4c5;
  { u8 a_ = M8((rsi + 0xf4c)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rcx = (rbx + 0x8);
  M64((rsp + 0xa0)) = (u64)(rcx);
  xmm6 = _mm_sub_ss(xmm6, xmm8);
  if (zf) goto L_1804ba266;
  r14 = M64((rsi + 0xf58));
L_1804ba266:;
  { u8 a_ = M8((rcx)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rdi = (u64)ext::DAT_1807ad800;
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  if (!zf) goto L_1804ba2ca;
  rax = (u32)(M8((rcx + 0x1)));
  { u8 a_ = (u8)rax, b_ = (u8)0xfu; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804ba2ca;
  _mm_storeu_ps(MF((rsp + 0x30)), xmm9);
  { u64 a_ = r14, b_ = r14; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804ba299;
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180675b28));
  goto L_1804ba29d;
L_1804ba299:;
  xmm9 = xmm8;
L_1804ba29d:;
  rax = (u32)((u8)rax);
  rdx = (rsp + 0xa0);
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  xmm2 = xmm6;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rdi + rax * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsp + 0xa0));
  xmm0 = _mm_mul_ss(xmm0, xmm9);
  xmm9 = _mm_loadu_ps(MF((rsp + 0x30)));
  goto L_1804ba2cd;
L_1804ba2ca:;
  xmm0 = xmm7;
L_1804ba2cd:;
  _mm_store_ss(MF((rsi + 0xea0)), xmm0);
  { u8 a_ = M8((rcx)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804ba309;
  rdx = (u32)(M8((rcx + 0x1)));
  rax = (u32)((u8)rdx);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804ba309;
  rax = (u32)((u8)rdx);
  xmm2 = xmm6;
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rdx = (rsp + 0xa0);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rdi + rax * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsp + 0xa0));
  goto L_1804ba30c;
L_1804ba309:;
  xmm0 = xmm7;
L_1804ba30c:;
  _mm_store_ss(MF((rsi + 0xea4)), xmm0);
  { u8 a_ = M8((rcx)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804ba348;
  rdx = (u32)(M8((rcx + 0x1)));
  rax = (u32)((u8)rdx);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804ba348;
  rax = (u32)((u8)rdx);
  xmm2 = xmm6;
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rdx = (rsp + 0xa0);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rdi + rax * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsp + 0xa0));
  goto L_1804ba34b;
L_1804ba348:;
  xmm0 = xmm7;
L_1804ba34b:;
  _mm_store_ss(MF((rsi + 0xea8)), xmm0);
  { u8 a_ = M8((rcx)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804ba387;
  rdx = (u32)(M8((rcx + 0x1)));
  rax = (u32)((u8)rdx);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804ba387;
  rax = (u32)((u8)rdx);
  xmm2 = xmm6;
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rdx = (rsp + 0xa0);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rdi + rax * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsp + 0xa0));
  goto L_1804ba38a;
L_1804ba387:;
  xmm0 = xmm7;
L_1804ba38a:;
  _mm_store_ss(MF((rsi + 0xed0)), xmm0);
  { u8 a_ = M8((rcx)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804ba3c6;
  rdx = (u32)(M8((rcx + 0x1)));
  rax = (u32)((u8)rdx);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804ba3c6;
  rax = (u32)((u8)rdx);
  xmm2 = xmm6;
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rdx = (rsp + 0xa0);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rdi + rax * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsp + 0xa0));
  goto L_1804ba3c9;
L_1804ba3c6:;
  xmm0 = xmm7;
L_1804ba3c9:;
  _mm_store_ss(MF((rsi + 0xed4)), xmm0);
  { u8 a_ = M8((rcx)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804ba406;
  rdx = (u32)(M8((rcx + 0x1)));
  rax = (u32)((u8)rdx);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  { u8 a_ = (u8)rax, b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804ba406;
  rax = (u32)((u8)rdx);
  xmm2 = xmm6;
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rdx = (rsp + 0xa0);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rdi + rax * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsp + 0xa0));
  xmm7 = xmm0;
L_1804ba406:;
  _mm_store_ss(MF((rsi + 0xed8)), xmm7);
  { u8 a_ = M8((rcx)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804ba442;
  rdx = (u32)(M8((rcx + 0x1)));
  rax = (u32)((u8)rdx);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  { u8 a_ = (u8)rax, b_ = (u8)0x6u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804ba442;
  rax = (u32)((u8)rdx);
  xmm2 = xmm6;
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rdx = (rsp + 0xa0);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rdi + rax * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsp + 0xa0));
  goto L_1804ba446;
L_1804ba442:;
  xmm0 = xmm8;
L_1804ba446:;
  _mm_store_ss(MF((rsi + 0xf00)), xmm0);
  { u8 a_ = M8((rcx)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804ba482;
  rdx = (u32)(M8((rcx + 0x1)));
  rax = (u32)((u8)rdx);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  { u8 a_ = (u8)rax, b_ = (u8)0x7u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804ba482;
  rax = (u32)((u8)rdx);
  xmm2 = xmm6;
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rdx = (rsp + 0xa0);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rdi + rax * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsp + 0xa0));
  goto L_1804ba486;
L_1804ba482:;
  xmm0 = xmm8;
L_1804ba486:;
  _mm_store_ss(MF((rsi + 0xf04)), xmm0);
  { u8 a_ = M8((rcx)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804ba4bc;
  rdx = (u32)(M8((rcx + 0x1)));
  rax = (u32)((u8)rdx);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  { u8 a_ = (u8)rax, b_ = (u8)0x8u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804ba4bc;
  rax = (u32)((u8)rdx);
  xmm2 = xmm6;
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rdx = (rsp + 0xa0);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rdi + rax * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = xmm0;
L_1804ba4bc:;
  _mm_store_ss(MF((rsi + 0xf08)), xmm8);
L_1804ba4c5:;
  xmm8 = _mm_loadu_ps(MF((rsp + 0x40)));
  rbx = M64((rsp + 0xb8));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x50)));
  rsp = rsp + (u64)0x70ull;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804ba080)

// FUNCTION: MAIN 0x1804ba500
extern "C" __declspec(safebuffers) void FUN_1804ba500_lbody(LiftRegs *io_, const u64 *q_)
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
  F6PadLatch();
  if (openkami::g_openkamiHooksEnabled == openkami::kMagicHooksOn) { openkami::CheatsFrame(); openkami::UiSelfTestFrame(); openkami::TrophyIconFrame(); }  // OpenKami: OPENKAMI_UI_SELFTEST (off unless set); the trophies' picture; the Cheats page
  rcx = M64((u64)ext::DAT_1807aa148);
  { u64 v_ = LIFT_CALL(ext::FUN_18048ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804ba840;
  rcx = M64((u64)ext::DAT_1807aa148);
  rdx = (u32)((u32)0x9u);
  { u64 v_ = LIFT_CALL(ext::FUN_18048ae50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804ba840;
  rcx = M64((u64)ext::DAT_1807aa148);
  rdx = (u32)((u32)0xau);
  { u64 v_ = LIFT_CALL(ext::FUN_18048ae50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804ba840;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b0));
  { u32 a_ = (u32)rax; u8 c_ = 19; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804ba840;
  rax = (u32)(M32((u64)ext::DAT_180b6c47c));
  rcx = (u32)((u32)0x2fu);
  M32((u64)ext::DAT_180b6c4a4) = (u32)((u32)rax);
  M64((rsp + 0x20)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18014a360, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9c10);
  { u64 v_ = LIFT_CALL(ext::FUN_1804381b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b6a9b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804af770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9c50);
  { u64 v_ = LIFT_CALL(ext::FUN_18043bf40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807ad6a8);
  { u64 v_ = LIFT_CALL(ext::FUN_1804a9820, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9d30);
  { u64 v_ = LIFT_CALL(ext::FUN_18043f610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9e10);
  { u64 v_ = LIFT_CALL(ext::FUN_1804426f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9c20);
  { u64 v_ = LIFT_CALL(ext::FUN_1804396f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b65ed0;
  { u64 v_ = LIFT_CALL(ext::FUN_18048be20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3f70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c91d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b65bc0;
  { u64 v_ = LIFT_CALL(ext::FUN_180467ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180475c70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6b2a4));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 23; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804ba634;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b65f80;
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6b2a4));
L_1804ba634:;
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 22; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804ba65c;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b65f90;
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6b2a4));
L_1804ba65c:;
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804ba684;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b65fa0;
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6b2a4));
L_1804ba684:;
  { u32 a_ = (u32)rcx; u8 c_ = 20; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804ba6a5;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b65fb0;
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804ba6a5:;
  rcx = (u64)ext::DAT_1809c2190;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b9f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809c1e40;
  { u64 v_ = LIFT_CALL(ext::FUN_180210000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b66800;
  { u64 v_ = LIFT_CALL(ext::FUN_18049dc70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809c5250;
  { u64 v_ = LIFT_CALL(ext::FUN_1803134a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b699b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804aeb70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b65a70;
  { u64 v_ = LIFT_CALL(ext::FUN_18045a210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180165a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180165ac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023ae60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809c1d30;
  { u64 v_ = LIFT_CALL(ext::FUN_180206480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180464380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180376400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba9e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b6b308);
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804ba732;
  { u64 v_ = LIFT_CALL(ext::FUN_180490190, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804ba732:;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba990, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_18016c7e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  F6BrushLatch();
  rcx = M64((u64)ext::DAT_1807a90b8);
  { u64 v_ = LIFT_CALL(ext::FUN_180413cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809c8970;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d3400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b65e60;
  { u64 v_ = LIFT_CALL(ext::FUN_1804893c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3a10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8c90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807aa0a0);
  { u64 v_ = LIFT_CALL(ext::FUN_180457b40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9040);
  { u64 v_ = LIFT_CALL(ext::FUN_180403d50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b1e100;
  { u64 v_ = LIFT_CALL(ext::FUN_180149f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1804baad0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1804bad30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804486d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180799b00;
  { u64 v_ = LIFT_CALL(ext::FUN_1801898e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180899fb0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801898e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_18089bad0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801898e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809c5230;
  { u64 v_ = LIFT_CALL(ext::FUN_1801898e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_180446f70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (s64)(s32)M32((u64)ext::DAT_180b6c4b4);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e28), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x38);
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e18), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx));
  rcx = (rsp + 0x40);
  rdx = M64((rax));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e10), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e20), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((u64)ext::DAT_180b6c4a4) = (u32)(M32((u64)ext::DAT_180b6c4a4) - (u32)rax);
  rbx = M64((rsp + 0x20));
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1804ba840:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x10u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804ba840;
  rcx = M64((u64)ext::DAT_1807a9c20);
  { u64 v_ = LIFT_CALL(ext::FUN_1804396f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c91d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180475c70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba9e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b699b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804aeb70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2b4));
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  M32((u64)ext::DAT_18089baf4) = (u32)((u32)0x0u);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804ba96b;
  { u64 v_ = LIFT_CALL(ext::FUN_180193e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18018e430, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804ba8b4:;
  { u64 v_ = LIFT_CALL(ext::FUN_180194010, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18018e590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804ba8be:;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_18016c7e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  F6BrushLatch();
  rcx = M64((u64)ext::DAT_18079bef8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8c90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b1e100;
  { u64 v_ = LIFT_CALL(ext::FUN_180149f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1804baad0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1804bad30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax, b_ = (u32)0x70000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804ba902;
  { u8 a_ = M8((u64)ext::DAT_180b4ec8d), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804ba92b;
L_1804ba902:;
  { u32 a_ = (u32)rax; u8 c_ = 27; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804ba92b;
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804487a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b4ec88));
  rcx = (u32)((u32)0x1u);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = (u32)(zf ? (u32)rcx : (u32)rax);
  M32((u64)ext::DAT_180b4ec88) = (u32)((u32)rax);
L_1804ba92b:;
  rcx = (u64)ext::DAT_180799b00;
  { u64 v_ = LIFT_CALL(ext::FUN_1801898e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180899fb0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801898e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_18089bad0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801898e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809c5230;
  { u64 v_ = LIFT_CALL(ext::FUN_1801898e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b4dff0;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_180446f70, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1804ba96b:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  { u32 a_ = (u32)rax; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804ba8b4;
  { u64 v_ = LIFT_CALL(ext::FUN_180193cb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18018e1a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804ba8be;
}
LIFT_STUB(FUN_1804ba500)

// FUNCTION: MAIN 0x1804ba990
extern "C" __declspec(safebuffers) void FUN_1804ba990_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x28ull;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b4));
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  M32((u64)ext::DAT_18089baf4) = (u32)((u32)0x0u);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804ba9c3;
  { u64 v_ = LIFT_CALL(ext::FUN_180193e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18018e430, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804ba9b5:;
  { u64 v_ = LIFT_CALL(ext::FUN_180194010, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_18018e590, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1804ba9c3:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  { u32 a_ = (u32)rax; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804ba9b5;
  { u64 v_ = LIFT_CALL(ext::FUN_180193cb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_18018e1a0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1804ba990)

// FUNCTION: MAIN 0x1804ba9e0
extern "C" __declspec(safebuffers) void FUN_1804ba9e0_lbody(LiftRegs *io_, const u64 *q_)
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
  rdx = (s64)(s32)M32((u64)ext::DAT_180b6c4b4);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e28), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x38);
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e18), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx));
  rcx = (rsp + 0x40);
  rdx = M64((rax));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e10), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e20), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((u64)ext::DAT_180b6c484) = (u32)((u32)rax);
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804baa7c;
  rax = M64((u64)ext::DAT_1809c6c18);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rcx = M64((rax));
  { u64 a_ = rcx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804baa7c;
L_1804baa50:;
  rcx = M64((rcx));
  rbx = (u32)((rbx + 0x1));
  { u32 a_ = M32((rcx + 0xd40)), b_ = (u32)0x80008000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804baa6f;
  { u64 o_ = rcx; u32 n_ = F6D6Runs(o_);   // F6 M3 safety net (F6D6.h): per tick, or once per 30 Hz instant at 30 Hz
    for (u32 k_ = 0; k_ < n_; ++k_) {
      F6D6Saved sv_;
      bool fb_ = F6D6Begin(o_, k_, &sv_);
      rcx = o_;
      rax = M64((rcx));
      { u64 v_ = LIFT_CALL(M64((rax + 0x40)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
      if (fb_) F6D6End(&sv_);
    } }
  rax = M64((u64)ext::DAT_1809c6c18);
L_1804baa6f:;
  rcx = M64((rax));
  rcx = (rcx + rbx * 8);
  { u64 a_ = rcx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804baa50;
L_1804baa7c:;
  rdx = (s64)(s32)M32((u64)ext::DAT_180b6c4b4);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e28), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x38);
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e18), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx));
  rcx = (rsp + 0x40);
  rdx = M64((rax));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e10), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e20), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((u64)ext::DAT_180b6c484) = (u32)(M32((u64)ext::DAT_180b6c484) - (u32)rax);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804ba9e0)

// FUNCTION: MAIN 0x1804baad0
extern "C" __declspec(safebuffers) void FUN_1804baad0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x28ull;
  rax = (u32)(M32((u64)ext::DAT_180b6acc4));
  { u32 a_ = (u32)rax; u8 c_ = 15; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804bad22;
  { u8 a_ = M8((u64)ext::DAT_180b6acca), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804bad22;
  { u8 a_ = M8((u64)ext::DAT_180b6accb), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804bad22;
  rcx = M64((u64)ext::DAT_1807aa148);
  { u8 a_ = M8((rcx + 0x36)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804bac14;
  rdx = (u32)((u32)0xau);
  { u64 v_ = LIFT_CALL(ext::FUN_18048ae50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804bad22;
  rcx = (u64)ext::DAT_180b69928;
  { u64 v_ = LIFT_CALL(ext::FUN_1804a3f10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804bad22;
  rcx = (u32)(M32((u64)ext::DAT_180b6b2b0));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 19; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804bad22;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 27; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804bad22;
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804bad22;
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 12; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804bad22;
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 13; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804bad22;
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804bad22;
  { u32 a_ = (u32)rdx; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u8 a_ = (u8)rdx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804bad22;
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804bad22;
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804bad22;
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804bad22;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804bad22;
  rcx = (u64)ext::DAT_1809ced58;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2b50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804bad22;
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804bad22;
  { u8 a_ = M8((rax + 0x22)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804bad22;
  rcx = M64((u64)ext::DAT_1807aa148);
  rdx = (u32)((u32)0xau);
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_18048a170, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1804bac14:;
  M64((rsp + 0x20)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18013ecd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807aa148);
  rdx = (u32)((u32)0xau);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18048ae50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804bad13;
  rcx = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rcx + 0x25)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804bad13;
  { u8 a_ = M8((rcx + 0x22)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804bad13;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18013bd90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804bad13;
  rax = (u32)(M32((u64)ext::DAT_180b6c590));
  rax = (u32)((u32)rax + 1);
  M32((u64)ext::DAT_180b6c590) = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1804bad1d;
  rcx = M64((u64)ext::DAT_1807aa148);
  rdx = (u32)((u32)0x9u);
  M32((u64)ext::DAT_180b6c590) = (u32)((u32)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_18048ae50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804bacf9;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b0));
  { u32 a_ = (u32)rax; u8 c_ = 19; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804bacf9;
  rcx = M64((u64)ext::DAT_1807aa148);
  { u64 v_ = LIFT_CALL(ext::FUN_18048ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804bacf9;
  rcx = M64((u64)ext::DAT_1807aa148);
  { u64 v_ = LIFT_CALL(ext::FUN_18048ae40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804bacf9;
  rcx = M64((u64)ext::DAT_18079ba00);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1c70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804bacf2;
  rax = M64((u64)ext::DAT_1807a90b8);
  { u16 a_ = M16((rax + 0xa2)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1804bacf2;
  { u8 a_ = M8((u64)ext::DAT_180b6b2b0), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804bacf9;
L_1804bacf2:;
  M8((u64)ext::DAT_180b1eb80) = (u8)((u8)0x1u);
L_1804bacf9:;
  rcx = M64((u64)ext::DAT_1807aa148);
  rdx = (u32)((u32)0xau);
  rbx = M64((rsp + 0x20));
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_18048a370, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1804bad13:;
  M32((u64)ext::DAT_180b6c590) = (u32)((u32)0x0u);
L_1804bad1d:;
  rbx = M64((rsp + 0x20));
L_1804bad22:;
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_1804baad0)

// FUNCTION: MAIN 0x1804bad30
extern "C" __declspec(safebuffers) void FUN_1804bad30_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x28ull;
  rax = (u32)(M32((u64)ext::DAT_180b6acc4));
  { u32 a_ = (u32)rax; u8 c_ = 15; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804baf75;
  { u8 a_ = M8((u64)ext::DAT_180b6accb), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804baf75;
  rcx = M64((u64)ext::DAT_1807aa148);
  { u8 a_ = M8((rcx + 0x35)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804bae67;
  rdx = (u32)((u32)0x9u);
  { u64 v_ = LIFT_CALL(ext::FUN_18048ae50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804baf75;
  rcx = (u64)ext::DAT_180b69928;
  { u64 v_ = LIFT_CALL(ext::FUN_1804a3f10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804baf75;
  rcx = (u32)(M32((u64)ext::DAT_180b6b2b0));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 19; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804baf75;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 27; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804baf75;
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804baf75;
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 12; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804baf75;
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 13; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804baf75;
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804baf75;
  { u32 a_ = (u32)rdx; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u8 a_ = (u8)rdx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804baf75;
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804baf75;
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804baf75;
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804baf75;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804baf75;
  rcx = (u64)ext::DAT_1809ced58;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2b50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804baf75;
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804baf75;
  { u8 a_ = M8((rax + 0x22)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804baf75;
  rcx = M64((u64)ext::DAT_1807aa148);
  rdx = (u32)((u32)0x9u);
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_18048a170, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1804bae67:;
  M64((rsp + 0x20)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18013ecd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807aa148);
  rdx = (u32)((u32)0x9u);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18048ae50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804baf66;
  rcx = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rcx + 0x25)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804baf66;
  { u8 a_ = M8((rcx + 0x22)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804baf66;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18013bd90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804baf66;
  rax = (u32)(M32((u64)ext::DAT_180b6c594));
  rax = (u32)((u32)rax + 1);
  M32((u64)ext::DAT_180b6c594) = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1804baf70;
  rcx = M64((u64)ext::DAT_1807aa148);
  rdx = (u32)((u32)0xau);
  M32((u64)ext::DAT_180b6c594) = (u32)((u32)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_18048ae50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804baf4c;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b0));
  { u32 a_ = (u32)rax; u8 c_ = 19; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804baf4c;
  rcx = M64((u64)ext::DAT_1807aa148);
  { u64 v_ = LIFT_CALL(ext::FUN_18048ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804baf4c;
  rcx = M64((u64)ext::DAT_1807aa148);
  { u64 v_ = LIFT_CALL(ext::FUN_18048ae40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804baf4c;
  rcx = M64((u64)ext::DAT_18079ba00);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1c70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804baf45;
  rax = M64((u64)ext::DAT_1807a90b8);
  { u16 a_ = M16((rax + 0xa2)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1804baf45;
  { u8 a_ = M8((u64)ext::DAT_180b6b2b0), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804baf4c;
L_1804baf45:;
  M8((u64)ext::DAT_180b1eb80) = (u8)((u8)0x1u);
L_1804baf4c:;
  rcx = M64((u64)ext::DAT_1807aa148);
  rdx = (u32)((u32)0x9u);
  rbx = M64((rsp + 0x20));
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_18048a370, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1804baf66:;
  M32((u64)ext::DAT_180b6c594) = (u32)((u32)0x0u);
L_1804baf70:;
  rbx = M64((rsp + 0x20));
L_1804baf75:;
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_1804bad30)

// FUNCTION: MAIN 0x1804baf80
extern "C" __declspec(safebuffers) void FUN_1804baf80_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rsp = rsp - (u64)0x20ull;
  rax = (u32)(M16((u64)ext::DAT_180b6b240));
  rcx = (u32)((u32)0x113u);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804bafa4;
  rbp = (u64)ext::DAT_1807ad838;
  goto L_1804bafbe;
L_1804bafa4:;
  rdx = (u32)((u32)0x11au);
  rcx = (u64)ext::DAT_1807ad860;
  { u16 a_ = (u16)rax, b_ = (u16)rdx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  rbp = (u64)ext::DAT_1807ad888;
  rbp = zf ? rcx : rbp;
L_1804bafbe:;
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023adb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1809c6db0);
  rbx = M64((rax));
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804bb037;
  M64((rsp + 0x30)) = (u64)(rsi);
  M64((rsp + 0x38)) = (u64)(rdi);
L_1804bafe4:;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rsi = rbp;
L_1804baff0:;
  rcx = M64((rbx));
  { u32 a_ = M32((rcx + 0xe30)), b_ = (u32)0x1000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804bb01c;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = M32((rsi)); u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804bb011;
  rcx = M64((rbx));
  { u64 v_ = LIFT_CALL(ext::FUN_18035a780, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804bb011:;
  rdi = (u32)((u32)rdi + 1);
  rsi = rsi + (u64)0x4ull;
  { u32 a_ = (u32)rdi, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1804baff0;
L_1804bb01c:;
  rax = M64((u64)ext::DAT_1809c6db0);
  rbx = rbx + (u64)0x8ull;
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804bafe4;
  rdi = M64((rsp + 0x38));
  rsi = M64((rsp + 0x30));
L_1804bb037:;
  rcx = (u64)ext::DAT_180b661e0;
  rbx = M64((rsp + 0x40));
  rsp = rsp + (u64)0x20ull;
  rbp = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18047f800, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1804baf80)

// FUNCTION: MAIN 0x1804bb050
extern "C" __declspec(safebuffers) void FUN_1804bb050_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, r10 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x38ull;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_1804a64d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x3cu);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9c20);
  { u64 v_ = LIFT_CALL(ext::FUN_180439d60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804bb0b2;
L_1804bb090:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804bb090;
L_1804bb0b2:;
  { u64 v_ = LIFT_CALL(ext::FUN_1804baf80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0xau);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1804a6090, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0xau);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b44fc));
  rdx = rax;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b4540));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806b4508));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806b4528));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9c20);
  { u64 v_ = LIFT_CALL(ext::FUN_180439e90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M16((u64)ext::DAT_180b6c8e0));
  r10 = (u32)((u32)0x80000000u);
  r9 = (u32)(M16((u64)ext::DAT_180b6c8e2));
  rcx = (u32)((u32)rdx);
  { u64 a_ = r9; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); r9 = r_; }
  r8 = (u32)((u32)rdx);
  r9 = r9 + M64((u64)ext::DAT_180b205c0);
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u64 a_ = r8; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); r8 = r_; }
  { u32 a_ = (u32)r10; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); r10 = (u32)(r_); }
L_1804bb170:;
  rdx = (u32)(M32((r9 + r8 * 4 + 0x35c)));
  rcx = (u32)((u32)r10);
  rcx = (u32)((u32)rcx | (u32)rdx);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r9 + r8 * 4 + 0x35c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804bb170;
  rcx = M64((u64)ext::DAT_180b6c8e8);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u8)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1804a0900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804bb1dc;
L_1804bb1b0:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b6c8e8);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u8)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1804a0900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804bb1b0;
L_1804bb1dc:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x38ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f48d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1804bb050)

// FUNCTION: MAIN 0x1804bb940
extern "C" __declspec(safebuffers) void FUN_1804bb940_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rdx = (u32)(M32((u64)ext::DAT_180b6c8e4));
  rdi = (u32)((u32)rcx);
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_1804bba7a;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804bba99;
  rdx = (u32)(M32((u64)ext::DAT_180b6c8f0));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f31f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804bba99;
  rax = (u32)(M32((u64)ext::DAT_180b6c8f0));
  { u32 a_ = (u32)rax, b_ = (u32)0x9u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1804bba62;
  rcx = (u32)((u16)rdi);
  rdx = (u32)((u32)rdi);
  { u64 a_ = rdx; u8 c_ = 16; u64 r_ = (u64)(a_ >> c_); rdx = r_; }
  rax = (u32)((u32)rcx);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  M64((rsp + 0x58)) = (u64)(rsi);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  r8 = (rax + rdx * 8);
  rax = M64((u64)ext::DAT_180b205c0);
  rdx = (u32)((u32)0x80000000u);
  { u32 a_ = (u32)rdx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u32 a_ = M32((rax + r8 * 4 + 0x35c)), b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804bba51;
  M64((rsp + 0x50)) = (u64)(rbx);
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x20);
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rdx = (u64)ext::DAT_1804bb3d0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  rbx = M64((rsp + 0x50));
  { u32 a_ = M32((rax + 0x59c)), b_ = (u32)0x10000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804bba51;
  { u32 a_ = M32((rax + 0x67c)), b_ = (u32)0x10000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804bba51;
  { u32 a_ = M32((rax + 0x69c)), b_ = (u32)0x10000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804bba51;
  { u64 v_ = LIFT_CALL(ext::FUN_180151aa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x30)) = (u64)(rsi);
  rdx = (u32)((rsi + 0x2));
  M64((rsp + 0x28)) = (u64)(rsi);
  r8 = (u32)((rsi + 0x2d));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x20)) = (u64)(rsi);
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180152200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804bba51:;
  M32((u64)ext::DAT_180b6c8e4) = (u32)((u32)rsi);
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1804bba62:;
  rax = (u32)((u32)rax + 1);
  M32((u64)ext::DAT_180b6c8e4) = (u32)((u32)0x1u);
  M32((u64)ext::DAT_180b6c8f0) = (u32)((u32)rax);
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1804bba7a:;
  rdx = (u32)(M32((u64)ext::DAT_180b6c8f0));
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4e40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((u64)ext::DAT_180b6c8e4) = (u32)((u32)0x2u);
L_1804bba99:;
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804bb940)

// FUNCTION: MAIN 0x1804bbaa0
extern "C" __declspec(safebuffers) void FUN_1804bbaa0_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = M64((u64)ext::DAT_1809c6db0);
  rdi = (u32)((u32)rcx);
  rbx = M64((rax));
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804bbae9;
L_1804bbac0:;
  rcx = M64((rbx));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x346u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804bbad8;
  rcx = M64((rbx));
  { u64 v_ = LIFT_CALL(ext::FUN_18035a780, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804bbad8:;
  rax = M64((u64)ext::DAT_1809c6db0);
  rbx = rbx + (u64)0x8ull;
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804bbac0;
L_1804bbae9:;
  M32((u64)ext::DAT_180b6c8e4) = (u32)((u32)0x1u);
L_1804bbb00:;
  r8 = (u32)(M32((u64)ext::DAT_180b6b2c0));
  rcx = (u32)((u32)r8);
  rcx = (u32)((u32)rcx | (u32)0x4u);
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2c0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804bbb00;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f50f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x2u);
  rdx = (u32)((r9 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f50f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x3u);
  rdx = (u32)((r9 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f50f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  rdx = (u32)((r9 + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f50f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x5u);
  rdx = (u32)((r9 + 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f50f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x6u);
  rdx = (u32)((r9 + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f50f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x7u);
  rdx = (u32)((r9 + 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f50f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x8u);
  rdx = (u32)((r9 + 0x7));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f50f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x9u);
  rdx = (u32)((r9 + 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f50f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (r8 & ~0xffull) | (u8)((u8)0xau);
  rdx = (u32)((r9 + 0x9));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f50f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u16)rdi);
  rdx = rdi;
  { u64 a_ = rdx; u8 c_ = 16; u64 r_ = (u64)(a_ >> c_); rdx = r_; }
  rax = (u32)((u32)rcx);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  r8 = (rax + rdx * 8);
  rax = M64((u64)ext::DAT_180b205c0);
  rdx = (u32)((u32)0x80000000u);
  { u32 a_ = (u32)rdx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  rcx = (u64)ext::DAT_180b66800;
  { u32 a_ = M32((rax + r8 * 4 + 0x35c)), b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804bbc43;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u8)r8);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18049f520, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1804bbc43:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18049f520, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1804bbaa0)

// FUNCTION: MAIN 0x1804bbc60
extern "C" __declspec(safebuffers) void FUN_1804bbc60_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, r10 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x28ull;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_1804a64d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x5au);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9c20);
  { u64 v_ = LIFT_CALL(ext::FUN_180439d60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804bbcc2;
L_1804bbca0:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804bbca0;
L_1804bbcc2:;
  rax = M64((u64)ext::DAT_180b6c9a8);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804bbcd0;
  { u64 v_ = LIFT_CALL(rax, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804bbcd0:;
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_18047f800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0xau);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1804a6090, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0xau);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9c20);
  { u64 v_ = LIFT_CALL(ext::FUN_180439e90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M16((u64)ext::DAT_180b6c9a0));
  r10 = (u32)((u32)0x80000000u);
  rdx = (u32)(M16((u64)ext::DAT_180b6c9a2));
  rax = (u32)((u32)r8);
  { u64 a_ = rdx; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); rdx = r_; }
  rcx = (u32)((u32)r8);
  rdx = rdx + M64((u64)ext::DAT_180b205c0);
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  { u32 a_ = (u32)r10; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); r10 = (u32)(r_); }
  r9 = (rdx + rax * 4);
L_1804bbd60:;
  r8 = (u32)(M32((r9 + 0x35c)));
  rcx = (u32)((u32)r10);
  rcx = (u32)((u32)rcx | (u32)r8);
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r9 + 0x35c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804bbd60;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0xau);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = (u32)((u8)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180446490, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rcx + 0x30));
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1804bbc60)

// FUNCTION: MAIN 0x1804bbe10
extern "C" __declspec(safebuffers) void FUN_1804bbe10_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r14 = 0, r15 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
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
  rsp = rsp - (u64)0x50ull;
  r15 = (u32)((u32)r15 ^ (u32)r15);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x30)), xmm7);
  r14 = ((u64)&__ImageBase);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
  rbp = (u64)ext::DAT_180b6c950;
  rdx = (u32)((u32)r15);
  _mm_storeu_ps(MF((rsp + 0x20)), xmm8);
  rsi = rcx;
  { u32 a_ = M32((rcx)), b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1804bbe8e;
  rcx = (u32)((u32)r15);
L_1804bbe60:;
  xmm0 = _mm_load_ss(MF((rcx + r14 + 0x7ad910 + ((u64)ext::DAT_1807ad910 - (u64)&__ImageBase - 0x7ad910))));
  rdx = (u32)((u32)rdx + 1);
  rax = (u32)(M32((rcx + r14 + 0x7ad960 + ((u64)ext::DAT_1807ad960 - (u64)&__ImageBase - 0x7ad960))));
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  M32((rcx + r14 + 0xb6c900 + ((u64)ext::DAT_180b6c900 - (u64)&__ImageBase - 0xb6c900))) = (u32)((u32)rax);
  rcx = (rcx + 0x4);
  _mm_store_ss(MF((rcx + rbp - 0x4)), xmm0);
  { u32 a_ = (u32)rdx, b_ = M32((rsi)); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1804bbe60;
L_1804bbe8e:;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806b4544));
  xmm8 = _mm_xor_ps(xmm8, xmm8);
L_1804bbea0:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)r15);
  { u32 a_ = M32((rsi)), b_ = (u32)r15; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1804bbf3b;
  rbx = r15;
L_1804bbec0:;
  rax = (u32)(M32((rbx + r14 + 0xb6c900 + ((u64)ext::DAT_180b6c900 - (u64)&__ImageBase - 0xb6c900))));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if (!sf) goto L_1804bbef9;
  xmm0 = _mm_load_ss(MF((rbx + rbp)));
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + rbp)), xmm0);
  if ((cf | zf)) goto L_1804bbf31;
  M32((rbx + rbp)) = (u32)((u32)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax & (u32)0x1fu);
  rax = (u32)((u32)rax + (u32)0xau);
  M32((rbx + r14 + 0xb6c900 + ((u64)ext::DAT_180b6c900 - (u64)&__ImageBase - 0xb6c900))) = (u32)((u32)rax);
  goto L_1804bbf31;
L_1804bbef9:;
  if ((zf | (sf != of))) goto L_1804bbf0b;
  rax = (u32)((u32)rax - 1);
  M32((rbx + rbp)) = (u32)((u32)r15);
  M32((rbx + r14 + 0xb6c900 + ((u64)ext::DAT_180b6c900 - (u64)&__ImageBase - 0xb6c900))) = (u32)((u32)rax);
  goto L_1804bbf31;
L_1804bbf0b:;
  xmm0 = _mm_load_ss(MF((rbx + rbp)));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + rbp)), xmm0);
  if ((cf | zf)) goto L_1804bbf31;
  M32((rbx + rbp)) = (u32)((u32)0x40400000u);
  M32((rbx + r14 + 0xb6c900 + ((u64)ext::DAT_180b6c900 - (u64)&__ImageBase - 0xb6c900))) = (u32)((u32)0xffffffffu);
L_1804bbf31:;
  rdi = (u32)((u32)rdi + 1);
  rbx = rbx + (u64)0x4ull;
  { u32 a_ = (u32)rdi, b_ = M32((rsi)); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1804bbec0;
L_1804bbf3b:;
  rbx = (u32)((u32)r15);
  { u32 a_ = M32((rsi)), b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1804bbea0;
  rdi = rbp;
L_1804bbf50:;
  rdx = (u32)(M32((rsi + 0x4)));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx + (u32)rbx);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804bbf6c;
  rcx = (u32)(M32((rdi)));
  M32((rax + 0xd2c)) = (u32)((u32)rcx);
L_1804bbf6c:;
  rbx = (u32)((u32)rbx + 1);
  rdi = rdi + (u64)0x4ull;
  { u32 a_ = (u32)rbx, b_ = M32((rsi)); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1804bbf50;
  goto L_1804bbea0;
}
LIFT_STUB(FUN_1804bbe10)

// FUNCTION: MAIN 0x1804bc050
extern "C" __declspec(safebuffers) void FUN_1804bc050_lbody(LiftRegs *io_, const u64 *q_)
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
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x20u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  r8 = (u32)((rdx - 0x1a));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804bc075;
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1804bc075:;
  M64((rsp + 0x20)) = (u64)(rbx);
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x20);
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rdx = (u64)ext::DAT_1804bc520;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x20));
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_1804bc050)

// FUNCTION: MAIN 0x1804bc9f0
extern "C" __declspec(safebuffers) void FUN_1804bc9f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[688];
  u64 rsp = (u64)frame + 440;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x160ull;
  xmm0 = _mm_load_ss(MF((rcx + 0x107c)));
  rdi = rcx;
  rax = (u32)((s32)(s8)M8((u64)ext::DAT_180b6ae6d));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806800f4));
  { u32 a_ = 0, b_ = (u32)rax; u32 r_ = (u32)(0 - b_); rax = (u32)(r_); }
  _mm_storeu_ps(MF((rsp + 0x150)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s8)M8((u64)ext::DAT_180b6ae6c));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_div_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  xmm0 = _mm_load_ss(MF((rcx + 0x1080)));
  xmm2 = _mm_sub_ss(xmm2, xmm0);
  _mm_store_ss(MF((rcx + 0x107c)), xmm1);
  xmm2 = _mm_div_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  xmm2 = _mm_add_ss(xmm2, xmm0);
  _mm_store_ss(MF((rcx + 0x1080)), xmm2);
  rcx = (rsp + 0x40);
  xmm2 = _mm_xor_ps(xmm2, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = xmm6;
  rcx = (rsp + 0x30);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (rdi + 0x50);
  rcx = rdi;
  r8 = rax;
  rdx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_1804bcbe0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rdi + 0x1070)));
  rcx = (rsp + 0x30);
  xmm3 = xmm1;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = xmm1;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0xd0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706a0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0xd0);
  rdx = (rdi + 0x50);
  rcx = (rdi + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671178), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rdi + 0x1074)));
  rcx = (rsp + 0x30);
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x110);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rdi + 0x50);
  rdx = (rsp + 0x110);
  rcx = (rdi + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671178), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d90), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1807aea30));
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670808), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x50);
  rdx = (rdi + 0x50);
  rcx = (rdi + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671178), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x90);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d90), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rdi + 0x1078)));
  rdx = (rsp + 0x90);
  rcx = (rsp + 0x90);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670800), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x90);
  rdx = (rdi + 0x50);
  rcx = (rdi + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671178), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x170));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x150)));
  rsp = rsp + (u64)0x160ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804bc9f0)

// FUNCTION: MAIN 0x1804bcbe0
extern "C" __declspec(safebuffers) void FUN_1804bcbe0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x70ull;
  rcx = rdx;
  rdi = r9;
  rdx = (rsp + 0x30);
  rbx = r8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x30);
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x20);
  rdx = (rsp + 0x30);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x20)));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm1 = _mm_load_ss(MF((rsp + 0x24)));
  rbx = M64((rsp + 0x80));
  _mm_store_ss(MF((rdi)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x28)));
  _mm_store_ss(MF((rdi + 0x8)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  _mm_store_ss(MF((rdi + 0x4)), xmm1);
  xmm1 = _mm_load_ss(MF((rsp + 0x44)));
  _mm_store_ss(MF((rdi + 0x10)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x48)));
  _mm_store_ss(MF((rdi + 0x14)), xmm1);
  xmm1 = _mm_load_ss(MF((rsp + 0x30)));
  _mm_store_ss(MF((rdi + 0x18)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x34)));
  _mm_store_ss(MF((rdi + 0x20)), xmm1);
  xmm1 = _mm_load_ss(MF((rsp + 0x38)));
  _mm_store_ss(MF((rdi + 0x24)), xmm0);
  _mm_store_ss(MF((rdi + 0x28)), xmm1);
  M32((rdi + 0xc)) = (u32)((u32)rax);
  M32((rdi + 0x1c)) = (u32)((u32)rax);
  M64((rdi + 0x2c)) = (u64)(rax);
  M64((rdi + 0x34)) = (u64)(rax);
  M32((rdi + 0x3c)) = (u32)((u32)0x3f800000u);
  rsp = rsp + (u64)0x70ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804bcbe0)

// FUNCTION: MAIN 0x1804bceb0
extern "C" __declspec(safebuffers) void FUN_1804bceb0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[624];
  u64 rsp = (u64)frame + 376;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x120ull;
  xmm0 = _mm_load_ss(MF((rcx + 0x107c)));
  rdi = rcx;
  rax = (u32)((s32)(s8)M8((u64)ext::DAT_180b6ae6d));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806800f4));
  { u32 a_ = 0, b_ = (u32)rax; u32 r_ = (u32)(0 - b_); rax = (u32)(r_); }
  _mm_storeu_ps(MF((rsp + 0x110)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s8)M8((u64)ext::DAT_180b6ae6c));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  { u32 a_ = 0, b_ = (u32)rax; u32 r_ = (u32)(0 - b_); rax = (u32)(r_); }
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_1806878c8)));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_div_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  xmm0 = _mm_load_ss(MF((rcx + 0x1080)));
  xmm2 = _mm_sub_ss(xmm2, xmm0);
  _mm_store_ss(MF((rcx + 0x107c)), xmm1);
  xmm2 = _mm_div_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  xmm2 = _mm_add_ss(xmm2, xmm0);
  _mm_store_ss(MF((rcx + 0x1080)), xmm2);
  rcx = (rsp + 0x40);
  xmm2 = _mm_xor_ps(xmm2, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = xmm6;
  rcx = (rsp + 0x30);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (rdi + 0x50);
  rcx = rdi;
  r8 = rax;
  rdx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_1804bcbe0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180680904));
  rdx = (rdi + 0x50);
  rcx = (rdi + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670800), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rdi + 0x1070)));
  rcx = (rsp + 0x30);
  xmm3 = xmm1;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = xmm1;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x90);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706a0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x90);
  rdx = (rdi + 0x50);
  rcx = (rdi + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671178), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rdi + 0x1074)));
  rcx = (rsp + 0x30);
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0xd0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rdi + 0x50);
  rdx = (rsp + 0xd0);
  rcx = (rdi + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671178), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d90), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rdi + 0x1078)));
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670800), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x50);
  rdx = (rdi + 0x50);
  rcx = (rdi + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671178), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x130));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x110)));
  rsp = rsp + (u64)0x120ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804bceb0)

// FUNCTION: MAIN 0x1804bd080
extern "C" __declspec(safebuffers) void FUN_1804bd080_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[560];
  u64 rsp = (u64)frame + 312;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0xd0ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x50)) = (u64)(rax);
  rdi = r8;
  r14 = rdx;
  rbx = rcx;
  { u32 a_ = (u32)r9, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1804bd0be;
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804bd0b6;
  xmm0 = _mm_loadu_ps(MF((r8)));
  _mm_storeu_ps(MF((rcx)), xmm0);
L_1804bd0b6:;
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  goto L_1804bd25c;
L_1804bd0be:;
  _mm_storeu_ps(MF((rsp + 0xb0)), xmm6);
  rax = (u32)((r9 - 0x1));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675b28));
  _mm_storeu_ps(MF((rsp + 0xa0)), xmm7);
  _mm_storeu_ps(MF((rsp + 0x80)), xmm9);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_1806751d0));
  _mm_storeu_ps(MF((rsp + 0x70)), xmm10);
  xmm10 = _mm_xor_ps(xmm10, xmm10);
  xmm7 = xmm10;
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804bd236;
  M64((rsp + 0xc8)) = (u64)(rbp);
  M64((rsp + 0xc0)) = (u64)(rsi);
  _mm_storeu_ps(MF((rsp + 0x90)), xmm8);
  _mm_storeu_ps(MF((rsp + 0x60)), xmm11);
  xmm11 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rsi = (u32)((u32)rax);
L_1804bd130:;
  r8 = rdi;
  rcx = (rsp + 0x30);
  rdx = r14;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rdi;
  rdx = (rdi + 0x10);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x20);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x20);
  xmm8 = xmm0;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_div_ss(xmm8, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm10), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804bd188;
  xmm2 = xmm10;
  goto L_1804bd191;
L_1804bd188:;
  xmm2 = xmm11;
  xmm2 = _mm_min_ss(xmm2, xmm8);
L_1804bd191:;
  rdx = (rsp + 0x20);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  rdx = (rsp + 0x30);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670700), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804bd1fa;
  xmm9 = xmm0;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804bd1e8;
  r8 = (rsp + 0x40);
  rdx = rdi;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d80), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xc)) = (u32)((u32)0x3f800000u);
L_1804bd1e8:;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670700), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
  xmm6 = _mm_add_ss(xmm6, xmm7);
L_1804bd1fa:;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670700), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rdi + (u64)0x10ull;
  xmm7 = _mm_add_ss(xmm7, xmm0);
  { u64 a_ = rsi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rsi = r_; }
  if (!zf) goto L_1804bd130;
  xmm11 = _mm_loadu_ps(MF((rsp + 0x60)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x90)));
  rsi = M64((rsp + 0xc0));
  rbp = M64((rsp + 0xc8));
L_1804bd236:;
  xmm10 = _mm_loadu_ps(MF((rsp + 0x70)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0x80)));
  xmm6 = _mm_div_ss(xmm6, xmm7);
  xmm7 = _mm_loadu_ps(MF((rsp + 0xa0)));
  xmm0 = xmm6;
  xmm6 = _mm_loadu_ps(MF((rsp + 0xb0)));
L_1804bd25c:;
  rcx = M64((rsp + 0x50));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0xd0ull;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804bd080)

// FUNCTION: MAIN 0x1804bd5e0
extern "C" __declspec(safebuffers) void FUN_1804bd5e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x60ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x50)) = (u64)(rax);
  rbx = rcx;
  rcx = (u64)ext::DAT_1809a9b90;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670850), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (rsp + 0x28);
  M64((rsp + 0x28)) = (u64)(rax);
  M64((rsp + 0x30)) = (u64)(rax);
  M64((rsp + 0x38)) = (u64)(rax);
  M64((rsp + 0x40)) = (u64)(rax);
  M64((rsp + 0x48)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18014d690, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u64)ext::DAT_1804bd6b0;
  rcx = (u64)ext::DAT_1804bd690;
  { u64 v_ = LIFT_CALL(ext::FUN_18014d6c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rsp + 0x28);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18014d660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1804bd651);  // the number stays in the player's main.dll (tools/s3extract.py KEPT_NUMBERS)
  rcx = (rsp + 0x20);
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18014d4e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x200)) = (u64)(rax);
  rcx = M64((rsp + 0x50));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x60ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804bd5e0)

// FUNCTION: MAIN 0x1804bd7a0
extern "C" __declspec(safebuffers) void FUN_1804bd7a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rbx = M64((rcx));
  r9 = (u32)((u32)rdx);
  rdi = rcx;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804bd8bb;
  rax = (u32)(M32((rbx + 0x4)));
  r8 = (rbx + 0x10);
  r11 = (u32)((u32)r11 ^ (u32)r11);
  r10 = (u32)((u32)r11);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1804bd7f3;
  rdx = (u32)((u32)rax);
L_1804bd7d0:;
  rcx = (u32)((s32)(s16)M16((r8 + 0x6)));
  { u32 a_ = (u32)rcx, b_ = (u32)r9; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1804bd7e9;
  { u64 a_ = r10, b_ = r10; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804bd7e6;
  { u16 a_ = (u16)rcx, b_ = M16((r10 + 0x6)); u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_1804bd7e9;
L_1804bd7e6:;
  r10 = r8;
L_1804bd7e9:;
  r8 = r8 + (u64)0x18ull;
  { u64 a_ = rdx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rdx = r_; }
  if (!zf) goto L_1804bd7d0;
L_1804bd7f3:;
  rax = (u32)(M32((rbx + 0x4)));
  rcx = (rbx + 0x10);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1804bd825;
  r8 = (u32)((u32)rax);
L_1804bd801:;
  rdx = (u32)((s32)(s16)M16((rcx + 0x6)));
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rdx, b_ = (u32)r9; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1804bd81b;
  { u64 a_ = r11, b_ = r11; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804bd818;
  { u16 a_ = (u16)rdx, b_ = M16((r11 + 0x6)); u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1804bd81b;
L_1804bd818:;
  r11 = rcx;
L_1804bd81b:;
  rcx = rcx + (u64)0x18ull;
  { u64 a_ = r8, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r8 = r_; }
  if (!zf) goto L_1804bd801;
L_1804bd825:;
  { u64 a_ = r10, b_ = r10; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804bd8bb;
  rax = (u32)(M8((r10 + 0x8)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804bd877;
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)0x2000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180897278;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180188490, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1804bd877:;
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804bd893;
  r8 = r11;
  rdx = r10;
  rcx = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804bd900, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1804bd893:;
  { u64 a_ = r10, b_ = r11; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804bd8bb;
  rdx = (u32)(M8((r10 + 0x9)));
  rcx = (u64)ext::DAT_180897278;
  xmm3 = _mm_load_ss(MF((r10 + 0xc)));
  r8 = (u32)((u8)rax);
  { u32 a_ = (u32)r8; u8 c_ = 2; u32 r_ = (u32)(a_ >> c_); r8 = (u32)(r_); }
  r8 = (u32)((u32)r8 & (u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180188420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804bd8bb:;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804bd7a0)

// FUNCTION: MAIN 0x1804bdaf0
extern "C" __declspec(safebuffers) void FUN_1804bdaf0_lbody(LiftRegs *io_, const u64 *q_)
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
  r8 = (u32)((u32)0x40u);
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
LIFT_STUB(FUN_1804bdaf0)

// FUNCTION: MAIN 0x1804bdbf0
extern "C" __declspec(safebuffers) void FUN_1804bdbf0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rbp = rsp;
  rsp = rsp - (u64)0x70ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp - 0x10)) = (u64)(rax);
  { u8 a_ = M8((rcx + 0x108)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  if (zf) goto L_1804be03f;
  { u8 a_ = M8((rcx + 0x109)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_1806af470));
  _mm_storeu_ps(MF((rbp - 0x20)), xmm0);
  M64((rsp + 0x88)) = (u64)(rdi);
  if (zf) goto L_1804bdf1d;
  { u8 a_ = M8((rcx + 0x570)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804bdf1d;
  rax = M64((rcx + 0x100));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  r9 = (u32)(M32((u64)ext::DAT_180af7584));
  rcx = (u64)ext::DAT_1809cf240;
  r8 = (u32)(M32((u64)ext::DAT_180af7574));
  rdx = (u32)(M32((u64)ext::DAT_1807a8bd8));
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6ac78));
  r8 = (rbp - 0x28);
  rcx = (u32)(M32((u64)ext::DAT_180b6acb0));
  r9 = (u32)((u32)0x80808080u);
  rcx = (u32)((u32)rcx + M32((u64)ext::DAT_180b6ac80));
  { u32 a_ = (u32)rax; u8 c_ = 4; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  M32((rbp - 0x38)) = (u32)((u32)rax);
  rax = (u32)(M32((u64)ext::DAT_180b6ac80));
  { u32 a_ = (u32)rax; u8 c_ = 4; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  M32((rbp - 0x30)) = (u32)((u32)rax);
  rax = (u32)(M32((u64)ext::DAT_180b6aca8));
  rax = (u32)((u32)rax + (u32)0xfffffe00u);
  { u32 a_ = (u32)rcx; u8 c_ = 4; u32 r_ = (u32)(a_ << c_); rcx = (u32)(r_); }
  rdx = (u32)((s32)rax >> 31);
  M32((rbp - 0x2c)) = (u32)((u32)rcx);
  rax = (u32)((u32)rax - (u32)rdx);
  M64((rbp - 0x28)) = (u64)(rdi);
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  rdx = (rbp - 0x30);
  rax = (u32)((u32)rax + M32((u64)ext::DAT_180b6ac78));
  rcx = (rbp - 0x38);
  { u32 a_ = (u32)rax; u8 c_ = 4; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  M32((rbp - 0x34)) = (u32)((u32)rax);
  rax = (rbp - 0x18);
  M64((rsp + 0x28)) = (u64)(rax);
  rax = (rbp - 0x20);
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e7720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x5));
  r8 = (u32)((rdi + 0x3));
  rcx = (u64)ext::DAT_1809cf240;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5e20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((rdi + 0x1));
  rdx = rax;
  r8 = (u32)((rdi + 0x7));
  rcx = (u64)ext::DAT_1809cf240;
  M32((rax + 0x5c)) = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e54e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)(M32((u64)ext::DAT_180af7584));
  rax = (rbx + 0xe8);
  r8 = (u32)(M32((u64)ext::DAT_180af7574));
  rcx = (u64)ext::DAT_1809cf240;
  rdx = (u32)(M32((u64)ext::DAT_1807a8bd8));
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)(M32((u64)ext::DAT_180b6aca8));
  xmm1 = xmm3;
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rbx + 0x144))));
  rcx = (u32)(M32((u64)ext::DAT_180b6ac80));
  rax = (u32)((u32)rax + (u32)0xfffffe00u);
  rdx = (u32)((s32)rax >> 31);
  { u32 a_ = (u32)rcx; u8 c_ = 4; u32 r_ = (u32)(a_ << c_); rcx = (u32)(r_); }
  rax = (u32)((u32)rax - (u32)rdx);
  M32((rbp - 0x30)) = (u32)((u32)rcx);
  rcx = (u32)(M32((u64)ext::DAT_180b6acb0));
  xmm0 = xmm3;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  rcx = (u32)((u32)rcx + M32((u64)ext::DAT_180b6ac80));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  rax = (u32)((u32)rax + M32((u64)ext::DAT_180b6ac78));
  { u32 a_ = (u32)rax; u8 c_ = 4; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  M32((rbp - 0x38)) = (u32)((u32)rax);
  rax = (u32)((u32)rax + (u32)0x2000u);
  { u32 a_ = (u32)rcx; u8 c_ = 4; u32 r_ = (u32)(a_ << c_); rcx = (u32)(r_); }
  _mm_store_ss(MF((rbp - 0x20)), xmm1);
  M64((rbp - 0x28)) = (u64)(rdi);
  _mm_store_ss(MF((rbp - 0x1c)), xmm0);
  M32((rbp - 0x34)) = (u32)((u32)rax);
  M32((rbp - 0x2c)) = (u32)((u32)rcx);
  xmm1 = xmm3;
  rax = (rbp - 0x18);
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rbx + 0x148))));
  M64((rsp + 0x28)) = (u64)(rax);
  r8 = (rbp - 0x28);
  rax = (rbp - 0x20);
  r9 = (u32)((u32)0x80808080u);
  rdx = (rbp - 0x30);
  M64((rsp + 0x20)) = (u64)(rax);
  rcx = (rbp - 0x38);
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  xmm3 = _mm_sub_ss(xmm3, xmm1);
  _mm_store_ss(MF((rbp - 0x18)), xmm1);
  _mm_store_ss(MF((rbp - 0x14)), xmm3);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e7720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x5));
  r8 = (u32)((rdi + 0x3));
  rcx = (u64)ext::DAT_1809cf240;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5e20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0x14c)), b_ = (u32)0x100u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804bde30;
  M32((rax + 0x5c)) = (u32)((u32)0x1u);
L_1804bde30:;
  r9 = (u32)((u32)0x1u);
  rcx = (u64)ext::DAT_1809cf240;
  rdx = rax;
  r8 = (u32)((r9 + 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_1803e54e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x100));
  rcx = (u64)ext::DAT_1809cf240;
  r9 = (u32)(M32((u64)ext::DAT_180af7584));
  r8 = (u32)(M32((u64)ext::DAT_180af7574));
  rdx = (u32)(M32((u64)ext::DAT_1807a8bd8));
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M32((u64)ext::DAT_180b6aca8));
  r9 = (u32)((u32)0x80808080u);
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_1806b4770));
  M64((rbp - 0x28)) = (u64)(rdi);
  _mm_storeu_ps(MF((rbp - 0x20)), xmm0);
  rax = (u32)((r8 - 0x200));
  rdx = (u32)((s32)rax >> 31);
  rax = (u32)((u32)rax - (u32)rdx);
  rdx = (u32)(M32((u64)ext::DAT_180b6ac78));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  rcx = (u32)((rdx + 0x200));
  rcx = (u32)((u32)rcx + (u32)rax);
  { u32 a_ = (u32)rcx; u8 c_ = 4; u32 r_ = (u32)(a_ << c_); rcx = (u32)(r_); }
  M32((rbp - 0x38)) = (u32)((u32)rcx);
  rcx = (u32)(M32((u64)ext::DAT_180b6ac80));
  rax = (u32)((u32)rcx);
  rcx = (u32)((u32)rcx + M32((u64)ext::DAT_180b6acb0));
  { u32 a_ = (u32)rax; u8 c_ = 4; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  M32((rbp - 0x30)) = (u32)((u32)rax);
  rax = (u32)((r8 + rdx));
  { u32 a_ = (u32)rax; u8 c_ = 4; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  r8 = (rbp - 0x28);
  M32((rbp - 0x34)) = (u32)((u32)rax);
  rdx = (rbp - 0x30);
  { u32 a_ = (u32)rcx; u8 c_ = 4; u32 r_ = (u32)(a_ << c_); rcx = (u32)(r_); }
  rax = (rbp - 0x18);
  M64((rsp + 0x28)) = (u64)(rax);
  rax = (rbp - 0x20);
  M32((rbp - 0x2c)) = (u32)((u32)rcx);
  rcx = (rbp - 0x38);
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e7720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x5u);
  rcx = (u64)ext::DAT_1809cf240;
  r8 = (u32)((rdx - 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5e20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x5c)) = (u32)((u32)0x1u);
  goto L_1804be01c;
L_1804bdf1d:;
  r9 = (u32)(M32((u64)ext::DAT_180af7584));
  rax = (rcx + 0xe8);
  r8 = (u32)(M32((u64)ext::DAT_180af7574));
  rcx = (u64)ext::DAT_1809cf240;
  rdx = (u32)(M32((u64)ext::DAT_1807a8bd8));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac78));
  r8 = (rbp - 0x28);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = (rbp - 0x30);
  rax = (u32)((u32)rcx);
  M64((rbp - 0x28)) = (u64)(rdi);
  rcx = (u32)((u32)rcx + M32((u64)ext::DAT_180b6aca8));
  xmm0 = xmm1;
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rbx + 0x148))));
  { u32 a_ = (u32)rax; u8 c_ = 4; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  r9 = (u32)((u32)0x80808080u);
  { u32 a_ = (u32)rcx; u8 c_ = 4; u32 r_ = (u32)(a_ << c_); rcx = (u32)(r_); }
  M32((rbp - 0x38)) = (u32)((u32)rax);
  rax = (u32)(M32((u64)ext::DAT_180b6ac80));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  M32((rbp - 0x34)) = (u32)((u32)rcx);
  rcx = (u32)(M32((u64)ext::DAT_180b6acb0));
  rcx = (u32)((u32)rcx + M32((u64)ext::DAT_180b6ac80));
  { u32 a_ = (u32)rax; u8 c_ = 4; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  M32((rbp - 0x30)) = (u32)((u32)rax);
  rax = (rbp - 0x18);
  { u32 a_ = (u32)rcx; u8 c_ = 4; u32 r_ = (u32)(a_ << c_); rcx = (u32)(r_); }
  M64((rsp + 0x28)) = (u64)(rax);
  rax = (rbp - 0x20);
  M32((rbp - 0x2c)) = (u32)((u32)rcx);
  rcx = (rbp - 0x38);
  _mm_store_ss(MF((rbp - 0x1c)), xmm1);
  _mm_store_ss(MF((rbp - 0x14)), xmm1);
  _mm_store_ss(MF((rbp - 0x20)), xmm0);
  _mm_store_ss(MF((rbp - 0x18)), xmm0);
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e7720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x5));
  r8 = (u32)((rdi + 0x3));
  rcx = (u64)ext::DAT_1809cf240;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5e20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0x14c)), b_ = (u32)0x100u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804be00d;
  M32((rax + 0x5c)) = (u32)((u32)0x1u);
L_1804be00d:;
  r9 = (u32)((u32)0x12u);
  { u8 a_ = M8((rbx + 0x109)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804be022;
L_1804be01c:;
  r9 = (u32)((u32)0x1u);
L_1804be022:;
  r8 = (u32)((u32)0x7u);
  rcx = (u64)ext::DAT_1809cf240;
  rdx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e54e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x88));
L_1804be03f:;
  rcx = M64((rbp - 0x10));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rbx = M64((rsp + 0x90));
  rsp = rsp + (u64)0x70ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804bdbf0)

// FUNCTION: MAIN 0x1804be300
extern "C" __declspec(safebuffers) void FUN_1804be300_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  { u64 a_ = M64((rcx)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rdi = rcx;
  if (zf) goto L_1804be752;
  { u64 v_ = LIFT_CALL(ext::FUN_18014d6e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18014d640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rdi + 0x14c)), b_ = (u32)0x40000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804be3d8;
  { u64 a_ = M64((rdi)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804be3d8;
  { u32 a_ = M32((rdi + 0x8)), b_ = (u32)0x1eu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1804be3d8;
  rdx = (u32)((u32)0x6au);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x50)));
  r9 = (rsp + 0x30);
  r8 = (u64)ext::DAT_180b6b0d0;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804be3c8;
  rdx = (u32)((u32)0x54u);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x50)));
  r9 = (rsp + 0x20);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6ad28);
  rcx = (rsp + 0x30);
  rax = rax & M64((rsp + 0x28));
  M64((rsp + 0x38)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804be3d8;
L_1804be3c8:;
  { u64 a_ = M64((rdi)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804be3d8;
  M32((rdi + 0x16c)) = (u32)((u32)0x2u);
L_1804be3d8:;
  rcx = M64((rdi));
  { u64 v_ = LIFT_CALL(ext::FUN_18014d550, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xe0)) = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804be407;
  rcx = M64((u64)ext::DAT_1807aa148);
  rdx = (u32)((rax + 0x5e));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_18048a1e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x16c)) = (u32)((u32)0x2u);
L_1804be407:;
  rcx = (u32)(M32((rdi + 0x16c)));
  M64((rsp + 0x58)) = (u64)(rbx);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804be61f;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1804be4e5;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1804be436;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804be4d3;
  goto L_1804be674;
L_1804be436:;
  rcx = M64((rdi));
  { u64 v_ = LIFT_CALL(ext::FUN_18014d550, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804be4c9;
  rcx = M64((rdi));
  { u64 v_ = LIFT_CALL(ext::FUN_18014d550, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804be4c9;
  rcx = M64((rdi));
  M64((rsp + 0x60)) = (u64)(rsi);
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804be465;
  { u64 v_ = LIFT_CALL(ext::FUN_18014d620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804be465:;
  rcx = M64((rdi));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1800a6d00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xe0)) = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804be4c4;
L_1804be480:;
  rax = (u32)(M32((rdi + 0xe0)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804be4c4;
  { u32 a_ = (u32)rax, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804be499;
  rcx = M64((rdi));
  { u64 v_ = LIFT_CALL(ext::FUN_18014d620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rsi ^ (u32)rsi);
L_1804be499:;
  { u64 v_ = LIFT_CALL(ext::FUN_18014d4a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18014d640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi));
  rbx = (u32)((rsi + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1800a6d00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M32((rdi + 0xe0)) = (u32)((u32)rax);
  { u32 a_ = (u32)rbx, b_ = (u32)0xfffeu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  rsi = (u32)((cf | zf) ? (u32)rbx : (u32)rsi);
  { u32 a_ = (u32)rax, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804be480;
L_1804be4c4:;
  rsi = M64((rsp + 0x60));
L_1804be4c9:;
  M32((rdi + 0x16c)) = (u32)((u32)0x3u);
L_1804be4d3:;
  rcx = rdi;
  rbx = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804be7b0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1804be4e5:;
  rax = (u32)(M32((rdi + 0x14c)));
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x1cu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1804be546;
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x1du) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1804be530;
  rdx = (u32)(M32((rdi + 0x1c0)));
  rcx = (u64)ext::DAT_18079a4b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801af560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804be74d;
  M32((rdi + 0x14c)) = (u32)(M32((rdi + 0x14c)) | (u32)0x20000000u);
  rcx = (rdi + 0x1b0);
  rdx = M64((rdi + 0x1c8));
  { u64 v_ = LIFT_CALL(ext::FUN_1804bd790, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804be546;
L_1804be530:;
  rdx = (u32)(M32((rdi + 0x168)));
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (sf) goto L_1804be546;
  rcx = (rdi + 0x1b0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804bd7a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804be546:;
  rcx = M64((rdi));
  rdx = (rdi + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_18014d5b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804be5e6;
  { u8 a_ = M8((rdi + 0x14c)), b_ = (u8)0x40u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rdx = (rdi + 0x8);
  rcx = M64((rdi));
  if (zf) goto L_1804be5a3;
  { u64 v_ = LIFT_CALL(ext::FUN_18014d560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804be58f;
  rax = (u32)(M32((rdi + 0x8)));
  rcx = rdi;
  M32((rdi + 0x168)) = (u32)((u32)rax);
  M8((rdi + 0x108)) = (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804bf020, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804be5f0;
L_1804be58f:;
  rcx = rdi;
  M32((rdi + 0x168)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1804bf020, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804be5f0;
L_1804be5a3:;
  { u64 v_ = LIFT_CALL(ext::FUN_18014d560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804be5e6;
  rcx = M64((rdi));
  { u64 v_ = LIFT_CALL(ext::FUN_18014d570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804be5c3;
  { u8 a_ = M8((rdi + 0x14c)), b_ = (u8)0x80u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804be5e6;
L_1804be5c3:;
  { u8 a_ = M8((rdi + 0x14c)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (u32)(M32((rdi + 0x8)));
  M32((rdi + 0x168)) = (u32)((u32)rax);
  if (zf) goto L_1804be601;
  rcx = rdi;
  M8((rdi + 0x108)) = (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804beb90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804be5f0;
L_1804be5e6:;
  M32((rdi + 0x168)) = (u32)((u32)0xffffffffu);
L_1804be5f0:;
  { u8 a_ = M8((rdi + 0x14c)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804be601;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804bdbf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804be601:;
  { u32 a_ = M32((rdi + 0xe0)), b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804be674;
  { u32 a_ = M32((rdi + 0x168)), b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804be674;
  M32((rdi + 0x16c)) = (u32)((u32)0x2u);
  goto L_1804be674;
L_1804be61f:;
  { u32 a_ = M32((rdi + 0xe0)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804be647;
  rcx = M64((u64)ext::DAT_1807aa148);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r8 + 0x65));
  { u64 v_ = LIFT_CALL(ext::FUN_18048a1e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x16c)) = (u32)((u32)0x2u);
  goto L_1804be674;
L_1804be647:;
  rcx = M64((rdi));
  rdx = (rdi + 0x1d8);
  { u64 v_ = LIFT_CALL(ext::FUN_1800a5d20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804be674;
  rdx = (rdi + 0x1d8);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804bf120, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x16c)) = (u32)((u32)0x1u);
L_1804be674:;
  rbx = M64((rdi));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804be73f;
  rax = (u32)(M32((rdi + 0x164)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1804be69c;
  { u32 a_ = M32((rdi + 0x168)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1804be6ed;
  M32((rdi + 0x164)) = (u32)((u32)0x0u);
L_1804be69c:;
  xmm3 = _mm_load_ss(MF((rdi + 0x160)));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm0 = _mm_load_ss(MF((rdi + 0x15c)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0x158))));
  if ((cf | zf)) goto L_1804be6f2;
  xmm2 = _mm_load_ss(MF((rdi + 0x154)));
  xmm1 = xmm2;
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_div_ss(xmm1, xmm3);
  xmm3 = _mm_sub_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  xmm2 = _mm_sub_ss(xmm2, xmm1);
  _mm_store_ss(MF((rdi + 0x160)), xmm3);
  _mm_store_ss(MF((rdi + 0x154)), xmm2);
  goto L_1804be6fa;
L_1804be6ed:;
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  goto L_1804be737;
L_1804be6f2:;
  _mm_store_ss(MF((rdi + 0x154)), xmm0);
L_1804be6fa:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x154)))));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  rcx = (s64)(s32)(u32)rax;
  rax = (u64)ext::DAT_1807a9fa0;
  rax = (u32)((s32)(s16)M16((rax + rcx * 2)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_div_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675ad0)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d724, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806838f4)));
  xmm1 = xmm0;
L_1804be737:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18014d600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804be73f:;
  rcx = M64((u64)ext::DAT_1807aa148);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18048a260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804be74d:;
  rbx = M64((rsp + 0x58));
L_1804be752:;
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804be300)

// FUNCTION: MAIN 0x1804be910
extern "C" __declspec(safebuffers) void FUN_1804be910_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[544];
  u64 rsp = (u64)frame + 296;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0xc0ull;
  M64((rsp + 0x40)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rax + 0x18)) = (u64)(rbx);
  M64((rax + 0x20)) = (u64)(rbp);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0xb0)) = (u64)(rax);
  rsi = rdx;
  rdi = rcx;
  { u64 a_ = M64((rcx)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804be954;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  goto L_1804beb41;
L_1804be954:;
  rax = M64((rdx));
  { u8 a_ = M8((rax)), b_ = (u8)0x65u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804be96b;
  { u8 a_ = M8((rax + 0x1)), b_ = (u8)0x76u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804be96b;
  M8((rcx + 0x109)) = (u8)((u8)0x1u);
  goto L_1804be972;
L_1804be96b:;
  M8((rcx + 0x109)) = (u8)((u8)0x0u);
L_1804be972:;
  M64((rsp + 0x60)) = (u64)((u64)0xfull);
  r14 = (u32)((u32)r14 ^ (u32)r14);
  M64((rsp + 0x58)) = (u64)(r14);
  M8((rsp + 0x48)) = (u8)((u8)r14);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((r14 + 0x4));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670740), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a30), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x870u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1804be9b8;
  r8 = (u32)((r14 + 0x3));
  rdx = (u64)ext::DAT_1806b4738;
  goto L_1804be9d8;
L_1804be9b8:;
  { u32 a_ = (u32)rax, b_ = (u32)0x438u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1804be9ce;
  r8 = (u32)((u32)0x3u);
  rdx = (u64)ext::DAT_1806b473c;
  goto L_1804be9d8;
L_1804be9ce:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u64)ext::DAT_180672238;
L_1804be9d8:;
  rcx = (rsp + 0x48);
  { u64 v_ = LIFT_CALL(ext::FUN_18018b450, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (rsp + 0x48);
  { u64 a_ = M64((rsp + 0x60)), b_ = (u64)0x10ull; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  rbx = !cf ? M64((rsp + 0x48)) : rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801af1a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
  M64((rsp + 0x20)) = (u64)(rbx);
  r9 = M64((rsi));
  rdx = (u64)ext::DAT_1806b4740;
  rcx = (rdi + 0x170);
  { u64 v_ = LIFT_CALL(ext::FUN_1804bdaf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rsi;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804be220, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804bea41;
  rcx = M64((rdi));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804bea32;
  { u64 v_ = LIFT_CALL(ext::FUN_18014d630, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804bea32:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804be7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx ^ (u8)rbx);
  goto L_1804beae2;
L_1804bea41:;
  r8 = M64((rsi));
  rdx = (u64)ext::DAT_1806b4758;
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(ext::FUN_1804bdaf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x70);
  rcx = (u64)ext::DAT_18079a4b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801af760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804beab1;
  r8 = (rdi + 0x1c8);
  M32((rsp + 0x38)) = (u32)((u32)r14);
  M32((rsp + 0x30)) = (u32)((u32)r14);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  M32((rsp + 0x20)) = (u32)((u32)r14);
  r9 = (u64)ext::DAT_1809a93c0;
  rdx = (rsp + 0x70);
  rcx = (u64)ext::DAT_18079a4b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801afc90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x1c0)) = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804beab1;
  M32((rdi + 0x14c)) = (u32)(M32((rdi + 0x14c)) | (u32)0x10000000u);
L_1804beab1:;
  { u8 a_ = M8((rdi + 0x14c)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804beac7;
  rdx = (u32)((u32)0x1u);
  rcx = M64((rdi));
  { u64 v_ = LIFT_CALL(ext::FUN_18014d590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804beac7:;
  r8 = (rdi + 0x170);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = M64((rdi));
  { u64 v_ = LIFT_CALL(ext::FUN_18014d5d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi));
  { u64 v_ = LIFT_CALL(ext::FUN_1800a4d30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (rbx & ~0xffull) | (u8)((u8)0x1u);
L_1804beae2:;
  rax = M64((rsp + 0x60));
  { u64 a_ = rax, b_ = (u64)0x10ull; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1804beb3e;
  rax = rax + 1;
  rcx = M64((rsp + 0x48));
  { u64 a_ = rax, b_ = (u64)0x1000ull; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1804beb39;
  { u8 a_ = (u8)rcx, b_ = (u8)0x1fu; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804beb09;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806704c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  LIFT_TRAP();
  return;
L_1804beb09:;
  rax = M64((rcx - 0x8));
  { u64 a_ = rax, b_ = rcx; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1804beb19;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806704c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  LIFT_TRAP();
  return;
L_1804beb19:;
  rcx = rcx - rax;
  { u64 a_ = rcx, b_ = (u64)0x8ull; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1804beb29;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806704c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  LIFT_TRAP();
  return;
L_1804beb29:;
  { u64 a_ = rcx, b_ = (u64)0x27ull; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1804beb36;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806704c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  LIFT_TRAP();
  return;
L_1804beb36:;
  rcx = rax;
L_1804beb39:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be0b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804beb3e:;
  rax = (u32)((u8)rbx);
L_1804beb41:;
  rcx = M64((rsp + 0xb0));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  r11 = (rsp + 0xc0);
  rbx = M64((r11 + 0x30));
  rbp = M64((r11 + 0x38));
  rsp = r11;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804be910)

// FUNCTION: MAIN 0x1804beb90
extern "C" __declspec(safebuffers) void FUN_1804beb90_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[544];
  u64 rsp = (u64)frame + 296;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rbx;
  rbp = (rax - 0x5f);
  rsp = rsp - (u64)0xc8ull;
  { u8 a_ = M8((rcx + 0x108)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  if (zf) goto L_1804beec7;
  M64((rax + 0x10)) = (u64)(rsi);
  M64((rax + 0x18)) = (u64)(rdi);
  M64((rax - 0x18)) = (u64)(r12);
  r12 = (u32)((u32)r12 ^ (u32)r12);
  M64((rax - 0x20)) = (u64)(r14);
  M64((rbp - 0x39)) = (u64)(r12);
  M64((rbp - 0x31)) = (u64)(r12);
  M64((rbp - 0x29)) = (u64)(r12);
  M64((rbp - 0x21)) = (u64)(r12);
  M64((rbp - 0x19)) = (u64)(r12);
  M64((rbp - 0x11)) = (u64)(r12);
  M64((rax - 0x28)) = (u64)(r15);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670770), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0x118));
  rdx = (rbp + 0x67);
  rdi = rax;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rax = (rbp - 0x39);
  rcx = rdi;
  M64((rsp + 0x30)) = (u64)(rax);
  M32((rsp + 0x28)) = (u32)((u32)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0x4u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670778), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0x120));
  rdx = (rbp + 0x67);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = rdi;
  r15 = (u32)(M32((rax)));
  rax = (rbp - 0x29);
  M64((rsp + 0x30)) = (u64)(rax);
  M32((rsp + 0x28)) = (u32)((u32)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0x4u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670778), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0x128));
  rdx = (rbp + 0x67);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = rdi;
  r14 = (u32)(M32((rax)));
  rax = (rbp - 0x19);
  M64((rsp + 0x30)) = (u64)(rax);
  M32((rsp + 0x28)) = (u32)((u32)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0x4u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670778), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)(M32((rax)));
  { u32 a_ = (u32)r15, b_ = (u32)r15; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804bed04;
  { u32 a_ = (u32)r14, b_ = (u32)r14; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804bed01;
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804bed01;
  rax = M64((rbp - 0x39));
  rcx = M64((rbx + 0x118));
  M64((rbp - 0x9)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671108), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbp - 0x31)));
  rax = (u32)((u32)rax * (u32)rcx);
  M32((rbp + 0x3)) = (u32)((u32)rcx);
  rcx = M64((rbx + 0x120));
  M32((rbp - 0x1)) = (u32)((u32)rax);
  rax = M64((rbp - 0x29));
  M64((rbp + 0x7)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671108), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbp - 0x21)));
  rax = (u32)((u32)rax * (u32)rcx);
  M32((rbp + 0x13)) = (u32)((u32)rcx);
  rcx = M64((rbx + 0x128));
  M32((rbp + 0xf)) = (u32)((u32)rax);
  rax = M64((rbp - 0x19));
  M64((rbp + 0x17)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671108), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbp - 0x11)));
  rdx = (rbx + 0x8);
  rax = (u32)((u32)rax * (u32)rcx);
  r8 = (rbp - 0x9);
  M32((rbp + 0x23)) = (u32)((u32)rcx);
  rcx = M64((rbx));
  M32((rbp + 0x1f)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18014d4c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804bed01:;
  { u32 a_ = (u32)r15, b_ = (u32)r15; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
L_1804bed04:;
  r15 = M64((rsp + 0xb0));
  if (zf) goto L_1804bed21;
  rdx = M64((rbx + 0x118));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670780), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804bed21:;
  { u32 a_ = (u32)r14, b_ = (u32)r14; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  r14 = M64((rsp + 0xb8));
  if (zf) goto L_1804bed41;
  rdx = M64((rbx + 0x120));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670780), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804bed41:;
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rsi = M64((rsp + 0xe8));
  if (zf) goto L_1804bed60;
  rdx = M64((rbx + 0x128));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670780), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804bed60:;
  rcx = M64((rbx));
  rdx = (rbx + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_18014d510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707b8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x140)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)0x4u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706d0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0x144)));
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  _mm_store_ss(MF((rax + 0x40)), xmm0);
  _mm_store_ss(MF((rax)), xmm0);
  xmm0 = _mm_load_ss(MF((rbx + 0x144)));
  _mm_store_ss(MF((rax + 0x60)), xmm0);
  _mm_store_ss(MF((rax + 0x20)), xmm0);
  xmm1 = _mm_load_ss(MF((rbx + 0x148)));
  _mm_store_ss(MF((rax + 0x24)), xmm1);
  _mm_store_ss(MF((rax + 0x4)), xmm1);
  xmm0 = _mm_load_ss(MF((rbx + 0x148)));
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  _mm_store_ss(MF((rax + 0x64)), xmm0);
  _mm_store_ss(MF((rax + 0x44)), xmm0);
  M32((rax + 0x68)) = (u32)((u32)r12);
  M32((rax + 0x48)) = (u32)((u32)r12);
  M32((rax + 0x28)) = (u32)((u32)r12);
  M32((rax + 0x8)) = (u32)((u32)r12);
  M32((rax + 0x6c)) = (u32)((u32)0x80808080u);
  M32((rax + 0x4c)) = (u32)((u32)0x80808080u);
  M32((rax + 0x2c)) = (u32)((u32)0x80808080u);
  M32((rax + 0xc)) = (u32)((u32)0x80808080u);
  M64((rax + 0x10)) = (u64)(r12);
  M64((rax + 0x30)) = (u64)((u64)0x3f800000ull);
  M32((rax + 0x50)) = (u32)((u32)r12);
  M32((rax + 0x54)) = (u32)((u32)0x3f800000u);
  M32((rax + 0x70)) = (u32)((u32)0x3f800000u);
  M32((rax + 0x74)) = (u32)((u32)0x3f800000u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706d8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807aed50);
  rcx = (u64)ext::DAT_1809cf240;
  r9 = (u32)(M32((u64)ext::DAT_180af7580));
  r8 = (u32)(M32((u64)ext::DAT_180af756c));
  rdx = (u32)(M32((u64)ext::DAT_180af7568));
  M32((rsp + 0x28)) = (u32)((u32)r12);
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x5u);
  rcx = (u64)ext::DAT_1809cf240;
  r8 = (u32)((rdx - 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5e20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_1804beee0;
  r9 = (u32)((u32)0x1u);
  r8 = (u32)((u32)r9);
  rcx = (u64)ext::DAT_1809cf240;
  M64((rax + 0x28)) = (u64)(rdx);
  rdx = rax;
  M64((rax + 0x30)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e54e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r12 = M64((rsp + 0xc0));
  rdi = M64((rsp + 0xf0));
L_1804beec7:;
  rsp = rsp + (u64)0xc8ull;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804beb90)

// FUNCTION: MAIN 0x1804bf5e0
extern "C" __declspec(safebuffers) void FUN_1804bf5e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x48ull;
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1804bf693;
  if (!zf) goto L_1804bf693;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804bf693;
  rax = M64((u64)ext::DAT_1809c6da8);
  rcx = M64((rax));
  { u64 a_ = rcx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804bf62e;
L_1804bf610:;
  rax = M64((rcx));
  rcx = rcx + (u64)0x8ull;
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x8000u);
  rax = M64((u64)ext::DAT_1809c6da8);
  { u64 a_ = rcx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804bf610;
L_1804bf62e:;
  rcx = (u32)(M16((u64)ext::DAT_180b6b240));
  rax = (u32)((u32)rax ^ (u32)rax);
  rdx = (u32)((u32)0x203u);
  { u16 a_ = (u16)rcx, b_ = (u16)rdx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804bf648;
  rax = (u32)((u32)0x10bbu);
  goto L_1804bf657;
L_1804bf648:;
  rdx = (u32)((u32)0x200u);
  { u16 a_ = (u16)rcx, b_ = (u16)rdx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804bf657;
  rax = (u32)((u32)0x10e9u);
L_1804bf657:;
  rdx = (u32)((u16)rax);
  rcx = (u64)ext::DAT_180b65ed0;
  { u64 v_ = LIFT_CALL(ext::FUN_18048c900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x30)) = (u32)((u32)0x1eu);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffu);
  rcx = (u64)ext::DAT_1809ced58;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0x80ffffffu);
  r8 = (u32)((r9 + 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2a90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804bf693:;
  rsp = rsp + (u64)0x48ull;
  LIFT_RET
}
LIFT_STUB(FUN_1804bf5e0)

// FUNCTION: MAIN 0x1804bf780
extern "C" __declspec(safebuffers) void FUN_1804bf780_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x38ull;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804bf7fe;
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1804bf8c7;
  if (!zf) goto L_1804bf8c7;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067ae28));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((u32)0xb2cu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802db310, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804bf7ba;
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x2u);
L_1804bf7ba:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067ae28));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((u32)0x812u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802db310, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804bf7da;
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x2u);
L_1804bf7da:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((rdx + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((rdx + 0x13));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u32)((u32)0x14u);
  rsp = rsp + (u64)0x38ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1804bf7fe:;
  { u32 a_ = (u32)rcx, b_ = (u32)0x2eu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804bf83b;
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1804bf8c7;
  if (!zf) goto L_1804bf8c7;
  rdx = (u32)((rcx - 0x1f));
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x38ull;
  LIFT_RET
L_1804bf83b:;
  { u32 a_ = (u32)rcx, b_ = (u32)0x31u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804bf89b;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675abc)))); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1804bf8c7;
  if (!zf) goto L_1804bf8c7;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067ae28));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((u32)0xb2cu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802db310, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804bf86b;
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) & (u32)0xfffffffdu);
L_1804bf86b:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067ae28));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((u32)0x812u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802db310, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804bf88b;
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) & (u32)0xfffffffdu);
L_1804bf88b:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u32)((u32)0x2u);
  rsp = rsp + (u64)0x38ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1804bf89b:;
  { u32 a_ = (u32)rcx, b_ = (u32)0x27u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804bf8c7;
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1804bf8b1;
  if (!zf) goto L_1804bf8b1;
  rcx = (rcx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804c0460, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804bf8b1:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b66384));
  { u64 v_ = LIFT_CALL(ext::FUN_1804c0420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x38ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1804c02d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1804bf8c7:;
  rsp = rsp + (u64)0x38ull;
  LIFT_RET
}
LIFT_STUB(FUN_1804bf780)

// FUNCTION: MAIN 0x1804bfe90
extern "C" __declspec(safebuffers) void FUN_1804bfe90_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x28ull;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_180446490, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_180446490, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804bfeb0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804bfeb0;
L_1804bfed0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x19u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804bfed0;
  rdx = (u32)((u32)0x1u);
  rcx = (u64)ext::DAT_180b65ed0;
  { u64 v_ = LIFT_CALL(ext::FUN_18048c720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804bff00:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x19u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804bff00;
  r8 = (u32)((u32)0x1u);
  rcx = (u64)ext::DAT_180b4dff0;
  rax = (u32)((u32)0x3e8u);
  rdx = (u32)((u8)r8);
  M16((u64)ext::DAT_180b6b274) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M16((u64)ext::DAT_180b6b240));
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((u32)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044c200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rcx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180446490, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = (u32)((u8)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180446490, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804bff80:;
  rdx = (u32)(M32((r8 + 0x35c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x35c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804bff80;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804bffb0:;
  rdx = (u32)(M32((r8 + 0x35c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x15u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x35c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804bffb0;
  rcx = M64((u64)ext::DAT_1807a9c18);
  { u64 v_ = LIFT_CALL(ext::FUN_180439410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f48d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1804bfe90)
