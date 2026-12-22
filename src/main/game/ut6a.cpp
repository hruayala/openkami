// ut6a's remaining attachment-follow and reset handlers.
#include "game/cModel.h"
#include "game/GameFlags.h"

namespace {
template<class T> __forceinline T& field(void* p, unsigned __int64 off) {
    return *(T*)((unsigned char*)p + off);
}
}

void FUN_1804f2f80(cModel* actor);

void FUN_1804f3010(cModel* actor);

// NONMATCHING: state-test width and virtual-call register allocation differ.
// FUNCTION: MAIN 0x1804f2f80
void FUN_1804f2f80(cModel* actor)
{
    if (FlagCheck(17)) return;
    if (field<unsigned char>(actor, 0xe34) == 0) {
        typedef void (*Reset)(void*);
        ((Reset*)field<void*>(actor, 0))[9](actor);
    }
    if (field<void*>(actor, 0x1070)) {
        *field<wk::math::cVec*>(actor, 0xa8) =
            *field<wk::math::cVec*>(field<void*>(actor, 0x1070), 0xa8);
        field<wk::math::cVec>(actor, 0xb0) = field<wk::math::cVec>(field<void*>(actor, 0x1070), 0xb0);
    }
    field<wk::math::cVec>(actor, 0x1030) = *field<wk::math::cVec*>(actor, 0xa8);
    actor->updateBones();
}

// NONMATCHING: the compiler preserves constant one in an additional nonvolatile register.
// FUNCTION: MAIN 0x1804f3010
void FUN_1804f3010(cModel* actor)
{
    field<unsigned int>(actor, 0xe34) = 1;
    actor->setFlag2000();
    field<unsigned int>(actor, 0xd40) &= 0xfffeffff;
    field<unsigned int>(actor, 0xd40) |= 0x802000;
    field<unsigned short>(actor, 0xd70) = 1;
    field<unsigned int>(actor, 0xd84) = 2;
    field<unsigned int>(actor, 0xd8c) = 0;
}
