extern int fn_800C42D8(void* arg0);
extern int fprintf(void* arg0, const char* arg1, ...);
extern void fn_8022CF78(void);
extern void* memcpy(void* arg0, void* arg1, int arg2);
extern char __files[];
extern char lbl_802704F8[];
extern unsigned char lbl_80366E50;

struct Buf {
    int len;
    int cap;
    char* ptr;
    void copy_from(const Buf& src) {
        int len;
        int newbuf;
        char* p;
        char* e;
        p = src.ptr;
        cap = src.cap;
        e = p + src.len;
        ptr = 0;
        this->len = 0;
        cap = 0;
        if (p != e) {
            len = e - p;
            cap = (len + 3) - (len & 3);
            newbuf = (int)fn_800C42D8((void*)(cap + 1));
            if (newbuf == 0) {
                fprintf((char*)__files + 0xa0, lbl_802704F8 + 0x999);
                fn_8022CF78();
            }
            ptr = (char*)newbuf;
            memcpy(ptr, p, len);
            this->len = len;
            ptr[len] = lbl_80366E50;
        }
    }
};

struct Pair {
    Buf a;
    Buf b;
};

extern "C" Pair* fn_800D6AB4(Pair* arg0, Pair* arg1) {
    arg0->a.copy_from(arg1->a);
    arg0->b.copy_from(arg1->b);
    return arg0;
}
