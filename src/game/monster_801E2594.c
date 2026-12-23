extern int fn_800056CC(char*, ...);
extern void HeapFree(void*);

extern char lbl_8027E980[];

void fn_801E2594(void** arg0) {
    if (*arg0 != 0) {
        fn_800056CC(&lbl_8027E980[0x122]);
        HeapFree(*arg0);
        *arg0 = 0;
    }
}
