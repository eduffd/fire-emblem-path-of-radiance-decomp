extern void fn_800C428C(void* arg0);

void* fn_800C9A60(void* arg0, short arg1) {
    if (arg0 != 0) {
        if (*(unsigned int*)((char*)arg0 + 8) != 0) {
            fn_800C428C(*(void**)((char*)arg0 + 8));
        }
        if (arg1 > 0) {
            fn_800C428C(arg0);
        }
    }
    return arg0;
}
