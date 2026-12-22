// Actor collision and event visibility toggle.
#include "game/cObjBase.h"
#include "game/Common.h"
#include "wk/mem/Heap.h"
extern const char g_unk_18067A448[];
void FUN_18045b050(void*);
void FUN_18045b240(void*, int);
void FUN_1803edf40(void*, int);
void FUN_1803ee060(void*, int);
template<class T> static T& field(void* p, unsigned int offset) {
    return *reinterpret_cast<T*>(static_cast<unsigned char*>(p) + offset);
}

// FUNCTION: MAIN 0x180652670
void FUN_180652670(cObjBase* self, unsigned char visible) {
    if (!visible) {
        field<unsigned int>(self, 0xd40) |= 2;
        if (field<void*>(self, 0x1128)) {
            FUN_18045b050(field<void*>(self, 0x1128));
            wk::mem::_MemoryFree(field<void*>(self, 0x1128));
            field<void*>(self, 0x1128) = 0;
        }
        FUN_1803edf40(&field<unsigned char>(self, 0x1078), 0);
        return;
    }
    field<unsigned int>(self, 0xd40) &= ~2u;
    if (!field<void*>(self, 0x1128)) {
        void* collision = DatFindEntry(self->m_E80, g_unk_18067A448, 0);
        if (collision) {
            cParts* bone = self->getBone(0);
            field<void*>(self, 0x1128) = FUN_18045ae60(collision,
                &field<wk::math::cMatrix>(bone, 0x50), 0x1c, self,
                field<unsigned __int64>(self, 0xd90));
            FUN_18045b240(collision, 5);
        }
    }
    FUN_1803ee060(&field<unsigned char>(self, 0x1078), 0);
}
