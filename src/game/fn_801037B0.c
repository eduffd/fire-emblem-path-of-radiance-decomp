extern void fn_80105D4C(char*, unsigned char);
extern char lbl_80330708[];

int fn_801037B0(void) {
    char* p;
    int i;

    p = lbl_80330708 + 0x74;
    for (i = 0; i < 0x40; i++) {
        fn_80105D4C(p, i);
    }
    return 6;
}
