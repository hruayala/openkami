// dbClass: debug file helpers of main.dll (object 0x18018afe0..0x18018c240). The class name comes from RTTI
// (.?AVdbClass@@, vftable 0x180675fa0 with only the deleting destructor); its size is 8 (??_G frees 8 bytes).
// Nothing in the shipped main.dll calls these members (no calls, no pointers to them): they are kept only
// because the original links without /OPT:REF.
// TODO(names): every member name is ours, chosen to keep the original's decorated-name sort order.
#pragma once

#include <stdio.h>

#include "hx/b32.h"

namespace wk {
namespace mem {
class cHeap;
}
} // namespace wk

class dbClass {
public:
    dbClass();
    virtual ~dbClass() {}

    long getSize(FILE* fp);
    FILE* open(const char* name, const char* mode);
    FILE* openRead(const char* name);
    FILE* openWrite(const char* name);
    // True if the file exists below hx::GetPathFileRoot().
    bool query(const char* name);
    // True if the first path element of `name` is the resource root that holds ciphered files.
    static hx::b32 queryCipher(const char* name);
    // Reads up to `size` bytes from `offset` of a whole (deciphered) file into `dst`.
    int read(const char* name, void* dst, int size, int offset);
    void* readAlloc(int id, unsigned int align, long* size, wk::mem::cHeap& heap);
    void* readAlloc(const char* name, unsigned int align, long* size, wk::mem::cHeap& heap);
    int save(const char* name, const void* src, int size, int offset);
};
