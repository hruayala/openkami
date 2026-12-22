#include "game/cModel.h"
#include <cstddef>

template<class T> static T& field(void* p, size_t offset) { return *(T*)((char*)p + offset); }

void FUN_180331ee0(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main
