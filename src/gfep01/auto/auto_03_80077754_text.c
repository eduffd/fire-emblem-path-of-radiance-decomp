extern void fn_80077754(...);
extern void fn_80077780(...);
extern void fn_800777AC(...);
extern void fn_8000E20C(...);
extern void fn_80019F0C(...);
extern void fn_8002AEA4(...);
extern void fn_80106398(...);
extern unsigned char lbl_80274EC8;
extern unsigned char lbl_802F99A8;
extern unsigned char lbl_802F99C0;

asm void fn_80077754(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80274EC8@ha
    addi r3, r3, lbl_80274EC8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x33f
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80077780(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80274EC8@ha
    addi r3, r3, lbl_80274EC8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x343
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800777AC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802F99A8@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802F99A8@l
    stw r31, 0xc(r1)
    lbz r0, 0x12(r3)
    extsb. r0, r0
    beq L_800777D8
    li r3, 0x3
    b L_8007783C
    L_800777D8:
    lwz r3, 0x0(r3)
    li r4, 0x4a
    addi r3, r3, 0x1bc
    bl fn_80106398
    clrlwi. r0, r3, 24
    bne L_800777F8
    li r3, 0x3
    b L_8007783C
    L_800777F8:
    lis r4, lbl_802F99A8@ha
    lis r3, lbl_80274EC8@ha
    addi r3, r3, lbl_80274EC8@l
    lwz r31, lbl_802F99A8@l(r4)
    addi r3, r3, 0x348
    bl fn_80019F0C
    mr r4, r3
    mr r3, r31
    bl fn_8002AEA4
    lis r3, lbl_802F99C0@ha
    li r0, 0x3
    addi r3, r3, lbl_802F99C0@l
    lwz r3, 0x0(r3)
    cntlzw r3, r3
    extrwi r3, r3, 1, 26
    neg r3, r3
    and r3, r0, r3
    L_8007783C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
