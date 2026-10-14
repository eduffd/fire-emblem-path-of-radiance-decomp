extern int OSDisableInterrupts(void);
extern int OSRestoreInterrupts(int level);

int MWExitCriticalSection(void* mutex)
{
    return OSRestoreInterrupts(*(int*)mutex);
}

int MWEnterCriticalSection(void* mutex)
{
    return *(int*)mutex = OSDisableInterrupts();
}

void MWInitializeCriticalSection(void)
{
}
