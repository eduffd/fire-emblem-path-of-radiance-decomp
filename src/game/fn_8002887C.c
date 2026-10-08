typedef struct SSub {
    unsigned char pad00[8];
    unsigned char field8;
} SSub;

typedef struct SWork {
    unsigned char pad00[0x190];
    SSub* field190;
    unsigned char pad194[0xA];
    signed char field19E;
    signed char field19F;
} SWork;

extern SWork* fn_800AA794(void);
extern void fn_800AA4F8();
extern signed char fn_8003A398(SWork* work);
extern void fn_800F0C30(unsigned char a, unsigned char b, signed char c);
extern void fn_8003B69C(SWork* work);
extern unsigned char lbl_80269070[];
extern unsigned char lbl_80269070_audio[];
extern unsigned char lbl_8032FF08[];
extern signed char fn_80146C94(void* arg);
extern void fn_80147EBC(unsigned long arg);
extern void fn_8014876C(void* arg, unsigned long a, unsigned long b);
extern void fn_801481CC(void* arg, unsigned long size);
extern void fn_80146AF0(void);
extern void fn_80183A90(SWork* work);
extern unsigned char lbl_802EF4C8[0x20];
extern void fn_8018DC18(void);
extern void fn_8000C60C(unsigned long arg);
extern unsigned char lbl_80330708[0x600];
extern float lbl_80330708_f[];
extern void fn_8014CBD8(void* a, float x, float y);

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

void fn_800288E4(void) {
    if (fn_80146C94(lbl_80269070 + 0xE6) != -1) {
        fn_80147EBC(0x3E8);
        fn_8014876C(lbl_8032FF08, 0x64, 0x3E8);
        fn_801481CC(lbl_80269070_audio + 0xE6, 0x190);
        fn_80146AF0();
    }
}

void fn_80028950(void) {
    SWork* work = ((SWork**)lbl_802EF4C8)[0];

    fn_80183A90(work);
    fn_8014CBD8(&lbl_80330708, work->field19E, work->field19F);
}

extern unsigned char lbl_802CA518[0x100];
extern void fn_8001FC34(void* arg);
extern void fn_800F0B18(void);
extern void* fn_80105BC0(unsigned char* dst, unsigned long size);
extern unsigned char fn_8001FB04(void* a, signed char* b, signed char* c,
                                 void* d, unsigned long e);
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
        fn_8014CBD8(&lbl_80330708, e, f);
        lbl_802EF4C8[8] = 0x24;
        break;
    case 2:
        fn_8014CBD8(&lbl_80330708, e, f);
        lbl_802EF4C8[8] = 0x2D;
        break;
    }
    fn_80183F30(work, arg);
}

extern void fn_800F214C(void);
extern void fn_800F20E0(void);
extern unsigned char fn_800AA188(void);

typedef struct {
    unsigned long pad : 24;
    unsigned long flag : 1;
    unsigned long rest : 7;
} SFlags;

extern volatile SFlags lbl_80367110;

void fn_80029784(void) {
    if (fn_800AA188() != 0 && lbl_80367110.flag == 0) {
        fn_800F214C();
        fn_800F20E0();
    }
}

extern void fn_800F0BFC(int a, int b);
extern void fn_800F0BC8(void);

void fn_80029730(void) {
    fn_800F214C();
    fn_800F20E0();
    fn_800F0BFC(lbl_80330708_f[0x149], lbl_80330708_f[0x14A]);
    fn_800F0BC8();
}

unsigned long fn_80029848(unsigned long* arg) {
    return arg[1] - arg[0];
}

void fn_80028B4C(unsigned long arg) {
    if (lbl_802EF4C8[8] == 0x35) {
        fn_8018DC18();
        fn_8000C60C(arg);
    }
}

extern void fn_8000C070(unsigned long a, unsigned long b);
extern unsigned char fn_800281F4(void* arg);
extern void fn_800281D8(void* arg);
extern void fn_800AA4F8();

void fn_80028B94(unsigned long arg) {
    SWork* work;

    switch (lbl_802EF4C8[8]) {
    case 7:
        work = ((SWork**)lbl_802EF4C8)[0];
        if (work->field190->field8 != 0) {
            lbl_802EF4C8[8] = 1;
            goto rest;
        }
        /* fall through */
    case 6:
    case 0x1B:
    case 0x1C:
    case 0x28:
        fn_8000C070(arg, 6);
        break;
    default:
    rest:
        if (fn_800281F4(lbl_802EF4C8) != 0) {
            fn_800281D8(lbl_802EF4C8);
            work = ((SWork**)lbl_802EF4C8)[0];
            fn_800AA4F8(work);
            fn_800F0C30(work->field19E, work->field19F, lbl_802EF4C8[0x11]);
            fn_8000C070(arg, 3);
        }
        break;
    }
}
