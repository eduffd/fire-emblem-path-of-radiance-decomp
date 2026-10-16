extern void fn_801E2594(void*);
extern int fn_800EB774(void);
extern int fn_800056CC(char*, ...);
extern void fn_801E1018(void*, unsigned char, int);
extern void fn_801E2014(void*, unsigned char, int);
extern void fn_801E32C4(void*, int);

extern unsigned char lbl_80330708[0x578];
extern char lbl_8026D8D8[0x500];
extern void* lbl_803682F0;

void fn_8009EB7C(void) {
    fn_801E2594(&lbl_803682F0);
}

void fn_8009EBA0(int arg0) {
    signed char a;
    if (fn_800EB774() != 0) {
        fn_800056CC(&lbl_8026D8D8[0x178]);
    } else {
        a = *(float*)((char*)lbl_80330708 + 0x524);
        fn_801E1018(&lbl_803682F0, a % 5, arg0);
    }
}

void fn_8009EC38(void) {
    fn_801E2594(&lbl_803682F0);
}

void fn_8009EC5C(int arg0) {
    signed char a;
    if (fn_800EB774() != 0) {
        fn_800056CC(&lbl_8026D8D8[0x178]);
    } else {
        a = *(float*)((char*)lbl_80330708 + 0x524);
        fn_801E2014(&lbl_803682F0, a % 5, arg0);
    }
}

void fn_8009ECF4(int arg0) {
    fn_801E32C4(&lbl_803682F0, arg0);
}
