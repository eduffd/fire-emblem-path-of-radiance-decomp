void *fn_800604F4(void *p) {
    while (p) {
        void *n = *(void **)((char *)p + 0x6c);
        if (n) {
            return n;
        }
        p = *(void **)((char *)p + 4);
    }
    return 0;
}
