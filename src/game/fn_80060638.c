void *fn_80060638(void *p) {
    while (p) {
        void *n = *(void **)((char *)p + 0x48);
        if (n) {
            return n;
        }
        p = *(void **)((char *)p + 4);
    }
    return 0;
}
