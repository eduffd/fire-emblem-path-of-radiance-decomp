extern void fn_801C9A7C(...);
extern void fn_801C9AB4(...);
extern void fn_801C9AE0(...);
extern void fn_801CA010(...);
extern void fn_801CA290(...);
extern void fn_801CA8B0(...);
extern void fn_801CA9A8(...);
extern void fn_801CAA94(...);
extern void fn_801CAAC0(...);
extern void fn_801CAB64(...);
extern void fn_80009B68(...);
extern void fn_80009B90(...);
extern void fn_80009BDC(...);
extern void fn_8000A144(...);
extern void fn_8000A218(...);
extern void fn_8000A228(...);
extern void fn_8000F844(...);
extern void fn_8000F9AC(...);
extern void fn_8000FA98(...);
extern void fn_8000FD78(...);
extern void fn_80010354(...);
extern void fn_8013D028(...);
extern void fn_8013D200(...);
extern void fn_80144F04(...);
extern void fn_8015EF6C(...);
extern void fn_801CB114(...);
extern unsigned char lbl_80277118;
extern unsigned char lbl_8036489C;
extern unsigned char lbl_80364A98;
extern unsigned char lbl_80364B10;
extern unsigned char lbl_80364C40;
extern unsigned char lbl_80368FC8;
extern unsigned char lbl_80368FD0;
extern unsigned char lbl_80368FD4;
extern unsigned char lbl_80368FD8;
extern unsigned char lbl_80368FDC;
extern unsigned char lbl_80368FE0;
extern unsigned char lbl_80368FE4;

asm void fn_801C9A7C(...) {
    nofralloc
    lwz r0, 0x4(r3)
    lwz r4, 0x8(r3)
    slwi r0, r0, 5
    add r5, r4, r0
    addi r0, r5, 0x1f
    subf r0, r4, r0
    srwi r0, r0, 5
    mtctr r0
    cmplw r5, r4
    ble L_801C9AA8
    L_801C9AA4:
    bdnz L_801C9AA4
    L_801C9AA8:
    li r0, 0x0
    stw r0, 0x4(r3)
    blr
}

asm void fn_801C9AB4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r12, 0x0(r3)
    lwz r12, 0x20(r12)
    mtctr r12
    bctrl
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801C9AE0(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r24, 0x10(r1)
    mr r31, r3
    li r3, 0x0
    lwz r4, lbl_80364B10(r0)
    rlwinm. r0, r4, 0, 27, 27
    beq L_801C9B10
    rlwinm. r0, r4, 0, 26, 26
    bne L_801C9B10
    li r3, 0x1
    L_801C9B10:
    clrlwi. r0, r3, 24
    bne L_801C9FFC
    lwz r4, lbl_80364C40(r0)
    lis r3, 0x100
    addi r0, r3, 0x1
    lha r28, 0x48(r31)
    lwz r30, 0xc(r4)
    lwz r5, 0x4(r4)
    lwz r3, 0x8(r4)
    and. r0, r30, r0
    lha r27, 0x4a(r31)
    xor r0, r3, r5
    lha r26, 0x46(r31)
    and r29, r5, r0
    beq L_801C9C44
    subi r3, r28, 0x1
    extsh. r0, r3
    sth r3, 0x48(r31)
    bge L_801C9B98
    cmplw r29, r30
    bne L_801C9B84
    mr r3, r31
    lwz r12, 0x0(r31)
    lwz r12, 0x3c(r12)
    mtctr r12
    bctrl
    extsh r3, r3
    subi r0, r3, 0x1
    b L_801C9B94
    L_801C9B84:
    lha r3, 0x48(r31)
    addi r0, r3, 0x1
    sth r0, 0x48(r31)
    extsh r0, r0
    L_801C9B94:
    sth r0, 0x48(r31)
    L_801C9B98:
    li r25, 0x0
    li r24, -0x1
    b L_801C9C38
    L_801C9BA4:
    lha r4, 0x48(r31)
    lha r5, 0x4a(r31)
    lwz r3, 0x3c(r31)
    bl fn_801CB114
    lbz r0, 0x0(r3)
    extsb r0, r0
    cmpwi r0, 0xa
    beq L_801C9BD4
    bge L_801C9C10
    cmpwi r0, 0x9
    bge L_801C9C14
    b L_801C9C10
    L_801C9BD4:
    cmplw r29, r30
    bne L_801C9C04
    mr r3, r31
    lwz r12, 0x0(r31)
    lwz r12, 0x3c(r12)
    mtctr r12
    bctrl
    extsb r0, r24
    subf r3, r0, r3
    subi r0, r3, 0x1
    sth r0, 0x48(r31)
    b L_801C9C14
    L_801C9C04:
    mulli r0, r24, -0x1
    extsb r24, r0
    b L_801C9C14
    L_801C9C10:
    li r25, 0x1
    L_801C9C14:
    extsb r0, r25
    extsb r3, r24
    cntlzw r4, r0
    lha r0, 0x48(r31)
    extrwi r4, r4, 1, 26
    neg r4, r4
    and r3, r3, r4
    add r0, r0, r3
    sth r0, 0x48(r31)
    L_801C9C38:
    extsb. r0, r25
    beq L_801C9BA4
    b L_801C9D38
    L_801C9C44:
    lis r3, 0x200
    addi r0, r3, 0x2
    and. r0, r30, r0
    beq L_801C9D38
    mr r3, r31
    lwz r12, 0x0(r31)
    lwz r12, 0x3c(r12)
    mtctr r12
    bctrl
    lha r4, 0x48(r31)
    extsh r5, r3
    addi r3, r4, 0x1
    extsh r0, r3
    sth r3, 0x48(r31)
    cmpw r0, r5
    blt L_801C9CA8
    cmplw r29, r30
    bne L_801C9C94
    li r0, 0x0
    b L_801C9CA4
    L_801C9C94:
    lha r3, 0x48(r31)
    subi r0, r3, 0x1
    sth r0, 0x48(r31)
    extsh r0, r0
    L_801C9CA4:
    sth r0, 0x48(r31)
    L_801C9CA8:
    li r24, 0x0
    li r25, 0x1
    b L_801C9D30
    L_801C9CB4:
    lha r4, 0x48(r31)
    lha r5, 0x4a(r31)
    lwz r3, 0x3c(r31)
    bl fn_801CB114
    lbz r0, 0x0(r3)
    extsb r0, r0
    cmpwi r0, 0xa
    beq L_801C9CE4
    bge L_801C9D08
    cmpwi r0, 0x9
    bge L_801C9D0C
    b L_801C9D08
    L_801C9CE4:
    cmplw r29, r30
    bne L_801C9CFC
    extsb r0, r25
    neg r0, r0
    sth r0, 0x48(r31)
    b L_801C9D0C
    L_801C9CFC:
    mulli r0, r25, -0x1
    extsb r25, r0
    b L_801C9D0C
    L_801C9D08:
    li r24, 0x1
    L_801C9D0C:
    extsb r0, r24
    extsb r3, r25
    cntlzw r4, r0
    lha r0, 0x48(r31)
    extrwi r4, r4, 1, 26
    neg r4, r4
    and r3, r3, r4
    add r0, r0, r3
    sth r0, 0x48(r31)
    L_801C9D30:
    extsb. r0, r24
    beq L_801C9CB4
    L_801C9D38:
    lis r3, 0x800
    addi r0, r3, 0x8
    and. r0, r30, r0
    beq L_801C9E5C
    lha r3, 0x4a(r31)
    cmpwi r3, 0x0
    bne L_801C9DF4
    cmplw r30, r29
    bne L_801C9F4C
    mr r3, r31
    lwz r12, 0x0(r31)
    lwz r12, 0x40(r12)
    mtctr r12
    bctrl
    subi r0, r3, 0x1
    mr r3, r31
    sth r0, 0x4a(r31)
    lwz r12, 0x0(r31)
    lwz r12, 0x40(r12)
    mtctr r12
    bctrl
    extsh r24, r3
    mr r3, r31
    lwz r12, 0x0(r31)
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    extsh r0, r3
    cmpw r0, r24
    bge L_801C9DE8
    mr r3, r31
    lwz r12, 0x0(r31)
    lwz r12, 0x40(r12)
    mtctr r12
    bctrl
    extsh r24, r3
    mr r3, r31
    lwz r12, 0x0(r31)
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    extsh r0, r3
    subf r0, r0, r24
    b L_801C9DEC
    L_801C9DE8:
    li r0, 0x0
    L_801C9DEC:
    sth r0, 0x46(r31)
    b L_801C9F4C
    L_801C9DF4:
    subi r0, r3, 0x1
    sth r0, 0x4a(r31)
    lha r4, 0x4a(r31)
    extsh. r0, r4
    ble L_801C9F4C
    lha r3, 0x46(r31)
    subf. r0, r3, r4
    bne L_801C9F4C
    subi r0, r3, 0x1
    mr r3, r31
    sth r0, 0x46(r31)
    lwz r12, 0x0(r31)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    extsh r3, r3
    lis r0, 0x4330
    neg r3, r3
    stw r0, 0x8(r1)
    xoris r0, r3, 0x8000
    lfd f1, lbl_80368FC8(r0)
    stw r0, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    stfs f0, 0x58(r31)
    b L_801C9F4C
    L_801C9E5C:
    lis r3, 0x400
    addi r0, r3, 0x4
    and. r0, r30, r0
    beq L_801C9F4C
    mr r3, r31
    lwz r12, 0x0(r31)
    lwz r12, 0x40(r12)
    mtctr r12
    bctrl
    extsh r4, r3
    lha r3, 0x4a(r31)
    subi r0, r4, 0x1
    cmpw r3, r0
    bne L_801C9EAC
    cmplw r30, r29
    bne L_801C9F4C
    li r0, 0x0
    sth r0, 0x46(r31)
    sth r0, 0x4a(r31)
    b L_801C9F4C
    L_801C9EAC:
    addi r0, r3, 0x1
    mr r3, r31
    sth r0, 0x4a(r31)
    lwz r12, 0x0(r31)
    lwz r12, 0x40(r12)
    mtctr r12
    bctrl
    extsh r3, r3
    lha r0, 0x4a(r31)
    subi r3, r3, 0x1
    cmpw r0, r3
    bge L_801C9F4C
    mr r3, r31
    lwz r12, 0x0(r31)
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    lha r4, 0x46(r31)
    extsh r3, r3
    lha r0, 0x4a(r31)
    subi r3, r3, 0x1
    subf r0, r4, r0
    cmpw r0, r3
    bne L_801C9F4C
    addi r0, r4, 0x1
    mr r3, r31
    sth r0, 0x46(r31)
    lwz r12, 0x0(r31)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    extsh r3, r3
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    stw r0, 0x8(r1)
    lfd f1, lbl_80368FC8(r0)
    stw r3, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    stfs f0, 0x58(r31)
    L_801C9F4C:
    li r24, 0x0
    li r25, -0x1
    b L_801C9FBC
    L_801C9F58:
    lha r4, 0x48(r31)
    lha r5, 0x4a(r31)
    lwz r3, 0x3c(r31)
    bl fn_801CB114
    lbz r0, 0x0(r3)
    extsb r0, r0
    cmpwi r0, 0xa
    beq L_801C9F88
    bge L_801C9F94
    cmpwi r0, 0x9
    bge L_801C9F98
    b L_801C9F94
    L_801C9F88:
    mulli r0, r25, -0x1
    extsb r25, r0
    b L_801C9F98
    L_801C9F94:
    li r24, 0x1
    L_801C9F98:
    extsb r0, r24
    extsb r3, r25
    cntlzw r4, r0
    lha r0, 0x48(r31)
    extrwi r4, r4, 1, 26
    neg r4, r4
    and r3, r3, r4
    add r0, r0, r3
    sth r0, 0x48(r31)
    L_801C9FBC:
    extsb. r0, r24
    beq L_801C9F58
    lha r0, 0x48(r31)
    cmpw r28, r0
    bne L_801C9FE8
    lha r0, 0x4a(r31)
    cmpw r27, r0
    bne L_801C9FE8
    lha r0, 0x46(r31)
    cmpw r26, r0
    beq L_801C9FFC
    L_801C9FE8:
    lis r3, lbl_80277118@ha
    li r4, 0x64
    addi r3, r3, lbl_80277118@l
    addi r3, r3, 0x8
    bl fn_80144F04
    L_801C9FFC:
    lmw r24, 0x10(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801CA010(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r25, 0x14(r1)
    mr r26, r3
    mr r27, r4
    lwz r12, 0x0(r3)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    mr r3, r26
    lha r29, 0x48(r26)
    lwz r12, 0x0(r26)
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    lha r0, 0x4a(r26)
    subf r0, r3, r0
    mr r3, r26
    lwz r12, 0x0(r26)
    extsh r25, r0
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    mr r28, r3
    mr r3, r26
    lwz r12, 0x0(r26)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    extsh r31, r28
    extsh r30, r3
    mullw r3, r29, r31
    lha r4, 0x4c(r26)
    cmpwi r4, -0x1
    mullw r0, r25, r30
    extsh r3, r3
    extsh r5, r0
    bne L_801CA0C4
    lha r0, 0x4e(r26)
    cmpwi r0, -0x1
    bne L_801CA0C4
    sth r3, 0x4c(r26)
    sth r5, 0x4e(r26)
    b L_801CA0E8
    L_801CA0C4:
    addi r3, r3, 0x1
    addi r0, r5, 0x1
    add r3, r4, r3
    srawi r3, r3, 1
    sth r3, 0x4c(r26)
    lha r3, 0x4e(r26)
    add r0, r3, r0
    srawi r0, r0, 1
    sth r0, 0x4e(r26)
    L_801CA0E8:
    lwz r0, 0x34(r27)
    lha r29, 0x4c(r26)
    cmplwi r0, 0x0
    lha r28, 0x4e(r26)
    beq L_801CA108
    lwz r3, 0x38(r27)
    lwz r0, 0x8(r3)
    b L_801CA10C
    L_801CA108:
    li r0, 0x0
    L_801CA10C:
    subf r0, r0, r26
    cntlzw r3, r0
    extrwi. r0, r3, 8, 19
    srwi r27, r3, 5
    beq L_801CA27C
    bl fn_8000A228
    lfs f1, lbl_80368FD0(r0)
    bl fn_80009BDC
    bl fn_8000A218
    subi r3, r31, 0x30
    clrlwi. r0, r27, 24
    srawi r4, r3, 1
    li r5, 0x9c
    subi r3, r30, 0x30
    stb r5, 0x8(r1)
    srawi r3, r3, 1
    add r7, r29, r4
    add r6, r28, r3
    li r4, 0x2f
    li r3, 0x12
    extsh r28, r7
    extsh r27, r6
    stb r4, 0x9(r1)
    addi r6, r28, 0x30
    li r0, 0x80
    addi r5, r27, 0x30
    stb r3, 0xa(r1)
    extsh r25, r6
    extsh r29, r5
    beq L_801CA188
    li r0, 0xff
    L_801CA188:
    stb r0, 0xb(r1)
    subi r0, r27, 0x1
    extsh r4, r0
    mr r3, r28
    lwz r7, 0x34(r26)
    mr r5, r25
    mr r6, r4
    addi r8, r1, 0x8
    bl fn_8015EF6C
    lwz r7, 0x34(r26)
    mr r3, r28
    mr r4, r29
    mr r6, r29
    extsh r5, r25
    addi r8, r1, 0x8
    bl fn_8015EF6C
    subi r0, r28, 0x1
    lwz r7, 0x34(r26)
    extsh r3, r0
    mr r4, r27
    mr r5, r3
    extsh r6, r29
    addi r8, r1, 0x8
    bl fn_8015EF6C
    extsh r3, r25
    lwz r7, 0x34(r26)
    mr r4, r27
    extsh r6, r29
    mr r5, r3
    addi r8, r1, 0x8
    bl fn_8015EF6C
    mr r4, r27
    lwz r7, 0x34(r26)
    mr r3, r28
    extsh r5, r25
    mr r6, r4
    addi r8, r1, 0x8
    bl fn_8015EF6C
    subi r0, r29, 0x1
    lwz r7, 0x34(r26)
    extsh r4, r0
    mr r3, r28
    mr r6, r4
    extsh r5, r25
    addi r8, r1, 0x8
    bl fn_8015EF6C
    mr r3, r28
    lwz r7, 0x34(r26)
    mr r4, r27
    extsh r6, r29
    mr r5, r3
    addi r8, r1, 0x8
    bl fn_8015EF6C
    subi r0, r25, 0x1
    lwz r7, 0x34(r26)
    extsh r3, r0
    mr r4, r27
    mr r5, r3
    extsh r6, r29
    addi r8, r1, 0x8
    bl fn_8015EF6C
    L_801CA27C:
    lmw r25, 0x14(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801CA290(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    stw r0, 0x74(r1)
    stfd f31, 0x60(r1)
    psq_st f31, 0x68(r1), 0, 0
    stfd f30, 0x50(r1)
    psq_st f30, 0x58(r1), 0, 0
    stmw r19, 0x1c(r1)
    lwz r12, 0x0(r3)
    mr r31, r3
    mr r20, r4
    lwz r12, 0x4c(r12)
    mtctr r12
    bctrl
    mr r3, r31
    mr r4, r20
    lwz r12, 0x0(r31)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    lha r8, 0x14(r31)
    li r0, 0x0
    lha r5, 0x18(r31)
    addi r4, r31, 0x50
    lha r7, 0x12(r31)
    mr r3, r31
    lha r6, 0x16(r31)
    subf r8, r8, r5
    mr r5, r4
    sth r0, 0x50(r31)
    subf r6, r7, r6
    sth r0, 0x52(r31)
    sth r6, 0x54(r31)
    sth r8, 0x56(r31)
    bl fn_8013D028
    addi r4, r31, 0x54
    mr r3, r31
    mr r5, r4
    bl fn_8013D028
    bl fn_8000A228
    lis r3, fn_8013D200@ha
    addi r4, r31, 0x50
    addi r3, r3, fn_8013D200@l
    bl fn_80009B90
    lwz r0, 0x34(r31)
    li r3, 0x0
    ori r0, r0, 0x3
    clrlwi r4, r0, 16
    bl fn_8000A144
    bl fn_8000A218
    mr r3, r31
    lwz r12, 0x0(r31)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    lfs f1, lbl_80368FD4(r0)
    extsh r19, r3
    li r3, -0x1
    bl fn_8000FA98
    lfs f2, 0x58(r31)
    subf r0, r3, r19
    lfs f0, lbl_80368FD8(r0)
    srawi r0, r0, 1
    fctiwz f1, f2
    extsh r25, r0
    fcmpo cr0, f2, f0
    stfd f1, 0x8(r1)
    lwz r29, 0xc(r1)
    bge L_801CA40C
    mr r3, r31
    lwz r12, 0x0(r31)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    extsh r3, r3
    lis r0, 0x4330
    xoris r4, r3, 0x8000
    stw r0, 0x8(r1)
    lfd f3, lbl_80368FC8(r0)
    lis r3, lbl_80364A98@ha
    stw r4, 0xc(r1)
    lfs f1, lbl_80368FDC(r0)
    lfd f2, 0x8(r1)
    lfs f0, 0x58(r31)
    fsubs f2, f2, f3
    fmadds f1, f2, f1, f0
    stfs f1, 0x58(r31)
    lfs f0, lbl_80364A98@l(r3)
    fneg f0, f0
    fcmpo cr0, f1, f0
    cror eq, gt, eq
    bne L_801CA470
    lfs f0, lbl_80368FD8(r0)
    stfs f0, 0x58(r31)
    b L_801CA470
    L_801CA40C:
    ble L_801CA470
    mr r3, r31
    lwz r12, 0x0(r31)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    extsh r3, r3
    lis r0, 0x4330
    xoris r4, r3, 0x8000
    stw r0, 0x8(r1)
    lfd f3, lbl_80368FC8(r0)
    lis r3, lbl_80364A98@ha
    stw r4, 0xc(r1)
    lfs f1, lbl_80368FDC(r0)
    lfd f2, 0x8(r1)
    lfs f0, 0x58(r31)
    fsubs f2, f2, f3
    fnmsubs f1, f2, f1, f0
    stfs f1, 0x58(r31)
    lfs f0, lbl_80364A98@l(r3)
    fcmpo cr0, f1, f0
    cror eq, lt, eq
    bne L_801CA470
    lfs f0, lbl_80368FD8(r0)
    stfs f0, 0x58(r31)
    L_801CA470:
    extsh. r0, r29
    bge L_801CA480
    li r3, -0x1
    b L_801CA490
    L_801CA480:
    extsh r3, r29
    neg r0, r3
    andc r0, r0, r3
    srwi r3, r0, 31
    L_801CA490:
    lwz r0, 0x34(r20)
    extsh r5, r3
    cmplwi r0, 0x0
    beq L_801CA4AC
    lwz r3, 0x38(r20)
    lwz r3, 0x8(r3)
    b L_801CA4B0
    L_801CA4AC:
    li r3, 0x0
    L_801CA4B0:
    neg r0, r5
    subf r4, r3, r31
    andc r3, r0, r5
    extsh. r0, r5
    cntlzw r4, r4
    srawi r0, r3, 31
    srwi r28, r4, 5
    extsh r24, r0
    bge L_801CA4F4
    mr r3, r31
    lwz r12, 0x0(r31)
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    extsh r3, r3
    addi r0, r3, 0x1
    b L_801CA50C
    L_801CA4F4:
    mr r3, r31
    lwz r12, 0x0(r31)
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    extsh r0, r3
    L_801CA50C:
    extsh r23, r0
    extsh r27, r29
    b L_801CA7B8
    L_801CA518:
    mr r3, r31
    lwz r12, 0x0(r31)
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    extsh r0, r3
    extsh r26, r24
    add. r0, r26, r0
    blt L_801CA7B4
    mr r3, r31
    lwz r12, 0x0(r31)
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    extsh r0, r3
    mr r3, r31
    lwz r12, 0x0(r31)
    add r19, r26, r0
    lwz r12, 0x40(r12)
    mtctr r12
    bctrl
    extsh r0, r3
    cmpw r0, r19
    blt L_801CA7B4
    mr r3, r31
    lwz r12, 0x0(r31)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    mullw r0, r26, r3
    clrlwi r30, r28, 24
    li r21, 0x0
    add r0, r0, r27
    add r0, r25, r0
    extsh r22, r0
    b L_801CA790
    L_801CA5A8:
    cmplwi r30, 0x0
    li r29, 0x0
    beq L_801CA5F0
    lha r0, 0x48(r31)
    extsh r3, r21
    cmpw r3, r0
    bne L_801CA5F0
    mr r3, r31
    lwz r12, 0x0(r31)
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    extsh r3, r3
    lha r0, 0x4a(r31)
    add r3, r26, r3
    cmpw r0, r3
    bne L_801CA5F0
    li r29, 0x1
    L_801CA5F0:
    clrlwi. r0, r29, 24
    beq L_801CA600
    lfs f31, lbl_80368FE0(r0)
    b L_801CA604
    L_801CA600:
    lfs f31, lbl_80368FD4(r0)
    L_801CA604:
    mr r3, r31
    lwz r19, 0x3c(r31)
    lwz r12, 0x0(r31)
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    add r0, r26, r3
    mr r3, r19
    extsh r5, r0
    mr r4, r21
    bl fn_801CB114
    lbz r0, 0x0(r3)
    mr r20, r3
    cmpwi r0, 0x9
    beq L_801CA78C
    mr r3, r31
    lwz r12, 0x0(r31)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    lfs f1, lbl_80368FD4(r0)
    extsh r19, r3
    mr r3, r20
    li r4, -0x1
    bl fn_8000FD78
    subf r0, r3, r19
    mr r3, r31
    lwz r12, 0x0(r31)
    srawi r0, r0, 1
    extsh r19, r0
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    mullw r3, r21, r3
    lfs f30, lbl_80368FD8(r0)
    clrlwi. r0, r29, 24
    fmr f5, f30
    add r0, r19, r3
    extsh r29, r0
    beq L_801CA734
    lfs f1, lbl_80368FD4(r0)
    mr r3, r20
    li r4, -0x1
    bl fn_80010354
    fmr f1, f31
    mr r19, r3
    mr r3, r20
    li r4, -0x1
    bl fn_80010354
    subf r3, r3, r19
    lis r0, 0x4330
    xoris r4, r3, 0x8000
    stw r0, 0x8(r1)
    lfd f3, lbl_80368FC8(r0)
    li r3, -0x1
    stw r4, 0xc(r1)
    lfs f0, lbl_80368FE4(r0)
    lfd f2, 0x8(r1)
    lfs f1, lbl_80368FD4(r0)
    fsubs f2, f2, f3
    fmuls f30, f0, f2
    bl fn_8000FA98
    fmr f1, f31
    mr r19, r3
    li r3, -0x1
    bl fn_8000FA98
    subf r3, r3, r19
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    stw r0, 0x10(r1)
    lfd f2, lbl_80368FC8(r0)
    stw r3, 0x14(r1)
    lfs f0, lbl_80368FE4(r0)
    lfd f1, 0x10(r1)
    fsubs f1, f1, f2
    fmuls f5, f0, f1
    L_801CA734:
    lis r7, 0x4330
    xoris r3, r29, 0x8000
    xoris r0, r22, 0x8000
    stw r3, 0x14(r1)
    lfd f2, lbl_80368FC8(r0)
    fmr f3, f31
    stw r7, 0x10(r1)
    mr r6, r20
    lfs f4, lbl_80368FD8(r0)
    li r3, 0x1
    lfd f0, 0x10(r1)
    stw r0, 0xc(r1)
    li r4, 0x0
    fsubs f1, f0, f2
    li r5, 0x0
    stw r7, 0x8(r1)
    lfd f0, 0x8(r1)
    fadds f1, f1, f30
    fsubs f0, f0, f2
    fadds f2, f0, f5
    crset 6
    bl fn_8000F844
    L_801CA78C:
    addi r21, r21, 0x1
    L_801CA790:
    mr r3, r31
    lwz r12, 0x0(r31)
    lwz r12, 0x3c(r12)
    mtctr r12
    bctrl
    extsh r3, r3
    extsh r0, r21
    cmpw r0, r3
    blt L_801CA5A8
    L_801CA7B4:
    addi r24, r24, 0x1
    L_801CA7B8:
    extsh r0, r24
    cmpw r0, r23
    blt L_801CA518
    bl fn_8000A228
    bl fn_80009B68
    bl fn_8000A218
    mr r3, r31
    lwz r12, 0x0(r31)
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    extsh r4, r3
    mr r3, r31
    neg r0, r4
    andc r0, r0, r4
    srwi r0, r0, 31
    stb r0, 0x68(r31)
    lwz r12, 0x0(r31)
    lwz r12, 0x40(r12)
    mtctr r12
    bctrl
    extsh r20, r3
    mr r3, r31
    lwz r12, 0x0(r31)
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    extsh r0, r3
    mr r3, r31
    lwz r12, 0x0(r31)
    subf r20, r0, r20
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    extsh r0, r3
    addi r3, r31, 0x5c
    xor r0, r20, r0
    li r4, 0x10
    srawi r5, r0, 1
    and r0, r0, r20
    subf r0, r0, r5
    srwi r0, r0, 31
    stb r0, 0x90(r31)
    lwz r12, 0x5c(r31)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    addi r3, r31, 0x84
    li r4, 0x10
    lwz r12, 0x84(r31)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    psq_l f31, 0x68(r1), 0, 0
    lfd f31, 0x60(r1)
    psq_l f30, 0x58(r1), 0, 0
    lfd f30, 0x50(r1)
    lmw r19, 0x1c(r1)
    lwz r0, 0x74(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}

asm void fn_801CA8B0(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    mr r29, r3
    lwz r12, 0x0(r3)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    lwz r0, 0x3c(r29)
    cmpwi r0, 0x2
    bne L_801CA98C
    bl fn_8000A228
    lwz r0, 0x34(r29)
    li r3, 0x0
    ori r0, r0, 0x3
    clrlwi r4, r0, 16
    bl fn_8000A144
    bl fn_8000A218
    lis r4, lbl_80277118@ha
    lha r3, 0xa(r29)
    lha r0, 0xe(r29)
    addi r4, r4, lbl_80277118@l
    addi r30, r4, 0x22
    lfs f1, lbl_80368FD4(r0)
    subf r0, r3, r0
    li r4, -0x1
    mr r3, r30
    extsh r31, r0
    bl fn_80010354
    lha r4, 0xc(r29)
    subf r5, r3, r31
    lha r0, 0x10(r29)
    lis r3, 0x4330
    srawi r5, r5, 1
    stw r3, 0x8(r1)
    subf r0, r4, r0
    lfd f2, lbl_80368FC8(r0)
    extsh r5, r5
    stw r3, 0x10(r1)
    extsh r0, r0
    mr r4, r30
    xoris r5, r5, 0x8000
    li r3, 0x6
    xoris r0, r0, 0x8000
    stw r5, 0xc(r1)
    stw r0, 0x14(r1)
    lfd f1, 0x8(r1)
    lfd f0, 0x10(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F9AC
    L_801CA98C:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801CA9A8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    stw r30, 0x18(r1)
    mr r30, r4
    lwz r12, 0x0(r3)
    lwz r12, 0x3c(r12)
    mtctr r12
    bctrl
    extsh r4, r3
    mr r3, r31
    divw r0, r30, r4
    mullw r0, r0, r4
    subf r0, r0, r30
    sth r0, 0x48(r31)
    lwz r12, 0x0(r31)
    lwz r12, 0x3c(r12)
    mtctr r12
    bctrl
    extsh r0, r3
    mr r3, r31
    divw r0, r30, r0
    sth r0, 0x4a(r31)
    lwz r12, 0x0(r31)
    lwz r12, 0x40(r12)
    mtctr r12
    bctrl
    extsh r30, r3
    mr r3, r31
    lwz r12, 0x0(r31)
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    extsh r3, r3
    lwz r0, lbl_8036489C(r0)
    subf r3, r3, r30
    la r4, lbl_8036489C
    stw r3, 0x8(r1)
    lha r3, 0x4a(r31)
    subi r3, r3, 0x1
    cmpw r0, r3
    stw r3, 0xc(r1)
    bge L_801CAA60
    addi r4, r1, 0xc
    L_801CAA60:
    lwz r3, 0x8(r1)
    lwz r0, 0x0(r4)
    cmpw r3, r0
    bge L_801CAA74
    addi r4, r1, 0x8
    L_801CAA74:
    lwz r0, 0x0(r4)
    sth r0, 0x46(r31)
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801CAA94(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lha r4, 0x48(r3)
    lha r5, 0x4a(r3)
    stw r0, 0x14(r1)
    lwz r3, 0x3c(r3)
    bl fn_801CB114
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801CAAC0(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r27, 0x1c(r1)
    mr r28, r4
    mr r27, r3
    lha r30, 0x48(r4)
    mr r3, r28
    lwz r12, 0x0(r28)
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    lha r0, 0x4a(r28)
    subf r0, r3, r0
    mr r3, r28
    lwz r12, 0x0(r28)
    extsh r29, r0
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    mr r31, r3
    mr r3, r28
    lwz r12, 0x0(r28)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    mullw r0, r29, r3
    mr r3, r28
    addi r4, r1, 0xc
    addi r5, r1, 0x8
    mullw r6, r30, r31
    sth r0, 0xa(r1)
    sth r6, 0x8(r1)
    bl fn_8013D028
    lwz r0, 0x0(r3)
    stw r0, 0x0(r27)
    lmw r27, 0x1c(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801CAB64(...) {
    nofralloc
    lis r3, lbl_80277118@ha
    addi r3, r3, lbl_80277118@l
    addi r3, r3, 0x45
    blr
}
