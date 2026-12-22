#include "m2/render/Query.h"

namespace m2 {
namespace render {

// FUNCTION: KERNEL 0x180037e60
Query::Query()
{
}

// FUNCTION: KERNEL 0x180037e90
Query::~Query()
{
}

// FUNCTION: KERNEL 0x180037f00
void Query::Begin(Context* context)
{
}

// FUNCTION: KERNEL 0x180037f10
void Query::End(Context* context)
{
}

// FUNCTION: KERNEL 0x180037f20
hx::b32 Query::GetData(void* data, unsigned int size)
{
    return true;
}

// FUNCTION: KERNEL 0x180037f30
hx::b32 Query::Init(TYPE type, unsigned int flags)
{
    return false;
}

// FUNCTION: KERNEL 0x180037f40
void Query::cleanup()
{
}

} // namespace render
} // namespace m2
