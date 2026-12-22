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
extern void fn_80234784(...);
extern void fn_8023488C(...);
extern void fn_80234994(...);
extern void fn_802349E4(...);
extern void fn_8026FD4C(...);
extern void fn_8026FD50(...);
extern void fn_8026FD54(...);
extern void fn_8026FFB4(...);
extern void fn_80270040(...);
extern void fn_802700DC(...);
extern void fn_80270130(...);
extern unsigned char lbl_8028C8C8;
extern unsigned char lbl_8028C924;
extern unsigned char lbl_8028C94C;
extern unsigned char lbl_8028C97C;
extern unsigned char lbl_8028C990;
extern unsigned char lbl_8034BAA8;
extern unsigned char lbl_8034BFA8;
extern unsigned char lbl_80376AC0;

asm void gdev_cc_initinterrupts(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_802700DC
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
    bl fn_80270040
    mr. r31, r3
    bgt L_80234A34
    li r3, 0x0
    b L_80234A6C
    L_80234A34:
    mr r4, r31
    addi r3, r1, 0x8
    bl fn_8026FFB4
    cmpwi r3, 0x0
    bne L_80234A60
    lis r3, lbl_8034BFA8@ha
    mr r5, r31
    addi r3, r3, lbl_8034BFA8@l
    addi r4, r1, 0x8
    bl fn_8023488C
    b L_80234A68
    L_80234A60:
    li r3, -0x2719
    b L_80234A6C
    L_80234A68:
    mr r3, r31
    L_80234A6C:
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
    bl fn_8026FD50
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
    bl fn_8026FD4C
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
    lis r5, lbl_8028C8C8@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    addi r31, r5, lbl_8028C8C8@l
    stw r30, 0x18(r1)
    mr r30, r4
    stw r29, 0x14(r1)
    mr r29, r3
    lwz r0, lbl_80376AC0(r0)
    cmpwi r0, 0x0
    bne L_80234B14
    addi r4, r31, 0x0
    li r3, 0x8
    crclr 6
    bl MWTRACE
    li r3, -0x2711
    b L_80234B6C
    L_80234B14:
    mr r5, r3
    mr r6, r4
    addi r4, r31, 0x14
    li r3, 0x8
    crclr 6
    bl MWTRACE
    b L_80234B60
    L_80234B30:
    mr r5, r30
    addi r4, r31, 0x40
    li r3, 0x1
    crclr 6
    bl MWTRACE
    mr r3, r29
    mr r4, r30
    bl fn_8026FD54
    cmpwi r3, 0x0
    beq L_80234B68
    add r29, r29, r3
    subf r30, r3, r30
    L_80234B60:
    cmpwi r30, 0x0
    bgt L_80234B30
    L_80234B68:
    li r3, 0x0
    L_80234B6C:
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
    lwz r0, lbl_80376AC0(r0)
    cmpwi r0, 0x0
    bne L_80234BB8
    li r3, -0x2711
    b L_80234C68
    L_80234BB8:
    lis r3, lbl_8028C924@ha
    mr r5, r27
    addi r4, r3, lbl_8028C924@l
    mr r6, r27
    li r3, 0x1
    crclr 6
    bl MWTRACE
    lis r3, lbl_8034BFA8@ha
    mr r29, r27
    addi r31, r3, lbl_8034BFA8@l
    mr r30, r27
    b L_80234C1C
    L_80234BE8:
    li r28, 0x0
    bl fn_80270040
    mr. r27, r3
    beq L_80234C1C
    mr r4, r30
    addi r3, r1, 0x8
    bl fn_8026FFB4
    mr. r28, r3
    bne L_80234C1C
    mr r3, r31
    mr r5, r27
    addi r4, r1, 0x8
    bl fn_8023488C
    L_80234C1C:
    mr r3, r31
    bl fn_802349E4
    cmplw r3, r30
    blt L_80234BE8
    cmplwi r28, 0x0
    bne L_80234C4C
    lis r3, lbl_8034BFA8@ha
    mr r4, r26
    addi r3, r3, lbl_8034BFA8@l
    mr r5, r29
    bl fn_80234784
    b L_80234C64
    L_80234C4C:
    lis r3, lbl_8028C94C@ha
    mr r5, r28
    addi r4, r3, lbl_8028C94C@l
    li r3, 0x8
    crclr 6
    bl MWTRACE
    L_80234C64:
    mr r3, r28
    L_80234C68:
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
    lwz r0, lbl_80376AC0(r0)
    cmpwi r0, 0x0
    beq L_80234C98
    li r3, -0x2715
    blr
    L_80234C98:
    li r0, 0x1
    li r3, 0x0
    stw r0, lbl_80376AC0(r0)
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
    lis r5, lbl_8028C97C@ha
    stw r0, 0x14(r1)
    addi r0, r5, lbl_8028C97C@l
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
    bl fn_80270130
    lis r4, lbl_8028C990@ha
    li r3, 0x1
    addi r4, r4, lbl_8028C990@l
    crclr 6
    bl MWTRACE
    lis r3, lbl_8034BFA8@ha
    lis r4, lbl_8034BAA8@ha
    addi r3, r3, lbl_8034BFA8@l
    li r5, 0x500
    addi r4, r4, lbl_8034BAA8@l
    bl fn_80234994
    lwz r0, 0x14(r1)
    li r3, 0x0
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
