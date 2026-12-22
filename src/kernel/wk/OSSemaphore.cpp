#include "wk/OS.h"

extern "C" {

// FUNCTION: KERNEL 0x180043da0
void OSDestroySemaphore(OSSemaphore* sem)
{
    CloseHandle(sem->handle);
    sem->handle = NULL;
}

// FUNCTION: KERNEL 0x180043dd0
void OSInitSemaphore(OSSemaphore* sem, int count)
{
    if (sem->handle != NULL)
        CloseHandle(sem->handle);
    sem->handle = CreateSemaphoreA(NULL, count, 1, NULL);
}

// FUNCTION: KERNEL 0x180043e20
int OSSignalSemaphore(OSSemaphore* sem)
{
    LONG previous;
    ReleaseSemaphore(sem->handle, 1, &previous);
    return previous;
}

// FUNCTION: KERNEL 0x180043e50
int OSWaitSemaphore(OSSemaphore* sem)
{
    WaitForSingleObject(sem->handle, INFINITE);
    return 0;
}

} // extern "C"
