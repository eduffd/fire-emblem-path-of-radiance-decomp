extern void fn_800947E0(void*);

void fn_80164A48(void* arg0) {
    void* p = *(void**)((char*)arg0 + 0x58);
    if (p != 0) {
        fn_800947E0(p);
    }
}