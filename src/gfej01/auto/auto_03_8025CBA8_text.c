extern void fn_8025CBA8(...);
extern void fn_8025CBC8(...);
extern void fn_8025CBEC(...);
extern void fn_8020EA7C(...);
extern void fn_802106E4(...);
extern unsigned char lbl_803664B4;
extern unsigned char lbl_803664B8;

asm void fn_8025CBA8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_8020EA7C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8025CBC8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_8020EA7C
    lwz r0, 0x14(r1)
    addi r3, r3, 0x500
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8025CBEC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr. r30, r3
    beq L_8025CC28
    addi r0, r4, 0x1f
    clrrwi r31, r0, 5
    bl fn_802106E4
    cmplw r31, r3
    mr r0, r31
    bge L_8025CC24
    mr r0, r3
    L_8025CC24:
    stw r0, lbl_803664B4(r0)
    L_8025CC28:
    stw r30, lbl_803664B8(r0)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
