extern void fn_8017699C(...);
extern void fn_801769C8(...);
extern void fn_8000D8EC(...);
extern unsigned char lbl_802717A8;

asm void fn_8017699C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802717A8@ha
    addi r3, r3, lbl_802717A8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x627
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801769C8(...) {
    nofralloc
    lis r3, lbl_802717A8@ha
    addi r3, r3, lbl_802717A8@l
    addi r3, r3, 0x631
    blr
}
