extern int fn_800056CC(char*, ...);
extern void fn_800C4588(void*);

extern char lbl_8027E980[];

void fn_801E2594(void** arg0) {
    if (*arg0 != 0) {
        fn_800056CC(&lbl_8027E980[0x122]);
        fn_800C4588(*arg0);
        *arg0 = 0;
    }
}
