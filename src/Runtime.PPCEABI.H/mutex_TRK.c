extern int OSDisableInterrupts(void);
extern int OSRestoreInterrupts(int level);

void fn_8022C08C(void)
{
}

int fn_8022C05C(void* mutex)
{
    return *(int*)mutex = OSDisableInterrupts();
}

int fn_8022C038(void* mutex)
{
    return OSRestoreInterrupts(*(int*)mutex);
}
