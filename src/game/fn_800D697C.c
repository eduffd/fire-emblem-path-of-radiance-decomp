typedef struct S {
    unsigned long f0;
    unsigned long f4;
    unsigned long f8;
    unsigned long fc;
} S;

extern int fprintf(void* arg0, const char* arg1, ...);
extern char __files[];
extern void fn_8022CF78(void);
extern void* fn_800C42D8(int arg0);
extern void fn_800CA728(void* arg0, void* arg1, unsigned long arg2, void* arg3, void* arg4);
extern void fn_800D6A84(void* arg0, void* arg1, void* arg2);
extern void fn_800D6C1C(void* arg0, unsigned long arg1);
extern char lbl_802704F8[];

S* fn_800D697C(S* a, S* b, unsigned char c, unsigned char d, S* e) {
    S* p;

    if (a->f0 > -2) {
        fprintf((char*)__files + 0xa0, lbl_802704F8 + 0xa53);
        fn_8022CF78();
    }
    if ((p = fn_800C42D8(0x24)) == 0) {
        fprintf((char*)__files + 0xa0, lbl_802704F8 + 0x999);
        fn_8022CF78();
    }
    fn_800D6A84(a, (char*)p + 0xc, e);
    p->f4 = 0;
    p->f0 = 0;
    p->f8 = (unsigned long)b | (p->f8 & 1);
    if ((unsigned char)c != 0) {
        b->f0 = (unsigned long)p;
    } else {
        b->f4 = (unsigned long)p;
    }
    a->f0 = a->f0 + 1;
    fn_800D6C1C(p, a->f4);
    if ((unsigned char)d != 0) {
        a->fc = (unsigned long)p;
    }
    return p;
}
