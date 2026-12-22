#include <cstddef>

template<class T> static T& field(void* p, size_t offset) { return *(T*)((char*)p + offset); }
void* FUN_18020cfd0(void*, int);

void FUN_180334b80(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main
