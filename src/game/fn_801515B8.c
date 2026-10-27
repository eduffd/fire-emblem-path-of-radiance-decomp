int fn_801515B8(void* arg0) {
    register int (*method)(void*, void*);
    register void* x;
    void* a;
    void* b;
    a = *(void**)((char*)arg0 + 0x30);
    b = *(void**)((char*)a + 0x4c);
    x = *(void**)b;
    asm {
        lwz r12, 0x10(x);
        lwz method, 0x28(r12);
    }
    method(x, b);
    return 0;
}
