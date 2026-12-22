#pragma once

#if defined(__linux__)
#include "linux_win_types.h"
#else
#include <windows.h>
#endif

#include "flower_api.h"

namespace hx {
namespace sync {

class KERNEL_API CriticalSection {
public:
    CriticalSection();
    virtual ~CriticalSection();

    void lock();
    void unlock();

private:
    CRITICAL_SECTION m_cs;
};

} // namespace sync
} // namespace hx
