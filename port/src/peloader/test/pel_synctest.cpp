// SPDX-License-Identifier: GPL-3.0-or-later
// Behaviour test of the portable thread/sync/time shims (pshim_sync.cpp, roadmap L2 group 2) against the real Win32
// API: every scenario runs twice through one table of function pointers, once bound to Windows, once to the shims, and
// the traces (return values, last errors, out parameters, exit codes) must be equal. Then stress runs (shims only):
// no lost wakeups, exact counts under contention. Built and run by tools/peloader_test.py. Exit code 0 = all equal.
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <process.h>

#include <atomic>
#include <cstdio>
#include <cstring>
#include <random>
#include <string>
#include <thread>
#include <vector>

#include "../pshim.h"

namespace {

int g_fail, g_checks;
void check(bool ok, const char* what, const std::string& detail) {
    g_checks++;
    if (!ok && g_fail++ < 80) printf("  MISMATCH %s: %s\n", what, detail.c_str());
}

struct Api {
    HANDLE(WINAPI* CreateEventA)(LPSECURITY_ATTRIBUTES, BOOL, BOOL, LPCSTR);
    BOOL(WINAPI* SetEvent)(HANDLE);
    BOOL(WINAPI* ResetEvent)(HANDLE);
    HANDLE(WINAPI* CreateSemaphoreA)(LPSECURITY_ATTRIBUTES, LONG, LONG, LPCSTR);
    BOOL(WINAPI* ReleaseSemaphore)(HANDLE, LONG, LONG*);
    DWORD(WINAPI* WaitForSingleObject)(HANDLE, DWORD);
    BOOL(WINAPI* CloseHandle)(HANDLE);
    uintptr_t(__cdecl* beginthreadex)(void*, unsigned, unsigned(__stdcall*)(void*), void*, unsigned, unsigned*);
    void(__cdecl* endthreadex)(unsigned);
    DWORD(WINAPI* ResumeThread)(HANDLE);
    BOOL(WINAPI* GetExitCodeThread)(HANDLE, DWORD*);
    BOOL(WINAPI* SetThreadPriority)(HANDLE, int);
    int(WINAPI* GetThreadPriority)(HANDLE);
    HANDLE(WINAPI* GetCurrentThread)();
    DWORD(WINAPI* GetCurrentThreadId)();
    void(WINAPI* InitializeCriticalSection)(CRITICAL_SECTION*);
    void(WINAPI* DeleteCriticalSection)(CRITICAL_SECTION*);
    void(WINAPI* EnterCriticalSection)(CRITICAL_SECTION*);
    void(WINAPI* LeaveCriticalSection)(CRITICAL_SECTION*);
    void(WINAPI* InitializeConditionVariable)(CONDITION_VARIABLE*);
    void(WINAPI* WakeAllConditionVariable)(CONDITION_VARIABLE*);
    BOOL(WINAPI* SleepConditionVariableCS)(CONDITION_VARIABLE*, CRITICAL_SECTION*, DWORD);
    BOOL(WINAPI* FileTimeToSystemTime)(const FILETIME*, SYSTEMTIME*);
    BOOL(WINAPI* SystemTimeToFileTime)(const SYSTEMTIME*, FILETIME*);
    BOOL(WINAPI* QueryPerformanceCounter)(LARGE_INTEGER*);
    BOOL(WINAPI* QueryPerformanceFrequency)(LARGE_INTEGER*);
    void(WINAPI* Sleep)(DWORD);
};

template <class F> F shim(const char* name) {
    size_t n = 0;
    const pel::pshim::Entry* e = pel::pshim::sync_entries(&n);
    for (size_t i = 0; i < n; i++)
        if (strcmp(e[i].name, name) == 0) return reinterpret_cast<F>(e[i].fn);
    printf("no shim %s\n", name);
    exit(2);
}
Api win_api() {
    return {CreateEventA, SetEvent, ResetEvent, CreateSemaphoreA, ReleaseSemaphore, WaitForSingleObject, CloseHandle,
            _beginthreadex, _endthreadex, ResumeThread, GetExitCodeThread, SetThreadPriority, GetThreadPriority,
            GetCurrentThread, GetCurrentThreadId, InitializeCriticalSection, DeleteCriticalSection,
            EnterCriticalSection, LeaveCriticalSection, InitializeConditionVariable, WakeAllConditionVariable,
            SleepConditionVariableCS, FileTimeToSystemTime, SystemTimeToFileTime, QueryPerformanceCounter,
            QueryPerformanceFrequency, Sleep};
}
#define S(name) shim<decltype(Api::name)>(#name)
Api our_api() {
    Api a;
    a.CreateEventA = S(CreateEventA), a.SetEvent = S(SetEvent), a.ResetEvent = S(ResetEvent);
    a.CreateSemaphoreA = S(CreateSemaphoreA), a.ReleaseSemaphore = S(ReleaseSemaphore);
    a.WaitForSingleObject = S(WaitForSingleObject), a.CloseHandle = S(CloseHandle);
    a.beginthreadex = shim<decltype(Api::beginthreadex)>("_beginthreadex");
    a.endthreadex = shim<decltype(Api::endthreadex)>("_endthreadex");
    a.ResumeThread = S(ResumeThread), a.GetExitCodeThread = S(GetExitCodeThread);
    a.SetThreadPriority = S(SetThreadPriority), a.GetThreadPriority = S(GetThreadPriority);
    a.GetCurrentThread = S(GetCurrentThread), a.GetCurrentThreadId = S(GetCurrentThreadId);
    a.InitializeCriticalSection = S(InitializeCriticalSection), a.DeleteCriticalSection = S(DeleteCriticalSection);
    a.EnterCriticalSection = S(EnterCriticalSection), a.LeaveCriticalSection = S(LeaveCriticalSection);
    a.InitializeConditionVariable = S(InitializeConditionVariable);
    a.WakeAllConditionVariable = S(WakeAllConditionVariable);
    a.SleepConditionVariableCS = S(SleepConditionVariableCS);
    a.FileTimeToSystemTime = S(FileTimeToSystemTime), a.SystemTimeToFileTime = S(SystemTimeToFileTime);
    a.QueryPerformanceCounter = S(QueryPerformanceCounter), a.QueryPerformanceFrequency = S(QueryPerformanceFrequency);
    a.Sleep = S(Sleep);
    return a;
}
#undef S

using Trace = std::vector<long long>;
void compare(const char* what, const Trace& w, const Trace& o) {
    bool ok = w == o;
    std::string d;
    if (!ok) {
        size_t i = 0;
        while (i < w.size() && i < o.size() && w[i] == o[i]) i++;
        d = "step " + std::to_string(i) + ": win " + (i < w.size() ? std::to_string(w[i]) : "end") + " ours " +
            (i < o.size() ? std::to_string(o[i]) : "end");
    }
    check(ok, what, d);
}

// ------------------------------------------------------------------------- event and semaphore op sequences ---
Trace events(const Api& a, uint32_t seed) {
    std::mt19937 r(seed);
    Trace t;
    HANDLE h = a.CreateEventA(nullptr, r() % 2, r() % 2, nullptr);
    t.push_back(h != nullptr);
    for (int i = 0; i < 40; i++) {
        switch (r() % 3) {
            case 0: t.push_back(a.SetEvent(h)); break;
            case 1: t.push_back(a.ResetEvent(h)); break;
            default: t.push_back(a.WaitForSingleObject(h, 0)); break;
        }
    }
    t.push_back(a.CloseHandle(h));
    SetLastError(0);
    t.push_back(a.SetEvent(h));  // closed handle
    t.push_back(GetLastError());
    return t;
}
Trace semaphores(const Api& a, uint32_t seed) {
    std::mt19937 r(seed);
    Trace t;
    LONG max = LONG(r() % 4), init = LONG(r() % 5) - 1;
    SetLastError(0);
    HANDLE h = a.CreateSemaphoreA(nullptr, init, max, nullptr);
    t.push_back(h != nullptr);
    t.push_back(GetLastError());
    if (!h) return t;
    for (int i = 0; i < 40; i++) {
        if (r() % 2) {
            LONG prev = -7, n = LONG(r() % 4) - 1;
            SetLastError(0);
            t.push_back(a.ReleaseSemaphore(h, n, &prev));
            t.push_back(prev);
            t.push_back(GetLastError());
        } else {
            t.push_back(a.WaitForSingleObject(h, 0));
        }
    }
    t.push_back(a.CloseHandle(h));
    return t;
}

// -------------------------------------------------------------------------------------------- thread lifecycle ---
const Api* g_api;
std::atomic<DWORD> g_seen_id;
unsigned __stdcall returns_seven(void*) {
    g_seen_id = g_api->GetCurrentThreadId();
    g_api->Sleep(20);
    return 7;
}
unsigned __stdcall ends_nine(void*) {
    g_api->endthreadex(9);
    return 1;  // not reached
}
Trace threads(const Api& a) {
    g_api = &a;
    Trace t;
    unsigned tid = 0;
    HANDLE h = HANDLE(a.beginthreadex(nullptr, 0x10000, returns_seven, nullptr, CREATE_SUSPENDED, &tid));
    t.push_back(h != nullptr);
    DWORD code = 0;
    t.push_back(a.GetExitCodeThread(h, &code));
    t.push_back(code);                          // STILL_ACTIVE
    t.push_back(a.WaitForSingleObject(h, 0));   // suspended: timeout
    t.push_back(a.SetThreadPriority(h, THREAD_PRIORITY_ABOVE_NORMAL));
    t.push_back(a.GetThreadPriority(h));
    t.push_back(a.ResumeThread(h));             // 1
    t.push_back(a.ResumeThread(h));             // 0
    t.push_back(a.WaitForSingleObject(h, INFINITE));
    t.push_back(g_seen_id == tid);
    t.push_back(a.GetExitCodeThread(h, &code));
    t.push_back(code);                          // 7
    t.push_back(a.CloseHandle(h));
    h = HANDLE(a.beginthreadex(nullptr, 0, ends_nine, nullptr, 0, &tid));
    t.push_back(a.WaitForSingleObject(h, 5000));
    t.push_back(a.GetExitCodeThread(h, &code));
    t.push_back(code);                          // 9
    t.push_back(a.CloseHandle(h));
    t.push_back(a.SetThreadPriority(a.GetCurrentThread(), THREAD_PRIORITY_BELOW_NORMAL));
    t.push_back(a.GetThreadPriority(a.GetCurrentThread()));
    a.SetThreadPriority(a.GetCurrentThread(), THREAD_PRIORITY_NORMAL);
    t.push_back(a.GetCurrentThreadId() == GetCurrentThreadId());
    return t;
}

// ------------------------------------------------------------- critical sections and condition variables ---
Trace cs_cv(const Api& a) {
    Trace t;
    CRITICAL_SECTION cs;
    CONDITION_VARIABLE cv;
    a.InitializeCriticalSection(&cs);
    a.InitializeConditionVariable(&cv);
    a.EnterCriticalSection(&cs);
    a.EnterCriticalSection(&cs);  // recursion
    SetLastError(0);
    t.push_back(a.SleepConditionVariableCS(&cv, &cs, 15));  // nobody wakes: FALSE, ERROR_TIMEOUT
    t.push_back(GetLastError());
    a.LeaveCriticalSection(&cs);
    a.LeaveCriticalSection(&cs);
    // a waiter woken by WakeAll, still holding the section afterwards
    std::atomic<int> state{0};
    std::thread w([&] {
        a.EnterCriticalSection(&cs);
        state = 1;
        while (state != 2) a.SleepConditionVariableCS(&cv, &cs, INFINITE);
        state = 3;
        a.LeaveCriticalSection(&cs);
    });
    while (state != 1) Sleep(1);
    a.EnterCriticalSection(&cs);
    state = 2;
    a.WakeAllConditionVariable(&cv);
    a.LeaveCriticalSection(&cs);
    w.join();
    t.push_back(state);
    a.DeleteCriticalSection(&cs);
    return t;
}

// ---------------------------------------------------------------------------- SRW locks with condition variables ---
struct SrwApi {
    void(WINAPI* acquire)(SRWLOCK*);
    void(WINAPI* release)(SRWLOCK*);
    BOOL(WINAPI* sleep)(CONDITION_VARIABLE*, SRWLOCK*, DWORD, ULONG);
    void(WINAPI* init_cv)(CONDITION_VARIABLE*);
    void(WINAPI* wake_all)(CONDITION_VARIABLE*);
};
Trace srw_cv(const SrwApi& a) {
    Trace t;
    SRWLOCK l = SRWLOCK_INIT;
    CONDITION_VARIABLE cv;
    a.init_cv(&cv);
    a.acquire(&l);
    SetLastError(0);
    t.push_back(a.sleep(&cv, &l, 15, 0));  // nobody wakes: FALSE, ERROR_TIMEOUT, the lock held again
    t.push_back(GetLastError());
    t.push_back(TryAcquireSRWLockExclusive(&l));
    a.release(&l);
    t.push_back(TryAcquireSRWLockExclusive(&l));
    ReleaseSRWLockExclusive(&l);
    std::atomic<int> state{0};
    int counter = 0;
    std::thread w([&] {
        a.acquire(&l);
        state = 1;
        while (state != 2) a.sleep(&cv, &l, INFINITE, 0);
        state = 3;
        a.release(&l);
    });
    while (state != 1) Sleep(1);
    a.acquire(&l);
    state = 2;
    a.wake_all(&cv);
    a.release(&l);
    w.join();
    t.push_back(state);
    std::vector<std::thread> ts;  // mutual exclusion under contention
    for (int i = 0; i < 4; i++)
        ts.emplace_back([&] {
            for (int k = 0; k < 20000; k++) a.acquire(&l), counter++, a.release(&l);
        });
    for (auto& x : ts) x.join();
    t.push_back(counter);
    return t;
}

// --------------------------------------------------------------------------------------------------- time ---
Trace calendar(const Api& a) {
    std::mt19937_64 r(99);
    Trace t;
    std::vector<uint64_t> fts = {0, 1, 864000000000ull - 1, 864000000000ull, 0x7FFFFFFFFFFFFFFFull,
                                 0x8000000000000000ull, 0xFFFFFFFFFFFFFFFFull, 132000000000000000ull};
    for (int i = 0; i < 200000; i++) fts.push_back(r() % 0x8000000000000100ull);
    for (uint64_t v : fts) {
        FILETIME ft{DWORD(v), DWORD(v >> 32)};
        SYSTEMTIME st;
        memset(&st, 0x5A, sizeof st);
        SetLastError(0);
        t.push_back(a.FileTimeToSystemTime(&ft, &st));
        t.push_back(GetLastError());
        long long packed = 0;
        memcpy(&packed, &st, 8);
        t.push_back(packed);
        memcpy(&packed, reinterpret_cast<char*>(&st) + 8, 8);
        t.push_back(packed);
    }
    for (int i = 0; i < 200000; i++) {
        SYSTEMTIME st;
        st.wYear = WORD(1590 + r() % 40), st.wMonth = WORD(r() % 14), st.wDayOfWeek = WORD(r() % 9);
        st.wDay = WORD(r() % 33), st.wHour = WORD(r() % 25), st.wMinute = WORD(r() % 61);
        st.wSecond = WORD(r() % 61), st.wMilliseconds = WORD(r() % 1001);
        if (i % 7 == 0) st.wYear = WORD(30820 + r() % 10);
        FILETIME ft{0x5A5A5A5A, 0x5A5A5A5A};
        SetLastError(0);
        t.push_back(a.SystemTimeToFileTime(&st, &ft));
        t.push_back(GetLastError());
        t.push_back((long long)ft.dwLowDateTime | ((long long)ft.dwHighDateTime << 32));
    }
    LARGE_INTEGER f;
    t.push_back(a.QueryPerformanceFrequency(&f));
    t.push_back(f.QuadPart);
    return t;
}

// ------------------------------------------------------------------------------------- stress (shims only) ---
void stress(const Api& a) {
    // a semaphore as a job queue: producers post, consumers take; every post consumed exactly once
    HANDLE sem = a.CreateSemaphoreA(nullptr, 0, 1 << 30, nullptr);
    std::atomic<long long> taken{0};
    constexpr int kProd = 4, kCons = 4, kEach = 200000;
    std::vector<std::thread> ts;
    std::atomic<bool> stop{false};
    for (int i = 0; i < kCons; i++)
        ts.emplace_back([&] {
            for (;;) {
                if (a.WaitForSingleObject(sem, 50) == WAIT_OBJECT_0) taken++;
                else if (stop) break;
            }
        });
    std::vector<std::thread> ps;
    for (int i = 0; i < kProd; i++)
        ps.emplace_back([&] {
            for (int k = 0; k < kEach; k++) a.ReleaseSemaphore(sem, 1, nullptr);
        });
    for (auto& p : ps) p.join();
    while (taken < kProd * kEach) Sleep(1);
    stop = true;
    for (auto& t : ts) t.join();
    check(taken == kProd * kEach, "stress semaphore", std::to_string(taken) + " of " + std::to_string(kProd * kEach));
    // a critical section guarding a counter, entered recursively
    CRITICAL_SECTION cs;
    a.InitializeCriticalSection(&cs);
    long long counter = 0;
    std::vector<std::thread> cs_threads;
    for (int i = 0; i < 8; i++)
        cs_threads.emplace_back([&] {
            for (int k = 0; k < 100000; k++) {
                a.EnterCriticalSection(&cs);
                a.EnterCriticalSection(&cs);
                counter++;
                a.LeaveCriticalSection(&cs);
                a.LeaveCriticalSection(&cs);
            }
        });
    for (auto& t : cs_threads) t.join();
    check(counter == 800000, "stress critical section", std::to_string(counter));
    a.DeleteCriticalSection(&cs);
    // auto-reset event ping-pong: every set releases exactly one wait
    HANDLE ping = a.CreateEventA(nullptr, FALSE, FALSE, nullptr), pong = a.CreateEventA(nullptr, FALSE, FALSE, nullptr);
    std::thread other([&] {
        for (int k = 0; k < 20000; k++) {
            a.WaitForSingleObject(ping, INFINITE);
            a.SetEvent(pong);
        }
    });
    int rounds = 0;
    for (int k = 0; k < 20000; k++) {
        a.SetEvent(ping);
        rounds += a.WaitForSingleObject(pong, 5000) == WAIT_OBJECT_0;
    }
    other.join();
    check(rounds == 20000, "stress event ping-pong", std::to_string(rounds));
    // the counter is monotonic across threads
    LARGE_INTEGER c0, c1;
    a.QueryPerformanceCounter(&c0);
    a.Sleep(15);
    a.QueryPerformanceCounter(&c1);
    LARGE_INTEGER f;
    a.QueryPerformanceFrequency(&f);
    double ms = double(c1.QuadPart - c0.QuadPart) * 1000.0 / double(f.QuadPart);
    check(ms >= 14.0 && ms < 500.0, "Sleep(15) with the counter", std::to_string(ms) + " ms");
    // handles we do not own pass through: a real file handle closes, a real event waits
    HANDLE file = CreateFileA("pel_synctest.tmp", GENERIC_WRITE, 0, nullptr, CREATE_ALWAYS,
                              FILE_ATTRIBUTE_TEMPORARY | FILE_FLAG_DELETE_ON_CLOSE, nullptr);
    check(file != INVALID_HANDLE_VALUE && a.CloseHandle(file), "CloseHandle pass-through", "");
    HANDLE real = CreateEventA(nullptr, TRUE, TRUE, nullptr);
    check(a.WaitForSingleObject(real, 0) == WAIT_OBJECT_0, "WaitForSingleObject pass-through", "");
    CloseHandle(real);
}

}  // namespace

int main() {
    Api w = win_api(), o = our_api();
    struct {
        const char* name;
        int n;
    } counts[] = {{"events", 300}, {"semaphores", 300}};
    for (uint32_t s = 0; s < uint32_t(counts[0].n); s++) compare("events", events(w, s), events(o, s));
    printf("%-10s %s\n", "events", g_fail ? "FAIL" : "OK");
    int f0 = g_fail;
    for (uint32_t s = 0; s < uint32_t(counts[1].n); s++) compare("semaphores", semaphores(w, s), semaphores(o, s));
    printf("%-10s %s\n", "semaphores", g_fail == f0 ? "OK" : "FAIL");
    f0 = g_fail;
    compare("threads", threads(w), threads(o));
    printf("%-10s %s\n", "threads", g_fail == f0 ? "OK" : "FAIL");
    f0 = g_fail;
    compare("cs/cv", cs_cv(w), cs_cv(o));
    printf("%-10s %s\n", "cs/cv", g_fail == f0 ? "OK" : "FAIL");
    f0 = g_fail;
    SrwApi sw{AcquireSRWLockExclusive, ReleaseSRWLockExclusive, SleepConditionVariableSRW, InitializeConditionVariable,
              WakeAllConditionVariable};
    SrwApi so{shim<decltype(SrwApi::acquire)>("AcquireSRWLockExclusive"),
              shim<decltype(SrwApi::release)>("ReleaseSRWLockExclusive"),
              shim<decltype(SrwApi::sleep)>("SleepConditionVariableSRW"),
              shim<decltype(SrwApi::init_cv)>("InitializeConditionVariable"),
              shim<decltype(SrwApi::wake_all)>("WakeAllConditionVariable")};
    compare("srw/cv", srw_cv(sw), srw_cv(so));
    printf("%-10s %s\n", "srw/cv", g_fail == f0 ? "OK" : "FAIL");
    f0 = g_fail;
    compare("calendar", calendar(w), calendar(o));
    printf("%-10s %s\n", "calendar", g_fail == f0 ? "OK" : "FAIL");
    f0 = g_fail;
    stress(o);
    printf("%-10s %s\n", "stress", g_fail == f0 ? "OK" : "FAIL");
    printf("PEL SYNC TEST: %d checks, %d mismatches\n", g_checks, g_fail);
    return g_fail ? 1 : 0;
}
