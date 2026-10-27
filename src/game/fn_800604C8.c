void *fn_800604C8(void *p) {
    while (p) {
        void *n = *(void **)((char *)p + 0x70);
        if (n) {
            return n;
        }
        p = *(void **)((char *)p + 4);
    }
    return 0;
}
