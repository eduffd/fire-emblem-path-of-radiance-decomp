extern void fn_800CA7F4(void* arg0, int arg1, int arg2);

void* fn_800C96F8(void* arg0, void* arg1, int arg2) {
    fn_800CA7F4(arg0, arg2, 0);
    memcpy(*(void**)((char*)arg0 + 8), arg1, arg2);
    return arg0;
}
