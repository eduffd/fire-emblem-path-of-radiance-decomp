void *fn_8006049C(void *p) {
    while (p) {
        void *n = *(void **)((char *)p + 0x60);
        if (n) {
            return n;
        }
        p = *(void **)((char *)p + 4);
    }
    return 0;
}
