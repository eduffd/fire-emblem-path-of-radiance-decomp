typedef struct SSub {
    unsigned char pad00[8];
    unsigned char field8;
} SSub;

typedef struct SWork {
    unsigned char pad00[0x190];
    SSub* field190;
    SSub* field194;
    unsigned char pad198[6];
    signed char field19E;
    signed char field19F;
    unsigned long field1A0;
    unsigned char field1A4[4];
    unsigned char field1A8;
} SWork;

extern void fn_800AA4F8(SWork* work);
extern void fn_800F0C30(unsigned char a, unsigned char b, signed char c);
extern unsigned char BMapMenuState[0x20];
extern void fn_8018DC18(void);
extern void DestroyProcInstance(unsigned long arg);
extern void ProcJumpToLabel(unsigned long a, unsigned long b);
extern unsigned char fn_800281F4(void* arg);
extern void fn_800281D8(void* arg);

void fn_80028B4C(unsigned long arg) {
    if (BMapMenuState[8] == 0x35) {
        fn_8018DC18();
        DestroyProcInstance(arg);
    }
}

void fn_80028B94(unsigned long arg) {
    SWork* work;

    switch (BMapMenuState[8]) {
    case 7:
        work = *(SWork**)BMapMenuState;
        if (work->field190->field8 != 0) {
            BMapMenuState[8] = 1;
            goto rest;
        }
        /* fall through */
    case 6:
    case 0x1B:
    case 0x1C:
    case 0x28:
        ProcJumpToLabel(arg, 6);
        break;
    default:
    rest:
        if (fn_800281F4(BMapMenuState) != 0) {
            fn_800281D8(BMapMenuState);
            work = *(SWork**)BMapMenuState;
            fn_800AA4F8(work);
            fn_800F0C30(work->field19E, work->field19F,
                        (signed char)BMapMenuState[0x11]);
            ProcJumpToLabel(arg, 3);
        }
        break;
    }
}
