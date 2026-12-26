typedef struct {
    int a;
    int b;
} S;

extern void fn_8022CF78(void);
extern int fprintf(void* arg0, const char* arg1, ...);
extern unsigned int strlen(const char* arg0);
extern void fn_800CA728(void* arg0, void* arg1, void* arg2, void* arg3, void* arg4);
extern char __files[];
extern char lbl_80270350[];

void* ConstructString(void* arg0, void* arg1, void* arg2) {
    unsigned int len;
    S s;

    *(int*)((char*)arg0 + 4) = 0;
    len = strlen((char*)arg1);
    if (len > -2) {
        fprintf((char*)__files + 0xa0, lbl_80270350 + 0x114, __files);
        fn_8022CF78();
    }
    *(char*)&s.b = *(char*)&s.a;
    fn_800CA728(arg0, arg1, (char*)arg1 + len, arg2, (char*)&s + 4);
    return arg0;
}
