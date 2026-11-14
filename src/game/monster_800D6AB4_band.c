extern int fn_800C42D8(void* arg0);
extern int fprintf(void* arg0, const char* arg1, ...);
extern void fn_8022CF78(void);
extern void* memcpy(void* arg0, void* arg1, int arg2);
extern char __files[];
extern char lbl_802704F8[];
extern unsigned char lbl_80366E50;

void* fn_800D6AB4(void* arg0, void* arg1) {
    int len;
    int newbuf;
    char* p;
    char* e;
    p = *(char**)((char*)arg1 + 8);
    *(int*)((char*)arg0 + 4) = *(int*)((char*)arg1 + 4);
    e = p + *(int*)((char*)arg1 + 0);
    *(char**)((char*)arg0 + 8) = 0;
    *(int*)((char*)arg0 + 0) = 0;
    *(int*)((char*)arg0 + 4) = 0;
    if (p != e) {
        len = e - p;
        *(int*)((char*)arg0 + 4) = (len + 3) - (len & 3);
        newbuf = (int)fn_800C42D8((void*)(*(int*)((char*)arg0 + 4) + 1));
        if (newbuf == 0) {
            fprintf((char*)__files + 0xa0, lbl_802704F8 + 0x999);
            fn_8022CF78();
        }
        *(char**)((char*)arg0 + 8) = (char*)newbuf;
        memcpy(*(char**)((char*)arg0 + 8), p, len);
        *(int*)((char*)arg0 + 0) = len;
        (*(char**)((char*)arg0 + 8))[len] = lbl_80366E50;
    }
    p = *(char**)((char*)arg1 + 0x14);
    *(int*)((char*)arg0 + 0x10) = *(int*)((char*)arg1 + 0x10);
    e = p + *(int*)((char*)arg1 + 0xc);
    *(char**)((char*)arg0 + 0x14) = 0;
    *(int*)((char*)arg0 + 0xc) = 0;
    *(int*)((char*)arg0 + 0x10) = 0;
    if (p != e) {
        len = e - p;
        *(int*)((char*)arg0 + 0x10) = (len + 3) - (len & 3);
        newbuf = (int)fn_800C42D8((void*)(*(int*)((char*)arg0 + 0x10) + 1));
        if (newbuf == 0) {
            fprintf((char*)__files + 0xa0, lbl_802704F8 + 0x999);
            fn_8022CF78();
        }
        *(char**)((char*)arg0 + 0x14) = (char*)newbuf;
        memcpy(*(char**)((char*)arg0 + 0x14), p, len);
        *(int*)((char*)arg0 + 0xc) = len;
        (*(char**)((char*)arg0 + 0x14))[len] = lbl_80366E50;
    }
    return arg0;
}
