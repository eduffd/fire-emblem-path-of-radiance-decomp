extern void fn_80124824(...);
extern void fn_80124844(...);
extern void fn_8000CA70(...);
extern void fn_80106AD4(...);
extern unsigned char lbl_8026EA78;
extern unsigned char lbl_8028B074;
extern unsigned char lbl_80365460;

asm void fn_80124824(...) {
    nofralloc
    lbz r0, 0x2d(r3)
    cmplwi r0, 0x0
    bnelr
    lbz r0, 0x2c(r3)
    rlwinm. r0, r0, 0, 30, 30
    beqlr
    stw r3, lbl_80365460(r0)
    blr
}

asm void fn_80124844(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_8028B074@ha
    mr r4, r3
    stw r0, 0x14(r1)
    addi r3, r5, lbl_8028B074@l
    bl fn_8000CA70
    lis r4, lbl_8026EA78@ha
    addi r5, r4, lbl_8026EA78@l
    mr r4, r3
    addi r3, r5, 0x483
    bl fn_80106AD4
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
