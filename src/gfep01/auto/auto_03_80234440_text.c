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
extern void fn_80234784(...);
extern void fn_8023488C(...);
extern void fn_80234994(...);
extern void fn_802349E4(...);
extern void fn_8024528C(...);
extern void fn_80245290(...);
extern void fn_80245294(...);
extern void fn_8024529C(...);
extern void fn_802452A4(...);
extern void fn_802452AC(...);
extern void fn_802452B0(...);
extern unsigned char lbl_8028C7E8;
extern unsigned char lbl_8028C844;
extern unsigned char lbl_8028C86C;
extern unsigned char lbl_8028C89C;
extern unsigned char lbl_8028C8B0;
extern unsigned char lbl_8034B288;
extern unsigned char lbl_8034BA88;
extern unsigned char lbl_80376AB8;

asm void ddh_cc_initinterrupts(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_80245290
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
    bl fn_80245294
    mr. r31, r3
    bgt L_80234488
    li r3, 0x0
    b L_802344C0
    L_80234488:
    mr r4, r31
    addi r3, r1, 0x8
    bl fn_8024529C
    cmpwi r3, 0x0
    bne L_802344B4
    lis r3, lbl_8034BA88@ha
    mr r5, r31
    addi r3, r3, lbl_8034BA88@l
    addi r4, r1, 0x8
    bl fn_8023488C
    b L_802344BC
    L_802344B4:
    li r3, -0x2719
    b L_802344C0
    L_802344BC:
    mr r3, r31
    L_802344C0:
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
    bl fn_802452AC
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
    bl fn_802452B0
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
    lis r5, lbl_8028C7E8@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    addi r31, r5, lbl_8028C7E8@l
    stw r30, 0x18(r1)
    mr r30, r4
    stw r29, 0x14(r1)
    mr r29, r3
    lwz r0, lbl_80376AB8(r0)
    cmpwi r0, 0x0
    bne L_80234568
    addi r4, r31, 0x0
    li r3, 0x8
    crclr 6
    bl MWTRACE
    li r3, -0x2711
    b L_802345C0
    L_80234568:
    mr r5, r3
    mr r6, r4
    addi r4, r31, 0x14
    li r3, 0x8
    crclr 6
    bl MWTRACE
    b L_802345B4
    L_80234584:
    mr r5, r30
    addi r4, r31, 0x40
    li r3, 0x1
    crclr 6
    bl MWTRACE
    mr r3, r29
    mr r4, r30
    bl fn_802452A4
    cmpwi r3, 0x0
    beq L_802345BC
    add r29, r29, r3
    subf r30, r3, r30
    L_802345B4:
    cmpwi r30, 0x0
    bgt L_80234584
    L_802345BC:
    li r3, 0x0
    L_802345C0:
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
    lwz r0, lbl_80376AB8(r0)
    cmpwi r0, 0x0
    bne L_8023460C
    li r3, -0x2711
    b L_802346B4
    L_8023460C:
    lis r3, lbl_8028C844@ha
    mr r5, r30
    addi r4, r3, lbl_8028C844@l
    mr r6, r30
    li r3, 0x1
    crclr 6
    bl MWTRACE
    lis r3, lbl_8034BA88@ha
    addi r31, r3, lbl_8034BA88@l
    b L_80234668
    L_80234634:
    li r29, 0x0
    bl fn_80245294
    mr. r28, r3
    beq L_80234668
    mr r4, r28
    addi r3, r1, 0x8
    bl fn_8024529C
    mr. r29, r3
    bne L_80234668
    mr r3, r31
    mr r5, r28
    addi r4, r1, 0x8
    bl fn_8023488C
    L_80234668:
    mr r3, r31
    bl fn_802349E4
    cmplw r3, r30
    blt L_80234634
    cmplwi r29, 0x0
    bne L_80234698
    lis r3, lbl_8034BA88@ha
    mr r4, r27
    addi r3, r3, lbl_8034BA88@l
    mr r5, r30
    bl fn_80234784
    b L_802346B0
    L_80234698:
    lis r3, lbl_8028C86C@ha
    mr r5, r29
    addi r4, r3, lbl_8028C86C@l
    li r3, 0x8
    crclr 6
    bl MWTRACE
    L_802346B0:
    mr r3, r29
    L_802346B4:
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
    lwz r0, lbl_80376AB8(r0)
    cmpwi r0, 0x0
    beq L_802346E4
    li r3, -0x2715
    blr
    L_802346E4:
    li r0, 0x1
    li r3, 0x0
    stw r0, lbl_80376AB8(r0)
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
    lis r5, lbl_8028C89C@ha
    stw r0, 0x14(r1)
    addi r0, r5, lbl_8028C89C@l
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
    bl fn_8024528C
    lis r4, lbl_8028C8B0@ha
    li r3, 0x1
    addi r4, r4, lbl_8028C8B0@l
    crclr 6
    bl MWTRACE
    lis r3, lbl_8034BA88@ha
    lis r4, lbl_8034B288@ha
    addi r3, r3, lbl_8034BA88@l
    li r5, 0x800
    addi r4, r4, lbl_8034B288@l
    bl fn_80234994
    lwz r0, 0x14(r1)
    li r3, 0x0
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
