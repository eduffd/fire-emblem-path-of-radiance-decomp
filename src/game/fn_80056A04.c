extern void fn_800C4588(void* arg0);
extern void fn_800C428C(void* arg0);

void* fn_80056A04(void* arg0, short arg1) {
    if (arg0 != 0) {
        fn_800C4588(*(void**)((char*)arg0 + 0x14));
        *(int*)((char*)arg0 + 0x14) = 0;
        if (arg1 > 0) {
            fn_800C428C(arg0);
        }
    }
    return arg0;
}
