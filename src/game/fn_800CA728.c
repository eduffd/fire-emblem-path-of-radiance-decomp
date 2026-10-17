extern int fn_800C42D8(void* arg0);
extern int fprintf(void* arg0, const char* arg1, ...);
extern void fn_8022CF78(void);
extern void* memcpy(void* arg0, void* arg1, int arg2);
extern char __files[];
extern char lbl_80270350[];
extern unsigned char lbl_80366E42;

void fn_800CA728(void* arg0, void* arg1, void* arg2) {
    int len;
    int newbuf;
    *(void**)((char*)arg0 + 8) = 0;
    *(int*)((char*)arg0 + 0) = 0;
    *(int*)((char*)arg0 + 4) = 0;
    if (arg1 != arg2) {
        len = (int)((char*)arg2 - (char*)arg1);
        *(int*)((char*)arg0 + 4) = (len + 3) - (len & 3);
        newbuf = fn_800C42D8((void*)(*(int*)((char*)arg0 + 4) + 1));
        if (newbuf == 0) {
            fprintf((char*)__files + 0xa0, lbl_80270350 + 0x7c, __files);
            fn_8022CF78();
        }
        *(void**)((char*)arg0 + 8) = (void*)newbuf;
        memcpy(*(void**)((char*)arg0 + 8), arg1, len);
        *(int*)((char*)arg0 + 0) = len;
        *(unsigned char*)((char*)*(void**)((char*)arg0 + 8) + len) = lbl_80366E42;
    }
}
