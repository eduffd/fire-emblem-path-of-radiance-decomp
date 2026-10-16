extern void fn_800CA91C(void* arg0);
extern void fn_800C428C(void* arg0);

void* fn_800CA6C8(void* arg0, short arg1) {
    if (arg0 != 0) {
        fn_800CA91C(arg0);
        if (*(unsigned int*)((char*)arg0 + 8) != 0) {
            fn_800C428C(*(void**)((char*)arg0 + 8));
        }
        if (arg1 > 0) {
            fn_800C428C(arg0);
        }
    }
    return arg0;
}
