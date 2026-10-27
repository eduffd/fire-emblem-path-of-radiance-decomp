void *fn_80060470(void *p) {
    while (p) {
        void *n = *(void **)((char *)p + 0x64);
        if (n) {
            return n;
        }
        p = *(void **)((char *)p + 4);
    }
    return 0;
}
