extern void fn_801F77F8(...);
extern void fn_801F7918(...);
extern void fn_801F7950(...);
extern void fn_801F79A8(...);
extern void fn_801F7D9C(...);
extern void fn_801F7DB0(...);
extern void fn_801F7EA4(...);
extern void fn_801F8000(...);
extern void fn_801F8010(...);
extern void fn_801F804C(...);
extern void fn_801F835C(...);
extern void fn_801F83FC(...);
extern void DCFlushRange(...);
extern void fn_800C21CC(...);
extern void fn_800C24C8(...);
extern void fn_800C24F8(...);
extern void fn_800C2544(...);
extern void fn_800DC3B4(...);
extern void fn_801F87C4(...);
extern void fn_801F87C8(...);
extern void fn_801F87CC(...);
extern void fn_801F87F0(...);
extern void fn_801F87F8(...);
extern void fn_801F87FC(...);
extern void fn_801F8800(...);
extern void fn_801F88BC(...);
extern void fn_80201BF8(...);
extern void fn_80201F80(...);
extern void fn_802021FC(...);
extern void fn_80219C98(...);
extern void fn_8021A36C(...);
extern void fn_8021A3A4(...);
extern void fn_8021A95C(...);
extern void fn_8021ABDC(...);
extern void fn_8021B5A0(...);
extern void fn_8021CA00(...);
extern void fn_8021CAE8(...);
extern void fn_8021CB24(...);
extern void fn_8021CDF8(...);
extern void fn_8021D404(...);
extern void fn_8021E210(...);
extern void fn_8021E254(...);
extern void fn_8021E298(...);
extern void fn_8021E300(...);
extern void fn_8021E6E0(...);
extern void fn_8021E87C(...);
extern unsigned char lbl_8027CB80;
extern unsigned char lbl_80299868;
extern unsigned char lbl_80364900;
extern unsigned char lbl_80365E00;
extern unsigned char lbl_80369600;
extern unsigned char lbl_80369608;
extern void memset(...);

asm void fn_801F77F8(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stmw r23, 0x1c(r1)
    mr r24, r3
    mr r25, r4
    mr r26, r5
    cmplw r24, r25
    beq L_801F7904
    lwz r31, 0x8(r24)
    addi r30, r24, 0x4
    lwz r29, 0x8(r25)
    addi r28, r25, 0x4
    b L_801F78D8
    L_801F7830:
    mr r12, r26
    addi r3, r29, 0x8
    addi r4, r31, 0x8
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq L_801F78D4
    lwz r23, 0x4(r29)
    li r27, 0x1
    b L_801F787C
    L_801F7858:
    mr r12, r26
    addi r3, r23, 0x8
    addi r4, r31, 0x8
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq L_801F7884
    lwz r23, 0x4(r23)
    addi r27, r27, 0x1
    L_801F787C:
    cmplw r23, r28
    bne L_801F7858
    L_801F7884:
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
    L_801F78D4:
    lwz r31, 0x4(r31)
    L_801F78D8:
    cmplw r31, r30
    beq L_801F78E8
    cmplw r29, r28
    bne L_801F7830
    L_801F78E8:
    cmplw r29, r28
    beq L_801F7904
    stw r31, 0x8(r1)
    mr r3, r24
    mr r5, r25
    addi r4, r1, 0x8
    bl fn_801F7950
    L_801F7904:
    lmw r23, 0x1c(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_801F7918(...) {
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
    ble L_801F7944
    L_801F7940:
    bdnz L_801F7940
    L_801F7944:
    li r0, 0x0
    stw r0, 0x4(r3)
    blr
}

asm void fn_801F7950(...) {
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

asm void fn_801F79A8(...) {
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
    bl fn_8021A36C
    li r3, 0x9
    li r4, 0x1
    bl fn_80219C98
    li r3, 0xd
    li r4, 0x1
    bl fn_80219C98
    li r3, 0x0
    li r4, 0x9
    li r5, 0x1
    li r6, 0x3
    li r7, 0x0
    bl fn_8021A3A4
    li r3, 0x0
    li r4, 0xd
    li r5, 0x1
    li r6, 0x0
    li r7, 0x0
    bl fn_8021A3A4
    li r3, 0x1
    bl fn_8021CAE8
    li r3, 0x4
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    li r8, 0x0
    li r9, 0x2
    bl fn_8021CB24
    lwz r0, 0x0(r21)
    addi r4, r1, 0xc
    li r3, 0x4
    stw r0, 0xc(r1)
    bl fn_8021CA00
    li r3, 0x1
    bl fn_8021E87C
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x4
    bl fn_8021E6E0
    li r3, 0x0
    li r4, 0xf
    li r5, 0xf
    li r6, 0xf
    li r7, 0xa
    bl fn_8021E210
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x1
    li r8, 0x0
    bl fn_8021E298
    li r3, 0x0
    li r4, 0x7
    li r5, 0x4
    li r6, 0x5
    li r7, 0x7
    bl fn_8021E254
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x1
    li r8, 0x0
    bl fn_8021E300
    li r3, 0x1
    bl fn_8021ABDC
    li r3, 0x0
    li r4, 0x1
    li r5, 0x4
    li r6, 0x3c
    li r7, 0x0
    li r8, 0x7d
    bl fn_8021A95C
    lfs f1, lbl_80369600(r0)
    fctiwz f2, f29
    fctiwz f0, f30
    mr r22, r20
    fmuls f1, f1, f31
    la r29, lbl_80365E00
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
    b L_801F7D5C
    L_801F7B80:
    extsb r0, r3
    cmpwi r0, 0xa
    bne L_801F7BA8
    fctiwz f0, f28
    add r30, r30, r26
    add r24, r24, r23
    addi r22, r22, 0x1
    stfd f0, 0x50(r1)
    lwz r25, 0x54(r1)
    b L_801F7D5C
    L_801F7BA8:
    bl fn_80201BF8
    clrlwi r0, r3, 16
    cmplwi r0, 0x1
    beq L_801F7BC8
    lbz r0, 0x0(r22)
    addi r22, r22, 0x1
    extsb r4, r0
    b L_801F7C3C
    L_801F7BC8:
    lbz r0, 0x0(r22)
    cmplwi r0, 0x81
    blt L_801F7BDC
    cmplwi r0, 0x9f
    ble L_801F7BEC
    L_801F7BDC:
    cmplwi r0, 0xe0
    blt L_801F7C18
    cmplwi r0, 0xfc
    bgt L_801F7C18
    L_801F7BEC:
    lbz r0, 0x1(r22)
    cmplwi r0, 0x40
    blt L_801F7C00
    cmplwi r0, 0x7e
    ble L_801F7C10
    L_801F7C00:
    cmplwi r0, 0x80
    blt L_801F7C18
    cmplwi r0, 0xfc
    bgt L_801F7C18
    L_801F7C10:
    li r0, 0x1
    b L_801F7C1C
    L_801F7C18:
    li r0, 0x0
    L_801F7C1C:
    clrlwi. r0, r0, 24
    bne L_801F7C34
    lbz r0, 0x0(r22)
    addi r22, r22, 0x1
    extsb r4, r0
    b L_801F7C3C
    L_801F7C34:
    lhz r4, 0x0(r22)
    addi r22, r22, 0x2
    L_801F7C3C:
    lwz r0, 0x4(r29)
    lis r3, fn_801F7D9C@ha
    lwz r31, lbl_80365E00(r0)
    addi r6, r3, fn_801F7D9C@l
    mulli r0, r0, 0x140
    sth r4, 0x8(r1)
    mr r3, r31
    addi r5, r1, 0x8
    add r20, r31, r0
    mr r4, r20
    bl fn_801F835C
    mr r21, r3
    cmplw r20, r21
    beq L_801F7C84
    lhz r3, 0x120(r21)
    lhz r0, 0x8(r1)
    cmplw r3, r0
    beq L_801F7C88
    L_801F7C84:
    mr r21, r31
    L_801F7C88:
    mr r4, r21
    addi r3, r1, 0x10
    li r5, 0x18
    li r6, 0x18
    li r7, 0x0
    li r8, 0x0
    li r9, 0x0
    li r10, 0x0
    bl fn_8021CDF8
    addi r3, r1, 0x10
    li r4, 0x0
    bl fn_8021D404
    li r3, 0x80
    li r4, 0x0
    li r5, 0x4
    bl fn_8021B5A0
    lis r5, 0xcc01
    extsh r0, r25
    sth r25, -0x8000(r5)
    add r6, r0, r27
    lis r0, 0x4330
    li r4, 0x0
    sth r24, -0x8000(r5)
    li r3, 0x1
    lfd f1, lbl_80369608(r0)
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
    L_801F7D5C:
    lbz r3, 0x0(r22)
    extsb. r0, r3
    bne L_801F7B80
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

asm void fn_801F7D9C(...) {
    nofralloc
    lhz r3, 0x120(r3)
    clrlwi r0, r4, 16
    subf r0, r0, r3
    srwi r3, r0, 31
    blr
}

asm void fn_801F7DB0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lbz r0, 0x0(r3)
    stw r31, 0xc(r1)
    extsb. r0, r0
    stw r30, 0x8(r1)
    bne L_801F7DD8
    li r3, 0x0
    b L_801F7E8C
    L_801F7DD8:
    mr r30, r3
    li r31, 0x18
    b L_801F7E7C
    L_801F7DE4:
    extsb r0, r3
    cmpwi r0, 0xa
    bne L_801F7DFC
    addi r31, r31, 0x18
    addi r30, r30, 0x1
    b L_801F7E7C
    L_801F7DFC:
    bl fn_80201BF8
    clrlwi r0, r3, 16
    cmplwi r0, 0x1
    beq L_801F7E14
    addi r30, r30, 0x1
    b L_801F7E7C
    L_801F7E14:
    lbz r0, 0x0(r30)
    cmplwi r0, 0x81
    blt L_801F7E28
    cmplwi r0, 0x9f
    ble L_801F7E38
    L_801F7E28:
    cmplwi r0, 0xe0
    blt L_801F7E64
    cmplwi r0, 0xfc
    bgt L_801F7E64
    L_801F7E38:
    lbz r0, 0x1(r30)
    cmplwi r0, 0x40
    blt L_801F7E4C
    cmplwi r0, 0x7e
    ble L_801F7E5C
    L_801F7E4C:
    cmplwi r0, 0x80
    blt L_801F7E64
    cmplwi r0, 0xfc
    bgt L_801F7E64
    L_801F7E5C:
    li r0, 0x1
    b L_801F7E68
    L_801F7E64:
    li r0, 0x0
    L_801F7E68:
    clrlwi. r0, r0, 24
    bne L_801F7E78
    addi r30, r30, 0x1
    b L_801F7E7C
    L_801F7E78:
    addi r30, r30, 0x2
    L_801F7E7C:
    lbz r3, 0x0(r30)
    extsb. r0, r3
    bne L_801F7DE4
    mr r3, r31
    L_801F7E8C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F7EA4(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r26, 0x18(r1)
    li r30, 0x0
    mr r28, r3
    li r29, 0x0
    la r31, lbl_80365E00
    b L_801F7FD0
    L_801F7EC8:
    extsb r0, r3
    cmpwi r0, 0xa
    bne L_801F7EEC
    cmpw r30, r29
    bge L_801F7EE0
    mr r30, r29
    L_801F7EE0:
    li r29, 0x0
    addi r28, r28, 0x1
    b L_801F7FD0
    L_801F7EEC:
    bl fn_80201BF8
    clrlwi r0, r3, 16
    cmplwi r0, 0x1
    beq L_801F7F0C
    lbz r0, 0x0(r28)
    addi r28, r28, 0x1
    extsb r4, r0
    b L_801F7F80
    L_801F7F0C:
    lbz r0, 0x0(r28)
    cmplwi r0, 0x81
    blt L_801F7F20
    cmplwi r0, 0x9f
    ble L_801F7F30
    L_801F7F20:
    cmplwi r0, 0xe0
    blt L_801F7F5C
    cmplwi r0, 0xfc
    bgt L_801F7F5C
    L_801F7F30:
    lbz r0, 0x1(r28)
    cmplwi r0, 0x40
    blt L_801F7F44
    cmplwi r0, 0x7e
    ble L_801F7F54
    L_801F7F44:
    cmplwi r0, 0x80
    blt L_801F7F5C
    cmplwi r0, 0xfc
    bgt L_801F7F5C
    L_801F7F54:
    li r0, 0x1
    b L_801F7F60
    L_801F7F5C:
    li r0, 0x0
    L_801F7F60:
    clrlwi. r0, r0, 24
    bne L_801F7F78
    lbz r0, 0x0(r28)
    addi r28, r28, 0x1
    extsb r4, r0
    b L_801F7F80
    L_801F7F78:
    lhz r4, 0x0(r28)
    addi r28, r28, 0x2
    L_801F7F80:
    lwz r0, 0x4(r31)
    lis r3, fn_801F7D9C@ha
    lwz r26, lbl_80365E00(r0)
    addi r6, r3, fn_801F7D9C@l
    mulli r0, r0, 0x140
    sth r4, 0x8(r1)
    mr r3, r26
    addi r5, r1, 0x8
    add r27, r26, r0
    mr r4, r27
    bl fn_801F835C
    cmplw r27, r3
    beq L_801F7FC4
    lhz r4, 0x120(r3)
    lhz r0, 0x8(r1)
    cmplw r4, r0
    beq L_801F7FC8
    L_801F7FC4:
    mr r3, r26
    L_801F7FC8:
    lhz r0, 0x122(r3)
    add r29, r29, r0
    L_801F7FD0:
    lbz r3, 0x0(r28)
    extsb. r0, r3
    bne L_801F7EC8
    cmpw r30, r29
    mr r3, r30
    bge L_801F7FEC
    mr r3, r29
    L_801F7FEC:
    lmw r26, 0x18(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801F8000(...) {
    nofralloc
    lwz r4, lbl_80364900(r0)
    slwi r0, r3, 2
    lwzx r3, r4, r0
    blr
}

asm void fn_801F8010(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    la r3, lbl_80365E00
    stw r0, 0x14(r1)
    lwz r0, lbl_80365E00(r0)
    cmplwi r0, 0x0
    bne L_801F803C
    li r0, 0x0
    stw r0, 0x0(r3)
    stw r0, 0x4(r3)
    bl fn_801F804C
    L_801F803C:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F804C(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    addi r3, r1, 0x38
    addi r4, r1, 0x8
    addi r5, r1, 0xc
    stmw r27, 0x4c(r1)
    bl fn_801F88BC
    la r29, lbl_80364900
    b L_801F819C
    L_801F8074:
    bl fn_80201BF8
    clrlwi r0, r3, 16
    cmplwi r0, 0x1
    beq L_801F818C
    lis r3, lbl_80299868@ha
    addi r0, r3, lbl_80299868@l
    cmplw r30, r0
    beq L_801F8198
    b L_801F818C
    L_801F8098:
    mr r28, r0
    b L_801F817C
    L_801F80A0:
    extsb r0, r3
    cmpwi r0, 0xa
    bne L_801F80B4
    addi r28, r28, 0x1
    b L_801F817C
    L_801F80B4:
    bl fn_80201BF8
    clrlwi r0, r3, 16
    cmplwi r0, 0x1
    beq L_801F80E8
    lbz r0, 0x0(r28)
    addi r3, r1, 0x30
    addi r4, r1, 0x38
    addi r5, r1, 0x12
    extsb r0, r0
    addi r28, r28, 0x1
    sth r0, 0x12(r1)
    bl fn_801F8800
    b L_801F817C
    L_801F80E8:
    lbz r0, 0x0(r28)
    cmplwi r0, 0x81
    blt L_801F80FC
    cmplwi r0, 0x9f
    ble L_801F810C
    L_801F80FC:
    cmplwi r0, 0xe0
    blt L_801F8138
    cmplwi r0, 0xfc
    bgt L_801F8138
    L_801F810C:
    lbz r0, 0x1(r28)
    cmplwi r0, 0x40
    blt L_801F8120
    cmplwi r0, 0x7e
    ble L_801F8130
    L_801F8120:
    cmplwi r0, 0x80
    blt L_801F8138
    cmplwi r0, 0xfc
    bgt L_801F8138
    L_801F8130:
    li r0, 0x1
    b L_801F813C
    L_801F8138:
    li r0, 0x0
    L_801F813C:
    clrlwi. r0, r0, 24
    bne L_801F8168
    lbz r0, 0x0(r28)
    addi r3, r1, 0x28
    addi r4, r1, 0x38
    addi r5, r1, 0x10
    extsb r0, r0
    addi r28, r28, 0x1
    sth r0, 0x10(r1)
    bl fn_801F8800
    b L_801F817C
    L_801F8168:
    mr r5, r28
    addi r3, r1, 0x20
    addi r4, r1, 0x38
    bl fn_801F8800
    addi r28, r28, 0x2
    L_801F817C:
    lbz r3, 0x0(r28)
    extsb. r0, r3
    bne L_801F80A0
    addi r30, r30, 0x4
    L_801F818C:
    lwz r0, 0x0(r30)
    cmplwi r0, 0x0
    bne L_801F8098
    L_801F8198:
    addi r29, r29, 0x4
    L_801F819C:
    lwz r30, 0x0(r29)
    cmplwi r30, 0x0
    bne L_801F8074
    bl fn_80201BF8
    clrlwi r0, r3, 16
    cmplwi r0, 0x1
    bne L_801F81FC
    lis r3, lbl_8027CB80@ha
    lis r6, 0xfff7
    addi r4, r3, lbl_8027CB80@l
    li r5, 0x0
    subi r3, r6, 0xee4
    addi r4, r4, 0x152
    bl fn_800C24F8
    lis r4, lbl_8027CB80@ha
    lis r6, 0xfffb
    addi r4, r4, lbl_8027CB80@l
    mr r31, r3
    li r5, 0x0
    addi r3, r6, 0x3000
    addi r4, r4, 0x152
    bl fn_800C24F8
    mr r30, r3
    b L_801F823C
    L_801F81FC:
    lis r3, lbl_8027CB80@ha
    lis r6, 0xffff
    addi r4, r3, lbl_8027CB80@l
    li r5, 0x0
    subi r3, r6, 0x120
    addi r4, r4, 0x152
    bl fn_800C24F8
    lis r4, lbl_8027CB80@ha
    mr r0, r3
    addi r4, r4, lbl_8027CB80@l
    li r3, -0x3000
    mr r31, r0
    li r5, 0x0
    addi r4, r4, 0x152
    bl fn_800C24F8
    mr r30, r3
    L_801F823C:
    mr r3, r31
    mr r4, r30
    bl fn_80201F80
    lwz r0, 0x38(r1)
    lis r3, lbl_8027CB80@ha
    addi r5, r3, lbl_8027CB80@l
    la r29, lbl_80365E00
    mulli r4, r0, 0x140
    li r3, 0x0
    addi r5, r5, 0x152
    li r6, 0x0
    bl fn_800C2544
    lwz r0, 0x38(r1)
    li r4, 0x0
    stw r3, lbl_80365E00(r0)
    mulli r5, r0, 0x140
    bl memset
    lwz r0, 0x40(r1)
    la r3, lbl_80365E00
    lwz r4, 0x38(r1)
    addi r28, r1, 0x3c
    stw r0, 0x14(r1)
    lwz r27, lbl_80365E00(r0)
    stw r4, 0x4(r3)
    b L_801F8308
    L_801F82A0:
    lhz r4, 0xc(r3)
    rlwinm. r0, r4, 0, 16, 23
    bne L_801F82BC
    li r0, 0x0
    stb r4, 0x1c(r1)
    stb r0, 0x1d(r1)
    b L_801F82D0
    L_801F82BC:
    srawi r3, r0, 8
    li r0, 0x0
    stb r3, 0x1c(r1)
    stb r4, 0x1d(r1)
    stb r0, 0x1e(r1)
    L_801F82D0:
    mr r4, r27
    addi r3, r1, 0x1c
    addi r7, r1, 0x18
    li r5, 0x0
    li r6, 0x6
    bl fn_802021FC
    lwz r4, 0x14(r1)
    addi r3, r1, 0x14
    lhz r0, 0xc(r4)
    sth r0, 0x120(r27)
    lwz r0, 0x18(r1)
    sth r0, 0x122(r27)
    bl fn_800DC3B4
    addi r27, r27, 0x140
    L_801F8308:
    lwz r3, 0x14(r1)
    cmplw r3, r28
    bne L_801F82A0
    lwz r0, 0x38(r1)
    lwz r3, 0x0(r29)
    mulli r4, r0, 0x140
    bl DCFlushRange
    mr r3, r30
    bl fn_800C24C8
    mr r3, r31
    bl fn_800C24C8
    lwz r4, 0x3c(r1)
    cmplwi r4, 0x0
    beq L_801F8348
    addi r3, r1, 0x38
    bl fn_801F83FC
    L_801F8348:
    lmw r27, 0x4c(r1)
    lwz r0, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_801F835C(...) {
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
    b L_801F83DC
    L_801F8398:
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
    beq L_801F83D8
    addi r0, r29, 0x1
    addi r26, r30, 0x140
    subf r31, r0, r31
    b L_801F83DC
    L_801F83D8:
    mr r31, r29
    L_801F83DC:
    cmpwi r31, 0x0
    bgt L_801F8398
    mr r3, r26
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801F83FC(...) {
    nofralloc
    L_801F83FC:
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r30, r4
    mr r31, r3
    lwz r29, 0x0(r4)
    cmplwi r29, 0x0
    beq L_801F85DC
    lwz r28, 0x0(r29)
    cmplwi r28, 0x0
    beq L_801F84F0
    lwz r27, 0x0(r28)
    cmplwi r27, 0x0
    beq L_801F8480
    lwz r4, 0x0(r27)
    cmplwi r4, 0x0
    beq L_801F8448
    bl fn_801F83FC
    L_801F8448:
    lwz r4, 0x4(r27)
    cmplwi r4, 0x0
    beq L_801F845C
    mr r3, r31
    bl fn_801F83FC
    L_801F845C:
    mr r3, r31
    bl fn_801F87FC
    addi r4, r27, 0xc
    bl fn_801F87F8
    mr r3, r31
    bl fn_801F87F0
    mr r4, r27
    li r5, 0x1
    bl fn_801F87CC
    L_801F8480:
    lwz r27, 0x4(r28)
    cmplwi r27, 0x0
    beq L_801F84D8
    lwz r4, 0x0(r27)
    cmplwi r4, 0x0
    beq L_801F84A0
    mr r3, r31
    bl fn_801F83FC
    L_801F84A0:
    lwz r4, 0x4(r27)
    cmplwi r4, 0x0
    beq L_801F84B4
    mr r3, r31
    bl fn_801F83FC
    L_801F84B4:
    mr r3, r31
    bl fn_801F87FC
    addi r4, r27, 0xc
    bl fn_801F87F8
    mr r3, r31
    bl fn_801F87F0
    mr r4, r27
    li r5, 0x1
    bl fn_801F87CC
    L_801F84D8:
    mr r3, r31
    bl fn_801F87FC
    mr r3, r31
    bl fn_801F87F0
    mr r3, r28
    bl fn_800C21CC
    L_801F84F0:
    lwz r27, 0x4(r29)
    cmplwi r27, 0x0
    beq L_801F85C4
    lwz r28, 0x0(r27)
    cmplwi r28, 0x0
    beq L_801F8554
    lwz r4, 0x0(r28)
    cmplwi r4, 0x0
    beq L_801F851C
    mr r3, r31
    bl fn_801F83FC
    L_801F851C:
    lwz r4, 0x4(r28)
    cmplwi r4, 0x0
    beq L_801F8530
    mr r3, r31
    bl fn_801F83FC
    L_801F8530:
    mr r3, r31
    bl fn_801F87FC
    addi r4, r28, 0xc
    bl fn_801F87F8
    mr r3, r31
    bl fn_801F87F0
    mr r4, r28
    li r5, 0x1
    bl fn_801F87CC
    L_801F8554:
    lwz r28, 0x4(r27)
    cmplwi r28, 0x0
    beq L_801F85AC
    lwz r4, 0x0(r28)
    cmplwi r4, 0x0
    beq L_801F8574
    mr r3, r31
    bl fn_801F83FC
    L_801F8574:
    lwz r4, 0x4(r28)
    cmplwi r4, 0x0
    beq L_801F8588
    mr r3, r31
    bl fn_801F83FC
    L_801F8588:
    mr r3, r31
    bl fn_801F87FC
    addi r4, r28, 0xc
    bl fn_801F87F8
    mr r3, r31
    bl fn_801F87F0
    mr r4, r28
    li r5, 0x1
    bl fn_801F87CC
    L_801F85AC:
    mr r3, r31
    bl fn_801F87FC
    mr r3, r31
    bl fn_801F87F0
    mr r3, r27
    bl fn_800C21CC
    L_801F85C4:
    mr r3, r31
    bl fn_801F87C8
    addi r3, r31, 0x4
    bl fn_801F87C4
    mr r3, r29
    bl fn_800C21CC
    L_801F85DC:
    lwz r27, 0x4(r30)
    cmplwi r27, 0x0
    beq L_801F87A8
    lwz r28, 0x0(r27)
    cmplwi r28, 0x0
    beq L_801F86BC
    lwz r29, 0x0(r28)
    cmplwi r29, 0x0
    beq L_801F864C
    lwz r4, 0x0(r29)
    cmplwi r4, 0x0
    beq L_801F8614
    mr r3, r31
    bl fn_801F83FC
    L_801F8614:
    lwz r4, 0x4(r29)
    cmplwi r4, 0x0
    beq L_801F8628
    mr r3, r31
    bl fn_801F83FC
    L_801F8628:
    mr r3, r31
    bl fn_801F87FC
    addi r4, r29, 0xc
    bl fn_801F87F8
    mr r3, r31
    bl fn_801F87F0
    mr r4, r29
    li r5, 0x1
    bl fn_801F87CC
    L_801F864C:
    lwz r29, 0x4(r28)
    cmplwi r29, 0x0
    beq L_801F86A4
    lwz r4, 0x0(r29)
    cmplwi r4, 0x0
    beq L_801F866C
    mr r3, r31
    bl fn_801F83FC
    L_801F866C:
    lwz r4, 0x4(r29)
    cmplwi r4, 0x0
    beq L_801F8680
    mr r3, r31
    bl fn_801F83FC
    L_801F8680:
    mr r3, r31
    bl fn_801F87FC
    addi r4, r29, 0xc
    bl fn_801F87F8
    mr r3, r31
    bl fn_801F87F0
    mr r4, r29
    li r5, 0x1
    bl fn_801F87CC
    L_801F86A4:
    mr r3, r31
    bl fn_801F87FC
    mr r3, r31
    bl fn_801F87F0
    mr r3, r28
    bl fn_800C21CC
    L_801F86BC:
    lwz r28, 0x4(r27)
    cmplwi r28, 0x0
    beq L_801F8790
    lwz r29, 0x0(r28)
    cmplwi r29, 0x0
    beq L_801F8720
    lwz r4, 0x0(r29)
    cmplwi r4, 0x0
    beq L_801F86E8
    mr r3, r31
    bl fn_801F83FC
    L_801F86E8:
    lwz r4, 0x4(r29)
    cmplwi r4, 0x0
    beq L_801F86FC
    mr r3, r31
    bl fn_801F83FC
    L_801F86FC:
    mr r3, r31
    bl fn_801F87FC
    addi r4, r29, 0xc
    bl fn_801F87F8
    mr r3, r31
    bl fn_801F87F0
    mr r4, r29
    li r5, 0x1
    bl fn_801F87CC
    L_801F8720:
    lwz r29, 0x4(r28)
    cmplwi r29, 0x0
    beq L_801F8778
    lwz r4, 0x0(r29)
    cmplwi r4, 0x0
    beq L_801F8740
    mr r3, r31
    bl fn_801F83FC
    L_801F8740:
    lwz r4, 0x4(r29)
    cmplwi r4, 0x0
    beq L_801F8754
    mr r3, r31
    bl fn_801F83FC
    L_801F8754:
    mr r3, r31
    bl fn_801F87FC
    addi r4, r29, 0xc
    bl fn_801F87F8
    mr r3, r31
    bl fn_801F87F0
    mr r4, r29
    li r5, 0x1
    bl fn_801F87CC
    L_801F8778:
    mr r3, r31
    bl fn_801F87FC
    mr r3, r31
    bl fn_801F87F0
    mr r3, r28
    bl fn_800C21CC
    L_801F8790:
    mr r3, r31
    bl fn_801F87C8
    addi r3, r31, 0x4
    bl fn_801F87C4
    mr r3, r27
    bl fn_800C21CC
    L_801F87A8:
    mr r3, r30
    bl fn_800C21CC
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
