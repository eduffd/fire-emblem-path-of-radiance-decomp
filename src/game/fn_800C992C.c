extern void fn_800CA7F4(void* arg0, int arg1, int arg2);

void* fn_800C992C(void* arg0, void* arg1, int arg2) {
    if (arg2 != 0) {
        int used = *(int*)arg0;
        fn_800CA7F4(arg0, used + arg2, 1);
        memcpy((char*)*(void**)((char*)arg0 + 8) + used, arg1, arg2);
    }
    return arg0;
}
