extern void fn_800CA7F4(void* arg0, int arg1, int arg2);
extern int fprintf(void* arg0, const char* arg1, ...);
extern void fn_8022CF78(void);
extern void* memset(void* arg0, int arg1, int arg2);
extern char __files[];
extern char lbl_80270350[];

void* fn_800C9874(void* arg0, unsigned int arg1, int arg2) {
    int used;
    if (arg1 != 0) {
        if (arg1 > -2 || *(int*)arg0 > -2 - arg1) {
            fprintf((char*)__files + 0xa0, lbl_80270350 + 0xbc, __files);
            fn_8022CF78();
        }
        used = *(int*)arg0;
        fn_800CA7F4(arg0, used + arg1, 1);
        memset((char*)*(void**)((char*)arg0 + 8) + used, (unsigned char)arg2, arg1);
    }
    return arg0;
}
