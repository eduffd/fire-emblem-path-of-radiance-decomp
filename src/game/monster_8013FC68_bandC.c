typedef struct Link {
    struct Link* f0;
    struct Link* f4;
    unsigned long f8;
} Link;

typedef struct Work {
    unsigned char pad00[0x30];
    unsigned char f30;
    unsigned char pad31[3];
    unsigned long f34;
    Link f38;
} Work;

typedef struct Pay {
    unsigned char pad00[0x8C];
    short f8C;
    short f8E;
} Pay;

typedef struct W2 {
    void** vtbl;
    unsigned char pad04[6];
    short fA;
    short fC;
    short fE;
    short f10;
} W2;

extern void fn_80140304(Work* work, short flag);
extern void fn_801569C4(int a, int b, short c, short d, int e, int f);

typedef struct W1 {
    unsigned char pad00[0x40];
    short f40;
} W1;

void fn_801426B4(W1* w) {
    w->f40 = 0;
}

void fn_801426C0(Work* work) {
    Pay* p;

    if (work->f34 != 0) {
        p = (Pay*)work->f38.f0->f8;
    } else {
        p = 0;
    }
    p->f8C = 0;
    p->f8E = 0;
    if (work != 0) {
        fn_80140304(work, 0);
    }
}

typedef void (*TVirt0)(void*);

void fn_80142714(W2* work) {
    register TVirt0 method;

    asm {
        lwz r12, 0x0(r3)
        lwz method, 0x10(r12)
    }
    method(work);
    fn_801569C4(0, 0, work->fE - work->fA, work->f10 - work->fC, 0xE6,
                0x10);
}
