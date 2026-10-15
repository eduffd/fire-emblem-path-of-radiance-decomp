extern unsigned char lbl_80366DB0;
extern unsigned char lbl_803671C0;

unsigned char fn_80018B04(void) {
    unsigned char old = lbl_80366DB0;
    lbl_803671C0 = old;
    lbl_80366DB0 = 0xFF;
    return old;
}
