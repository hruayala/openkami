// wk OS time: microsecond clock from the performance counter, plus an RTC base taken at init.
#include <stdio.h>

#include "wk/OS.h"
#ifdef OPENKAMI_REPLAY
#include <intrin.h>
#include "openkami/Replay.h"
#endif

namespace wk {

static unsigned __int64 s_rtcBase;       // system time at OSInitTime, in microseconds
static LARGE_INTEGER s_elapsed;          // performance counter ticks since OSInitTime
static LARGE_INTEGER s_frequency;
static LARGE_INTEGER s_lastCounter;
static bool s_initialized;

// FUNCTION: KERNEL 0x1800447b0
OSTick OSDiffTick(OSTick a, OSTick b)
{
    return a - (unsigned __int64)b;
}

// FUNCTION: KERNEL 0x1800447c0
OSTick OSFPSToTicks(int fps)
{
    return OSTick((unsigned __int64)(__int64)((double)s_frequency.QuadPart / (double)fps));
}

// FUNCTION: KERNEL 0x1800447f0
OSTick OSGetTick()
{
#ifdef OPENKAMI_REPLAY
    unsigned __int64 virtualTick;
    if (openkami::replay::VirtualTick(_ReturnAddress(), virtualTick))
        return OSTick(virtualTick);
#endif
    LARGE_INTEGER counter;
    QueryPerformanceCounter(&counter);
    return OSTick(counter);
}

// FUNCTION: KERNEL 0x180044820
unsigned __int64 OSGetTime()
{
#ifdef OPENKAMI_REPLAY
    unsigned __int64 virtualTime;
    if (openkami::replay::VirtualTime(_ReturnAddress(), virtualTime))
        return virtualTime;
#endif
    LARGE_INTEGER last = s_lastCounter;
    LARGE_INTEGER counter;
    QueryPerformanceCounter(&counter);
    if (_InterlockedCompareExchange64(&s_lastCounter.QuadPart, counter.QuadPart, last.QuadPart) == last.QuadPart &&
        counter.QuadPart > last.QuadPart)
        _InterlockedExchangeAdd64(&s_elapsed.QuadPart, counter.QuadPart - last.QuadPart);
    return (unsigned __int64)((double)s_elapsed.QuadPart * 1000000.0 / (double)s_frequency.QuadPart);
}

// FUNCTION: KERNEL 0x1800448f0
unsigned __int64 OSGetTimeRTC()
{
    return OSGetTime() + s_rtcBase;
}

// FUNCTION: KERNEL 0x180044910
void OSGetTimeRTCToDate(unsigned __int64 time, FILETIME* date)
{
    if (date != NULL) {
        time *= 10;
        date->dwLowDateTime = (DWORD)time;
        date->dwHighDateTime = (DWORD)(time >> 32);
    }
}

// FUNCTION: KERNEL 0x180044930
int OSGetTimeUTCString(unsigned __int64 time, char* buffer, unsigned __int64 size)
{
    char format[] = "%04d/%02d/%02d %02d:%02d:%02d.%03d%03d";
    FILETIME fileTime;
    ULARGE_INTEGER t;
    SYSTEMTIME systemTime;
    t.QuadPart = time * 10;
    fileTime.dwLowDateTime = t.LowPart;
    fileTime.dwHighDateTime = t.HighPart;
    unsigned __int64 microseconds = time % 1000;
    if (!FileTimeToSystemTime(&fileTime, &systemTime))
        return -1;
    if (buffer == NULL)
        return _scprintf(format, systemTime.wYear, systemTime.wMonth, systemTime.wDay, systemTime.wHour,
                         systemTime.wMinute, systemTime.wSecond, systemTime.wMilliseconds, microseconds);
    return sprintf_s(buffer, size, format, systemTime.wYear, systemTime.wMonth, systemTime.wDay, systemTime.wHour,
                     systemTime.wMinute, systemTime.wSecond, systemTime.wMilliseconds, microseconds);
}

// FUNCTION: KERNEL 0x180044b10
void OSInitTime()
{
    if (s_initialized)
        return;
    s_initialized = true;
    SYSTEMTIME systemTime;
    FILETIME fileTime;
    GetSystemTime(&systemTime);
    SystemTimeToFileTime(&systemTime, &fileTime);
    unsigned __int64 now = ((unsigned __int64)fileTime.dwHighDateTime << 32) + fileTime.dwLowDateTime;
    s_elapsed.QuadPart = 0;
    s_rtcBase = now / 10;
    QueryPerformanceFrequency(&s_frequency);
    QueryPerformanceCounter(&s_lastCounter);
}

// FUNCTION: KERNEL 0x180044be0
OSTick OSMicrosecondsToTicks(int microseconds)
{
    return OSTick((unsigned __int64)(__int64)((double)s_frequency.QuadPart * (double)microseconds / 1000000.0));
}

// FUNCTION: KERNEL 0x180044c20
OSTick OSMillisecondsToTicks(int milliseconds)
{
    return OSTick((unsigned __int64)(__int64)((double)s_frequency.QuadPart * (double)milliseconds / 1000.0));
}

// FUNCTION: KERNEL 0x180044c60
OSTick OSSecondsToTicks(int seconds)
{
    return OSTick((unsigned __int64)(__int64)((double)s_frequency.QuadPart * (double)seconds));
}

// FUNCTION: KERNEL 0x180044c90
void OSTermTime()
{
    s_initialized = false;
}

// FUNCTION: KERNEL 0x180044ca0
unsigned __int64 OSTicksToMicroseconds64(OSTick ticks)
{
    return (unsigned __int64)((double)(unsigned __int64)ticks * 1000000.0 / (double)s_frequency.QuadPart);
}

// FUNCTION: KERNEL 0x180044d20
int OSTicksToMicroseconds(OSTick ticks)
{
    return (int)((double)(unsigned __int64)ticks * 1000000.0 / (double)s_frequency.QuadPart);
}

// FUNCTION: KERNEL 0x180044d60
int OSTicksToSeconds(OSTick ticks)
{
    return (int)((double)(unsigned __int64)ticks / (double)s_frequency.QuadPart);
}

// FUNCTION: KERNEL 0x180044da0
unsigned __int64 OSTimeToMicroseconds64(unsigned __int64 time)
{
    return time;
}

// FUNCTION: KERNEL 0x180044db0
OSTick OSTimeToTick(unsigned __int64 time)
{
    return OSTick((unsigned __int64)(__int64)((double)s_frequency.QuadPart * (double)time / 1000000.0));
}

// FUNCTION: KERNEL 0x180044e00
void OSTime_Test()
{
}

} // namespace wk

// FUNCTION: KERNEL 0x180044e10 _scprintf
