void *fn_80060664(void *p) {
    while (p) {
        void *n = *(void **)((char *)p + 0x44);
        if (n) {
            return n;
        }
        p = *(void **)((char *)p + 4);
    }
    return 0;
}
