void *fn_8006060C(void *p) {
    while (p) {
        void *n = *(void **)((char *)p + 0x4c);
        if (n) {
            return n;
        }
        p = *(void **)((char *)p + 4);
    }
    return 0;
}
