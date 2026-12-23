extern void fn_800CA7F4(void* arg0, int arg1, int arg2);
extern void fn_800C984C(void* arg0, int arg1, int arg2);
extern int fprintf(void* arg0, const char* arg1, ...);
extern void fn_8022CF78(void);
extern void* memcpy(void* arg0, void* arg1, int arg2);
extern char __files[];
extern char lbl_80270350[];

void* CopyStringRange(void* arg0, void* __restrict arg1, unsigned int arg2, unsigned int arg3) {
    unsigned int t;
    unsigned int* p;
    unsigned int count;
    if (arg2 > *(unsigned int*)arg1) {
        fprintf((char*)__files + 0xa0, lbl_80270350 + 0x96, __files);
        fn_8022CF78();
    }
    t = *(unsigned int*)arg1 - arg2;
    p = (t < arg3) ? &t : &arg3;
    count = *p;
    if (arg0 == arg1) {
        fn_800C984C(arg0, 0, arg2);
        fn_800CA7F4(arg0, count, 1);
    } else {
        fn_800CA7F4(arg0, count, 0);
        memcpy(*(void**)((char*)arg0 + 8), (char*)*(void**)((char*)arg1 + 8) + arg2, count);
    }
    return arg0;
}
