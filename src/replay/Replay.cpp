// H2 test harness (see include/openkami/Replay.h). Not part of the matching build: tools/hybrid/replay_kernel.py compiles
// it together with the kernel sources (OPENKAMI_REPLAY defined) into build/replay/flower_kernel.dll.
//
// Recording file: "OKRP", u32 version, then records { u32 frame; u16 kind; u16 index; u32 size; u8 data[size] } in frame
// order. Only non-zero device states are stored; a missing record means "no input" for that device and frame.
// State log (CSV): one line per input frame, read from main.dll's globals (addresses from the original main.dll):
//   frame, step, igt, map, x, y, z, rotY (player position and yaw, also as raw float bits), flags (CRC32 of the 12 system flag
//   words at 0x180B6B2A0; the player pointer follows at 0x180B6B2D0), wait (ms spent waiting at the start of the frame).
// Deterministic loading: file reads, archive setup, texture creation and save data finish on other threads, so the number of
// frames they take varies between runs and a frame-keyed replay drifts. While recording or replaying, each frame waits
// until main.dll's FileLoader (0x18079a4b0, src/main/system/FileLoader.cpp) has no CRI
// bind or read in progress and no file waiting for the decrypt worker, its archive setup worker (0x180792998) has no
// request and hx::TextureLoadASyncManager has no queued texture; all of them then complete after the same number of frames.
// Clocks: main.dll's wk::OSGetTick/OSGetTime and (OPENKAMI_REPLAY_VIRTUAL_CLOCK=1) all its clock reads on any thread
// follow a virtual clock tied to the input frames. Audio: OPENKAMI_REPLAY_NO_AUDIO=1 denies main.dll the WASAPI device,
// because CRI's sound-synchronised events otherwise follow the audio device's real-time clock.
// Diagnostics: <log>.clock.txt (every real clock read by main.dll code, with thread and call site), OPENKAMI_REPLAY_WATCH
// (<log>.watch.txt: writes to one main.dll dword that change a bit mask, with thread and stack), OPENKAMI_REPLAY_LOG_WORDS
// (the 32 system flag words on every log line), OPENKAMI_REPLAY_SETTLE_MS (extra sleep per frame, for experiments).
// F6 trace harness (tools/f6trace.py): OPENKAMI_REPLAY_ADDRS=<file> maps the original main.dll addresses used here to
// a relinked main.dll (build/s3/clang/main.dll: lines "range <orig> <size> <new>" and "sym <orig> <new>");
// OPENKAMI_REPLAY_STRETCH=2 replays a 30 Hz recording at 60 Hz (each recorded frame's input held for two frames;
// mouse movement only in the first); OPENKAMI_REPLAY_SYNC=<file> ("frame map flags" per state change of the
// recording run) re-anchors the input stream whenever the game reaches the recording's next state (map id + system
// flag checksum) and holds the input back (no input) while the game is behind (some phases take the same number of
// frames at 60 Hz, others twice as many); OPENKAMI_REPLAY_TRACE=<file> dumps, at every OPENKAMI_REPLAY_TRACE_EVERY-th
// recorded frame (default 1), the first OPENKAMI_REPLAY_TRACE_BYTES (default 0x400) bytes of every scene object and
// every live effect slot (format in tools/f6trace.py).
#include <windows.h>
#include <intrin.h>
#include <tlhelp32.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "hx/Texture.h"
#include "openkami/Replay.h"
#include "wk/OS.h"

namespace openkami {
namespace replay {

namespace {

unsigned __int64 wk_OSGetTimeReal()
{
    return wk::OSGetTime();   // called from the kernel, so it is never virtualised
}


enum Mode { MODE_UNINIT, MODE_OFF, MODE_RECORD, MODE_REPLAY };

struct RecordHeader {
    unsigned int frame;
    unsigned short kind;
    unsigned short index;
    unsigned int size;
};

const unsigned int VERSION = 1;
const unsigned __int64 MAIN_IMAGE_BASE = 0x180000000ull;
const unsigned __int64 VA_IGT = 0x180B217FCull;         // in-game time at 60 FPS (u32)
const unsigned __int64 VA_MAP = 0x180B6B240ull;         // map id (u16)
const unsigned __int64 VA_SYSTEM_FLAGS = 0x180B6B2A0ull; // system flag words
const size_t SYSTEM_FLAGS_SIZE = 0x30;                  // 12 words; 0x180B6B2D0/0x180B6B2F8 are heap pointers
const unsigned __int64 VA_PLAYER = 0x180B6B2D0ull;      // the player object (cObj*), FUN_1802dbac0
const unsigned __int64 VA_FILE_LOADER = 0x18079A4B0ull; // g_fileLoader (include/game/FileLoader.h)
const unsigned __int64 VA_CRIFS_LOADER_GET_STATUS = 0x18008F480ull; // int (void* loader, int* status)
const unsigned __int64 VA_CRIFS_BINDER_GET_STATUS = 0x18008A230ull; // int (unsigned int bindId, int* status)
// FileLoader member offsets (include/game/FileLoader.h).
const size_t FL_STATE = 0x12D0, FL_INITIALIZED = 0x12D8, FL_LOADER = 0x12E0, FL_SLOTS = 0x1308;
const size_t FL_BINDER = 0x1490, FL_BIND_ID = 0x1498;
const int CRIFS_BIND_COMPLETE = 2;
const size_t FL_SLOT_SIZE = 0x18, FL_SLOT_READY = 0x14, FL_SLOT_COUNT = 16;
const int FL_STATE_READ = 2;
// main.dll's archive setup worker: FUN_180141460(&0x180792020) creates it at +0x978 (FUN_1801408c0); its thread
// (FUN_1801417a0, 10 ms poll) turns the chunks of a loaded archive (DDS, ICO, EMD, EXP, DDP, EFF, IDD, PAC, TBL, SCP) into
// resources while the request pointer at +0x18 is set.
const unsigned __int64 VA_ARCHIVE_SETUP_REQUEST = 0x180792020ull + 0x978 + 0x18;
const int CRIFS_STATUS_LOADING = 1;
const DWORD WAIT_LIMIT_MS = 20000;
// F6 trace: the scene object list (a pointer to {cObj** begin, cObj** end}, FUN_1804ba9e0) and the effect pool.
const unsigned __int64 VA_SCENE_LIST = 0x1809C6C18ull;
const unsigned __int64 VA_EFFECT_POOL = 0x18089CDD0ull;   // 0x400 slots of 0x370 bytes
const unsigned __int64 VA_EFFECT_LIVE = 0x180978DD0ull;   // live bits: word[i >> 5] & (0x80000000 >> (i & 31))
const unsigned int EFFECT_SLOTS = 0x400, EFFECT_SIZE = 0x370;
// main.dll's save-data worker, hx::SaveDataManager::threadUpdate (FUN_180142890, started by FUN_1801431e0 with the
// manager as its parameter): a ring of 16 messages of 0xB8 bytes at +0x10, the next one at +0xB90, the worker running
// while +8 == 1; message types 2, 3, 4, 7 and 8 are jobs it runs. With file saves (src/main/system/SaveStorage.cpp)
// a job completes on the worker alone, so a frame start can wait for it.
const unsigned __int64 VA_SAVE_WORKER = 0x180142890ull;
const size_t SDM_RUNNING = 0x8, SDM_RING = 0x10, SDM_MESSAGE_SIZE = 0xB8, SDM_NEXT = 0xB90;
const DWORD SAVE_WAIT_LIMIT_MS = 3000;

Mode g_mode = MODE_UNINIT;
HANDLE g_file = INVALID_HANDLE_VALUE;
HANDLE g_log = INVALID_HANDLE_VALUE;
unsigned int g_frame = 0;
unsigned char* g_data = NULL;   // replay: the whole recording
size_t g_size = 0;
size_t g_pos = 0;               // replay: first record of the current frame
unsigned char* g_main = NULL;
size_t g_mainSize = 0;
DWORD g_mainThread = 0;
// Virtual clock (microseconds since the first input frame) and its real-clock origins.
unsigned __int64 g_sixtieths = 0;       // frame steps so far, in 1/60 s
unsigned __int64 g_virtualUs = 0;
unsigned __int64 g_originTick = 0;      // QueryPerformanceCounter at the first input frame
unsigned __int64 g_originTimeUs = 0;    // wk::OSGetTime at the first input frame
LARGE_INTEGER g_frequency;
bool g_logWords = false;        // OPENKAMI_REPLAY_LOG_WORDS: append the 32 system flag words to each log line
unsigned int g_stretch = 1;     // OPENKAMI_REPLAY_STRETCH: game frames per recorded frame (2: 30 Hz recording at 60 Hz)
unsigned int g_recFrame = 0;    // the recorded frame the current game frame replays
bool g_firstOfRecFrame = true;  // first game frame of g_recFrame (mouse movement is replayed there only)
HANDLE g_trace = INVALID_HANDLE_VALUE;
unsigned int g_traceBytes = 0x400;
unsigned int g_traceEvery = 1;
unsigned int g_lastSample = 0xFFFFFFFFu;
// State sync (OPENKAMI_REPLAY_SYNC).
struct SyncPoint {
    unsigned int frame, map, flags;
};
SyncPoint* g_sync = NULL;
unsigned int g_syncCount = 0;
unsigned int g_syncNext = 0;        // next recorded state change expected
unsigned int g_anchorRec = 1;       // recorded frame replayed by game frame g_anchorFrame
unsigned int g_anchorFrame = 1;
unsigned int g_lastMap = 0xFFFFFFFFu, g_lastFlags = 0;
bool g_frozen = false;              // the game is behind the recording: no input until it catches up
unsigned int g_frozenFrames = 0;
const unsigned int FREEZE_LIMIT = 300;   // game frames; then the expected state change is given up
const unsigned int SYNC_LOOKAHEAD = 8;
HANDLE g_syncLog = INVALID_HANDLE_VALUE;
// Threads main.dll created (wk::OSCreateThread), noted before init; save-data managers are found among them.
struct CreatedThread {
    const void* func;
    void* param;
};
CreatedThread g_threads[64];
volatile LONG g_threadCount = 0;
bool g_saveWaitOff = false;     // a save job outlasted SAVE_WAIT_LIMIT_MS once: it needs the game thread, stop waiting
unsigned char* g_traceBuf = NULL;

// Address map (OPENKAMI_REPLAY_ADDRS): original main.dll VA -> VA in the loaded main.dll's own image layout.
struct AddrRange {
    unsigned __int64 orig, size, now;
};
const unsigned int MAX_ADDR_RANGES = 8192;
AddrRange* g_ranges = NULL;
unsigned int g_rangeCount = 0;

void loadAddrs(const char* path)
{
    HANDLE file = CreateFileA(path, GENERIC_READ, FILE_SHARE_READ, NULL, OPEN_EXISTING, FILE_ATTRIBUTE_NORMAL, NULL);
    LARGE_INTEGER size;
    if (file == INVALID_HANDLE_VALUE)
        return;
    if (GetFileSizeEx(file, &size) && size.QuadPart > 0 && size.QuadPart < (1 << 24)) {
        char* text = (char*)HeapAlloc(GetProcessHeap(), 0, (SIZE_T)size.QuadPart + 1);
        DWORD read = 0;
        g_ranges = (AddrRange*)HeapAlloc(GetProcessHeap(), 0, sizeof(AddrRange) * MAX_ADDR_RANGES);
        if (text != NULL && g_ranges != NULL && ReadFile(file, text, (DWORD)size.QuadPart, &read, NULL)) {
            text[read] = 0;
            for (char* line = text; line != NULL && *line != 0 && g_rangeCount < MAX_ADDR_RANGES;) {
                char* next = strchr(line, '\n');
                if (next != NULL)
                    *next++ = 0;
                char* end = NULL;
                AddrRange r = {0, 1, 0};
                if (strncmp(line, "range ", 6) == 0) {
                    r.orig = _strtoui64(line + 6, &end, 16);
                    r.size = _strtoui64(end, &end, 16);
                    r.now = _strtoui64(end, &end, 16);
                    g_ranges[g_rangeCount++] = r;
                } else if (strncmp(line, "sym ", 4) == 0) {
                    r.orig = _strtoui64(line + 4, &end, 16);
                    r.now = _strtoui64(end, &end, 16);
                    g_ranges[g_rangeCount++] = r;
                }
                line = next;
            }
        }
    }
    CloseHandle(file);
}

// Pointer to what the original main.dll has at `va`, in the loaded main.dll.
unsigned char* at(unsigned __int64 va)
{
    for (unsigned int i = 0; i < g_rangeCount; i++) {
        if (va >= g_ranges[i].orig && va - g_ranges[i].orig < g_ranges[i].size) {
            va = g_ranges[i].now + (va - g_ranges[i].orig);
            break;
        }
    }
    return g_main + (va - MAIN_IMAGE_BASE);
}

void loadSync(const char* path)
{
    HANDLE file = CreateFileA(path, GENERIC_READ, FILE_SHARE_READ, NULL, OPEN_EXISTING, FILE_ATTRIBUTE_NORMAL, NULL);
    LARGE_INTEGER size;
    if (file == INVALID_HANDLE_VALUE)
        return;
    if (GetFileSizeEx(file, &size) && size.QuadPart > 0 && size.QuadPart < (1 << 26)) {
        char* text = (char*)HeapAlloc(GetProcessHeap(), 0, (SIZE_T)size.QuadPart + 1);
        DWORD read = 0;
        const unsigned int capacity = (unsigned int)(size.QuadPart / 6) + 1;
        g_sync = (SyncPoint*)HeapAlloc(GetProcessHeap(), 0, sizeof(SyncPoint) * capacity);
        if (text != NULL && g_sync != NULL && ReadFile(file, text, (DWORD)size.QuadPart, &read, NULL)) {
            text[read] = 0;
            for (char* line = text; line != NULL && *line != 0 && g_syncCount < capacity;) {
                char* next = strchr(line, '\n');
                if (next != NULL)
                    *next++ = 0;
                char* end = NULL;
                SyncPoint sp;
                sp.frame = (unsigned int)strtoul(line, &end, 10);
                sp.map = (unsigned int)strtoul(end, &end, 16);
                sp.flags = (unsigned int)strtoul(end, &end, 16);
                if (sp.frame > 0)
                    g_sync[g_syncCount++] = sp;
                line = next;
            }
        }
    }
    CloseHandle(file);
}

void writeAll(HANDLE file, const void* data, DWORD size);

// Clock diagnostics (OPENKAMI_REPLAY_LOG + ".clock.txt"): every main.dll call site that reads a real clock while the
// harness runs: wk::OSGetTick/OSGetTime from threads other than the main thread (not virtualised), and the Win32 clock
// functions main.dll imports directly (hooked in its import table).
enum ClockKind { CLOCK_OSGETTICK, CLOCK_OSGETTIME, CLOCK_QPC, CLOCK_GETTICKCOUNT, CLOCK_TIMEGETTIME, CLOCK_SYSTEMTIME };
const char* const CLOCK_NAMES[] = {"wk::OSGetTick", "wk::OSGetTime", "QueryPerformanceCounter", "GetTickCount", "timeGetTime",
                                   "GetSystemTimeAsFileTime"};
struct ClockCaller {
    const void* address;
    DWORD thread;
    unsigned int kind;
    unsigned int count;
    unsigned int firstFrame;
    unsigned int lastFrame;
};
const unsigned int MAX_CLOCK_CALLERS = 256;
ClockCaller g_clockCallers[MAX_CLOCK_CALLERS];
unsigned int g_clockCallerCount = 0;
SRWLOCK g_clockLock = SRWLOCK_INIT;
char g_clockPath[MAX_PATH];
BOOL(WINAPI* g_realQPC)(LARGE_INTEGER*) = NULL;
DWORD(WINAPI* g_realGetTickCount)() = NULL;
DWORD(WINAPI* g_realTimeGetTime)() = NULL;
void(WINAPI* g_realGetSystemTimeAsFileTime)(FILETIME*) = NULL;

// OPENKAMI_REPLAY_VIRTUAL_CLOCK=1: every clock read of main.dll code on any thread (wk::OSGetTick/OSGetTime from other
// threads, and its own QueryPerformanceCounter/GetTickCount/timeGetTime calls, e.g. CRI's server thread) gets the virtual
// clock too: the time of the current input frame, plus 1 microsecond per call on that thread so loops that wait for the
// clock still end. Without it only the main thread's wk::OSGetTick/OSGetTime are virtual.
bool g_virtualAll = false;
DWORD g_settleMs = 0;       // OPENKAMI_REPLAY_SETTLE_MS: extra sleep at each frame start (lets polling workers finish)
volatile unsigned __int64 g_frameUs = 0;     // virtual time at the start of the current input frame
__declspec(thread) unsigned __int64 t_lastUs = 0;
DWORD g_originTickCount = 0;

unsigned __int64 threadVirtualUs()
{
    const unsigned __int64 frameUs = g_frameUs;
    t_lastUs = frameUs > t_lastUs ? frameUs : t_lastUs + 1;
    return t_lastUs;
}

unsigned __int64 virtualCounter(unsigned __int64 us);

// Data watchpoint (OPENKAMI_REPLAY_WATCH=<main.dll VA>:<mask>, e.g. 0x180B6B2B0:0x4000): debug register DR0 of every
// thread traps writes to that dword; each write that changes a bit of the mask is logged to OPENKAMI_REPLAY_LOG +
// ".watch.txt" with the input frame, thread, the address after the writing instruction and the main.dll return addresses
// found on the stack. Finds the code behind a flag change that a state log shows (tools/hybrid/statediff.py).
volatile unsigned int* g_watchAddress = NULL;
unsigned int g_watchMask = 0;
unsigned int g_watchShadow = 0;
HANDLE g_watchLog = INVALID_HANDLE_VALUE;
HANDLE g_watchArmRequest = NULL;
HANDLE g_watchArmDone = NULL;
DWORD g_watchHelperThread = 0;
DWORD g_watchArmed[512];
unsigned int g_watchArmedCount = 0;
SRWLOCK g_watchLock = SRWLOCK_INIT;

bool inMain(const void* address)
{
    const unsigned char* p = (const unsigned char*)address;
    return g_main != NULL && p >= g_main && p < g_main + g_mainSize;
}

void noteClock(ClockKind kind, const void* address)
{
    if ((g_mode != MODE_RECORD && g_mode != MODE_REPLAY) || !inMain(address))
        return;
    const DWORD thread = GetCurrentThreadId();
    AcquireSRWLockExclusive(&g_clockLock);
    unsigned int i = 0;
    while (i < g_clockCallerCount && !(g_clockCallers[i].address == address && g_clockCallers[i].thread == thread &&
                                       g_clockCallers[i].kind == (unsigned int)kind))
        i++;
    if (i == g_clockCallerCount && i < MAX_CLOCK_CALLERS) {
        ClockCaller c = {address, thread, (unsigned int)kind, 0, g_frame, g_frame};
        g_clockCallers[g_clockCallerCount++] = c;
    }
    if (i < g_clockCallerCount) {
        g_clockCallers[i].count++;
        g_clockCallers[i].lastFrame = g_frame;
    }
    ReleaseSRWLockExclusive(&g_clockLock);
}

void writeClockCallers()
{
    if (g_clockPath[0] == 0)
        return;
    HANDLE file = CreateFileA(g_clockPath, GENERIC_WRITE, FILE_SHARE_READ, NULL, CREATE_ALWAYS, FILE_ATTRIBUTE_NORMAL, NULL);
    if (file == INVALID_HANDLE_VALUE)
        return;
    const char header[] = "return_va,thread,kind,count,first_frame,last_frame\n";
    writeAll(file, header, sizeof(header) - 1);
    AcquireSRWLockShared(&g_clockLock);
    for (unsigned int i = 0; i < g_clockCallerCount; i++) {
        const ClockCaller& c = g_clockCallers[i];
        char line[160];
        const unsigned __int64 va = MAIN_IMAGE_BASE + (unsigned __int64)((const unsigned char*)c.address - g_main);
        const int n = _snprintf_s(line, sizeof(line), _TRUNCATE, "0x%llX,%s%lu,%s,%u,%u,%u\n", va,
                                  c.thread == g_mainThread ? "main:" : "", c.thread, CLOCK_NAMES[c.kind], c.count,
                                  c.firstFrame, c.lastFrame);
        if (n > 0)
            writeAll(file, line, (DWORD)n);
    }
    ReleaseSRWLockShared(&g_clockLock);
    CloseHandle(file);
}

BOOL WINAPI hookQPC(LARGE_INTEGER* counter)
{
    noteClock(CLOCK_QPC, _ReturnAddress());
    if (g_virtualAll && inMain(_ReturnAddress()) && counter != NULL) {
        counter->QuadPart = (LONGLONG)virtualCounter(threadVirtualUs());
        return TRUE;
    }
    return g_realQPC(counter);
}

DWORD WINAPI hookGetTickCount()
{
    noteClock(CLOCK_GETTICKCOUNT, _ReturnAddress());
    if (g_virtualAll && inMain(_ReturnAddress()))
        return g_originTickCount + (DWORD)(threadVirtualUs() / 1000);
    return g_realGetTickCount();
}

DWORD WINAPI hookTimeGetTime()
{
    noteClock(CLOCK_TIMEGETTIME, _ReturnAddress());
    if (g_virtualAll && inMain(_ReturnAddress()))
        return g_originTickCount + (DWORD)(threadVirtualUs() / 1000);
    return g_realTimeGetTime();
}

void WINAPI hookGetSystemTimeAsFileTime(FILETIME* time)
{
    noteClock(CLOCK_SYSTEMTIME, _ReturnAddress());
    g_realGetSystemTimeAsFileTime(time);
}

// Replaces main.dll's import of `name` with `hook`; returns the original function (NULL when main.dll does not import it).
void* hookImport(const char* name, void* hook)
{
    const IMAGE_NT_HEADERS* nt = (const IMAGE_NT_HEADERS*)(g_main + ((const IMAGE_DOS_HEADER*)g_main)->e_lfanew);
    const IMAGE_DATA_DIRECTORY& dir = nt->OptionalHeader.DataDirectory[IMAGE_DIRECTORY_ENTRY_IMPORT];
    if (dir.VirtualAddress == 0)
        return NULL;
    for (const IMAGE_IMPORT_DESCRIPTOR* d = (const IMAGE_IMPORT_DESCRIPTOR*)(g_main + dir.VirtualAddress); d->Name != 0; d++) {
        if (d->OriginalFirstThunk == 0)
            continue;
        const IMAGE_THUNK_DATA* names = (const IMAGE_THUNK_DATA*)(g_main + d->OriginalFirstThunk);
        IMAGE_THUNK_DATA* slots = (IMAGE_THUNK_DATA*)(g_main + d->FirstThunk);
        for (; names->u1.AddressOfData != 0; names++, slots++) {
            if (IMAGE_SNAP_BY_ORDINAL(names->u1.Ordinal))
                continue;
            const IMAGE_IMPORT_BY_NAME* byName = (const IMAGE_IMPORT_BY_NAME*)(g_main + names->u1.AddressOfData);
            if (strcmp((const char*)byName->Name, name) != 0)
                continue;
            void* original = (void*)slots->u1.Function;
            DWORD protect;
            if (VirtualProtect(&slots->u1.Function, sizeof(slots->u1.Function), PAGE_READWRITE, &protect)) {
                slots->u1.Function = (ULONGLONG)hook;
                VirtualProtect(&slots->u1.Function, sizeof(slots->u1.Function), protect, &protect);
                return original;
            }
            return NULL;
        }
    }
    return NULL;
}

unsigned __int64 mainVA(unsigned __int64 address)
{
    return MAIN_IMAGE_BASE + (address - (unsigned __int64)g_main);
}

LONG CALLBACK watchHandler(EXCEPTION_POINTERS* info)
{
    if (info->ExceptionRecord->ExceptionCode != EXCEPTION_SINGLE_STEP || (info->ContextRecord->Dr6 & 1) == 0 ||
        g_watchAddress == NULL)
        return EXCEPTION_CONTINUE_SEARCH;
    CONTEXT* ctx = info->ContextRecord;
    ctx->Dr6 = 0;
    AcquireSRWLockExclusive(&g_watchLock);
    const unsigned int value = *g_watchAddress;
    if ((value ^ g_watchShadow) & g_watchMask) {
        char line[512];
        const unsigned __int64 rip = (unsigned __int64)info->ExceptionRecord->ExceptionAddress;
        int n = _snprintf_s(line, sizeof(line), _TRUNCATE, "%u,%s%lu,0x%llX,%08X,%08X,", g_frame,
                            GetCurrentThreadId() == g_mainThread ? "main:" : "", GetCurrentThreadId(),
                            inMain((const void*)rip) ? mainVA(rip) : rip, g_watchShadow, value);
        // Return-address candidates: stack qwords that point into main.dll.
        const unsigned __int64* sp = (const unsigned __int64*)ctx->Rsp;
        const unsigned __int64* top = (const unsigned __int64*)((NT_TIB*)NtCurrentTeb())->StackBase;
        int found = 0;
        for (int i = 0; i < 96 && sp + i < top && found < 8 && n > 0 && n < (int)sizeof(line) - 24; i++) {
            const unsigned __int64 v = sp[i];
            if (inMain((const void*)v)) {
                n += _snprintf_s(line + n, sizeof(line) - n, _TRUNCATE, " 0x%llX", mainVA(v));
                found++;
            }
        }
        if (n > 0 && n < (int)sizeof(line) - 1) {
            line[n++] = '\n';
            writeAll(g_watchLog, line, (DWORD)n);
        }
    }
    g_watchShadow = value;
    ReleaseSRWLockExclusive(&g_watchLock);
    return EXCEPTION_CONTINUE_EXECUTION;
}

// Sets DR0/DR7 on every thread of the process not armed yet (run on the helper thread: a thread cannot safely change
// its own debug registers).
void watchArmThreads()
{
    HANDLE snapshot = CreateToolhelp32Snapshot(TH32CS_SNAPTHREAD, 0);
    if (snapshot == INVALID_HANDLE_VALUE)
        return;
    THREADENTRY32 entry;
    entry.dwSize = sizeof(entry);
    const DWORD process = GetCurrentProcessId();
    for (BOOL ok = Thread32First(snapshot, &entry); ok; ok = Thread32Next(snapshot, &entry)) {
        if (entry.th32OwnerProcessID != process || entry.th32ThreadID == g_watchHelperThread)
            continue;
        unsigned int i = 0;
        while (i < g_watchArmedCount && g_watchArmed[i] != entry.th32ThreadID)
            i++;
        if (i < g_watchArmedCount || g_watchArmedCount == sizeof(g_watchArmed) / sizeof(g_watchArmed[0]))
            continue;
        HANDLE thread = OpenThread(THREAD_SUSPEND_RESUME | THREAD_GET_CONTEXT | THREAD_SET_CONTEXT, FALSE, entry.th32ThreadID);
        if (thread == NULL)
            continue;
        if (SuspendThread(thread) != (DWORD)-1) {
            CONTEXT ctx;
            memset(&ctx, 0, sizeof(ctx));
            ctx.ContextFlags = CONTEXT_DEBUG_REGISTERS;
            if (GetThreadContext(thread, &ctx)) {
                ctx.Dr0 = (DWORD64)g_watchAddress;
                ctx.Dr7 = (ctx.Dr7 & ~0xF0003ull) | 1ull | (1ull << 16) | (3ull << 18);   // L0, write, 4 bytes
                if (SetThreadContext(thread, &ctx))
                    g_watchArmed[g_watchArmedCount++] = entry.th32ThreadID;
            }
            ResumeThread(thread);
        }
        CloseHandle(thread);
    }
    CloseHandle(snapshot);
}

DWORD WINAPI watchHelper(void*)
{
    for (;;) {
        WaitForSingleObject(g_watchArmRequest, INFINITE);
        watchArmThreads();
        SetEvent(g_watchArmDone);
    }
}

void initWatch(const char* spec, const char* logPath)
{
    char* end = NULL;
    const unsigned __int64 va = _strtoui64(spec, &end, 16);
    unsigned int mask = 0xFFFFFFFFu;
    if (end != NULL && *end == ':')
        mask = (unsigned int)_strtoui64(end + 1, NULL, 16);
    if (va < MAIN_IMAGE_BASE || (unsigned __int64)(at(va) - g_main) >= g_mainSize || (va & 3) != 0)
        return;
    char path[MAX_PATH];
    _snprintf_s(path, sizeof(path), _TRUNCATE, "%s.watch.txt", logPath);
    g_watchLog = CreateFileA(path, GENERIC_WRITE, FILE_SHARE_READ, NULL, CREATE_ALWAYS, FILE_ATTRIBUTE_NORMAL, NULL);
    const char header[] = "frame,thread,after_write_va,old,new,main_dll_stack\n";
    writeAll(g_watchLog, header, sizeof(header) - 1);
    g_watchMask = mask;
    g_watchAddress = (volatile unsigned int*)at(va);
    g_watchShadow = *g_watchAddress;
    AddVectoredExceptionHandler(1, watchHandler);
    g_watchArmRequest = CreateEventA(NULL, FALSE, FALSE, NULL);
    g_watchArmDone = CreateEventA(NULL, FALSE, FALSE, NULL);
    CreateThread(NULL, 0, watchHelper, NULL, 0, &g_watchHelperThread);
}

// Arms threads created since the last frame (and, the first time, all threads incl. this one); waits until done.
void watchFrame()
{
    if (g_watchArmRequest == NULL)
        return;
    SetEvent(g_watchArmRequest);
    WaitForSingleObject(g_watchArmDone, 5000);
}

const GUID CLSID_MMDEVICE_ENUMERATOR = {0xBCDE0395, 0xE52F, 0x467C, {0x8E, 0x3D, 0xC4, 0x57, 0x92, 0x91, 0x69, 0x2E}};
HRESULT(WINAPI* g_realCoCreateInstance)(REFCLSID, LPUNKNOWN, DWORD, REFIID, LPVOID*) = NULL;
HRESULT WINAPI hookCoCreateInstance(REFCLSID clsid, LPUNKNOWN outer, DWORD context, REFIID iid, LPVOID* object)
{
    if (memcmp(&clsid, &CLSID_MMDEVICE_ENUMERATOR, sizeof(GUID)) == 0) {
        if (object != NULL)
            *object = NULL;
        return REGDB_E_CLASSNOTREG;
    }
    return g_realCoCreateInstance(clsid, outer, context, iid, object);
}

void hookClockImports()
{
    g_realQPC = (BOOL(WINAPI*)(LARGE_INTEGER*))hookImport("QueryPerformanceCounter", (void*)hookQPC);
    g_realGetTickCount = (DWORD(WINAPI*)())hookImport("GetTickCount", (void*)hookGetTickCount);
    g_realTimeGetTime = (DWORD(WINAPI*)())hookImport("timeGetTime", (void*)hookTimeGetTime);
    g_realGetSystemTimeAsFileTime =
        (void(WINAPI*)(FILETIME*))hookImport("GetSystemTimeAsFileTime", (void*)hookGetSystemTimeAsFileTime);
}

unsigned int crc32(const unsigned char* p, size_t n)
{
    unsigned int crc = 0xFFFFFFFFu;
    for (size_t i = 0; i < n; i++) {
        crc ^= p[i];
        for (int k = 0; k < 8; k++)
            crc = (crc >> 1) ^ (0xEDB88320u & (0u - (crc & 1)));
    }
    return ~crc;
}

void writeAll(HANDLE file, const void* data, DWORD size)
{
    DWORD written;
    if (file != INVALID_HANDLE_VALUE)
        WriteFile(file, data, size, &written, NULL);
}

bool getEnv(const char* name, char* out, DWORD size)
{
    DWORD n = GetEnvironmentVariableA(name, out, size);
    return n > 0 && n < size;
}

void init()
{
    char mode[32];
    char path[MAX_PATH];
    g_mode = MODE_OFF;
    if (!getEnv("OPENKAMI_REPLAY_MODE", mode, sizeof(mode)))
        return;
    if (_stricmp(mode, "record") == 0)
        g_mode = MODE_RECORD;
    else if (_stricmp(mode, "replay") == 0)
        g_mode = MODE_REPLAY;
    else
        return;
    if (getEnv("OPENKAMI_REPLAY_FILE", path, sizeof(path))) {
        if (g_mode == MODE_RECORD) {
            g_file = CreateFileA(path, GENERIC_WRITE, FILE_SHARE_READ, NULL, CREATE_ALWAYS, FILE_ATTRIBUTE_NORMAL, NULL);
            writeAll(g_file, "OKRP", 4);
            writeAll(g_file, &VERSION, sizeof(VERSION));
        } else {
            HANDLE file = CreateFileA(path, GENERIC_READ, FILE_SHARE_READ, NULL, OPEN_EXISTING, FILE_ATTRIBUTE_NORMAL, NULL);
            LARGE_INTEGER size;
            if (file != INVALID_HANDLE_VALUE && GetFileSizeEx(file, &size) && size.QuadPart >= 8) {
                g_data = (unsigned char*)HeapAlloc(GetProcessHeap(), 0, (SIZE_T)size.QuadPart);
                DWORD read = 0;
                if (g_data != NULL && ReadFile(file, g_data, (DWORD)size.QuadPart, &read, NULL) && read == size.QuadPart &&
                    memcmp(g_data, "OKRP", 4) == 0) {
                    g_size = (size_t)size.QuadPart;
                    g_pos = 8;
                }
            }
            if (file != INVALID_HANDLE_VALUE)
                CloseHandle(file);
        }
    }
    char logPath[MAX_PATH] = "";
    if (getEnv("OPENKAMI_REPLAY_LOG", path, sizeof(path))) {
        strcpy_s(logPath, sizeof(logPath), path);
        g_log = CreateFileA(path, GENERIC_WRITE, FILE_SHARE_READ, NULL, CREATE_ALWAYS, FILE_ATTRIBUTE_NORMAL, NULL);
        const char header[] = "frame,step,igt,map,x,y,z,rot_y,x_bits,y_bits,z_bits,rot_y_bits,flags,wait\n";
        writeAll(g_log, header, sizeof(header) - 1);
        _snprintf_s(g_clockPath, sizeof(g_clockPath), _TRUNCATE, "%s.clock.txt", path);
    }
    g_main = (unsigned char*)GetModuleHandleA("main.dll");
    if (g_main != NULL) {
        const IMAGE_NT_HEADERS* nt = (const IMAGE_NT_HEADERS*)(g_main + ((const IMAGE_DOS_HEADER*)g_main)->e_lfanew);
        g_mainSize = nt->OptionalHeader.SizeOfImage;
    }
    char value[MAX_PATH];
    if (g_main != NULL && getEnv("OPENKAMI_REPLAY_ADDRS", value, sizeof(value)))
        loadAddrs(value);
    if (getEnv("OPENKAMI_REPLAY_STRETCH", mode, sizeof(mode)) && atoi(mode) > 1)
        g_stretch = (unsigned int)atoi(mode);
    if (getEnv("OPENKAMI_REPLAY_TRACE_EVERY", mode, sizeof(mode)) && atoi(mode) > 1)
        g_traceEvery = (unsigned int)atoi(mode);
    if (g_main != NULL && getEnv("OPENKAMI_REPLAY_SYNC", value, sizeof(value))) {
        loadSync(value);
        if (logPath[0] != 0) {
            char path2[MAX_PATH];
            _snprintf_s(path2, sizeof(path2), _TRUNCATE, "%s.sync.txt", logPath);
            g_syncLog = CreateFileA(path2, GENERIC_WRITE, FILE_SHARE_READ, NULL, CREATE_ALWAYS, FILE_ATTRIBUTE_NORMAL, NULL);
            const char header[] = "frame,event,index,rec_frame,map,flags\n";
            writeAll(g_syncLog, header, sizeof(header) - 1);
        }
    }
    if (g_main != NULL && getEnv("OPENKAMI_REPLAY_TRACE", value, sizeof(value))) {
        char bytes[32];
        if (getEnv("OPENKAMI_REPLAY_TRACE_BYTES", bytes, sizeof(bytes)))
            g_traceBytes = ((unsigned int)strtoul(bytes, NULL, 0) + 7u) & ~7u;
        if (g_traceBytes < 0x10 || g_traceBytes > 0x10000)
            g_traceBytes = 0x400;
        g_traceBuf = (unsigned char*)HeapAlloc(GetProcessHeap(), 0, g_traceBytes > EFFECT_SIZE ? g_traceBytes : EFFECT_SIZE);
        g_trace = CreateFileA(value, GENERIC_WRITE, FILE_SHARE_READ, NULL, CREATE_ALWAYS, FILE_ATTRIBUTE_NORMAL, NULL);
        const unsigned int header[4] = {0x52544B4Fu /* "OKTR" */, 1, g_traceBytes, EFFECT_SIZE};
        writeAll(g_trace, header, sizeof(header));
    }
    g_mainThread = GetCurrentThreadId();
    QueryPerformanceFrequency(&g_frequency);
    LARGE_INTEGER now;
    QueryPerformanceCounter(&now);
    g_originTick = (unsigned __int64)now.QuadPart;
    g_originTimeUs = wk_OSGetTimeReal();
    g_originTickCount = GetTickCount();
    g_logWords = getEnv("OPENKAMI_REPLAY_LOG_WORDS", mode, sizeof(mode));
    g_virtualAll = getEnv("OPENKAMI_REPLAY_VIRTUAL_CLOCK", mode, sizeof(mode)) && mode[0] == '1';
    if (getEnv("OPENKAMI_REPLAY_SETTLE_MS", mode, sizeof(mode)))
        g_settleMs = (DWORD)atoi(mode);
    if (g_main != NULL)
        hookClockImports();
    char watch[64];
    if (g_main != NULL && logPath[0] != 0 && getEnv("OPENKAMI_REPLAY_WATCH", watch, sizeof(watch)))
        initWatch(watch, logPath);
}

template <class T>
T readMain(unsigned __int64 va)
{
    return *(const T*)at(va);
}

// True while the archive setup worker has a request.
bool archiveSetupBusy()
{
    return *(void* const volatile*)at(VA_ARCHIVE_SETUP_REQUEST) != NULL;
}

// True while the FileLoader has a CRI read in flight or a file waiting for the decrypt worker.
bool fileLoaderBusy()
{
    const unsigned char* loader = at(VA_FILE_LOADER);
    if (*(const volatile int*)(loader + FL_INITIALIZED) == 0)
        return false;
    for (size_t i = 0; i < FL_SLOT_COUNT; i++) {
        if (*(const volatile int*)(loader + FL_SLOTS + i * FL_SLOT_SIZE + FL_SLOT_READY) != 0)
            return true;
    }
    if (*(const volatile int*)(loader + FL_STATE) == FL_STATE_READ) {
        // FileLoader::updateRead first waits for the CRI binder (compressed resources), then for the loader.
        if (*(void* const volatile*)(loader + FL_BINDER) != NULL) {
            typedef int (*BinderStatus)(unsigned int bindId, int* status);
            BinderStatus getBindStatus = (BinderStatus)at(VA_CRIFS_BINDER_GET_STATUS);
            int status = CRIFS_BIND_COMPLETE;
            getBindStatus(*(const volatile unsigned int*)(loader + FL_BIND_ID), &status);
            if (status != CRIFS_BIND_COMPLETE && status != 3)
                return true;
        }
        void* criLoader = *(void* const volatile*)(loader + FL_LOADER);
        if (criLoader != NULL) {
            typedef int (*GetStatus)(void* loader, int* status);
            GetStatus getStatus = (GetStatus)at(VA_CRIFS_LOADER_GET_STATUS);
            int status = 0;
            getStatus(criLoader, &status);
            if (status == CRIFS_STATUS_LOADING)
                return true;
        }
    }
    return false;
}

// Same main.dll function: the same address, or two lifted entry stubs (mov r11, <body>) of the same body.
bool sameFunction(const void* a, const void* b)
{
    if (a == b)
        return true;
    if (!inMain(a) || !inMain(b))
        return false;
    const unsigned char* p = (const unsigned char*)a;
    const unsigned char* q = (const unsigned char*)b;
    return p[0] == 0x49 && p[1] == 0xBB && q[0] == 0x49 && q[1] == 0xBB && memcmp(p + 2, q + 2, 8) == 0;
}

// True while a save-data worker of main.dll has a job queued or running.
bool saveBusy()
{
    if (g_saveWaitOff || g_main == NULL)
        return false;
    const void* worker = at(VA_SAVE_WORKER);
    const LONG count = g_threadCount < 64 ? g_threadCount : 64;
    for (LONG i = 0; i < count; i++) {
        if (g_threads[i].param == NULL || !sameFunction(g_threads[i].func, worker))
            continue;
        const unsigned char* m = (const unsigned char*)g_threads[i].param;
        if (*(const volatile int*)(m + SDM_RUNNING) != 1)
            continue;
        const int next = *(const volatile int*)(m + SDM_NEXT) & 0xF;
        const int type = *(const volatile int*)(m + SDM_RING + (size_t)next * SDM_MESSAGE_SIZE);
        if (type == 2 || type == 3 || type == 4 || type == 7 || type == 8)
            return true;
    }
    return false;
}

DWORD waitForFileLoader()
{
    if (g_main == NULL)
        return 0;
    const DWORD start = GetTickCount();
    DWORD waited = 0;
    // Also the kernel's texture loader thread (hx::TextureLoadASyncManager): main.dll polls Texture::isFinishloadASync
    // after a file has arrived (FUN_1801601d0), so it must have finished by the same frame in every run.
    // (Waiting for main.dll's SaveDataManager job ring here deadlocks until the time limit: its jobs need the game thread.)
    while ((fileLoaderBusy() || archiveSetupBusy() || hx::TextureLoadASyncManager::getSingletonInstance()->isBusy()) &&
           (waited = GetTickCount() - start) < WAIT_LIMIT_MS)
        Sleep(1);
    // Save-data jobs (loading a save on the title menu took 17 or 18 frames otherwise).
    const DWORD saveStart = GetTickCount();
    while (saveBusy()) {
        if (GetTickCount() - saveStart >= SAVE_WAIT_LIMIT_MS) {
            g_saveWaitOff = true;
            OutputDebugStringA("openkami replay: save job did not finish alone; no longer waiting for save jobs\n");
            break;
        }
        Sleep(1);
    }
    return GetTickCount() - start;
}

void logState(int step, DWORD waited)
{
    if (g_log == INVALID_HANDLE_VALUE || g_main == NULL)
        return;
    unsigned int igt = 0, map = 0, flags = 0;
    float pos[3] = {0.0f, 0.0f, 0.0f};
    float rotY = 0.0f;
    __try {
        igt = readMain<unsigned int>(VA_IGT);
        map = readMain<unsigned short>(VA_MAP);
        flags = crc32(at(VA_SYSTEM_FLAGS), SYSTEM_FLAGS_SIZE);
        const unsigned char* player = readMain<const unsigned char*>(VA_PLAYER);
        if (player != NULL) {
            const float* position = *(const float* const*)(player + 0xA8);   // cParts::m_worldPos
            if (position != NULL)
                memcpy(pos, position, sizeof(pos));
            rotY = *(const float*)(player + 0xB4);                           // cParts::m_rot.y
        }
    } __except (EXCEPTION_EXECUTE_HANDLER) {
    }
    unsigned int bits[4];
    memcpy(&bits[0], &pos[0], 4);
    memcpy(&bits[1], &pos[1], 4);
    memcpy(&bits[2], &pos[2], 4);
    memcpy(&bits[3], &rotY, 4);
    char line[640];
    int n = _snprintf_s(line, sizeof(line), _TRUNCATE, "%u,%d,%u,0x%X,%.3f,%.3f,%.3f,%.4f,%08X,%08X,%08X,%08X,%08X,%u\n", g_frame,
                        step, igt, map, pos[0], pos[1], pos[2], rotY, bits[0], bits[1], bits[2], bits[3], flags, waited);
    if (n > 0 && g_logWords) {
        n--;    // drop the newline
        for (int i = 0; i < 32 && n < (int)sizeof(line) - 12; i++) {
            const unsigned int word = *(const unsigned int*)(at(VA_SYSTEM_FLAGS) + i * 4);
            n += _snprintf_s(line + n, sizeof(line) - n, _TRUNCATE, ",%08X", word);
        }
        if (n < (int)sizeof(line) - 1)
            line[n++] = '\n';
    }
    if (n > 0)
        writeAll(g_log, line, (DWORD)n);
}

// Copies `size` bytes at `src` into `dst`; false if any of them cannot be read (an object smaller than the window at
// the end of a heap region).
bool copyGuarded(void* dst, const void* src, size_t size)
{
    __try {
        memcpy(dst, src, size);
        return true;
    } __except (EXCEPTION_EXECUTE_HANDLER) {
        return false;
    }
}

unsigned __int64 imageVA(const void* p)
{
    return inMain(p) ? mainVA((unsigned __int64)p) : (unsigned __int64)p;
}

void traceEntry(const void* vftable, unsigned int index, const unsigned char* data, unsigned int size)
{
    const unsigned __int64 vft = imageVA(vftable);
    const unsigned int head[4] = {(unsigned int)vft, (unsigned int)(vft >> 32), index, 0};
    writeAll(g_trace, head, sizeof(head));
    writeAll(g_trace, data, size);
}

// One trace sample (the state at a 30 Hz instant, before the frame runs): every object of the scene list and every
// live effect slot. Objects whose window cannot be read whole are written with the readable prefix and zeros.
void traceSample(unsigned int sample)
{
    if (g_trace == INVALID_HANDLE_VALUE || g_traceBuf == NULL)
        return;
    void* const* const* list = *(void* const* const* const*)at(VA_SCENE_LIST);
    void* const* begin = NULL;
    void* const* end = NULL;
    if (list != NULL && !(copyGuarded(&begin, &list[0], sizeof(begin)) && copyGuarded(&end, &list[1], sizeof(end))))
        begin = end = NULL;
    const unsigned int objects = begin != NULL && end > begin && end - begin < 0x10000 ? (unsigned int)(end - begin) : 0;
    const unsigned int* live = (const unsigned int*)at(VA_EFFECT_LIVE);
    unsigned int effects = 0;
    for (unsigned int i = 0; i < EFFECT_SLOTS; i++)
        effects += (live[i >> 5] & (0x80000000u >> (i & 31))) != 0;
    unsigned int igt = 0, map = 0;
    __try {
        igt = readMain<unsigned int>(VA_IGT);
        map = readMain<unsigned short>(VA_MAP);
    } __except (EXCEPTION_EXECUTE_HANDLER) {
    }
    const unsigned int head[7] = {0x4C504D53u /* "SMPL" */, sample, g_frame, igt, map, objects, effects};
    writeAll(g_trace, head, sizeof(head));
    for (unsigned int i = 0; i < objects; i++) {
        const unsigned char* obj = (const unsigned char*)begin[i];
        memset(g_traceBuf, 0, g_traceBytes);
        const void* vft = NULL;
        if (obj != NULL && copyGuarded(&vft, obj, sizeof(vft))) {
            unsigned int n = g_traceBytes;
            while (n > 0 && !copyGuarded(g_traceBuf, obj, n))
                n = n > 0x40 ? n / 2 : 0;
        }
        traceEntry(vft, i, g_traceBuf, g_traceBytes);
    }
    const unsigned char* pool = at(VA_EFFECT_POOL);
    for (unsigned int i = 0, written = 0; i < EFFECT_SLOTS && written < effects; i++) {
        if ((live[i >> 5] & (0x80000000u >> (i & 31))) == 0)
            continue;
        const unsigned char* slot = pool + (size_t)i * EFFECT_SIZE;
        memcpy(g_traceBuf, slot, EFFECT_SIZE);
        traceEntry(*(void* const*)g_traceBuf, i, g_traceBuf, EFFECT_SIZE);
        written++;
    }
}

void syncEvent(const char* event, unsigned int index, unsigned int recFrame, unsigned int map, unsigned int flags)
{
    char line[160];
    const int n = _snprintf_s(line, sizeof(line), _TRUNCATE, "%u,%s,%u,%u,0x%X,%08X\n", g_frame, event, index, recFrame,
                              map, flags);
    if (n > 0)
        writeAll(g_syncLog, line, (DWORD)n);
}

// The recorded frame this game frame replays. With OPENKAMI_REPLAY_STRETCH=n, recorded frame k is replayed by n game
// frames, counted from the last anchor. With a sync list: a state change of the game that matches one of the next
// recorded state changes re-anchors the stream at that recorded frame (never backwards); when the stream reaches the
// next recorded state change before the game does, it stops there with no input until the game catches up (or gives
// the change up after FREEZE_LIMIT frames).
void syncFrame()
{
    if (g_syncCount > 0 && g_main != NULL) {
        unsigned int map = 0, flags = 0;
        __try {
            map = readMain<unsigned short>(VA_MAP);
            flags = crc32(at(VA_SYSTEM_FLAGS), SYSTEM_FLAGS_SIZE);
        } __except (EXCEPTION_EXECUTE_HANDLER) {
        }
        if (g_frame > 1 && (map != g_lastMap || flags != g_lastFlags)) {
            unsigned int i = g_syncNext;
            while (i < g_syncCount && i < g_syncNext + SYNC_LOOKAHEAD && !(g_sync[i].map == map && g_sync[i].flags == flags))
                i++;
            if (i < g_syncCount && i < g_syncNext + SYNC_LOOKAHEAD) {
                const unsigned int current = g_anchorRec + (g_frame - g_anchorFrame) / g_stretch;
                g_anchorRec = g_sync[i].frame > current ? g_sync[i].frame : current;
                g_anchorFrame = g_frame;
                g_syncNext = i + 1;
                g_frozen = false;
                g_frozenFrames = 0;
                syncEvent("anchor", i, g_anchorRec, map, flags);
            } else {
                syncEvent("unmatched", g_syncNext, 0, map, flags);
            }
        }
        g_lastMap = map;
        g_lastFlags = flags;
    }
    unsigned int rec = g_anchorRec + (g_frame - g_anchorFrame) / g_stretch;
    g_firstOfRecFrame = (g_frame - g_anchorFrame) % g_stretch == 0;
    g_frozen = false;
    if (g_syncNext < g_syncCount && rec >= g_sync[g_syncNext].frame) {
        if (++g_frozenFrames > FREEZE_LIMIT) {
            syncEvent("giveup", g_syncNext, g_sync[g_syncNext].frame, g_sync[g_syncNext].map, g_sync[g_syncNext].flags);
            g_anchorRec = g_sync[g_syncNext].frame;
            g_anchorFrame = g_frame;
            g_syncNext++;
            g_frozenFrames = 0;
            rec = g_anchorRec;
            g_firstOfRecFrame = true;
        } else {
            if (g_frozenFrames == 1)
                syncEvent("hold", g_syncNext, g_sync[g_syncNext].frame, g_sync[g_syncNext].map, g_sync[g_syncNext].flags);
            g_frozen = true;
            rec = g_sync[g_syncNext].frame - 1;
        }
    } else {
        g_frozenFrames = 0;
    }
    g_recFrame = rec;
}

bool isZero(const void* data, unsigned int size)
{
    const unsigned char* p = (const unsigned char*)data;
    for (unsigned int i = 0; i < size; i++) {
        if (p[i] != 0)
            return false;
    }
    return true;
}

} // namespace

void BeginFrame(float& deltaTime, int frame)
{
    if (g_mode == MODE_UNINIT)
        init();
    if (g_mode == MODE_OFF)
        return;
    g_frame++;
    // Advance the virtual clock by this frame's step; never backwards (per-call increments may run ahead).
    g_sixtieths += frame > 0 ? frame : 2;
    const unsigned __int64 frameUs = g_sixtieths * 1000000ull / 60ull;
    if (frameUs > g_virtualUs)
        g_virtualUs = frameUs;
    g_frameUs = frameUs;
    // main.dll paces frames with wk::OSGetTick, which now reads the virtual clock, so nothing waits any more. Keep the
    // normal pace (audio and other real-time parts of the game stay in step): wait until the real clock catches up.
    LARGE_INTEGER now;
    QueryPerformanceCounter(&now);
    const unsigned __int64 realUs = ((unsigned __int64)now.QuadPart - g_originTick) * 1000000ull / (unsigned __int64)g_frequency.QuadPart;
    if (g_virtualUs > realUs + 1000)
        Sleep((DWORD)((g_virtualUs - realUs) / 1000));
    // The game passes 0 (wall-clock time, used to smooth analog keyboard input); use the frame step instead.
    deltaTime = (frame > 0 ? (float)frame : 2.0f) / 60.0f;
    watchFrame();
    if (g_settleMs != 0)
        Sleep(g_settleMs);
    const DWORD waited = waitForFileLoader();
    syncFrame();
    if (g_mode == MODE_REPLAY) {
        while (g_pos + sizeof(RecordHeader) <= g_size) {
            const RecordHeader* rec = (const RecordHeader*)(g_data + g_pos);
            if (rec->frame >= g_recFrame)
                break;
            g_pos += sizeof(RecordHeader) + rec->size;
        }
    }
    logState(frame, waited);
    if (g_firstOfRecFrame && !g_frozen && g_recFrame - 1 != g_lastSample && (g_recFrame - 1) % g_traceEvery == 0) {
        g_lastSample = g_recFrame - 1;
        traceSample(g_lastSample);
    }
    if (g_frame % 300 == 0)
        writeClockCallers();
}

namespace {

bool fromMainDllMainThread(const void* returnAddress)
{
    if (g_mode != MODE_RECORD && g_mode != MODE_REPLAY)
        return false;
    if (g_main == NULL || GetCurrentThreadId() != g_mainThread)
        return false;
    const unsigned char* p = (const unsigned char*)returnAddress;
    return p >= g_main && p < g_main + g_mainSize;
}

unsigned __int64 virtualCounter(unsigned __int64 us)
{
    return g_originTick + us * (unsigned __int64)g_frequency.QuadPart / 1000000ull;
}

} // namespace

bool VirtualTick(const void* returnAddress, unsigned __int64& tick)
{
    if (!fromMainDllMainThread(returnAddress)) {
        noteClock(CLOCK_OSGETTICK, returnAddress);
        if (g_virtualAll && inMain(returnAddress) && (g_mode == MODE_RECORD || g_mode == MODE_REPLAY)) {
            tick = virtualCounter(threadVirtualUs());
            return true;
        }
        return false;
    }
    g_virtualUs++;
    tick = g_originTick + g_virtualUs * (unsigned __int64)g_frequency.QuadPart / 1000000ull;
    return true;
}

bool VirtualTime(const void* returnAddress, unsigned __int64& microseconds)
{
    if (!fromMainDllMainThread(returnAddress)) {
        noteClock(CLOCK_OSGETTIME, returnAddress);
        if (g_virtualAll && inMain(returnAddress) && (g_mode == MODE_RECORD || g_mode == MODE_REPLAY)) {
            microseconds = g_originTimeUs + threadVirtualUs();
            return true;
        }
        return false;
    }
    g_virtualUs++;
    microseconds = g_originTimeUs + g_virtualUs;
    return true;
}

void ProcessAttach()
{
    char value[16];
    if (!getEnv("OPENKAMI_REPLAY_NO_AUDIO", value, sizeof(value)) || value[0] != '1')
        return;
    unsigned char* main = (unsigned char*)GetModuleHandleA("main.dll");
    if (main == NULL)
        return;
    const IMAGE_NT_HEADERS* nt = (const IMAGE_NT_HEADERS*)(main + ((const IMAGE_DOS_HEADER*)main)->e_lfanew);
    g_main = main;
    g_mainSize = nt->OptionalHeader.SizeOfImage;
    g_realCoCreateInstance = (HRESULT(WINAPI*)(REFCLSID, LPUNKNOWN, DWORD, REFIID, LPVOID*))hookImport(
        "CoCreateInstance", (void*)hookCoCreateInstance);
    OutputDebugStringA(g_realCoCreateInstance != NULL ? "openkami replay: WASAPI disabled\n"
                                                       : "openkami replay: CoCreateInstance hook failed\n");
}

void ThreadCreated(const void* func, void* param)
{
    const LONG i = InterlockedIncrement(&g_threadCount) - 1;
    if (i < 64) {
        g_threads[i].func = func;
        g_threads[i].param = param;
    }
}

bool IsReplaying()
{
    return g_mode == MODE_REPLAY;
}

bool Input(InputKind kind, int index, void* data, unsigned int size)
{
    if (g_mode == MODE_RECORD) {
        if (!isZero(data, size)) {
            RecordHeader rec = {g_frame, (unsigned short)kind, (unsigned short)index, size};
            writeAll(g_file, &rec, sizeof(rec));
            writeAll(g_file, data, size);
        }
        return true;
    }
    if (g_mode == MODE_REPLAY) {
        if (g_frozen) {
            memset(data, 0, size);
            return false;
        }
        size_t pos = g_pos;
        while (pos + sizeof(RecordHeader) <= g_size) {
            const RecordHeader* rec = (const RecordHeader*)(g_data + pos);
            if (rec->frame != g_recFrame)
                break;
            if (rec->kind == kind && rec->index == (unsigned short)index && rec->size == size) {
                memcpy(data, rec + 1, size);
                if (kind == REPLAY_MOUSE && !g_firstOfRecFrame && size >= 12)
                    memset(data, 0, 12);    // DIMOUSESTATE lX, lY, lZ: relative motion, replayed once
                return true;
            }
            pos += sizeof(RecordHeader) + rec->size;
        }
        memset(data, 0, size);
        return false;
    }
    return true;
}

} // namespace replay
} // namespace openkami
