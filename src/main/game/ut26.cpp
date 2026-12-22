#include "game/ut26.h"
#include "game/GameFlags.h"

extern unsigned char* g_unk_180B205C0;
void FUN_180166eb0(void*);
void FUN_1801707c0(unsigned int);
void FUN_180170830(unsigned int);
void FUN_1804ba080(void*, void*, void*, int, float, float, unsigned short);

namespace {
template<class T> __forceinline T& field(void* p, unsigned __int64 off) {
    return *(T*)((unsigned char*)p + off);
}
__forceinline void* entry(unsigned char* archive, unsigned int offset, unsigned __int64 slot) {
    return archive + field<unsigned __int64>(archive, (unsigned __int64)offset + slot);
}
__forceinline void motion(void* actor, unsigned __int64 primary, unsigned __int64 secondary) {
    unsigned char* archive = field<unsigned char*>(actor, 0xe80);
    unsigned int index = field<unsigned int>(archive, 0);
    unsigned int offset = field<unsigned int>(archive, (unsigned __int64)index * 4);
    void* extra = secondary ? entry(archive, offset, secondary) : 0;
    FUN_1804ba080(actor, entry(archive, offset, primary), extra, 0, 1.0f, 0.0f, 0);
}
}

static_assert(sizeof(ut26) == 0x10f0, "ut26 size");

// FUNCTION: MAIN 0x1804f2a40
ut26::ut26()
{
    FUN_180166eb0(m_actorStorage + 0x10);
}

// FUNCTION: MAIN 0x1804f2b50
void ut26::vf08()
{
    if (FlagCheck(17)) return;
    switch (m_state) {
    case 0: vf09(); break;
    case 1: updateSequence(); break;
    case 4: vf10(); break;
    case 5: vf15(); break;
    }
    m_lastPos = *m_worldPos;
    updateBones();
}
