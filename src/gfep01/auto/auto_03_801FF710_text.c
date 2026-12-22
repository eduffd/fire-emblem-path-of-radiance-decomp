extern void fn_801FF710(...);
extern void fn_801FF830(...);
extern void fn_801FF868(...);
extern void fn_801FF8C0(...);
extern void fn_801FFCB8(...);
extern void fn_801FFCCC(...);
extern void fn_801FFDDC(...);
extern void fn_801FFF44(...);
extern void fn_801FFF88(...);
extern void fn_801FFFC4(...);
extern void fn_802002E4(...);
extern void fn_80200384(...);
extern void DCFlushRange(...);
extern void fn_8006DD20(...);
extern void fn_8006DE0C(...);
extern void fn_8006DE78(...);
extern void fn_8006DEE4(...);
extern void fn_8006DF68(...);
extern void fn_8006DFEC(...);
extern void fn_8006E090(...);
extern void fn_8006E0D0(...);
extern void fn_8006E19C(...);
extern void fn_8006E1DC(...);
extern void fn_8006E30C(...);
extern void fn_800C4888(...);
extern void fn_800C4B84(...);
extern void fn_800C4BB4(...);
extern void fn_800C4C00(...);
extern void fn_800DF248(...);
extern void fn_801E67E8(...);
extern void fn_8020074C(...);
extern void fn_80200750(...);
extern void fn_80200754(...);
extern void fn_80200778(...);
extern void fn_80200780(...);
extern void fn_80200784(...);
extern void fn_80200788(...);
extern void fn_80200844(...);
extern void fn_8020FDF8(...);
extern void fn_80210180(...);
extern void fn_802103FC(...);
extern void fn_80228240(...);
extern void fn_80228914(...);
extern void fn_8022894C(...);
extern void fn_80229B48(...);
extern void fn_8022B3A0(...);
extern void fn_8022B9AC(...);
extern unsigned char lbl_8028B168;
extern unsigned char lbl_802A5770;
extern unsigned char lbl_802A5818;
extern unsigned char lbl_803766C0;
extern unsigned char lbl_80379EE0;
extern unsigned char lbl_80379EE8;
extern void memset(...);

asm void fn_801FF710(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stmw r23, 0x1c(r1)
    mr r24, r3
    mr r25, r4
    mr r26, r5
    cmplw r24, r25
    beq L_801FF81C
    lwz r31, 0x8(r24)
    addi r30, r24, 0x4
    lwz r29, 0x8(r25)
    addi r28, r25, 0x4
    b L_801FF7F0
    L_801FF748:
    mr r12, r26
    addi r3, r29, 0x8
    addi r4, r31, 0x8
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq L_801FF7EC
    lwz r23, 0x4(r29)
    li r27, 0x1
    b L_801FF794
    L_801FF770:
    mr r12, r26
    addi r3, r23, 0x8
    addi r4, r31, 0x8
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq L_801FF79C
    lwz r23, 0x4(r23)
    addi r27, r27, 0x1
    L_801FF794:
    cmplw r23, r28
    bne L_801FF770
    L_801FF79C:
    lwz r4, 0x0(r23)
    lwz r3, 0x0(r29)
    lwz r0, 0x4(r4)
    stw r0, 0x4(r3)
    lwz r0, 0x0(r29)
    lwz r3, 0x4(r4)
    stw r0, 0x0(r3)
    lwz r3, 0x0(r31)
    stw r29, 0x4(r3)
    lwz r0, 0x0(r31)
    stw r0, 0x0(r29)
    mr r29, r23
    stw r4, 0x0(r31)
    stw r31, 0x4(r4)
    lwz r0, 0x0(r25)
    subf r0, r27, r0
    stw r0, 0x0(r25)
    lwz r0, 0x0(r24)
    add r0, r0, r27
    stw r0, 0x0(r24)
    L_801FF7EC:
    lwz r31, 0x4(r31)
    L_801FF7F0:
    cmplw r31, r30
    beq L_801FF800
    cmplw r29, r28
    bne L_801FF748
    L_801FF800:
    cmplw r29, r28
    beq L_801FF81C
    stw r31, 0x8(r1)
    mr r3, r24
    mr r5, r25
    addi r4, r1, 0x8
    bl fn_801FF868
    L_801FF81C:
    lmw r23, 0x1c(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_801FF830(...) {
    nofralloc
    lwz r0, 0x4(r3)
    lwz r4, 0x8(r3)
    slwi r0, r0, 3
    add r5, r4, r0
    addi r0, r5, 0x7
    subf r0, r4, r0
    srwi r0, r0, 3
    mtctr r0
    cmplw r5, r4
    ble L_801FF85C
    L_801FF858:
    bdnz L_801FF858
    L_801FF85C:
    li r0, 0x0
    stw r0, 0x4(r3)
    blr
}

asm void fn_801FF868(...) {
    nofralloc
    lwz r0, 0x0(r5)
    cmplwi r0, 0x0
    beqlr
    addi r7, r5, 0x4
    lwz r6, 0x0(r4)
    lwz r8, 0x8(r5)
    li r0, 0x0
    lwz r9, 0x4(r5)
    stw r7, 0x4(r7)
    stw r7, 0x0(r7)
    lwz r4, 0x0(r6)
    stw r8, 0x4(r4)
    lwz r4, 0x0(r6)
    stw r4, 0x0(r8)
    stw r9, 0x0(r6)
    stw r6, 0x4(r9)
    lwz r6, 0x0(r3)
    lwz r4, 0x0(r5)
    add r4, r6, r4
    stw r4, 0x0(r3)
    stw r0, 0x0(r5)
    blr
}

asm void fn_801FF8C0(...) {
    nofralloc
    stwu r1, -0xd0(r1)
    mflr r0
    stw r0, 0xd4(r1)
    stfd f31, 0xc0(r1)
    psq_st f31, 0xc8(r1), 0, 0
    stfd f30, 0xb0(r1)
    psq_st f30, 0xb8(r1), 0, 0
    stfd f29, 0xa0(r1)
    psq_st f29, 0xa8(r1), 0, 0
    stfd f28, 0x90(r1)
    psq_st f28, 0x98(r1), 0, 0
    stmw r20, 0x60(r1)
    fmr f28, f1
    mr r21, r3
    fmr f29, f2
    mr r20, r4
    fmr f30, f3
    fmr f31, f4
    bl fn_80228914
    li r3, 0x9
    li r4, 0x1
    bl fn_80228240
    li r3, 0xd
    li r4, 0x1
    bl fn_80228240
    li r3, 0x0
    li r4, 0x9
    li r5, 0x1
    li r6, 0x3
    li r7, 0x0
    bl fn_8022894C
    li r3, 0x0
    li r4, 0xd
    li r5, 0x1
    li r6, 0x0
    li r7, 0x0
    bl fn_8022894C
    li r3, 0x1
    bl fn_8006E19C
    li r3, 0x4
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    li r8, 0x0
    li r9, 0x2
    bl fn_8006E1DC
    lwz r0, 0x0(r21)
    addi r4, r1, 0xc
    li r3, 0x4
    stw r0, 0xc(r1)
    bl fn_8006E30C
    li r3, 0x1
    bl fn_8006E0D0
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x4
    bl fn_8006DFEC
    li r3, 0x0
    li r4, 0xf
    li r5, 0xf
    li r6, 0xf
    li r7, 0xa
    bl fn_8006DE78
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x1
    li r8, 0x0
    bl fn_8006DF68
    li r3, 0x0
    li r4, 0x7
    li r5, 0x4
    li r6, 0x5
    li r7, 0x7
    bl fn_8006DE0C
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x1
    li r8, 0x0
    bl fn_8006DEE4
    li r3, 0x1
    bl fn_8006E090
    li r3, 0x0
    li r4, 0x1
    li r5, 0x4
    li r6, 0x3c
    bl fn_8006DD20
    lfs f1, lbl_80379EE0(r0)
    fctiwz f2, f29
    fctiwz f0, f30
    mr r22, r20
    fmuls f1, f1, f31
    la r29, lbl_803766C0
    fctiwz f3, f28
    stfd f2, 0x38(r1)
    fctiwz f1, f1
    stfd f0, 0x50(r1)
    lwz r24, 0x3c(r1)
    stfd f1, 0x48(r1)
    lwz r0, 0x54(r1)
    extsh r3, r24
    stfd f1, 0x40(r1)
    lwz r23, 0x4c(r1)
    extsh r28, r0
    stfd f3, 0x30(r1)
    lwz r0, 0x44(r1)
    extsh r26, r23
    lwz r25, 0x34(r1)
    add r30, r3, r26
    extsh r27, r0
    b L_801FFC78
    L_801FFA90:
    extsb r0, r3
    cmpwi r0, 0xa
    bne L_801FFAB8
    fctiwz f0, f28
    add r30, r30, r26
    add r24, r24, r23
    addi r22, r22, 0x1
    stfd f0, 0x50(r1)
    lwz r25, 0x54(r1)
    b L_801FFC78
    L_801FFAB8:
    bl fn_8020FDF8
    clrlwi r0, r3, 16
    cmplwi r0, 0x1
    beq L_801FFAD4
    lbz r4, 0x0(r22)
    addi r22, r22, 0x1
    b L_801FFB58
    L_801FFAD4:
    li r20, 0x0
    bl fn_8020FDF8
    clrlwi r0, r3, 16
    cmplwi r0, 0x1
    bne L_801FFB3C
    lbz r0, 0x0(r22)
    cmplwi r0, 0x81
    blt L_801FFAFC
    cmplwi r0, 0x9f
    ble L_801FFB0C
    L_801FFAFC:
    cmplwi r0, 0xe0
    blt L_801FFB38
    cmplwi r0, 0xfc
    bgt L_801FFB38
    L_801FFB0C:
    lbz r0, 0x1(r22)
    cmplwi r0, 0x40
    blt L_801FFB20
    cmplwi r0, 0x7e
    ble L_801FFB30
    L_801FFB20:
    cmplwi r0, 0x80
    blt L_801FFB38
    cmplwi r0, 0xfc
    bgt L_801FFB38
    L_801FFB30:
    li r20, 0x1
    b L_801FFB3C
    L_801FFB38:
    li r20, 0x0
    L_801FFB3C:
    clrlwi. r0, r20, 24
    bne L_801FFB50
    lbz r4, 0x0(r22)
    addi r22, r22, 0x1
    b L_801FFB58
    L_801FFB50:
    lhz r4, 0x0(r22)
    addi r22, r22, 0x2
    L_801FFB58:
    lwz r0, 0x4(r29)
    lis r3, fn_801FFCB8@ha
    lwz r31, lbl_803766C0(r0)
    addi r6, r3, fn_801FFCB8@l
    mulli r0, r0, 0x140
    sth r4, 0x8(r1)
    mr r3, r31
    addi r5, r1, 0x8
    add r20, r31, r0
    mr r4, r20
    bl fn_802002E4
    mr r21, r3
    cmplw r20, r21
    beq L_801FFBA0
    lhz r3, 0x120(r21)
    lhz r0, 0x8(r1)
    cmplw r3, r0
    beq L_801FFBA4
    L_801FFBA0:
    mr r21, r31
    L_801FFBA4:
    mr r4, r21
    addi r3, r1, 0x10
    li r5, 0x18
    li r6, 0x18
    li r7, 0x0
    li r8, 0x0
    li r9, 0x0
    li r10, 0x0
    bl fn_8022B3A0
    addi r3, r1, 0x10
    li r4, 0x0
    bl fn_8022B9AC
    li r3, 0x80
    li r4, 0x0
    li r5, 0x4
    bl fn_80229B48
    lis r5, 0xcc01
    extsh r0, r25
    sth r25, -0x8000(r5)
    add r6, r0, r27
    lis r0, 0x4330
    li r4, 0x0
    sth r24, -0x8000(r5)
    li r3, 0x1
    lfd f1, lbl_80379EE8(r0)
    sth r28, -0x8000(r5)
    stb r4, -0x8000(r5)
    stb r4, -0x8000(r5)
    sth r6, -0x8000(r5)
    sth r24, -0x8000(r5)
    sth r28, -0x8000(r5)
    stb r3, -0x8000(r5)
    stb r4, -0x8000(r5)
    sth r6, -0x8000(r5)
    sth r30, -0x8000(r5)
    sth r28, -0x8000(r5)
    stb r3, -0x8000(r5)
    stb r3, -0x8000(r5)
    sth r25, -0x8000(r5)
    sth r30, -0x8000(r5)
    sth r28, -0x8000(r5)
    stb r4, -0x8000(r5)
    stb r3, -0x8000(r5)
    lhz r3, 0x122(r21)
    stw r0, 0x50(r1)
    stw r3, 0x54(r1)
    lfd f0, 0x50(r1)
    fsubs f0, f0, f1
    fmuls f0, f0, f31
    fctiwz f0, f0
    stfd f0, 0x48(r1)
    lwz r0, 0x4c(r1)
    add r25, r25, r0
    L_801FFC78:
    lbz r3, 0x0(r22)
    extsb. r0, r3
    bne L_801FFA90
    psq_l f31, 0xc8(r1), 0, 0
    lfd f31, 0xc0(r1)
    psq_l f30, 0xb8(r1), 0, 0
    lfd f30, 0xb0(r1)
    psq_l f29, 0xa8(r1), 0, 0
    lfd f29, 0xa0(r1)
    psq_l f28, 0x98(r1), 0, 0
    lfd f28, 0x90(r1)
    lmw r20, 0x60(r1)
    lwz r0, 0xd4(r1)
    mtlr r0
    addi r1, r1, 0xd0
    blr
}

asm void fn_801FFCB8(...) {
    nofralloc
    lhz r3, 0x120(r3)
    clrlwi r0, r4, 16
    subf r0, r0, r3
    srwi r3, r0, 31
    blr
}

asm void fn_801FFCCC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    lbz r0, 0x0(r3)
    stw r31, 0x1c(r1)
    extsb. r0, r0
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    bne L_801FFCF8
    li r3, 0x0
    b L_801FFDC0
    L_801FFCF8:
    mr r29, r3
    li r30, 0x18
    b L_801FFDB0
    L_801FFD04:
    extsb r0, r3
    cmpwi r0, 0xa
    bne L_801FFD1C
    addi r30, r30, 0x18
    addi r29, r29, 0x1
    b L_801FFDB0
    L_801FFD1C:
    bl fn_8020FDF8
    clrlwi r0, r3, 16
    cmplwi r0, 0x1
    beq L_801FFD34
    addi r29, r29, 0x1
    b L_801FFDB0
    L_801FFD34:
    li r31, 0x0
    bl fn_8020FDF8
    clrlwi r0, r3, 16
    cmplwi r0, 0x1
    bne L_801FFD9C
    lbz r0, 0x0(r29)
    cmplwi r0, 0x81
    blt L_801FFD5C
    cmplwi r0, 0x9f
    ble L_801FFD6C
    L_801FFD5C:
    cmplwi r0, 0xe0
    blt L_801FFD98
    cmplwi r0, 0xfc
    bgt L_801FFD98
    L_801FFD6C:
    lbz r0, 0x1(r29)
    cmplwi r0, 0x40
    blt L_801FFD80
    cmplwi r0, 0x7e
    ble L_801FFD90
    L_801FFD80:
    cmplwi r0, 0x80
    blt L_801FFD98
    cmplwi r0, 0xfc
    bgt L_801FFD98
    L_801FFD90:
    li r31, 0x1
    b L_801FFD9C
    L_801FFD98:
    li r31, 0x0
    L_801FFD9C:
    clrlwi. r0, r31, 24
    bne L_801FFDAC
    addi r29, r29, 0x1
    b L_801FFDB0
    L_801FFDAC:
    addi r29, r29, 0x2
    L_801FFDB0:
    lbz r3, 0x0(r29)
    extsb. r0, r3
    bne L_801FFD04
    mr r3, r30
    L_801FFDC0:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801FFDDC(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r26, 0x18(r1)
    li r30, 0x0
    mr r28, r3
    li r29, 0x0
    la r31, lbl_803766C0
    b L_801FFF14
    L_801FFE00:
    extsb r0, r3
    cmpwi r0, 0xa
    bne L_801FFE24
    cmpw r30, r29
    bge L_801FFE18
    mr r30, r29
    L_801FFE18:
    li r29, 0x0
    addi r28, r28, 0x1
    b L_801FFF14
    L_801FFE24:
    bl fn_8020FDF8
    clrlwi r0, r3, 16
    cmplwi r0, 0x1
    beq L_801FFE40
    lbz r4, 0x0(r28)
    addi r28, r28, 0x1
    b L_801FFEC4
    L_801FFE40:
    li r26, 0x0
    bl fn_8020FDF8
    clrlwi r0, r3, 16
    cmplwi r0, 0x1
    bne L_801FFEA8
    lbz r0, 0x0(r28)
    cmplwi r0, 0x81
    blt L_801FFE68
    cmplwi r0, 0x9f
    ble L_801FFE78
    L_801FFE68:
    cmplwi r0, 0xe0
    blt L_801FFEA4
    cmplwi r0, 0xfc
    bgt L_801FFEA4
    L_801FFE78:
    lbz r0, 0x1(r28)
    cmplwi r0, 0x40
    blt L_801FFE8C
    cmplwi r0, 0x7e
    ble L_801FFE9C
    L_801FFE8C:
    cmplwi r0, 0x80
    blt L_801FFEA4
    cmplwi r0, 0xfc
    bgt L_801FFEA4
    L_801FFE9C:
    li r26, 0x1
    b L_801FFEA8
    L_801FFEA4:
    li r26, 0x0
    L_801FFEA8:
    clrlwi. r0, r26, 24
    bne L_801FFEBC
    lbz r4, 0x0(r28)
    addi r28, r28, 0x1
    b L_801FFEC4
    L_801FFEBC:
    lhz r4, 0x0(r28)
    addi r28, r28, 0x2
    L_801FFEC4:
    lwz r0, 0x4(r31)
    lis r3, fn_801FFCB8@ha
    lwz r26, lbl_803766C0(r0)
    addi r6, r3, fn_801FFCB8@l
    mulli r0, r0, 0x140
    sth r4, 0x8(r1)
    mr r3, r26
    addi r5, r1, 0x8
    add r27, r26, r0
    mr r4, r27
    bl fn_802002E4
    cmplw r27, r3
    beq L_801FFF08
    lhz r4, 0x120(r3)
    lhz r0, 0x8(r1)
    cmplw r4, r0
    beq L_801FFF0C
    L_801FFF08:
    mr r3, r26
    L_801FFF0C:
    lhz r0, 0x122(r3)
    add r29, r29, r0
    L_801FFF14:
    lbz r3, 0x0(r28)
    extsb. r0, r3
    bne L_801FFE00
    cmpw r30, r29
    mr r3, r30
    bge L_801FFF30
    mr r3, r29
    L_801FFF30:
    lmw r26, 0x18(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801FFF44(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_801E67E8
    lis r4, lbl_802A5818@ha
    clrlslwi r5, r3, 24, 2
    addi r3, r4, lbl_802A5818@l
    slwi r0, r31, 2
    lwzx r3, r3, r5
    lwz r31, 0xc(r1)
    lwzx r3, r3, r0
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801FFF88(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    la r3, lbl_803766C0
    stw r0, 0x14(r1)
    lwz r0, lbl_803766C0(r0)
    cmplwi r0, 0x0
    bne L_801FFFB4
    li r0, 0x0
    stw r0, 0x0(r3)
    stw r0, 0x4(r3)
    bl fn_801FFFC4
    L_801FFFB4:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801FFFC4(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    addi r3, r1, 0x38
    addi r4, r1, 0x8
    addi r5, r1, 0xc
    stmw r27, 0x4c(r1)
    bl fn_80200844
    lis r3, lbl_802A5818@ha
    addi r30, r3, lbl_802A5818@l
    b L_80200124
    L_801FFFF0:
    bl fn_8020FDF8
    clrlwi r0, r3, 16
    cmplwi r0, 0x1
    beq L_80200114
    lis r3, lbl_802A5770@ha
    addi r0, r3, lbl_802A5770@l
    cmplw r31, r0
    beq L_80200120
    b L_80200114
    L_80200014:
    mr r28, r0
    b L_80200104
    L_8020001C:
    extsb r0, r3
    cmpwi r0, 0xa
    bne L_80200030
    addi r28, r28, 0x1
    b L_80200104
    L_80200030:
    bl fn_8020FDF8
    clrlwi r0, r3, 16
    cmplwi r0, 0x1
    beq L_80200060
    lbz r0, 0x0(r28)
    addi r3, r1, 0x30
    addi r4, r1, 0x38
    addi r5, r1, 0x12
    sth r0, 0x12(r1)
    addi r28, r28, 0x1
    bl fn_80200788
    b L_80200104
    L_80200060:
    li r29, 0x0
    bl fn_8020FDF8
    clrlwi r0, r3, 16
    cmplwi r0, 0x1
    bne L_802000C8
    lbz r0, 0x0(r28)
    cmplwi r0, 0x81
    blt L_80200088
    cmplwi r0, 0x9f
    ble L_80200098
    L_80200088:
    cmplwi r0, 0xe0
    blt L_802000C4
    cmplwi r0, 0xfc
    bgt L_802000C4
    L_80200098:
    lbz r0, 0x1(r28)
    cmplwi r0, 0x40
    blt L_802000AC
    cmplwi r0, 0x7e
    ble L_802000BC
    L_802000AC:
    cmplwi r0, 0x80
    blt L_802000C4
    cmplwi r0, 0xfc
    bgt L_802000C4
    L_802000BC:
    li r29, 0x1
    b L_802000C8
    L_802000C4:
    li r29, 0x0
    L_802000C8:
    clrlwi. r0, r29, 24
    bne L_802000F0
    lbz r0, 0x0(r28)
    addi r3, r1, 0x28
    addi r4, r1, 0x38
    addi r5, r1, 0x10
    sth r0, 0x10(r1)
    addi r28, r28, 0x1
    bl fn_80200788
    b L_80200104
    L_802000F0:
    mr r5, r28
    addi r3, r1, 0x20
    addi r4, r1, 0x38
    bl fn_80200788
    addi r28, r28, 0x2
    L_80200104:
    lbz r3, 0x0(r28)
    extsb. r0, r3
    bne L_8020001C
    addi r31, r31, 0x4
    L_80200114:
    lwz r0, 0x0(r31)
    cmplwi r0, 0x0
    bne L_80200014
    L_80200120:
    addi r30, r30, 0x4
    L_80200124:
    lwz r31, 0x0(r30)
    cmplwi r31, 0x0
    bne L_801FFFF0
    bl fn_8020FDF8
    clrlwi r0, r3, 16
    cmplwi r0, 0x1
    bne L_80200184
    lis r3, lbl_8028B168@ha
    lis r6, 0xfff7
    addi r4, r3, lbl_8028B168@l
    li r5, 0x0
    subi r3, r6, 0xee4
    addi r4, r4, 0x33
    bl fn_800C4BB4
    lis r4, lbl_8028B168@ha
    lis r6, 0xfffb
    addi r4, r4, lbl_8028B168@l
    mr r31, r3
    li r5, 0x0
    addi r3, r6, 0x3000
    addi r4, r4, 0x33
    bl fn_800C4BB4
    mr r30, r3
    b L_802001C4
    L_80200184:
    lis r3, lbl_8028B168@ha
    lis r6, 0xffff
    addi r4, r3, lbl_8028B168@l
    li r5, 0x0
    subi r3, r6, 0x120
    addi r4, r4, 0x33
    bl fn_800C4BB4
    lis r4, lbl_8028B168@ha
    mr r0, r3
    addi r4, r4, lbl_8028B168@l
    li r3, -0x3000
    mr r31, r0
    li r5, 0x0
    addi r4, r4, 0x33
    bl fn_800C4BB4
    mr r30, r3
    L_802001C4:
    mr r3, r31
    mr r4, r30
    bl fn_80210180
    lwz r0, 0x38(r1)
    lis r3, lbl_8028B168@ha
    addi r5, r3, lbl_8028B168@l
    la r29, lbl_803766C0
    mulli r4, r0, 0x140
    li r3, 0x0
    addi r5, r5, 0x33
    li r6, 0x0
    bl fn_800C4C00
    lwz r0, 0x38(r1)
    li r4, 0x0
    stw r3, lbl_803766C0(r0)
    mulli r5, r0, 0x140
    bl memset
    lwz r0, 0x40(r1)
    la r3, lbl_803766C0
    lwz r4, 0x38(r1)
    addi r28, r1, 0x3c
    stw r0, 0x14(r1)
    lwz r27, lbl_803766C0(r0)
    stw r4, 0x4(r3)
    b L_80200290
    L_80200228:
    lhz r4, 0xc(r3)
    rlwinm. r0, r4, 0, 16, 23
    bne L_80200244
    li r0, 0x0
    stb r4, 0x1c(r1)
    stb r0, 0x1d(r1)
    b L_80200258
    L_80200244:
    srawi r3, r0, 8
    li r0, 0x0
    stb r3, 0x1c(r1)
    stb r4, 0x1d(r1)
    stb r0, 0x1e(r1)
    L_80200258:
    mr r4, r27
    addi r3, r1, 0x1c
    addi r7, r1, 0x18
    li r5, 0x0
    li r6, 0x6
    bl fn_802103FC
    lwz r4, 0x14(r1)
    addi r3, r1, 0x14
    lhz r0, 0xc(r4)
    sth r0, 0x120(r27)
    lwz r0, 0x18(r1)
    sth r0, 0x122(r27)
    bl fn_800DF248
    addi r27, r27, 0x140
    L_80200290:
    lwz r3, 0x14(r1)
    cmplw r3, r28
    bne L_80200228
    lwz r0, 0x38(r1)
    lwz r3, 0x0(r29)
    mulli r4, r0, 0x140
    bl DCFlushRange
    mr r3, r30
    bl fn_800C4B84
    mr r3, r31
    bl fn_800C4B84
    lwz r4, 0x3c(r1)
    cmplwi r4, 0x0
    beq L_802002D0
    addi r3, r1, 0x38
    bl fn_80200384
    L_802002D0:
    lmw r27, 0x4c(r1)
    lwz r0, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_802002E4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r26, 0x8(r1)
    mr r26, r3
    lis r3, 0x6666
    mr r27, r5
    subf r0, r26, r4
    mr r28, r6
    addi r3, r3, 0x6667
    mulhw r0, r3, r0
    srawi r0, r0, 7
    srwi r3, r0, 31
    add r31, r0, r3
    b L_80200364
    L_80200320:
    srwi r0, r31, 31
    mr r12, r28
    add r0, r0, r31
    lhz r4, 0x0(r27)
    srawi r29, r0, 1
    mulli r0, r29, 0x140
    add r30, r26, r0
    mr r3, r30
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq L_80200360
    addi r0, r29, 0x1
    addi r26, r30, 0x140
    subf r31, r0, r31
    b L_80200364
    L_80200360:
    mr r31, r29
    L_80200364:
    cmpwi r31, 0x0
    bgt L_80200320
    mr r3, r26
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80200384(...) {
    nofralloc
    L_80200384:
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r30, r4
    mr r31, r3
    lwz r29, 0x0(r4)
    cmplwi r29, 0x0
    beq L_80200564
    lwz r28, 0x0(r29)
    cmplwi r28, 0x0
    beq L_80200478
    lwz r27, 0x0(r28)
    cmplwi r27, 0x0
    beq L_80200408
    lwz r4, 0x0(r27)
    cmplwi r4, 0x0
    beq L_802003D0
    bl fn_80200384
    L_802003D0:
    lwz r4, 0x4(r27)
    cmplwi r4, 0x0
    beq L_802003E4
    mr r3, r31
    bl fn_80200384
    L_802003E4:
    mr r3, r31
    bl fn_80200784
    addi r4, r27, 0xc
    bl fn_80200780
    mr r3, r31
    bl fn_80200778
    mr r4, r27
    li r5, 0x1
    bl fn_80200754
    L_80200408:
    lwz r27, 0x4(r28)
    cmplwi r27, 0x0
    beq L_80200460
    lwz r4, 0x0(r27)
    cmplwi r4, 0x0
    beq L_80200428
    mr r3, r31
    bl fn_80200384
    L_80200428:
    lwz r4, 0x4(r27)
    cmplwi r4, 0x0
    beq L_8020043C
    mr r3, r31
    bl fn_80200384
    L_8020043C:
    mr r3, r31
    bl fn_80200784
    addi r4, r27, 0xc
    bl fn_80200780
    mr r3, r31
    bl fn_80200778
    mr r4, r27
    li r5, 0x1
    bl fn_80200754
    L_80200460:
    mr r3, r31
    bl fn_80200784
    mr r3, r31
    bl fn_80200778
    mr r3, r28
    bl fn_800C4888
    L_80200478:
    lwz r27, 0x4(r29)
    cmplwi r27, 0x0
    beq L_8020054C
    lwz r28, 0x0(r27)
    cmplwi r28, 0x0
    beq L_802004DC
    lwz r4, 0x0(r28)
    cmplwi r4, 0x0
    beq L_802004A4
    mr r3, r31
    bl fn_80200384
    L_802004A4:
    lwz r4, 0x4(r28)
    cmplwi r4, 0x0
    beq L_802004B8
    mr r3, r31
    bl fn_80200384
    L_802004B8:
    mr r3, r31
    bl fn_80200784
    addi r4, r28, 0xc
    bl fn_80200780
    mr r3, r31
    bl fn_80200778
    mr r4, r28
    li r5, 0x1
    bl fn_80200754
    L_802004DC:
    lwz r28, 0x4(r27)
    cmplwi r28, 0x0
    beq L_80200534
    lwz r4, 0x0(r28)
    cmplwi r4, 0x0
    beq L_802004FC
    mr r3, r31
    bl fn_80200384
    L_802004FC:
    lwz r4, 0x4(r28)
    cmplwi r4, 0x0
    beq L_80200510
    mr r3, r31
    bl fn_80200384
    L_80200510:
    mr r3, r31
    bl fn_80200784
    addi r4, r28, 0xc
    bl fn_80200780
    mr r3, r31
    bl fn_80200778
    mr r4, r28
    li r5, 0x1
    bl fn_80200754
    L_80200534:
    mr r3, r31
    bl fn_80200784
    mr r3, r31
    bl fn_80200778
    mr r3, r27
    bl fn_800C4888
    L_8020054C:
    mr r3, r31
    bl fn_80200750
    addi r3, r31, 0x4
    bl fn_8020074C
    mr r3, r29
    bl fn_800C4888
    L_80200564:
    lwz r27, 0x4(r30)
    cmplwi r27, 0x0
    beq L_80200730
    lwz r28, 0x0(r27)
    cmplwi r28, 0x0
    beq L_80200644
    lwz r29, 0x0(r28)
    cmplwi r29, 0x0
    beq L_802005D4
    lwz r4, 0x0(r29)
    cmplwi r4, 0x0
    beq L_8020059C
    mr r3, r31
    bl fn_80200384
    L_8020059C:
    lwz r4, 0x4(r29)
    cmplwi r4, 0x0
    beq L_802005B0
    mr r3, r31
    bl fn_80200384
    L_802005B0:
    mr r3, r31
    bl fn_80200784
    addi r4, r29, 0xc
    bl fn_80200780
    mr r3, r31
    bl fn_80200778
    mr r4, r29
    li r5, 0x1
    bl fn_80200754
    L_802005D4:
    lwz r29, 0x4(r28)
    cmplwi r29, 0x0
    beq L_8020062C
    lwz r4, 0x0(r29)
    cmplwi r4, 0x0
    beq L_802005F4
    mr r3, r31
    bl fn_80200384
    L_802005F4:
    lwz r4, 0x4(r29)
    cmplwi r4, 0x0
    beq L_80200608
    mr r3, r31
    bl fn_80200384
    L_80200608:
    mr r3, r31
    bl fn_80200784
    addi r4, r29, 0xc
    bl fn_80200780
    mr r3, r31
    bl fn_80200778
    mr r4, r29
    li r5, 0x1
    bl fn_80200754
    L_8020062C:
    mr r3, r31
    bl fn_80200784
    mr r3, r31
    bl fn_80200778
    mr r3, r28
    bl fn_800C4888
    L_80200644:
    lwz r28, 0x4(r27)
    cmplwi r28, 0x0
    beq L_80200718
    lwz r29, 0x0(r28)
    cmplwi r29, 0x0
    beq L_802006A8
    lwz r4, 0x0(r29)
    cmplwi r4, 0x0
    beq L_80200670
    mr r3, r31
    bl fn_80200384
    L_80200670:
    lwz r4, 0x4(r29)
    cmplwi r4, 0x0
    beq L_80200684
    mr r3, r31
    bl fn_80200384
    L_80200684:
    mr r3, r31
    bl fn_80200784
    addi r4, r29, 0xc
    bl fn_80200780
    mr r3, r31
    bl fn_80200778
    mr r4, r29
    li r5, 0x1
    bl fn_80200754
    L_802006A8:
    lwz r29, 0x4(r28)
    cmplwi r29, 0x0
    beq L_80200700
    lwz r4, 0x0(r29)
    cmplwi r4, 0x0
    beq L_802006C8
    mr r3, r31
    bl fn_80200384
    L_802006C8:
    lwz r4, 0x4(r29)
    cmplwi r4, 0x0
    beq L_802006DC
    mr r3, r31
    bl fn_80200384
    L_802006DC:
    mr r3, r31
    bl fn_80200784
    addi r4, r29, 0xc
    bl fn_80200780
    mr r3, r31
    bl fn_80200778
    mr r4, r29
    li r5, 0x1
    bl fn_80200754
    L_80200700:
    mr r3, r31
    bl fn_80200784
    mr r3, r31
    bl fn_80200778
    mr r3, r28
    bl fn_800C4888
    L_80200718:
    mr r3, r31
    bl fn_80200750
    addi r3, r31, 0x4
    bl fn_8020074C
    mr r3, r27
    bl fn_800C4888
    L_80200730:
    mr r3, r30
    bl fn_800C4888
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
