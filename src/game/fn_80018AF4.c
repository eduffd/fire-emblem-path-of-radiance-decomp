extern unsigned char lbl_803671C0;

unsigned char fn_80018AF4(void) {
    unsigned char old = lbl_803671C0;
    lbl_803671C0 = old + 1;
    return old;
}
