extern void fn_8009D0A8(...);
extern void fn_8009D0CC(...);
extern void fn_8009D164(...);
extern void fn_8009D188(...);
extern void fn_8009D220(...);
extern void fn_800056CC(...);
extern void fn_800E9120(...);
extern void fn_801DDE64(...);
extern void fn_801DE77C(...);
extern void fn_801DEFC0(...);
extern void fn_801DFC88(...);
extern unsigned char lbl_80267650;
extern unsigned char lbl_8032E788;
extern unsigned char lbl_80365CE0;

asm void fn_8009D0A8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    la r3, lbl_80365CE0
    stw r0, 0x14(r1)
    bl fn_801DEFC0
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8009D0CC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    bl fn_800E9120
    cmpwi r3, 0x0
    beq L_8009D104
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x137
    crclr 6
    bl fn_800056CC
    b L_8009D150
    L_8009D104:
    lis r4, lbl_8032E788@ha
    lis r3, 0x6666
    addi r4, r4, lbl_8032E788@l
    mr r5, r31
    lfs f0, 0x524(r4)
    addi r0, r3, 0x6667
    la r3, lbl_80365CE0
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
    bl fn_801DDE64
    L_8009D150:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8009D164(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    la r3, lbl_80365CE0
    stw r0, 0x14(r1)
    bl fn_801DEFC0
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8009D188(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    bl fn_800E9120
    cmpwi r3, 0x0
    beq L_8009D1C0
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x137
    crclr 6
    bl fn_800056CC
    b L_8009D20C
    L_8009D1C0:
    lis r4, lbl_8032E788@ha
    lis r3, 0x6666
    addi r4, r4, lbl_8032E788@l
    mr r5, r31
    lfs f0, 0x524(r4)
    addi r0, r3, 0x6667
    la r3, lbl_80365CE0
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
    bl fn_801DE77C
    L_8009D20C:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8009D220(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r4, r3
    la r3, lbl_80365CE0
    stw r0, 0x14(r1)
    bl fn_801DFC88
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
