extern int fn_801452C8(unsigned char);
extern int fn_801452E8(void);
extern int fn_801451BC(void);
extern void fn_800056A0(int);
extern void fn_801452A8(unsigned char);

void fn_80055B0C(int arg) {
    if ((unsigned char) fn_801452C8((unsigned char) arg) != 0) {
        return;
    }
    if (fn_801452E8() >= 0x10) {
        fn_800056A0(0);
        fn_801451BC();
    }
    fn_801452A8((unsigned char) arg);
}
