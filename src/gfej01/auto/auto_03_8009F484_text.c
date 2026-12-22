extern void fn_8009F484(...);
extern void fn_8009F4E0(...);
extern void fn_8009F528(...);
extern void fn_8009F5CC(...);
extern void fn_8009F61C(...);
extern void fn_8009F66C(...);
extern void fn_8009F6B8(...);
extern void fn_8009F730(...);
extern void fn_8009F77C(...);
extern void fn_8009F7D8(...);
extern void fn_8009F824(...);
extern void fn_8009F880(...);
extern void fn_80007124(...);
extern void fn_8000727C(...);
extern void fn_800076AC(...);
extern void fn_80007858(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009D44(...);
extern void fn_8000A144(...);
extern void fn_8000A218(...);
extern void fn_8000A228(...);
extern void fn_8014A680(...);
extern void fn_8014A6E4(...);
extern void fn_8022C550(...);
extern unsigned char lbl_80267548;
extern unsigned char lbl_80267650;
extern unsigned char lbl_80310340;
extern unsigned char lbl_8032E788;
extern unsigned char lbl_80364C40;
extern unsigned char lbl_80367420;
extern unsigned char lbl_80367428;
extern unsigned char lbl_80367430;
extern unsigned char lbl_80367434;

asm void fn_8009F484(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8032E788@ha
    lis r4, lbl_80267650@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_8032E788@l
    addi r6, r4, lbl_80267650@l
    lis r5, lbl_80310340@ha
    lbz r0, 0x9f(r3)
    addi r3, r5, lbl_80310340@l
    addi r4, r6, 0x596
    addi r5, r6, 0x5a7
    extrwi. r0, r0, 1, 24
    beq L_8009F4C0
    addi r5, r6, 0x5a2
    L_8009F4C0:
    crclr 6
    bl fn_8022C550
    lwz r0, 0x14(r1)
    lis r3, lbl_80310340@ha
    addi r3, r3, lbl_80310340@l
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8009F4E0(...) {
    nofralloc
    lwz r4, lbl_80364C40(r0)
    lis r3, 0x300
    addi r0, r3, 0x3
    lwz r5, 0x4(r4)
    lwz r3, 0x8(r4)
    xor r3, r3, r5
    and r3, r5, r3
    and. r0, r3, r0
    beq L_8009F520
    lis r3, lbl_8032E788@ha
    addi r4, r3, lbl_8032E788@l
    lbz r3, 0x9f(r4)
    extrwi r0, r3, 1, 24
    xori r0, r0, 0x1
    rlwimi r3, r0, 7, 24, 24
    stb r3, 0x9f(r4)
    L_8009F520:
    li r3, 0x0
    blr
}

asm void fn_8009F528(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8032E788@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_8032E788@l
    lbz r0, 0xa6(r3)
    cmpwi r0, 0x1
    beq L_8009F574
    bge L_8009F558
    cmpwi r0, 0x0
    bge L_8009F564
    b L_8009F594
    L_8009F558:
    cmpwi r0, 0x3
    bge L_8009F594
    b L_8009F584
    L_8009F564:
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r5, r3, 0x5ac
    b L_8009F598
    L_8009F574:
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r5, r3, 0x5b3
    b L_8009F598
    L_8009F584:
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r5, r3, 0x5b8
    b L_8009F598
    L_8009F594:
    li r5, 0x0
    L_8009F598:
    lis r4, lbl_80267650@ha
    lis r3, lbl_80310340@ha
    addi r4, r4, lbl_80267650@l
    addi r3, r3, lbl_80310340@l
    addi r4, r4, 0x5bf
    crclr 6
    bl fn_8022C550
    lwz r0, 0x14(r1)
    lis r3, lbl_80310340@ha
    addi r3, r3, lbl_80310340@l
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8009F5CC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8032E788@ha
    lis r6, lbl_80267650@ha
    stw r0, 0x14(r1)
    lis r5, lbl_80310340@ha
    addi r4, r3, lbl_8032E788@l
    addi r7, r6, lbl_80267650@l
    addi r3, r5, lbl_80310340@l
    lbz r5, 0x10(r4)
    addi r6, r4, 0x504
    addi r4, r7, 0x5c9
    crclr 6
    bl fn_8022C550
    lwz r0, 0x14(r1)
    lis r3, lbl_80310340@ha
    addi r3, r3, lbl_80310340@l
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8009F61C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8032E788@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_8032E788@l
    bl fn_8014A6E4
    lis r4, lbl_80267650@ha
    lis r6, lbl_80310340@ha
    addi r4, r4, lbl_80267650@l
    mr r5, r3
    addi r3, r6, lbl_80310340@l
    addi r4, r4, 0x5d4
    crclr 6
    bl fn_8022C550
    lwz r0, 0x14(r1)
    lis r3, lbl_80310340@ha
    addi r3, r3, lbl_80310340@l
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8009F66C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8032E788@ha
    lis r5, lbl_80310340@ha
    stw r0, 0x14(r1)
    addi r4, r3, lbl_8032E788@l
    lis r6, lbl_80267650@ha
    addi r3, r5, lbl_80310340@l
    lwz r5, 0x18(r4)
    addi r4, r6, lbl_80267650@l
    addi r4, r4, 0x5e0
    crclr 6
    bl fn_8022C550
    lwz r0, 0x14(r1)
    lis r3, lbl_80310340@ha
    addi r3, r3, lbl_80310340@l
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8009F6B8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, 0x100
    stw r0, 0x14(r1)
    addi r0, r3, 0x1
    lwz r4, lbl_80364C40(r0)
    lwz r3, 0x10(r4)
    and. r0, r3, r0
    beq L_8009F6F0
    lis r3, lbl_8032E788@ha
    addi r3, r3, lbl_8032E788@l
    lwz r4, 0x18(r3)
    subi r4, r4, 0x64
    bl fn_8014A680
    L_8009F6F0:
    lwz r4, lbl_80364C40(r0)
    lis r3, 0x200
    addi r0, r3, 0x2
    lwz r3, 0x10(r4)
    and. r0, r3, r0
    beq L_8009F71C
    lis r3, lbl_8032E788@ha
    addi r3, r3, lbl_8032E788@l
    lwz r4, 0x18(r3)
    addi r4, r4, 0x64
    bl fn_8014A680
    L_8009F71C:
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8009F730(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8032E788@ha
    lis r5, lbl_80310340@ha
    stw r0, 0x14(r1)
    addi r4, r3, lbl_8032E788@l
    lis r6, lbl_80267650@ha
    addi r3, r5, lbl_80310340@l
    lwz r5, 0x1c(r4)
    addi r4, r6, lbl_80267650@l
    addi r4, r4, 0x5ec
    crclr 6
    bl fn_8022C550
    lwz r0, 0x14(r1)
    lis r3, lbl_80310340@ha
    addi r3, r3, lbl_80310340@l
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8009F77C(...) {
    nofralloc
    lwz r5, lbl_80364C40(r0)
    lis r3, 0x100
    addi r0, r3, 0x1
    lwz r3, 0x10(r5)
    and. r0, r3, r0
    beq L_8009F7A8
    lis r3, lbl_8032E788@ha
    addi r4, r3, lbl_8032E788@l
    lwz r3, 0x1c(r4)
    subi r0, r3, 0x64
    stw r0, 0x1c(r4)
    L_8009F7A8:
    lis r3, 0x200
    lwz r4, 0x10(r5)
    addi r0, r3, 0x2
    and. r0, r4, r0
    beq L_8009F7D0
    lis r3, lbl_8032E788@ha
    addi r4, r3, lbl_8032E788@l
    lwz r3, 0x1c(r4)
    addi r0, r3, 0x64
    stw r0, 0x1c(r4)
    L_8009F7D0:
    li r3, 0x0
    blr
}

asm void fn_8009F7D8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8032E788@ha
    lis r5, lbl_80310340@ha
    stw r0, 0x14(r1)
    addi r4, r3, lbl_8032E788@l
    lis r6, lbl_80267650@ha
    addi r3, r5, lbl_80310340@l
    lha r5, 0x12(r4)
    addi r4, r6, lbl_80267650@l
    addi r4, r4, 0x5f8
    crclr 6
    bl fn_8022C550
    lwz r0, 0x14(r1)
    lis r3, lbl_80310340@ha
    addi r3, r3, lbl_80310340@l
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8009F824(...) {
    nofralloc
    lwz r5, lbl_80364C40(r0)
    lis r3, 0x100
    addi r0, r3, 0x1
    lwz r3, 0x10(r5)
    and. r0, r3, r0
    beq L_8009F850
    lis r3, lbl_8032E788@ha
    addi r4, r3, lbl_8032E788@l
    lha r3, 0x12(r4)
    subi r0, r3, 0x1
    sth r0, 0x12(r4)
    L_8009F850:
    lis r3, 0x200
    lwz r4, 0x10(r5)
    addi r0, r3, 0x2
    and. r0, r4, r0
    beq L_8009F878
    lis r3, lbl_8032E788@ha
    addi r4, r3, lbl_8032E788@l
    lha r3, 0x12(r4)
    addi r0, r3, 0x1
    sth r0, 0x12(r4)
    L_8009F878:
    li r3, 0x0
    blr
}

asm void fn_8009F880(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    lis r3, lbl_8032E788@ha
    lis r9, lbl_80267650@ha
    stw r0, 0x84(r1)
    addi r0, r3, lbl_8032E788@l
    lis r6, lbl_80310340@ha
    addi r7, r1, 0x20
    stmw r23, 0x5c(r1)
    mr r30, r5
    lis r5, lbl_80267548@ha
    addi r3, r6, lbl_80310340@l
    addi r23, r5, lbl_80267548@l
    addi r6, r1, 0x8
    mr r29, r4
    lbz r31, 0x3a(r30)
    lwz r24, 0xf0(r23)
    add r5, r0, r31
    lwz r25, 0xf4(r23)
    lbz r0, 0x15(r5)
    addi r5, r9, lbl_80267650@l
    lwz r26, 0xf8(r23)
    slwi r8, r31, 2
    lwz r12, 0x10(r23)
    slwi r0, r0, 2
    lwz r11, 0x14(r23)
    addi r4, r5, 0x603
    lwz r10, 0x18(r23)
    lwz r27, 0xfc(r23)
    lwz r28, 0x100(r23)
    lbz r9, 0x104(r23)
    stw r24, 0x20(r1)
    stw r25, 0x24(r1)
    stw r26, 0x28(r1)
    stw r12, 0x8(r1)
    lwzx r5, r7, r8
    stw r11, 0xc(r1)
    stw r10, 0x10(r1)
    stw r27, 0x14(r1)
    lwzx r6, r6, r0
    stw r28, 0x18(r1)
    stb r9, 0x1c(r1)
    crclr 6
    bl fn_8022C550
    bl fn_8000A228
    lwz r3, 0x3c(r29)
    lwz r12, 0x4(r3)
    lwz r12, 0x6c(r12)
    mtctr r12
    bctrl
    lha r4, 0x30(r29)
    lis r3, 0x4330
    lha r0, 0x32(r29)
    xoris r4, r4, 0x8000
    lfs f0, lbl_80367430(r0)
    stw r4, 0x34(r1)
    xoris r0, r0, 0x8000
    fsubs f3, f1, f0
    lfd f2, lbl_80367428(r0)
    stw r3, 0x30(r1)
    lfs f4, lbl_80367434(r0)
    lfd f0, 0x30(r1)
    stw r0, 0x3c(r1)
    fsubs f1, f0, f2
    stw r3, 0x38(r1)
    lfd f0, 0x38(r1)
    fsubs f2, f0, f2
    bl fn_80009D44
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A144
    bl fn_8000A218
    li r3, 0x5
    bl fn_80007898
    lha r4, 0x30(r30)
    lis r3, 0x4330
    lha r0, 0x32(r30)
    xoris r4, r4, 0x8000
    stw r3, 0x40(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_80367428(r0)
    stw r4, 0x44(r1)
    lfd f0, 0x40(r1)
    stw r0, 0x4c(r1)
    fsubs f1, f0, f2
    stw r3, 0x48(r1)
    lfd f0, 0x48(r1)
    fsubs f2, f0, f2
    bl fn_80007858
    mulli r0, r31, 0x3
    addi r3, r1, 0x14
    addi r4, r1, 0x15
    addi r5, r1, 0x16
    lbzx r3, r3, r0
    li r6, 0xff
    lbzx r4, r4, r0
    lbzx r5, r5, r0
    bl fn_800076AC
    lis r3, lbl_80310340@ha
    addi r3, r3, lbl_80310340@l
    bl fn_80007124
    lfs f1, lbl_80367420(r0)
    bl fn_8000727C
    bl fn_80007884
    lmw r23, 0x5c(r1)
    lwz r0, 0x84(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}
