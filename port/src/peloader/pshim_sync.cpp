// SPDX-License-Identifier: GPL-3.0-or-later
// Portable shims, group 2: threads, synchronisation, time (see pshim.h). Win32 semantics over the C++ standard library
// and the small OS layer (pshim_os.h). Checked against the real Win32 API by test/pel_synctest.cpp.
//
// Handles: the handle table shared by all groups lives here (pshim_internal.h). Objects get handles in a range of their
// own (kHandleBase + index * 8), far above the values Windows hands out, so CloseHandle and the waits can route every
// other handle (the launcher's named mutex, groups still passed through) to the host. Slots are never reused and
// objects never freed: no lookup can race a close on the hot paths (WaitForSingleObject/ReleaseSemaphore run hundreds
// of millions of times a session); a session creates a few hundred objects.
#include "pshim.h"
#include "pshim_internal.h"
#include "pshim_os.h"

#include <atomic>
#include <chrono>
#include <condition_variable>
#include <cstdio>
#include <cstring>
#include <mutex>
#if defined(_MSC_VER)
#include <intrin.h>
#endif

namespace pel::pshim {

namespace detail {
namespace {
constexpr uintptr_t kHandleBase = 0x00004E5000000000ull;
constexpr size_t kMaxObjects = 1 << 20;
constexpr uint32_t kErrorInvalidHandle = 6;
std::atomic<Object*> g_slots[kMaxObjects];
std::atomic<size_t> g_next{1};
}  // namespace

void* make_handle(Object* o) {
    size_t i = g_next.fetch_add(1);
    if (i >= kMaxObjects) {
        fprintf(stderr, "PELOADER: handle table full\n");
        return nullptr;
    }
    g_slots[i].store(o, std::memory_order_release);
    return reinterpret_cast<void*>(kHandleBase + i * 8);
}
bool ours(void* h) {
    uintptr_t v = reinterpret_cast<uintptr_t>(h) - kHandleBase;
    return v < kMaxObjects * 8 && (v & 7) == 0;
}
Object* lookup(void* h, Type want) {
    Object* o = ours(h) ? g_slots[(reinterpret_cast<uintptr_t>(h) - kHandleBase) / 8].load(std::memory_order_acquire)
                        : nullptr;
    if (!o || o->closed.load(std::memory_order_relaxed) || (want && o->type != want)) {
        os::set_last_error(kErrorInvalidHandle);
        return nullptr;
    }
    return o;
}
bool close_handle(void* h, Type want) {
    Object* o = lookup(h, want);
    if (!o || o->closed.exchange(true)) {
        os::set_last_error(kErrorInvalidHandle);
        return false;
    }
    o->on_close();
    return true;
}
}  // namespace detail

namespace {

using namespace detail;
using Handle = void*;
constexpr uint32_t kInfinite = 0xFFFFFFFF, kWaitObject0 = 0, kWaitTimeout = 0x102, kWaitFailed = 0xFFFFFFFF;
constexpr uint32_t kStillActive = 259;
constexpr uint32_t kErrorInvalidHandle = 6, kErrorInvalidParameter = 87, kErrorTooManyPosts = 298,
                   kErrorTimeout = 1460;
const Handle kCurrentProcess = reinterpret_cast<Handle>(intptr_t(-1));
const Handle kCurrentThread = reinterpret_cast<Handle>(intptr_t(-2));

struct Event : Object {
    bool manual, signaled;
    Event(bool man, bool sig) : Object(T_EVENT), manual(man), signaled(sig) {}
};
struct Semaphore : Object {
    int32_t count, max;
    Semaphore(int32_t c, int32_t m) : Object(T_SEMAPHORE), count(c), max(m) {}
};
using StartFn = uint32_t(PEL_MSABI*)(void*);
struct Thread : Object {
    StartFn start;
    void* arg;
    void* native = nullptr;
    uint32_t id = 0, exit_code = kStillActive, suspend;
    bool started = false, exited = false;
    int priority = 0;  // THREAD_PRIORITY_NORMAL
    Thread(StartFn f, void* a, bool suspended) : Object(T_THREAD), start(f), arg(a), suspend(suspended ? 1 : 0) {}
};

// Waits on cv with a Win32 timeout (0: poll, kInfinite: forever); pred() under the lock decides.
template <class P> bool wait_for(Object* o, std::unique_lock<std::mutex>& l, uint32_t ms, P pred) {
    if (ms == kInfinite) {
        o->cv.wait(l, pred);
        return true;
    }
    return o->cv.wait_for(l, std::chrono::milliseconds(ms), pred);
}

// ------------------------------------------------------------------------- spin diagnostics and backoff ---
// (pshim.h) The 8-minute play-test of 2026-12-04 made 4.9e9 Sleep, 3.8e9 QueryPerformanceCounter and 2.3e9
// WaitForSingleObject/ReleaseSemaphore calls: several threads spun on Sleep(0) and zero-timeout polls.
#if defined(_MSC_VER)
#define PEL_RA() reinterpret_cast<uintptr_t>(_ReturnAddress())
#else
#define PEL_RA() reinterpret_cast<uintptr_t>(__builtin_return_address(0))
#endif

constexpr size_t kSites = 4096;  // open addressing; a session has a few hundred call sites of these functions
struct SiteSlot {
    std::atomic<uintptr_t> ra;
    std::atomic<uint64_t> n[SITE_KINDS];
};
SiteSlot g_sites[kSites];  // static storage: zero
std::atomic<uint64_t> g_backoffs{0}, g_backoff_us{0};
thread_local uint32_t t_sample[SITE_KINDS];

void note_site(uintptr_t ra, SiteKind k) {
    if (++t_sample[k] % kSiteSample) return;
    size_t i = size_t((uint64_t(ra) * 0x9E3779B97F4A7C15ull) >> 52) & (kSites - 1);
    for (size_t probe = 0; probe < 64; probe++, i = (i + 1) & (kSites - 1)) {
        uintptr_t cur = g_sites[i].ra.load(std::memory_order_relaxed);
        if (cur == 0 && g_sites[i].ra.compare_exchange_strong(cur, ra)) cur = ra;  // on failure cur is the winner
        if (cur == ra) return void(g_sites[i].n[k].fetch_add(kSiteSample, std::memory_order_relaxed));
    }
}

// The current poll run of this thread: its call site, when it began, when its last poll was.
thread_local uintptr_t t_run_ra;
thread_local int64_t t_run_start, t_run_last;
void spin_poll(uintptr_t ra) {
    static const int64_t f = os::counter_frequency();
    int64_t now = os::counter();
    if (ra != t_run_ra || now - t_run_last > f / 20000) t_run_ra = ra, t_run_start = now;  // gap over 50 us: new run
    if (now - t_run_start > f / 2000) {  // run over 500 us: a spin-wait
        os::sleep_us(kSpinBackoffUs);
        g_backoffs.fetch_add(1, std::memory_order_relaxed);
        g_backoff_us.fetch_add(kSpinBackoffUs, std::memory_order_relaxed);
        now = os::counter();
    }
    t_run_last = now;
}
void spin_end() { t_run_ra = 0; }  // a blocking wait or a real sleep ends the run

thread_local Thread* t_self;  // the Thread object of a thread we created
thread_local int t_priority;  // priority of a thread we did not create, as set through GetCurrentThread()

// ------------------------------------------------------------------------------------------ events, semaphores ---

PEL_MSABI Handle p_CreateEventA(void*, int manual, int initial, const char* name) {
    if (name) fprintf(stderr, "PELOADER: CreateEventA(\"%s\"): named events are process-local here\n", name);
    return make_handle(new Event(manual != 0, initial != 0));
}
PEL_MSABI Handle p_CreateEventW(void*, int manual, int initial, const char16_t* name) {
    if (name) fprintf(stderr, "PELOADER: CreateEventW(named): named events are process-local here\n");
    return make_handle(new Event(manual != 0, initial != 0));
}
PEL_MSABI int p_SetEvent(Handle h) {
    auto* e = static_cast<Event*>(lookup(h, T_EVENT));
    if (!e) return 0;
    {
        std::lock_guard<std::mutex> l(e->m);
        e->signaled = true;
    }
    if (e->manual) e->cv.notify_all();
    else e->cv.notify_one();
    return 1;
}
PEL_MSABI int p_ResetEvent(Handle h) {
    auto* e = static_cast<Event*>(lookup(h, T_EVENT));
    if (!e) return 0;
    std::lock_guard<std::mutex> l(e->m);
    e->signaled = false;
    return 1;
}
PEL_MSABI Handle p_CreateSemaphoreA(void*, int32_t initial, int32_t max, const char* name) {
    if (max <= 0 || initial < 0 || initial > max) {
        os::set_last_error(kErrorInvalidParameter);
        return nullptr;
    }
    if (name) fprintf(stderr, "PELOADER: CreateSemaphoreA(\"%s\"): named semaphores are process-local here\n", name);
    return make_handle(new Semaphore(initial, max));
}
PEL_MSABI int p_ReleaseSemaphore(Handle h, int32_t n, int32_t* previous) {
    note_site(PEL_RA(), SITE_RELEASE);
    auto* s = static_cast<Semaphore*>(lookup(h, T_SEMAPHORE));
    if (!s) return 0;
    if (n <= 0) {
        os::set_last_error(kErrorInvalidParameter);
        return 0;
    }
    {
        std::lock_guard<std::mutex> l(s->m);
        if (n > s->max - s->count) {  // the count stays; *previous is not written
            os::set_last_error(kErrorTooManyPosts);
            return 0;
        }
        if (previous) *previous = s->count;
        s->count += n;
    }
    if (n == 1) s->cv.notify_one();
    else s->cv.notify_all();
    return 1;
}

// ------------------------------------------------------------------------------------------------- threads ---

void finish(Thread* t, uint32_t code) {
    {
        std::lock_guard<std::mutex> l(t->m);
        t->exit_code = code;
        t->exited = true;
    }
    t->cv.notify_all();
}
void thread_main(void* p) {
    auto* t = static_cast<Thread*>(p);
    t_self = t;
    {
        std::unique_lock<std::mutex> l(t->m);
        t->id = os::thread_id();
        t->started = true;
        t->cv.notify_all();
        t->cv.wait(l, [t] { return t->suspend == 0; });
    }
    finish(t, t->start(t->arg));
    // waiters wake in p_WaitForSingleObject once the host reports the thread gone (after its detach work)
}
PEL_MSABI uintptr_t p_beginthreadex(void*, uint32_t stack, StartFn start, void* arg, uint32_t flags, uint32_t* tid) {
    constexpr uint32_t kCreateSuspended = 4;
    auto* t = new Thread(start, arg, (flags & kCreateSuspended) != 0);
    t->native = os::thread_create(stack, thread_main, t);
    if (!t->native) return 0;  // errno would be set by the UCRT; the game only tests for 0
    {
        std::unique_lock<std::mutex> l(t->m);
        t->cv.wait(l, [t] { return t->started; });  // the id is known before we return it, as from the host
    }
    if (tid) *tid = t->id;
    return reinterpret_cast<uintptr_t>(make_handle(t));
}
PEL_MSABI void p_endthreadex(uint32_t code) {
    if (t_self) finish(t_self, code);
    os::thread_exit(code);
}
PEL_MSABI uint32_t p_ResumeThread(Handle h) {
    auto* t = static_cast<Thread*>(lookup(h, T_THREAD));
    if (!t) return uint32_t(-1);
    std::lock_guard<std::mutex> l(t->m);
    uint32_t prev = t->suspend;
    if (prev && --t->suspend == 0) t->cv.notify_all();
    return prev;
}
PEL_MSABI int p_GetExitCodeThread(Handle h, uint32_t* code) {
    auto* t = static_cast<Thread*>(lookup(h, T_THREAD));
    if (!t) return 0;
    std::lock_guard<std::mutex> l(t->m);
    *code = t->exited ? t->exit_code : kStillActive;
    return 1;
}
// The thread a handle names: one of ours, or the calling thread (pseudo handle). native receives the host handle.
Thread* thread_of(Handle h, void** native) {
    if (h == kCurrentThread) {
        *native = os::thread_self();
        return t_self;
    }
    auto* t = static_cast<Thread*>(lookup(h, T_THREAD));
    *native = t ? t->native : nullptr;
    return t;
}
PEL_MSABI int p_SetThreadPriority(Handle h, int priority) {
    void* native;
    Thread* t = thread_of(h, &native);
    if (!native) return 0;
    if (t) t->priority = priority;
    else t_priority = priority;
    os::thread_set_priority(native, priority);
    return 1;
}
PEL_MSABI int p_GetThreadPriority(Handle h) {
    void* native;
    Thread* t = thread_of(h, &native);
    if (!native) return 0x7FFFFFFF;  // THREAD_PRIORITY_ERROR_RETURN
    return t ? t->priority : t_priority;
}
PEL_MSABI uint64_t p_SetThreadAffinityMask(Handle h, uint64_t mask) {
    void* native;
    thread_of(h, &native);
    return native ? os::thread_set_affinity(native, mask) : 0;
}
PEL_MSABI uint32_t p_SetThreadIdealProcessor(Handle h, uint32_t cpu) {
    void* native;
    thread_of(h, &native);
    return native ? os::thread_set_ideal_processor(native, cpu) : uint32_t(-1);
}
PEL_MSABI int p_GetProcessAffinityMask(Handle h, uint64_t* process_mask, uint64_t* system_mask) {
    if (h != kCurrentProcess) {
        os::set_last_error(kErrorInvalidHandle);
        return 0;
    }
    return os::process_affinity(process_mask, system_mask);
}
PEL_MSABI Handle p_GetCurrentThread() { return kCurrentThread; }
PEL_MSABI Handle p_GetCurrentProcess() { return kCurrentProcess; }
PEL_MSABI uint32_t p_GetCurrentThreadId() { return os::thread_id(); }
PEL_MSABI uint32_t p_GetCurrentProcessId() { return os::process_id(); }

// --------------------------------------------------------------------------------------- waits, CloseHandle ---

uint32_t wait_one(Handle h, uint32_t ms, uintptr_t ra) {
    note_site(ra, ms ? SITE_WAIT : SITE_POLL);
    if (ms) spin_end();
    else spin_poll(ra);
    if (!ours(h)) return os::host_wait(h, ms);
    Object* o = lookup(h);
    if (!o) return kWaitFailed;
    std::unique_lock<std::mutex> l(o->m);
    switch (o->type) {
        case T_EVENT: {
            auto* e = static_cast<Event*>(o);
            if (!wait_for(o, l, ms, [e] { return e->signaled; })) return kWaitTimeout;
            if (!e->manual) e->signaled = false;
            return kWaitObject0;
        }
        case T_SEMAPHORE: {
            auto* s = static_cast<Semaphore*>(o);
            if (!wait_for(o, l, ms, [s] { return s->count > 0; })) return kWaitTimeout;
            s->count--;
            return kWaitObject0;
        }
        case T_THREAD: {
            auto* t = static_cast<Thread*>(o);
            auto t0 = std::chrono::steady_clock::now();
            if (!wait_for(o, l, ms, [t] { return t->exited; })) return kWaitTimeout;
            l.unlock();
            // signalled only when the host thread is gone too (its TLS detach work done), as a Win32 thread handle
            uint32_t left = ms;
            if (ms != kInfinite) {
                auto spent = std::chrono::duration_cast<std::chrono::milliseconds>(std::chrono::steady_clock::now() - t0);
                left = spent.count() >= ms ? 0 : ms - uint32_t(spent.count());
            }
            return os::thread_wait_finished(t->native, left) ? kWaitObject0 : kWaitTimeout;
        }
        default:  // files, find scans, mappings: not waitable here
            break;
    }
    return kWaitFailed;
}
PEL_MSABI uint32_t p_WaitForSingleObject(Handle h, uint32_t ms) { return wait_one(h, ms, PEL_RA()); }
PEL_MSABI uint32_t p_WaitForSingleObjectEx(Handle h, uint32_t ms, int) { return wait_one(h, ms, PEL_RA()); }
PEL_MSABI int p_CloseHandle(Handle h) {
    if (!ours(h)) return os::host_close_handle(h);
    Object* o = lookup(h);
    if (!o || o->type == T_FIND) {  // a find scan ends with FindClose, not CloseHandle
        os::set_last_error(kErrorInvalidHandle);
        return 0;
    }
    return close_handle(h);  // the object stays (see the top of the file); on_close frees what it holds on the host
}

// ---------------------------------------------------------------------- critical sections, condition variables ---
// A CRITICAL_SECTION is 40 bytes of game memory; its first field (DebugInfo) holds our lock. No game code reads the
// fields (checked: our sources name none; the OS keeps them private).

struct Cs {
    std::mutex m;
    std::atomic<uint32_t> owner{0};
    uint32_t depth = 0;
};
Cs* cs_of(void* cs) { return *static_cast<Cs**>(cs); }
void cs_init(void* cs) {
    memset(cs, 0, 40);
    *static_cast<Cs**>(cs) = new Cs;
}
PEL_MSABI void p_InitializeCriticalSection(void* cs) { cs_init(cs); }
PEL_MSABI int p_vcrt_InitializeCriticalSectionEx(void* cs, uint32_t, uint32_t) {
    cs_init(cs);
    return 1;
}
PEL_MSABI void p_DeleteCriticalSection(void* cs) {
    delete cs_of(cs);
    *static_cast<Cs**>(cs) = nullptr;
}
PEL_MSABI void p_EnterCriticalSection(void* cs) {
    Cs* c = cs_of(cs);
    uint32_t me = os::thread_id();
    if (c->owner.load(std::memory_order_relaxed) == me) {
        c->depth++;
        return;
    }
    c->m.lock();
    c->owner.store(me, std::memory_order_relaxed);
    c->depth = 1;
}
PEL_MSABI void p_LeaveCriticalSection(void* cs) {
    Cs* c = cs_of(cs);
    if (--c->depth == 0) {
        c->owner.store(0, std::memory_order_relaxed);
        c->m.unlock();
    }
}
// CONDITION_VARIABLE: one pointer, zero when statically initialised; the waiter lists are made on first use. Sleepers
// on a critical section and on an SRW lock wait on separate lists; a wake goes to both (a spurious wake is allowed).
struct Cv {
    std::condition_variable cs;
    std::condition_variable_any srw;
};
Cv* cv_of(void* cv) {
    auto* slot = static_cast<std::atomic<Cv*>*>(cv);
    Cv* c = slot->load(std::memory_order_acquire);
    if (c) return c;
    auto* fresh = new Cv;
    if (slot->compare_exchange_strong(c, fresh, std::memory_order_acq_rel)) return fresh;
    delete fresh;
    return c;
}
PEL_MSABI void p_InitializeConditionVariable(void* cv) { *static_cast<void**>(cv) = nullptr; }
PEL_MSABI void p_WakeAllConditionVariable(void* cv) {
    Cv* c = cv_of(cv);
    c->cs.notify_all(), c->srw.notify_all();
}
PEL_MSABI void p_WakeConditionVariable(void* cv) {
    Cv* c = cv_of(cv);
    c->cs.notify_one(), c->srw.notify_one();
}
PEL_MSABI int p_SleepConditionVariableCS(void* cv, void* cs, uint32_t ms) {
    Cs* c = cs_of(cs);
    std::condition_variable* v = &cv_of(cv)->cs;
    uint32_t me = c->owner.load(std::memory_order_relaxed), depth = c->depth;
    c->owner.store(0, std::memory_order_relaxed);
    c->depth = 0;
    std::unique_lock<std::mutex> l(c->m, std::adopt_lock);
    bool woke = true;
    if (ms == kInfinite) v->wait(l);
    else woke = v->wait_for(l, std::chrono::milliseconds(ms)) == std::cv_status::no_timeout;
    l.release();  // the critical section stays entered
    c->owner.store(me, std::memory_order_relaxed);
    c->depth = depth;
    if (!woke) os::set_last_error(kErrorTimeout);
    return woke;
}
// SRWLOCK: one pointer, zero when free; exclusive mode only (what the images use), the OS layer's word lock.
struct SrwLockable {
    void** word;
    void lock() { os::word_lock(word); }
    void unlock() { os::word_unlock(word); }
};
PEL_MSABI void p_AcquireSRWLockExclusive(void** l) { os::word_lock(l); }
PEL_MSABI void p_ReleaseSRWLockExclusive(void** l) { os::word_unlock(l); }
PEL_MSABI int p_SleepConditionVariableSRW(void* cv, void** l, uint32_t ms, uint32_t flags) {
    if (flags & 1) {  // CONDITION_VARIABLE_LOCKMODE_SHARED: no shared holders exist
        os::set_last_error(87);
        return 0;
    }
    SrwLockable lk{l};
    std::condition_variable_any& v = cv_of(cv)->srw;
    bool woke = true;
    if (ms == kInfinite) v.wait(lk);
    else woke = v.wait_for(lk, std::chrono::milliseconds(ms)) == std::cv_status::no_timeout;
    if (!woke) os::set_last_error(kErrorTimeout);
    return woke;
}

PEL_MSABI void p_InitializeSListHead(void* head) { memset(head, 0, 16); }

// ---------------------------------------------------------------------------------------------------- time ---

PEL_MSABI void p_Sleep(uint32_t ms) {
    uintptr_t ra = PEL_RA();
    note_site(ra, ms ? SITE_SLEEP : SITE_SLEEP0);
    if (ms) spin_end();
    else spin_poll(ra);
    os::sleep_ms(ms);
}
PEL_MSABI int p_QueryPerformanceCounter(int64_t* v) {
    note_site(PEL_RA(), SITE_QPC);
    *v = os::counter();
    return 1;
}
PEL_MSABI int p_QueryPerformanceFrequency(int64_t* v) {
    *v = os::counter_frequency();
    return 1;
}
PEL_MSABI uint32_t p_GetTickCount() { return os::tick_ms(); }

struct SystemTime {  // SYSTEMTIME
    uint16_t year, month, day_of_week, day, hour, minute, second, ms;
};
constexpr uint64_t kTicksPerDay = 864000000000ull;
bool leap(int y) { return (y % 4 == 0 && y % 100 != 0) || y % 400 == 0; }
int month_days(int y, int m) {
    static const int d[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    return m == 2 && leap(y) ? 29 : d[m - 1];
}
// Days from 1601-01-01 to the first day of year y (proleptic Gregorian).
int64_t days_before_year(int64_t y) {
    int64_t n = y - 1601;
    return n * 365 + n / 4 - n / 100 + n / 400;
}
PEL_MSABI int p_FileTimeToSystemTime(const uint64_t* ft, SystemTime* st) {
    uint64_t t = *ft;
    if (t >= 0x8000000000000000ull) {
        os::set_last_error(kErrorInvalidParameter);
        return 0;
    }
    int64_t days = int64_t(t / kTicksPerDay);
    uint64_t rest = t % kTicksPerDay;
    int64_t y = 1601 + days / 365;  // at most one or two years too high: step down
    while (days_before_year(y) > days) y--;
    int64_t yday = days - days_before_year(y);
    int m = 1;
    while (yday >= month_days(int(y), m)) yday -= month_days(int(y), m++);
    st->year = uint16_t(y);
    st->month = uint16_t(m);
    st->day = uint16_t(yday + 1);
    st->day_of_week = uint16_t((days + 1) % 7);  // 1601-01-01 was a Monday
    st->hour = uint16_t(rest / 36000000000ull);
    st->minute = uint16_t(rest / 600000000ull % 60);
    st->second = uint16_t(rest / 10000000ull % 60);
    st->ms = uint16_t(rest / 10000ull % 1000);
    return 1;
}
PEL_MSABI int p_SystemTimeToFileTime(const SystemTime* st, uint64_t* ft) {
    if (st->year < 1601 || st->year > 30827 || st->month < 1 || st->month > 12 || st->day < 1 ||
        st->day > month_days(st->year, st->month) || st->hour > 23 || st->minute > 59 || st->second > 59 ||
        st->ms > 999) {
        os::set_last_error(kErrorInvalidParameter);
        return 0;
    }
    int64_t days = days_before_year(st->year);
    for (int m = 1; m < st->month; m++) days += month_days(st->year, m);
    days += st->day - 1;
    *ft = uint64_t(days) * kTicksPerDay + ((uint64_t(st->hour) * 60 + st->minute) * 60 + st->second) * 10000000ull +
          uint64_t(st->ms) * 10000ull;
    return 1;
}
PEL_MSABI void p_GetSystemTimeAsFileTime(uint64_t* ft) { *ft = os::realtime_filetime(); }
PEL_MSABI void p_GetSystemTime(SystemTime* st) {
    uint64_t ft = os::realtime_filetime();
    p_FileTimeToSystemTime(&ft, st);
}

#define E(dll, name, fn) {dll, name, reinterpret_cast<void*>(&fn)}
const char* const kK32 = "kernel32";
const char* const kRt = "api-ms-win-crt-runtime-l1-1-0";
const char* const kVcrt = "vcruntime140";
const Entry kEntries[] = {
    E(kK32, "CreateEventA", p_CreateEventA), E(kK32, "CreateEventW", p_CreateEventW), E(kK32, "SetEvent", p_SetEvent),
    E(kK32, "ResetEvent", p_ResetEvent), E(kK32, "CreateSemaphoreA", p_CreateSemaphoreA),
    E(kK32, "ReleaseSemaphore", p_ReleaseSemaphore), E(kK32, "WaitForSingleObject", p_WaitForSingleObject),
    E(kK32, "WaitForSingleObjectEx", p_WaitForSingleObjectEx), E(kK32, "CloseHandle", p_CloseHandle),
    E(kRt, "_beginthreadex", p_beginthreadex), E(kRt, "_endthreadex", p_endthreadex),
    E(kK32, "ResumeThread", p_ResumeThread), E(kK32, "GetExitCodeThread", p_GetExitCodeThread),
    E(kK32, "SetThreadPriority", p_SetThreadPriority), E(kK32, "GetThreadPriority", p_GetThreadPriority),
    E(kK32, "SetThreadAffinityMask", p_SetThreadAffinityMask),
    E(kK32, "SetThreadIdealProcessor", p_SetThreadIdealProcessor),
    E(kK32, "GetProcessAffinityMask", p_GetProcessAffinityMask), E(kK32, "GetCurrentThread", p_GetCurrentThread),
    E(kK32, "GetCurrentProcess", p_GetCurrentProcess), E(kK32, "GetCurrentThreadId", p_GetCurrentThreadId),
    E(kK32, "GetCurrentProcessId", p_GetCurrentProcessId),
    E(kK32, "InitializeCriticalSection", p_InitializeCriticalSection),
    E(kVcrt, "__vcrt_InitializeCriticalSectionEx", p_vcrt_InitializeCriticalSectionEx),
    E(kK32, "DeleteCriticalSection", p_DeleteCriticalSection), E(kK32, "EnterCriticalSection", p_EnterCriticalSection),
    E(kK32, "LeaveCriticalSection", p_LeaveCriticalSection),
    E(kK32, "InitializeConditionVariable", p_InitializeConditionVariable),
    E(kK32, "WakeAllConditionVariable", p_WakeAllConditionVariable),
    E(kK32, "WakeConditionVariable", p_WakeConditionVariable),
    E(kK32, "SleepConditionVariableCS", p_SleepConditionVariableCS),
    E(kK32, "AcquireSRWLockExclusive", p_AcquireSRWLockExclusive),
    E(kK32, "ReleaseSRWLockExclusive", p_ReleaseSRWLockExclusive),
    E(kK32, "SleepConditionVariableSRW", p_SleepConditionVariableSRW),
    E(kK32, "InitializeSListHead", p_InitializeSListHead),
    E(kK32, "Sleep", p_Sleep), E(kK32, "QueryPerformanceCounter", p_QueryPerformanceCounter),
    E(kK32, "QueryPerformanceFrequency", p_QueryPerformanceFrequency), E(kK32, "GetTickCount", p_GetTickCount),
    E(kK32, "FileTimeToSystemTime", p_FileTimeToSystemTime), E(kK32, "SystemTimeToFileTime", p_SystemTimeToFileTime),
    E(kK32, "GetSystemTimeAsFileTime", p_GetSystemTimeAsFileTime), E(kK32, "GetSystemTime", p_GetSystemTime),
};
#undef E

}  // namespace

const char* const kSiteKindName[SITE_KINDS] = {"Sleep(0)", "Sleep(n)", "wait(0)", "wait(n)", "QPC", "ReleaseSem"};
size_t hot_sites(Site* out, size_t max) {
    size_t k = 0;
    for (size_t i = 0; i < kSites && k < max; i++) {
        uintptr_t ra = g_sites[i].ra.load(std::memory_order_relaxed);
        if (!ra) continue;
        out[k].ra = ra;
        for (int j = 0; j < SITE_KINDS; j++) out[k].n[j] = g_sites[i].n[j].load(std::memory_order_relaxed);
        k++;
    }
    return k;
}
SpinStats spin_stats() { return {g_backoffs.load(), g_backoff_us.load()}; }

const Entry* sync_entries(size_t* n) {
    *n = sizeof kEntries / sizeof kEntries[0];
    return kEntries;
}

}  // namespace pel::pshim
