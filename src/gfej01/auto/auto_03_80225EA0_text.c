extern void ddh_cc_initinterrupts(...);
extern void ddh_cc_peek(...);
extern void ddh_cc_post_stop(...);
extern void ddh_cc_pre_continue(...);
extern void ddh_cc_write(...);
extern void ddh_cc_read(...);
extern void ddh_cc_close(...);
extern void ddh_cc_open(...);
extern void ddh_cc_shutdown(...);
extern void ddh_cc_initialize(...);
extern void MWTRACE(...);
extern void fn_802261E4(...);
extern void fn_802262EC(...);
extern void fn_802263F4(...);
extern void fn_80226444(...);
extern void fn_80236C24(...);
extern void fn_80236C28(...);
extern void fn_80236C2C(...);
extern void fn_80236C34(...);
extern void fn_80236C3C(...);
extern void fn_80236C44(...);
extern void fn_80236C48(...);
extern unsigned char lbl_8027D568;
extern unsigned char lbl_8027D5C4;
extern unsigned char lbl_8027D5EC;
extern unsigned char lbl_8027D61C;
extern unsigned char lbl_8027D630;
extern unsigned char lbl_8033AF08;
extern unsigned char lbl_8033B708;
extern unsigned char lbl_803661A0;

asm void ddh_cc_initinterrupts(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_80236C28
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void ddh_cc_peek(...) {
    nofralloc
    stwu r1, -0x810(r1)
    mflr r0
    stw r0, 0x814(r1)
    stw r31, 0x80c(r1)
    bl fn_80236C2C
    mr. r31, r3
    bgt L_80225EE8
    li r3, 0x0
    b L_80225F20
    L_80225EE8:
    mr r4, r31
    addi r3, r1, 0x8
    bl fn_80236C34
    cmpwi r3, 0x0
    bne L_80225F14
    lis r3, lbl_8033B708@ha
    mr r5, r31
    addi r3, r3, lbl_8033B708@l
    addi r4, r1, 0x8
    bl fn_802262EC
    b L_80225F1C
    L_80225F14:
    li r3, -0x2719
    b L_80225F20
    L_80225F1C:
    mr r3, r31
    L_80225F20:
    lwz r0, 0x814(r1)
    lwz r31, 0x80c(r1)
    mtlr r0
    addi r1, r1, 0x810
    blr
}

asm void ddh_cc_post_stop(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_80236C44
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void ddh_cc_pre_continue(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_80236C48
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void ddh_cc_write(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r5, lbl_8027D568@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    addi r31, r5, lbl_8027D568@l
    stw r30, 0x18(r1)
    mr r30, r4
    stw r29, 0x14(r1)
    mr r29, r3
    lwz r0, lbl_803661A0(r0)
    cmpwi r0, 0x0
    bne L_80225FC8
    addi r4, r31, 0x0
    li r3, 0x8
    crclr 6
    bl MWTRACE
    li r3, -0x2711
    b L_80226020
    L_80225FC8:
    mr r5, r3
    mr r6, r4
    addi r4, r31, 0x14
    li r3, 0x8
    crclr 6
    bl MWTRACE
    b L_80226014
    L_80225FE4:
    mr r5, r30
    addi r4, r31, 0x40
    li r3, 0x1
    crclr 6
    bl MWTRACE
    mr r3, r29
    mr r4, r30
    bl fn_80236C3C
    cmpwi r3, 0x0
    beq L_8022601C
    add r29, r29, r3
    subf r30, r3, r30
    L_80226014:
    cmpwi r30, 0x0
    bgt L_80225FE4
    L_8022601C:
    li r3, 0x0
    L_80226020:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void ddh_cc_read(...) {
    nofralloc
    stwu r1, -0x820(r1)
    mflr r0
    stw r0, 0x824(r1)
    stmw r27, 0x80c(r1)
    mr r27, r3
    mr r30, r4
    li r29, 0x0
    lwz r0, lbl_803661A0(r0)
    cmpwi r0, 0x0
    bne L_8022606C
    li r3, -0x2711
    b L_80226114
    L_8022606C:
    lis r3, lbl_8027D5C4@ha
    mr r5, r30
    addi r4, r3, lbl_8027D5C4@l
    mr r6, r30
    li r3, 0x1
    crclr 6
    bl MWTRACE
    lis r3, lbl_8033B708@ha
    addi r31, r3, lbl_8033B708@l
    b L_802260C8
    L_80226094:
    li r29, 0x0
    bl fn_80236C2C
    mr. r28, r3
    beq L_802260C8
    mr r4, r28
    addi r3, r1, 0x8
    bl fn_80236C34
    mr. r29, r3
    bne L_802260C8
    mr r3, r31
    mr r5, r28
    addi r4, r1, 0x8
    bl fn_802262EC
    L_802260C8:
    mr r3, r31
    bl fn_80226444
    cmplw r3, r30
    blt L_80226094
    cmplwi r29, 0x0
    bne L_802260F8
    lis r3, lbl_8033B708@ha
    mr r4, r27
    addi r3, r3, lbl_8033B708@l
    mr r5, r30
    bl fn_802261E4
    b L_80226110
    L_802260F8:
    lis r3, lbl_8027D5EC@ha
    mr r5, r29
    addi r4, r3, lbl_8027D5EC@l
    li r3, 0x8
    crclr 6
    bl MWTRACE
    L_80226110:
    mr r3, r29
    L_80226114:
    lmw r27, 0x80c(r1)
    lwz r0, 0x824(r1)
    mtlr r0
    addi r1, r1, 0x820
    blr
}

asm void ddh_cc_close(...) {
    nofralloc
    li r3, 0x0
    blr
}

asm void ddh_cc_open(...) {
    nofralloc
    lwz r0, lbl_803661A0(r0)
    cmpwi r0, 0x0
    beq L_80226144
    li r3, -0x2715
    blr
    L_80226144:
    li r0, 0x1
    li r3, 0x0
    stw r0, lbl_803661A0(r0)
    blr
}

asm void ddh_cc_shutdown(...) {
    nofralloc
    li r3, 0x0
    blr
}

asm void ddh_cc_initialize(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_8027D61C@ha
    stw r0, 0x14(r1)
    addi r0, r5, lbl_8027D61C@l
    stw r31, 0xc(r1)
    mr r31, r4
    mr r4, r0
    stw r30, 0x8(r1)
    mr r30, r3
    li r3, 0x1
    crclr 6
    bl MWTRACE
    mr r3, r30
    mr r4, r31
    bl fn_80236C24
    lis r4, lbl_8027D630@ha
    li r3, 0x1
    addi r4, r4, lbl_8027D630@l
    crclr 6
    bl MWTRACE
    lis r3, lbl_8033B708@ha
    lis r4, lbl_8033AF08@ha
    addi r3, r3, lbl_8033B708@l
    li r5, 0x800
    addi r4, r4, lbl_8033AF08@l
    bl fn_802263F4
    lwz r0, 0x14(r1)
    li r3, 0x0
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
