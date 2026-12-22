extern void fn_801D5EF4(...);
extern void fn_800C4888(...);
extern void fn_80140278(...);
extern void fn_801C4524(...);
extern unsigned char lbl_8029F5E0;
extern unsigned char lbl_802A3C04;

asm void fn_801D5EF4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r4
    stw r30, 0x18(r1)
    mr. r30, r3
    beq L_801D5FC8
    lis r3, lbl_802A3C04@ha
    addic. r0, r30, 0xa0
    addi r0, r3, lbl_802A3C04@l
    stw r0, 0x0(r30)
    beq L_801D5F48
    lis r4, lbl_8029F5E0@ha
    addi r3, r30, 0xa0
    addi r0, r4, lbl_8029F5E0@l
    stw r0, 0xa0(r30)
    lwz r12, 0xa0(r30)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    L_801D5F48:
    addic. r0, r30, 0x78
    beq L_801D5F70
    lis r4, lbl_8029F5E0@ha
    addi r3, r30, 0x78
    addi r0, r4, lbl_8029F5E0@l
    stw r0, 0x78(r30)
    lwz r12, 0x78(r30)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    L_801D5F70:
    addic. r0, r30, 0x6c
    beq L_801D5FAC
    addic. r0, r30, 0x6c
    beq L_801D5FAC
    addic. r0, r30, 0x6c
    beq L_801D5FAC
    addi r7, r30, 0x70
    addi r3, r1, 0x8
    stw r7, 0x10(r1)
    addi r4, r30, 0x6c
    addi r5, r1, 0xc
    addi r6, r1, 0x10
    lwz r0, 0x74(r30)
    stw r0, 0xc(r1)
    bl fn_801C4524
    L_801D5FAC:
    mr r3, r30
    li r4, 0x0
    bl fn_80140278
    extsh. r0, r31
    ble L_801D5FC8
    mr r3, r30
    bl fn_800C4888
    L_801D5FC8:
    lwz r0, 0x24(r1)
    mr r3, r30
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
