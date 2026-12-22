extern void fn_800CDDA0(...);
extern void fn_800CDDF4(...);
extern void fn_800CDE48(...);
extern void fn_800CDE94(...);
extern void fn_80152B10(...);
extern void fn_80152B18(...);
extern void fn_80152D10(...);
extern unsigned char lbl_802797A8;

asm void fn_800CDDA0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802797A8@ha
    stw r0, 0x14(r1)
    addi r5, r4, lbl_802797A8@l
    addi r4, r5, 0x3dd
    lwz r3, 0x4(r3)
    addi r5, r5, 0x3e4
    lwz r12, 0x10(r3)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    cmplwi r3, 0x0
    beq L_800CDDE0
    bl fn_80152D10
    b L_800CDDE4
    L_800CDDE0:
    li r3, 0x0
    L_800CDDE4:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800CDDF4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802797A8@ha
    stw r0, 0x14(r1)
    addi r5, r4, lbl_802797A8@l
    addi r4, r5, 0x3dd
    lwz r3, 0x4(r3)
    addi r5, r5, 0x3e4
    lwz r12, 0x10(r3)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    cmplwi r3, 0x0
    beq L_800CDE34
    bl fn_80152B10
    b L_800CDE38
    L_800CDE34:
    li r3, 0x0
    L_800CDE38:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800CDE48(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802797A8@ha
    stw r0, 0x14(r1)
    addi r5, r4, lbl_802797A8@l
    addi r4, r5, 0x3dd
    lwz r3, 0x4(r3)
    addi r5, r5, 0x3e4
    lwz r12, 0x10(r3)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    cmplwi r3, 0x0
    beq L_800CDE84
    bl fn_80152B18
    L_800CDE84:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800CDE94(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802797A8@ha
    stw r0, 0x14(r1)
    addi r5, r4, lbl_802797A8@l
    addi r4, r5, 0x3dd
    lwz r3, 0x4(r3)
    addi r5, r5, 0x3e4
    lwz r12, 0x10(r3)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    cntlzw r0, r3
    srwi r3, r0, 5
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
