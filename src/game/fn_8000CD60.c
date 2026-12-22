
extern int lbl_80367158;

asm void fn_8000CD60(...) {
    nofralloc
    lwz r0, lbl_80367158(r0)
    slwi r3, r0, 2
    addi r3, r3, 0x2
    addi r0, r3, 0x1
    mullw r3, r3, r0
    srwi r3, r3, 2
    stw r3, lbl_80367158(r0)
    blr
}
