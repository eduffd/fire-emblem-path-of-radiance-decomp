extern void fn_80121764(...);
extern unsigned char lbl_80375D08;

asm void fn_80121764(...) {
    nofralloc
    lbz r3, lbl_80375D08(r0)
    blr
}
