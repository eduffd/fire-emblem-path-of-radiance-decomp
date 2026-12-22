extern void fn_8016809C(...);
extern void fn_801680C8(...);
extern void fn_801680D8(...);
extern void fn_8016811C(...);
extern void fn_80168148(...);
extern void fn_80168158(...);
extern void fn_80168194(...);
extern void fn_80168298(...);
extern void fn_8000C040(...);
extern void fn_8000C090(...);
extern void fn_8000D8EC(...);
extern void fn_80173EF0(...);
extern void fn_801DFFDC(...);
extern unsigned char lbl_80271358;
extern unsigned char lbl_8028E8B4;
extern unsigned char lbl_8032FFF0;
extern unsigned char lbl_80368450;

asm void fn_8016809C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80271358@ha
    addi r3, r3, lbl_80271358@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x177
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801680C8(...) {
    nofralloc
    lis r3, lbl_80271358@ha
    addi r3, r3, lbl_80271358@l
    addi r3, r3, 0x181
    blr
}

asm void fn_801680D8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8028E8B4@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_8028E8B4@l
    stw r31, 0xc(r1)
    mr r31, r4
    bl fn_8000C090
    stw r31, 0x50(r3)
    li r4, 0xc
    bl fn_8000C040
    lwz r0, 0x14(r1)
    li r3, 0x4
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8016811C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80271358@ha
    addi r3, r3, lbl_80271358@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x189
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80168148(...) {
    nofralloc
    lis r3, lbl_80271358@ha
    addi r3, r3, lbl_80271358@l
    addi r3, r3, 0x192
    blr
}

asm void fn_80168158(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8032FFF0@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_8032FFF0@l
    bl fn_801DFFDC
    clrlwi. r0, r3, 24
    li r3, 0x2
    beq L_80168180
    li r3, 0x0
    L_80168180:
    lwz r0, 0x14(r1)
    clrlwi r3, r3, 24
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80168194(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stfd f31, 0x20(r1)
    psq_st f31, 0x28(r1), 0, 0
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r5
    mr r31, r4
    lbz r0, 0x39(r5)
    cmplwi r0, 0x2
    bne L_8016825C
    lwz r3, 0x3c(r31)
    lwz r12, 0x4(r3)
    lwz r12, 0x5c(r12)
    mtctr r12
    bctrl
    lha r4, 0x30(r30)
    extsh r5, r3
    lwz r3, 0x3c(r31)
    lis r0, 0x4330
    add r4, r5, r4
    stw r0, 0x8(r1)
    xoris r0, r4, 0x8000
    lwz r12, 0x4(r3)
    stw r0, 0xc(r1)
    lfd f1, lbl_80368450(r0)
    lfd f0, 0x8(r1)
    lwz r12, 0x60(r12)
    fsubs f31, f0, f1
    mtctr r12
    bctrl
    lha r4, 0x32(r30)
    extsh r5, r3
    lis r0, 0x4330
    lis r3, lbl_80271358@ha
    add r4, r5, r4
    stw r0, 0x10(r1)
    xoris r0, r4, 0x8000
    addi r3, r3, lbl_80271358@l
    stw r0, 0x14(r1)
    fmr f1, f31
    lfd f2, lbl_80368450(r0)
    mr r4, r31
    lfd f0, 0x10(r1)
    addi r3, r3, 0x19b
    fsubs f2, f0, f2
    bl fn_80173EF0
    li r3, 0x0
    b L_80168278
    L_8016825C:
    lis r3, lbl_8028E8B4@ha
    addi r3, r3, lbl_8028E8B4@l
    bl fn_8000C090
    stw r31, 0x50(r3)
    li r4, 0xb
    bl fn_8000C040
    li r3, 0x4
    L_80168278:
    psq_l f31, 0x28(r1), 0, 0
    lwz r0, 0x34(r1)
    lfd f31, 0x20(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80168298(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80271358@ha
    addi r3, r3, lbl_80271358@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x1ac
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
