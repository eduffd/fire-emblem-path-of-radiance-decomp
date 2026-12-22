extern void gdev_cc_initinterrupts(...);
extern void gdev_cc_peek(...);
extern void gdev_cc_post_stop(...);
extern void gdev_cc_pre_continue(...);
extern void gdev_cc_write(...);
extern void gdev_cc_read(...);
extern void gdev_cc_close(...);
extern void gdev_cc_open(...);
extern void gdev_cc_shutdown(...);
extern void gdev_cc_initialize(...);
extern void MWTRACE(...);
extern void fn_802261E4(...);
extern void fn_802262EC(...);
extern void fn_802263F4(...);
extern void fn_80226444(...);
extern void fn_80261010(...);
extern void fn_80261014(...);
extern void fn_80261018(...);
extern void fn_80261278(...);
extern void fn_80261304(...);
extern void fn_802613A0(...);
extern void fn_802613F4(...);
extern unsigned char lbl_8027D648;
extern unsigned char lbl_8027D6A4;
extern unsigned char lbl_8027D6CC;
extern unsigned char lbl_8027D6FC;
extern unsigned char lbl_8027D710;
extern unsigned char lbl_8033B728;
extern unsigned char lbl_8033BC28;
extern unsigned char lbl_803661A8;

asm void gdev_cc_initinterrupts(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_802613A0
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void gdev_cc_peek(...) {
    nofralloc
    stwu r1, -0x510(r1)
    mflr r0
    stw r0, 0x514(r1)
    stw r31, 0x50c(r1)
    bl fn_80261304
    mr. r31, r3
    bgt L_80226494
    li r3, 0x0
    b L_802264CC
    L_80226494:
    mr r4, r31
    addi r3, r1, 0x8
    bl fn_80261278
    cmpwi r3, 0x0
    bne L_802264C0
    lis r3, lbl_8033BC28@ha
    mr r5, r31
    addi r3, r3, lbl_8033BC28@l
    addi r4, r1, 0x8
    bl fn_802262EC
    b L_802264C8
    L_802264C0:
    li r3, -0x2719
    b L_802264CC
    L_802264C8:
    mr r3, r31
    L_802264CC:
    lwz r0, 0x514(r1)
    lwz r31, 0x50c(r1)
    mtlr r0
    addi r1, r1, 0x510
    blr
}

asm void gdev_cc_post_stop(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_80261014
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void gdev_cc_pre_continue(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_80261010
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void gdev_cc_write(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r5, lbl_8027D648@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    addi r31, r5, lbl_8027D648@l
    stw r30, 0x18(r1)
    mr r30, r4
    stw r29, 0x14(r1)
    mr r29, r3
    lwz r0, lbl_803661A8(r0)
    cmpwi r0, 0x0
    bne L_80226574
    addi r4, r31, 0x0
    li r3, 0x8
    crclr 6
    bl MWTRACE
    li r3, -0x2711
    b L_802265CC
    L_80226574:
    mr r5, r3
    mr r6, r4
    addi r4, r31, 0x14
    li r3, 0x8
    crclr 6
    bl MWTRACE
    b L_802265C0
    L_80226590:
    mr r5, r30
    addi r4, r31, 0x40
    li r3, 0x1
    crclr 6
    bl MWTRACE
    mr r3, r29
    mr r4, r30
    bl fn_80261018
    cmpwi r3, 0x0
    beq L_802265C8
    add r29, r29, r3
    subf r30, r3, r30
    L_802265C0:
    cmpwi r30, 0x0
    bgt L_80226590
    L_802265C8:
    li r3, 0x0
    L_802265CC:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void gdev_cc_read(...) {
    nofralloc
    stwu r1, -0x520(r1)
    mflr r0
    stw r0, 0x524(r1)
    stmw r26, 0x508(r1)
    mr r26, r3
    mr r27, r4
    li r28, 0x0
    lwz r0, lbl_803661A8(r0)
    cmpwi r0, 0x0
    bne L_80226618
    li r3, -0x2711
    b L_802266C8
    L_80226618:
    lis r3, lbl_8027D6A4@ha
    mr r5, r27
    addi r4, r3, lbl_8027D6A4@l
    mr r6, r27
    li r3, 0x1
    crclr 6
    bl MWTRACE
    lis r3, lbl_8033BC28@ha
    mr r29, r27
    addi r31, r3, lbl_8033BC28@l
    mr r30, r27
    b L_8022667C
    L_80226648:
    li r28, 0x0
    bl fn_80261304
    mr. r27, r3
    beq L_8022667C
    mr r4, r30
    addi r3, r1, 0x8
    bl fn_80261278
    mr. r28, r3
    bne L_8022667C
    mr r3, r31
    mr r5, r27
    addi r4, r1, 0x8
    bl fn_802262EC
    L_8022667C:
    mr r3, r31
    bl fn_80226444
    cmplw r3, r30
    blt L_80226648
    cmplwi r28, 0x0
    bne L_802266AC
    lis r3, lbl_8033BC28@ha
    mr r4, r26
    addi r3, r3, lbl_8033BC28@l
    mr r5, r29
    bl fn_802261E4
    b L_802266C4
    L_802266AC:
    lis r3, lbl_8027D6CC@ha
    mr r5, r28
    addi r4, r3, lbl_8027D6CC@l
    li r3, 0x8
    crclr 6
    bl MWTRACE
    L_802266C4:
    mr r3, r28
    L_802266C8:
    lmw r26, 0x508(r1)
    lwz r0, 0x524(r1)
    mtlr r0
    addi r1, r1, 0x520
    blr
}

asm void gdev_cc_close(...) {
    nofralloc
    li r3, 0x0
    blr
}

asm void gdev_cc_open(...) {
    nofralloc
    lwz r0, lbl_803661A8(r0)
    cmpwi r0, 0x0
    beq L_802266F8
    li r3, -0x2715
    blr
    L_802266F8:
    li r0, 0x1
    li r3, 0x0
    stw r0, lbl_803661A8(r0)
    blr
}

asm void gdev_cc_shutdown(...) {
    nofralloc
    li r3, 0x0
    blr
}

asm void gdev_cc_initialize(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_8027D6FC@ha
    stw r0, 0x14(r1)
    addi r0, r5, lbl_8027D6FC@l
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
    bl fn_802613F4
    lis r4, lbl_8027D710@ha
    li r3, 0x1
    addi r4, r4, lbl_8027D710@l
    crclr 6
    bl MWTRACE
    lis r3, lbl_8033BC28@ha
    lis r4, lbl_8033B728@ha
    addi r3, r3, lbl_8033BC28@l
    li r5, 0x500
    addi r4, r4, lbl_8033B728@l
    bl fn_802263F4
    lwz r0, 0x14(r1)
    li r3, 0x0
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
