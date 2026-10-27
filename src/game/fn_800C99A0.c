extern int fprintf(void* arg0, const char* arg1, ...);
extern void fn_8022CF78(void);
extern void fn_800CA7F4(void* arg0, int arg1, int arg2);
extern void* memcpy(void* arg0, void* arg1, int arg2);
extern char __files[];
extern char lbl_80270350[];

void* fn_800C99A0(void* arg0, void* __restrict arg1, unsigned int arg2, unsigned int arg3) {
    unsigned int t;
    unsigned int pos;
    unsigned int count;
    unsigned int* p;
    void* data;
    void* src;
    if (arg2 > *(unsigned int*)arg1) {
        fprintf((char*)__files + 0xa0, lbl_80270350 + 0xee, __files);
        fn_8022CF78();
    }
    t = *(unsigned int*)arg1 - arg2;
    p = (t < arg3) ? &t : &arg3;
    count = *p;
    if (count != 0) {
        pos = *(unsigned int*)arg0;
        fn_800CA7F4(arg0, pos + count, 1);
        data = *(void**)((char*)arg0 + 8);
        src = *(void**)((char*)arg1 + 8);
        memcpy((char*)data + pos, (char*)src + arg2, count);
    }
    return arg0;
}
