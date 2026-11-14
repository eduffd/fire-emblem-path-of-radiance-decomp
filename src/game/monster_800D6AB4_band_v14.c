extern int fn_800C42D8(void* arg0);
extern int fprintf(void* arg0, const char* arg1, ...);
extern void fn_8022CF78(void);
extern void* memcpy(void* arg0, void* arg1, int arg2);
extern char __files[];
extern char lbl_802704F8[];
extern unsigned char lbl_80366E50;

void* fn_800D6AB4(void* arg0, void* arg1) {
    int cap;
    int len;
    int len2;
    int newbuf;
    char* p;
    char* p2;
    char* e;
    cap = *(volatile int*)((char*)arg1 + 4);
    p = *(char* volatile*)((char*)arg1 + 8);
    *(volatile int*)((char*)arg0 + 4) = cap;
    e = p + *(volatile int*)((char*)arg1 + 0);
    *(char* volatile*)((char*)arg0 + 8) = 0;
    *(volatile int*)((char*)arg0 + 0) = 0;
    *(volatile int*)((char*)arg0 + 4) = 0;
    if (p != e) {
        len = e - p;
        *(volatile int*)((char*)arg0 + 4) = (len + 3) - (len & 3);
        newbuf = (int)fn_800C42D8((void*)(*(volatile int*)((char*)arg0 + 4) + 1));
        if (newbuf == 0) {
            fprintf((char*)__files + 0xa0, lbl_802704F8 + 0x999);
            fn_8022CF78();
        }
        *(char* volatile*)((char*)arg0 + 8) = (char*)newbuf;
        memcpy(*(char* volatile*)((char*)arg0 + 8), p, len);
        *(volatile int*)((char*)arg0 + 0) = len;
        (*(char* volatile*)((char*)arg0 + 8))[len] = *(volatile unsigned char*)&lbl_80366E50;
    }
    cap = *(volatile int*)((char*)arg1 + 0x10);
    p2 = *(char* volatile*)((char*)arg1 + 0x14);
    *(volatile int*)((char*)arg0 + 0x10) = cap;
    e = p2 + *(volatile int*)((char*)arg1 + 0xc);
    *(char* volatile*)((char*)arg0 + 0x14) = 0;
    *(volatile int*)((char*)arg0 + 0xc) = 0;
    *(volatile int*)((char*)arg0 + 0x10) = 0;
    if (p2 != e) {
        len2 = e - p2;
        *(volatile int*)((char*)arg0 + 0x10) = (len2 + 3) - (len2 & 3);
        newbuf = (int)fn_800C42D8((void*)(*(volatile int*)((char*)arg0 + 0x10) + 1));
        if (newbuf == 0) {
            fprintf((char*)__files + 0xa0, lbl_802704F8 + 0x999);
            fn_8022CF78();
        }
        *(char* volatile*)((char*)arg0 + 0x14) = (char*)newbuf;
        memcpy(*(char* volatile*)((char*)arg0 + 0x14), p2, len2);
        *(volatile int*)((char*)arg0 + 0xc) = len2;
        (*(char* volatile*)((char*)arg0 + 0x14))[len2] = *(volatile unsigned char*)&lbl_80366E50;
    }
    return arg0;
}
