extern void fn_8000BF6C(void *, void (*)(void *));
extern void fn_80023ED0(void *);
extern unsigned char lbl_80284548[];
extern int lbl_8036723C;

int fn_80023E38(void) {
    lbl_8036723C = 0;
    fn_8000BF6C(lbl_80284548, fn_80023ED0);
    return (short)((lbl_8036723C - 1) * 16 + 0x20);
}

int fn_80023E84(void) {
    lbl_8036723C = 0;
    fn_8000BF6C(lbl_80284548, fn_80023ED0);
    return (short)((lbl_8036723C - 1) * 8 + 0x80);
}
