extern void fn_800C428C(void*);

void* fn_800DE99C(void* arg0, short arg1) {
    if (arg0 != 0) {
        if (arg0 != 0) {
            void* p = *(void**)((char*)arg0 + 8);
            if (p != 0) {
                fn_800C428C(p);
            }
        }
        if (arg1 > 0) {
            fn_800C428C(arg0);
        }
    }
    return arg0;
}
