extern void fn_800A0780(...);
extern void fn_800A07A4(...);
extern void fn_800A083C(...);
extern void fn_800A0860(...);
extern void fn_800A08F8(...);
extern void fn_800056CC(...);
extern void fn_800EBFC0(...);
extern void fn_801E4120(...);
extern void fn_801E5114(...);
extern void fn_801E5694(...);
extern void fn_801E6448(...);
extern unsigned char lbl_80276938;
extern unsigned char lbl_8033A708;
extern unsigned char lbl_803765A0;

asm void fn_800A0780(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    la r3, lbl_803765A0
    stw r0, 0x14(r1)
    bl fn_801E5694
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A07A4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    bl fn_800EBFC0
    cmpwi r3, 0x0
    beq L_800A07DC
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r3, r3, 0x191
    crclr 6
    bl fn_800056CC
    b L_800A0828
    L_800A07DC:
    lis r4, lbl_8033A708@ha
    lis r3, 0x6666
    addi r4, r4, lbl_8033A708@l
    mr r5, r31
    lfs f0, 0x524(r4)
    addi r0, r3, 0x6667
    la r3, lbl_803765A0
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r4, 0xc(r1)
    extsb r6, r4
    mulhw r0, r0, r6
    srawi r0, r0, 1
    srwi r4, r0, 31
    add r0, r0, r4
    mulli r0, r0, 0x5
    subf r0, r0, r6
    clrlwi r4, r0, 24
    bl fn_801E4120
    L_800A0828:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800A083C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    la r3, lbl_803765A0
    stw r0, 0x14(r1)
    bl fn_801E5694
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A0860(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    bl fn_800EBFC0
    cmpwi r3, 0x0
    beq L_800A0898
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r3, r3, 0x191
    crclr 6
    bl fn_800056CC
    b L_800A08E4
    L_800A0898:
    lis r4, lbl_8033A708@ha
    lis r3, 0x6666
    addi r4, r4, lbl_8033A708@l
    mr r5, r31
    lfs f0, 0x524(r4)
    addi r0, r3, 0x6667
    la r3, lbl_803765A0
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r4, 0xc(r1)
    extsb r6, r4
    mulhw r0, r0, r6
    srawi r0, r0, 1
    srwi r4, r0, 31
    add r0, r0, r4
    mulli r0, r0, 0x5
    subf r0, r0, r6
    clrlwi r4, r0, 24
    bl fn_801E5114
    L_800A08E4:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800A08F8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r4, r3
    la r3, lbl_803765A0
    stw r0, 0x14(r1)
    bl fn_801E6448
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
