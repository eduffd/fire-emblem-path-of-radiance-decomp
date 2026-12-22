extern void fn_8025C43C(...);
extern void fn_8025C460(...);
extern void fn_8025C4F4(...);
extern void fn_8025C514(...);
extern void fn_8025C598(...);
extern void fn_8025C5B8(...);
extern void fn_8025C5BC(...);
extern void fn_8025C5D0(...);
extern void fn_8025C5DC(...);
extern void fn_8025C5E8(...);
extern void fn_8025C610(...);
extern void fn_8025C630(...);
extern void fn_8025C6D0(...);
extern void fn_8025C8AC(...);
extern void OSDisableInterrupts(...);
extern void OSRestoreInterrupts(...);
extern void _restgpr_24(...);
extern void _savegpr_24(...);
extern void fn_80210568(...);
extern void fn_8025C8C4(...);
extern void fn_8025CBEC(...);
extern void fn_8025CC44(...);
extern void fn_8025D020(...);
extern unsigned char lbl_80361938;
extern unsigned char lbl_80361BBC;
extern unsigned char lbl_8036645C;
extern unsigned char lbl_80366460;
extern unsigned char lbl_80366470;
extern unsigned char lbl_8036649C;
extern unsigned char lbl_803664A0;

asm void fn_8025C43C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r3, r4
    stw r0, 0x14(r1)
    bl fn_8025C8C4
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8025C460(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    lwz r3, 0x0(r3)
    lwz r3, 0x4(r3)
    srwi r0, r3, 24
    clrlwi r4, r3, 8
    cmpwi r0, 0x3
    beq L_8025C4D4
    bge L_8025C4A4
    cmpwi r0, 0x2
    bge L_8025C4D0
    cmpwi r0, 0x0
    bge L_8025C4AC
    b L_8025C4D4
    L_8025C4A4:
    cmpwi r0, 0x6
    bge L_8025C4D4
    L_8025C4AC:
    lis r3, 0x2492
    addi r0, r4, 0xd
    addi r3, r3, 0x4925
    mulhwu r3, r3, r0
    subf r0, r3, r0
    srwi r0, r0, 1
    add r0, r0, r3
    clrrwi r4, r0, 3
    b L_8025C4D4
    L_8025C4D0:
    slwi r4, r4, 1
    L_8025C4D4:
    lwz r3, 0x0(r31)
    bl fn_8025CC44
    stw r3, 0x0(r31)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8025C4F4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_8025CBEC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8025C514(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r3, 0x4(r3)
    srwi r0, r3, 24
    clrlwi r6, r3, 8
    cmpwi r0, 0x3
    beq L_8025C57C
    bge L_8025C54C
    cmpwi r0, 0x2
    bge L_8025C578
    cmpwi r0, 0x0
    bge L_8025C554
    b L_8025C57C
    L_8025C54C:
    cmpwi r0, 0x6
    bge L_8025C57C
    L_8025C554:
    lis r3, 0x2492
    addi r0, r6, 0xd
    addi r3, r3, 0x4925
    mulhwu r3, r3, r0
    subf r0, r3, r0
    srwi r0, r0, 1
    add r0, r0, r3
    clrrwi r6, r0, 3
    b L_8025C57C
    L_8025C578:
    slwi r6, r6, 1
    L_8025C57C:
    mr r3, r4
    mr r4, r6
    bl fn_8025D020
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8025C598(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_8025C8AC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8025C5B8(...) {
    nofralloc
    blr
}

asm void fn_8025C5BC(...) {
    nofralloc
    lwz r4, 0x0(r3)
    lwz r0, 0x4(r3)
    stw r4, lbl_8036649C(r0)
    stw r0, lbl_803664A0(r0)
    blr
}

asm void fn_8025C5D0(...) {
    nofralloc
    li r0, 0x0
    stw r0, lbl_80366460(r0)
    blr
}

asm void fn_8025C5DC(...) {
    nofralloc
    li r0, 0x1
    stw r0, lbl_8036645C(r0)
    blr
}

asm void fn_8025C5E8(...) {
    nofralloc
    mulli r0, r3, 0xf8
    lwz r3, lbl_80366470(r0)
    add r3, r3, r0
    lbz r0, 0xf0(r3)
    cmplwi r0, 0x0
    bne L_8025C608
    li r3, -0x1
    blr
    L_8025C608:
    lwz r3, 0xec(r3)
    blr
}

asm void fn_8025C610(...) {
    nofralloc
    mulli r0, r3, 0xf8
    lwz r3, lbl_80366470(r0)
    add r3, r3, r0
    lbz r0, 0xf0(r3)
    subfic r0, r0, 0x1
    cntlzw r0, r0
    srwi r3, r0, 5
    blr
}

asm void fn_8025C630(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    mr r28, r3
    lis r3, lbl_80361938@ha
    lwz r0, 0xc(r28)
    addi r31, r3, lbl_80361938@l
    cmplwi r0, 0x1
    bne L_8025C66C
    lis r3, lbl_80361BBC@ha
    addi r31, r3, lbl_80361BBC@l
    L_8025C66C:
    li r29, 0x0
    mr r30, r31
    L_8025C674:
    cmplw r28, r30
    bne L_8025C694
    lwz r12, 0x20(r30)
    cmplwi r12, 0x0
    beq L_8025C694
    lwz r3, 0x24(r30)
    mtctr r12
    bctrl
    L_8025C694:
    addi r29, r29, 0x1
    addi r30, r30, 0x28
    cmplwi r29, 0x10
    blt L_8025C674
    lbz r3, 0x281(r31)
    subi r0, r3, 0x1
    stb r0, 0x281(r31)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8025C6D0(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    addi r11, r1, 0x30
    bl _savegpr_24
    mr. r24, r6
    mr r25, r3
    mr r26, r4
    mr r27, r5
    mr r28, r7
    mr r29, r8
    beq L_8025C70C
    lis r3, lbl_80361BBC@ha
    addi r31, r3, lbl_80361BBC@l
    b L_8025C714
    L_8025C70C:
    lis r3, lbl_80361938@ha
    addi r31, r3, lbl_80361938@l
    L_8025C714:
    bl OSDisableInterrupts
    lbz r0, 0x281(r31)
    mr r30, r3
    cmplwi r0, 0x10
    bge L_8025C88C
    lbz r4, 0x280(r31)
    neg r0, r24
    or r0, r0, r24
    lis r3, fn_8025C630@ha
    mulli r4, r4, 0x28
    li r7, 0x2a
    li r5, 0x0
    srwi r8, r0, 31
    add r6, r31, r4
    addi r4, r3, fn_8025C630@l
    stw r7, 0x4(r6)
    lbz r0, 0x280(r31)
    mulli r0, r0, 0x28
    add r3, r31, r0
    stw r5, 0x8(r3)
    lbz r0, 0x280(r31)
    mulli r0, r0, 0x28
    add r3, r31, r0
    stw r8, 0xc(r3)
    lbz r0, 0x280(r31)
    mulli r0, r0, 0x28
    add r3, r31, r0
    stw r25, 0x10(r3)
    lbz r0, 0x280(r31)
    mulli r0, r0, 0x28
    add r3, r31, r0
    stw r26, 0x14(r3)
    lbz r0, 0x280(r31)
    mulli r0, r0, 0x28
    add r3, r31, r0
    stw r27, 0x18(r3)
    lbz r0, 0x280(r31)
    mulli r0, r0, 0x28
    add r3, r31, r0
    stw r4, 0x1c(r3)
    lbz r0, 0x280(r31)
    mulli r0, r0, 0x28
    add r3, r31, r0
    stw r28, 0x20(r3)
    lbz r0, 0x280(r31)
    mulli r0, r0, 0x28
    add r3, r31, r0
    stw r29, 0x24(r3)
    lbz r3, 0x280(r31)
    lbz r0, 0x280(r31)
    lbz r4, 0x280(r31)
    mulli r3, r3, 0x28
    lbz r5, 0x280(r31)
    lbz r6, 0x280(r31)
    lbz r7, 0x280(r31)
    mulli r10, r0, 0x28
    lbz r8, 0x280(r31)
    add r3, r31, r3
    lbz r0, 0x280(r31)
    mulli r9, r4, 0x28
    add r4, r31, r10
    lwz r4, 0x4(r4)
    mulli r10, r5, 0x28
    add r5, r31, r9
    lwz r5, 0x8(r5)
    mulli r9, r6, 0x28
    add r6, r31, r10
    lwz r6, 0xc(r6)
    mulli r10, r7, 0x28
    add r7, r31, r9
    lwz r7, 0x10(r7)
    mulli r9, r8, 0x28
    add r8, r31, r10
    lwz r8, 0x14(r8)
    mulli r0, r0, 0x28
    add r9, r31, r9
    lwz r9, 0x18(r9)
    add r10, r31, r0
    lwz r10, 0x1c(r10)
    bl fn_80210568
    lbz r4, 0x281(r31)
    mr r3, r30
    addi r0, r4, 0x1
    stb r0, 0x281(r31)
    lbz r4, 0x280(r31)
    addi r4, r4, 0x1
    slwi r0, r4, 28
    srwi r4, r4, 31
    subf r0, r4, r0
    rotlwi r0, r0, 4
    add r0, r0, r4
    stb r0, 0x280(r31)
    bl OSRestoreInterrupts
    b L_8025C894
    L_8025C88C:
    bl OSRestoreInterrupts
    b L_8025C714
    L_8025C894:
    addi r11, r1, 0x30
    bl _restgpr_24
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8025C8AC(...) {
    nofralloc
    lis r3, lbl_80361938@ha
    addi r3, r3, lbl_80361938@l
    L_8025C8B4:
    lbz r0, 0x281(r3)
    cmplwi r0, 0x0
    bne L_8025C8B4
    blr
}
