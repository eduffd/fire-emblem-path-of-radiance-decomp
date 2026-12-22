extern void fn_8025C244(...);
extern unsigned char lbl_80366470;

asm void fn_8025C244(...) {
    nofralloc
    mulli r5, r3, 0xf8
    lwz r6, lbl_80366470(r0)
    add r4, r6, r5
    lbz r0, 0xf0(r4)
    cmplwi r0, 0x2
    beq L_8025C264
    li r3, 0x0
    blr
    L_8025C264:
    lbz r0, 0x90(r4)
    cmpwi r0, 0x3
    beq L_8025C2C4
    bge L_8025C288
    cmpwi r0, 0x2
    bge L_8025C2D4
    cmpwi r0, 0x0
    bge L_8025C290
    blr
    L_8025C288:
    cmpwi r0, 0x6
    bgelr
    L_8025C290:
    add r3, r6, r5
    lwz r0, 0x78(r3)
    lwz r3, 0x20(r3)
    slwi r0, r0, 1
    subf r0, r0, r3
    clrlwi r4, r3, 28
    srwi r0, r0, 4
    cmplwi r4, 0x2
    mulli r3, r0, 0xe
    bltlr
    add r3, r4, r3
    subi r3, r3, 0x2
    blr
    L_8025C2C4:
    lwz r3, 0x78(r4)
    lwz r0, 0x20(r4)
    subf r3, r3, r0
    blr
    L_8025C2D4:
    lwz r3, 0x78(r4)
    lwz r0, 0x20(r4)
    srwi r3, r3, 1
    subf r3, r3, r0
    blr
}
