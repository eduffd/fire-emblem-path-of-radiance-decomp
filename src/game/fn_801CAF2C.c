void *fn_801CAF2C(void *arg0, int arg1) {
    if (arg1 < *(int *)((char *)arg0 + 0x70)) {
        return (char *)(*(void **)((char *)arg0 + 0x50)) + arg1 * 0x20;
    }
    return 0;
}
