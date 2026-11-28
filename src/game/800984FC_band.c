extern void* fn_8004BE88(void* arg0, int arg1);

void* fn_800984FC(void* arg0) {
    void* p;

    p = *(void**)arg0;
    if (p == 0) {
        return 0;
    }
    if (*(unsigned int*)((char*)p + 0x28c) == 0) {
        return 0;
    }
    return (char*)p + 0x28c;
}

void* fn_80098524(void* arg0) {
    void* p;
    void* q;

    p = *(void**)arg0;
    q = (p != 0) ? *(void**)((char*)p + 0x280) : 0;
    if (q != 0) {
        q = fn_8004BE88(q, 0);
    }
    return q;
}
