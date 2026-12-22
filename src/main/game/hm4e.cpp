void FUN_1802e91d0(void*);

// FUNCTION: MAIN 0x18032b430
void FUN_18032b430(void* self)
{
    void* attachment = *(void**)((char*)self + 0x1310);
    if (attachment) FUN_1802e91d0(attachment);
}
