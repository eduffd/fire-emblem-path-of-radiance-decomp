extern int OSDisableInterrupts(void);
extern int OSRestoreInterrupts(int level);

int fn_8022C038(void* mutex)
{
    return OSRestoreInterrupts(*(int*)mutex);
}

int fn_8022C05C(void* mutex)
{
    return *(int*)mutex = OSDisableInterrupts();
}

void fn_8022C08C(void)
{
}
