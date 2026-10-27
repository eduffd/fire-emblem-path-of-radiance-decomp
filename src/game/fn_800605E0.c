void *fn_800605E0(void *p) {
    while (p) {
        void *n = *(void **)((char *)p + 0x50);
        if (n) {
            return n;
        }
        p = *(void **)((char *)p + 4);
    }
    return 0;
}
