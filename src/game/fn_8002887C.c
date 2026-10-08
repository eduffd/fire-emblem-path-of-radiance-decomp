typedef struct SWork {
    unsigned char pad00[0x19E];
    unsigned char field19E;
    unsigned char field19F;
} SWork;

extern SWork* fn_800AA794(void);
extern void fn_800AA4F8(void);
extern unsigned char fn_8003A398(SWork* work);
extern void fn_800F0C30(unsigned char a, unsigned char b, unsigned char c);
extern void fn_8003B69C(SWork* work);

void fn_8002887C(void) {
    unsigned char a;
    unsigned char b;
    SWork* work;

    work = fn_800AA794();
    fn_800AA4F8();
    a = work->field19F;
    b = work->field19E;
    fn_800F0C30(b, a, fn_8003A398(work));
    fn_8003B69C(work);
}

extern unsigned char lbl_802EF4C8[0x20];
extern void fn_8018DC18(void);
extern void fn_8000C60C(unsigned long arg);

void fn_80028B4C(unsigned long arg) {
    if (lbl_802EF4C8[8] == 0x35) {
        fn_8018DC18();
        fn_8000C60C(arg);
    }
}

extern unsigned char lbl_80330708[0x600];
extern unsigned char lbl_802CA518[0x100];
extern void fn_8001FC34(void* arg);
extern void fn_800F0B18(void);
extern void* fn_80105BC0(unsigned char* dst, unsigned long size);
extern unsigned char fn_8001FB04(void* a, signed char* b, signed char* c,
                                 void* d, unsigned long e);
extern void fn_8014CBD8(void* a, double x, double y);
extern void fn_80183F30(SWork* work, unsigned long arg);

void fn_800289D0(unsigned long arg) {
    signed char e;
    signed char f;
    SWork* work;
    unsigned char ret;
    void* sub;

    work = ((SWork**)lbl_802EF4C8)[0];
    lbl_80330708[0x51D] = 0;
    fn_8001FC34(&lbl_802CA518);
    fn_800F0B18();
    sub = fn_80105BC0(&work->pad00[0x1BC], 4);
    e = work->field19E;
    f = work->field19F;
    ret = fn_8001FB04(&lbl_802CA518, &e, &f, sub, 0);
    switch (ret) {
    case 1:
        fn_8014CBD8(&lbl_80330708, (double)e, (double)f);
        lbl_802EF4C8[8] = 0x24;
        break;
    case 2:
        fn_8014CBD8(&lbl_80330708, (double)f, (double)e);
        lbl_802EF4C8[8] = 0x2D;
        break;
    }
    fn_80183F30(work, arg);
}
