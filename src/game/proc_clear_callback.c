void ProcClearCallback(void *arg0) {
    *(int *)((char *)arg0 + 0x10) = 0;
}
