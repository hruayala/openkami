#include "game/TrophyManager.h"
#include "hx/Region.h"
#include <new>

// The trophy table and the stats object (src/main/system/LocalTrophies.cpp: 0x78 bytes, made by 0x1801517d0).
extern unsigned char g_unk_180792D80[];
extern void* g_unk_1807E6B30;
extern "C" unsigned long long* FUN_1801517d0(unsigned long long* self, unsigned long long table, unsigned int count,
                                             unsigned long long);
extern "C" void* FUN_180151d00(void*);

static_assert(sizeof(m2::TrophyTask) == 0x38, "task layout");
static_assert(sizeof(m2::TrophyManager) == 0xe60, "manager layout");

namespace m2 {
// FUNCTION: MAIN 0x1801518e0
TrophyTask::TrophyTask() : state(0), type(0), result(NULL), id(0), argument(NULL), a(0), b(0), c(0) {}

// FUNCTION: MAIN 0x1801519c0
TrophyTask::~TrophyTask() {}

// FUNCTION: MAIN 0x180151900
TrophyManager::TrophyManager() : state(0), indices(0), mode(0) {}

// FUNCTION: MAIN 0x1801519d0
TrophyManager::~TrophyManager() {}

// FUNCTION: MAIN 0x180151f50
bool TrophyManager::start()
{
    OSInitSemaphore(&semaphore, 1);
    if (state == 0) {
        state = 1;
        int success = OSCreateThread(&thread, FUN_180151d00, this, NULL, 0x2000, 15, 1, 0xfffffffe);
        if (success == 0) {
            state = success;
            return false;
        }
        OSResumeThread(&thread);
    }
    return true;
}

}

extern "C" void* FUN_180151a10(m2::TrophyManager* p, unsigned int flags);  // lifted (src/main/lifted); hand-written: src/candidates/main

extern "C" bool FUN_180151f00();  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x180151a10
extern "C" void* FUN_180151a10(m2::TrophyManager* p, unsigned int flags)
{
    p->m2::TrophyManager::~TrophyManager();
    if (flags & 1) ::operator delete(p, sizeof(m2::TrophyManager));
    return p;
}

// NONMATCHING: allocation exception frame and null-result return block differ.
// FUNCTION: MAIN 0x180151f00
extern "C" bool FUN_180151f00()
{
    void* stats = ::operator new(0x78);
    g_unk_1807E6B30 = FUN_1801517d0((unsigned long long*)stats, (unsigned long long)g_unk_180792D80, 0x34, 0);
    return true;
}
