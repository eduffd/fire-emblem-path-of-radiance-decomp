extern void fn_800535B0(void* arg0);

void fn_801517C8(void* arg0) {
    void* p = *(void**)((char*)arg0 + 0xb0);
    if (p != 0) {
        fn_800535B0(p);
    }
}
