extern void fn_80180D00(...);
extern unsigned char lbl_80368790;

asm void fn_80180D00(...) {
    nofralloc
    lfs f1, lbl_80368790(r0)
    blr
}
