extern char* fn_800C93EC(void* arg0);
extern void fn_800C9758(void* arg0, void* arg1, int arg2, int arg3);
extern char lbl_80271730[];

char* fn_800DC3C0(void* arg0) {
    unsigned int n = *(unsigned int*)((char*)arg0 + 0x110);
    if (n < *(unsigned int*)((char*)arg0 + 0xb0)) {
        return fn_800C93EC(*(char**)((char*)arg0 + 0xb4) + n * 0xc);
    }
    return lbl_80271730;
}

void fn_800DC408(void* arg0, unsigned int arg1, void* arg2) {
    if (arg1 < *(unsigned int*)((char*)arg0 + 0xb0)) {
        fn_800C9758(*(char**)((char*)arg0 + 0xb4) + arg1 * 0xc, arg2, 0, -1);
    }
}
