typedef struct Work {
    /* 0x00 */ char pad00[0x20];
    /* 0x20 */ void (*unk20)(int);
    /* 0x24 */ int unk24;
    /* 0x28 */ char pad28[0x58 - 0x28];
    /* 0x58 */ int unk58;
    /* 0x5C */ char pad5C[0x64 - 0x5C];
    /* 0x64 */ int unk64;
    /* 0x68 */ int unk68;
} Work;

extern int fn_8005E55C(void);
extern char* ResolveMessageText(char*);
extern void fn_8000D864(int, char*);
extern void fn_801B79A0(void*, int, int, int);
extern void ARQPostRequest(void*, int, int, int, int, int, int, void (*)(int));
extern void DCInvalidateRange(void*, int);

extern int lbl_803683D0;
extern void* lbl_8029A734[];
extern unsigned char BMapMenuState[];
extern char lbl_8027F26C[];

void fn_801ED7D0(Work* arg) {
    arg->unk58 = fn_8005E55C();
}

void fn_801ED800(int token) {
    Work* arg = (Work*)token;

    arg->unk20(arg->unk24);
    lbl_803683D0 = lbl_803683D0 - 1;
}

void fn_801ED838(void) {
    lbl_803683D0 = lbl_803683D0 - 1;
}

void fn_801ED848(Work* arg, void* dst, void (*cb)(int), int cbarg) {
    lbl_803683D0 = lbl_803683D0 + 1;
    arg->unk24 = cbarg;
    arg->unk20 = cb;
    arg->unk58 = fn_8005E55C();
    DCInvalidateRange(dst, arg->unk64);
    ARQPostRequest(arg, 0, 1, 0, arg->unk68, (int)dst, arg->unk64, fn_801ED800);
}

void fn_801ED8CC(Work* arg) {
    fn_8000D864(0, ResolveMessageText(lbl_8029A734[BMapMenuState[0x14]]));
    fn_801B79A0(ResolveMessageText(&lbl_8027F26C[0x17e]), 0, (int)arg, 0);
}
