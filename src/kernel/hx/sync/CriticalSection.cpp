#include "hx/sync/CriticalSection.h"

namespace hx {
namespace sync {

// FUNCTION: KERNEL 0x1800161f0
CriticalSection::CriticalSection()
{
    InitializeCriticalSection(&m_cs);
}

// FUNCTION: KERNEL 0x180016220
CriticalSection::~CriticalSection()
{
    DeleteCriticalSection(&m_cs);
}

// FUNCTION: KERNEL 0x180016240 hx::sync::CriticalSection::`vector deleting destructor'

// FUNCTION: KERNEL 0x180016310
void CriticalSection::lock()
{
    EnterCriticalSection(&m_cs);
}

// FUNCTION: KERNEL 0x180016320
void CriticalSection::unlock()
{
    LeaveCriticalSection(&m_cs);
}

} // namespace sync
} // namespace hx
