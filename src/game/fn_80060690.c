void *fn_80060690(void *p) {
    while (p) {
        void *n = *(void **)((char *)p + 0x40);
        if (n) {
            return n;
        }
        p = *(void **)((char *)p + 4);
    }
    return 0;
}
