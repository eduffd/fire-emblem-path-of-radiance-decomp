extern void fn_8017F9E0(...);
extern void fn_8017FB18(...);
extern void fn_8017FB4C(...);
extern void fn_8017FC44(...);
extern void fn_8017FC70(...);
extern void fn_8017FD38(...);
extern void fn_8017FD48(...);
extern void fn_8017FDB4(...);
extern void fn_8017FDE8(...);
extern void fn_8017FE20(...);
extern void fn_8017FE84(...);
extern void fn_8017FF28(...);
extern void fn_8017FFCC(...);
extern void fn_8018003C(...);
extern void fn_8000A4B0(...);
extern void fn_8000C198(...);
extern void fn_8000C1E8(...);
extern void fn_8000C2B0(...);
extern void fn_8000C734(...);
extern void fn_8000CC18(...);
extern void fn_80053838(...);
extern void fn_80053B04(...);
extern void fn_8005A124(...);
extern void fn_8006DAB4(...);
extern void fn_8006DB14(...);
extern void fn_80099844(...);
extern void fn_80148640(...);
extern unsigned char lbl_80282288;
extern unsigned char lbl_8029F6A0;
extern unsigned char lbl_8029F6B8;
extern unsigned char lbl_8029F6E8;
extern unsigned char lbl_8033BFB8;
extern unsigned char lbl_80378FC8;
extern unsigned char lbl_80378FCC;
extern unsigned char lbl_80378FD0;
extern unsigned char lbl_80378FD4;
extern unsigned char lbl_80378FD8;
extern unsigned char lbl_80378FDC;
extern unsigned char lbl_80378FE0;
extern unsigned char lbl_80378FE8;
extern unsigned char lbl_80378FFC;
extern unsigned char lbl_80379000;
extern unsigned char lbl_80379008;

asm void fn_8017F9E0(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stfd f31, 0x30(r1)
    psq_st f31, 0x38(r1), 0, 0
    stfd f30, 0x20(r1)
    psq_st f30, 0x28(r1), 0, 0
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    lis r6, lbl_8029F6B8@ha
    mr r29, r3
    addi r3, r6, lbl_8029F6B8@l
    mr r30, r4
    mr r31, r5
    bl fn_8000C1E8
    cmplwi r3, 0x0
    beq L_8017FAEC
    lwz r0, 0x40(r3)
    li r4, 0x0
    cmplw r0, r29
    bne L_8017FA54
    lwz r0, 0x38(r3)
    cmplwi r0, 0x0
    beq L_8017FA54
    slwi r0, r4, 2
    add r3, r3, r0
    lwz r5, 0x38(r3)
    b L_8017FA84
    L_8017FA54:
    lwz r0, 0x44(r3)
    li r4, 0x1
    cmplw r0, r29
    bne L_8017FA80
    lwz r0, 0x3c(r3)
    cmplwi r0, 0x0
    beq L_8017FA80
    slwi r0, r4, 2
    add r3, r3, r0
    lwz r5, 0x38(r3)
    b L_8017FA84
    L_8017FA80:
    li r5, 0x0
    L_8017FA84:
    cmplwi r5, 0x0
    beq L_8017FAEC
    li r3, 0x1e
    li r0, 0x0
    stb r3, 0x45(r5)
    mr r3, r30
    lfs f3, lbl_80378FC8(r0)
    mr r4, r31
    stb r0, 0x44(r5)
    lfs f1, lbl_80378FCC(r0)
    lfs f2, 0x30(r5)
    lfs f0, 0x34(r5)
    fadds f31, f3, f2
    fadds f30, f1, f0
    bl fn_80053B04
    fmr f1, f31
    lfs f3, lbl_80378FD0(r0)
    fmr f2, f30
    mr r31, r3
    bl fn_80053838
    lfs f1, lbl_80378FD4(r0)
    lwz r3, 0x30(r31)
    lfs f0, lbl_80378FD8(r0)
    stfs f1, 0x18(r3)
    lwz r3, 0x30(r31)
    stfs f0, 0x20(r3)
    L_8017FAEC:
    psq_l f31, 0x38(r1), 0, 0
    lfd f31, 0x30(r1)
    psq_l f30, 0x28(r1), 0, 0
    lfd f30, 0x20(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r0, 0x44(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8017FB18(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8029F6E8@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_8029F6E8@l
    bl fn_8000C1E8
    neg r0, r3
    or r0, r0, r3
    srwi r3, r0, 31
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8017FB4C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r5
    stw r30, 0x18(r1)
    mr r30, r4
    stw r29, 0x14(r1)
    mr. r29, r3
    beq L_8017FC28
    lis r3, lbl_8029F6E8@ha
    lis r4, fn_8017FC44@ha
    addi r3, r3, lbl_8029F6E8@l
    mr r5, r29
    addi r4, r4, fn_8017FC44@l
    bl fn_8000A4B0
    lis r3, lbl_8029F6E8@ha
    mr r4, r31
    addi r3, r3, lbl_8029F6E8@l
    bl fn_8000CC18
    mr r31, r3
    xoris r4, r30, 0x8000
    stw r29, 0x30(r31)
    lis r3, 0x4330
    lfd f1, lbl_80378FE8(r0)
    li r0, 0x0
    lwz r5, 0x30(r31)
    stw r4, 0xc(r1)
    lfs f0, 0x4(r5)
    stw r3, 0x8(r1)
    stfs f0, 0x40(r31)
    lfd f0, 0x8(r1)
    lwz r3, 0x30(r31)
    fsubs f1, f0, f1
    lfs f0, 0x4(r3)
    fadds f0, f1, f0
    stfs f0, 0x44(r31)
    stw r0, 0x34(r31)
    stw r30, 0x38(r31)
    lwz r0, 0x38(r31)
    cmpwi r0, 0x0
    ble L_8017FBFC
    slwi r0, r0, 2
    stw r0, 0x38(r31)
    L_8017FBFC:
    lwz r0, 0x38(r31)
    cmpwi r0, 0x0
    bne L_8017FC14
    mr r3, r31
    li r4, 0x63
    bl fn_8000C198
    L_8017FC14:
    lwz r0, 0x38(r31)
    cmpwi r0, 0x0
    bge L_8017FC28
    mulli r0, r0, -0x1
    stw r0, 0x38(r31)
    L_8017FC28:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8017FC44(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r0, 0x30(r3)
    cmplw r0, r4
    bne L_8017FC60
    bl fn_8000C734
    L_8017FC60:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8017FC70(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lfd f4, lbl_80378FE8(r0)
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    lis r3, 0x4330
    lwz r4, 0x34(r31)
    stw r3, 0x8(r1)
    addi r0, r4, 0x1
    stw r0, 0x34(r31)
    lwz r4, 0x38(r31)
    lwz r0, 0x34(r31)
    xoris r4, r4, 0x8000
    stw r3, 0x10(r1)
    xoris r0, r0, 0x8000
    lfs f1, 0x40(r31)
    stw r4, 0xc(r1)
    lfs f2, 0x44(r31)
    stw r0, 0x14(r1)
    lfd f3, 0x8(r1)
    lfd f0, 0x10(r1)
    fsubs f3, f3, f4
    fsubs f4, f0, f4
    bl fn_8005A124
    lwz r3, 0x30(r31)
    stfs f1, 0x4(r3)
    lfs f1, 0x44(r31)
    lfs f0, 0x40(r31)
    fcmpo cr0, f1, f0
    ble L_8017FD0C
    lwz r0, 0x34(r31)
    clrlwi. r0, r0, 31
    beq L_8017FD0C
    lis r3, lbl_80282288@ha
    li r4, 0x64
    addi r3, r3, lbl_80282288@l
    addi r3, r3, 0x15a
    bl fn_80148640
    L_8017FD0C:
    lwz r3, 0x34(r31)
    lwz r0, 0x38(r31)
    cmpw r3, r0
    blt L_8017FD24
    mr r3, r31
    bl fn_8000C2B0
    L_8017FD24:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8017FD38(...) {
    nofralloc
    lfs f0, 0x44(r3)
    lwz r3, 0x30(r3)
    stfs f0, 0x4(r3)
    blr
}

asm void fn_8017FD48(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8029F6B8@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_8029F6B8@l
    bl fn_8000C1E8
    cmplwi r3, 0x0
    beq L_8017FDA4
    lwz r6, 0x38(r3)
    li r5, 0x0
    li r4, 0x2
    li r0, 0xf
    cmplwi r6, 0x0
    beq L_8017FD8C
    stb r4, 0x43(r6)
    stb r0, 0x42(r6)
    stb r5, 0x41(r6)
    L_8017FD8C:
    lwz r6, 0x3c(r3)
    cmplwi r6, 0x0
    beq L_8017FDA4
    stb r4, 0x43(r6)
    stb r0, 0x42(r6)
    stb r5, 0x41(r6)
    L_8017FDA4:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8017FDB4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8029F6B8@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_8029F6B8@l
    bl fn_8000C1E8
    neg r0, r3
    or r0, r0, r3
    srwi r3, r0, 31
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8017FDE8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8029F6B8@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_8029F6B8@l
    bl fn_8000C1E8
    cmplwi r3, 0x0
    beq L_8017FE10
    li r4, 0x0
    bl fn_8000C198
    L_8017FE10:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8017FE20(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r7, lbl_8029F6B8@ha
    stw r0, 0x24(r1)
    addi r0, r7, lbl_8029F6B8@l
    stw r31, 0x1c(r1)
    mr r31, r6
    stw r30, 0x18(r1)
    mr r30, r4
    mr r4, r5
    stw r29, 0x14(r1)
    mr r29, r3
    mr r3, r0
    bl fn_8000CC18
    mr r4, r29
    mr r5, r30
    mr r6, r31
    bl fn_8018003C
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8017FE84(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    lbz r4, 0x31(r3)
    addi r0, r4, 0x1
    stb r0, 0x31(r3)
    lbz r0, 0x31(r3)
    cmplwi r0, 0x10
    bne L_8017FEBC
    li r0, 0x10
    stb r0, 0x31(r31)
    bl fn_8000C2B0
    L_8017FEBC:
    lbz r3, 0x31(r31)
    lis r0, 0x4330
    stw r0, 0x8(r1)
    lfd f3, lbl_80379000(r0)
    stw r3, 0xc(r1)
    lfs f1, lbl_80378FDC(r0)
    lfd f0, 0x8(r1)
    lfs f2, lbl_80378FE0(r0)
    fsubs f4, f0, f3
    lfs f3, lbl_80378FFC(r0)
    bl fn_8005A124
    fctiwz f0, f1
    lwz r3, 0x38(r31)
    cmplwi r3, 0x0
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    beq L_8017FF04
    stb r0, 0x40(r3)
    L_8017FF04:
    lwz r3, 0x3c(r31)
    cmplwi r3, 0x0
    beq L_8017FF14
    stb r0, 0x40(r3)
    L_8017FF14:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8017FF28(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    lbz r4, 0x31(r3)
    addi r0, r4, 0x1
    stb r0, 0x31(r3)
    lbz r0, 0x31(r3)
    cmplwi r0, 0x8
    bne L_8017FF60
    li r0, 0x8
    stb r0, 0x31(r31)
    bl fn_8000C2B0
    L_8017FF60:
    lbz r3, 0x31(r31)
    lis r0, 0x4330
    stw r0, 0x8(r1)
    lfd f3, lbl_80379000(r0)
    stw r3, 0xc(r1)
    lfs f1, lbl_80378FE0(r0)
    lfd f0, 0x8(r1)
    lfs f2, lbl_80378FDC(r0)
    fsubs f4, f0, f3
    lfs f3, lbl_80379008(r0)
    bl fn_8005A124
    fctiwz f0, f1
    lwz r3, 0x38(r31)
    cmplwi r3, 0x0
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    beq L_8017FFA8
    stb r0, 0x40(r3)
    L_8017FFA8:
    lwz r3, 0x3c(r31)
    cmplwi r3, 0x0
    beq L_8017FFB8
    stb r0, 0x40(r3)
    L_8017FFB8:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8017FFCC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    li r31, 0x0
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    mr r30, r29
    L_8017FFF0:
    lwz r3, 0x38(r30)
    cmplwi r3, 0x0
    beq L_80180000
    bl fn_8000C734
    L_80180000:
    addi r31, r31, 0x1
    addi r30, r30, 0x4
    cmpwi r31, 0x2
    blt L_8017FFF0
    lwz r3, 0x34(r29)
    bl fn_8006DAB4
    li r0, 0x0
    stw r0, 0x34(r29)
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8018003C(...) {
    nofralloc
    stwu r1, -0xa0(r1)
    mflr r0
    stw r0, 0xa4(r1)
    li r0, 0x0
    stmw r24, 0x80(r1)
    mr r27, r6
    mr r24, r3
    mr r25, r4
    mr r26, r5
    stb r27, 0x30(r3)
    lis r3, lbl_8033BFB8@ha
    addi r3, r3, lbl_8033BFB8@l
    stb r0, 0x31(r24)
    lbz r0, 0x44(r3)
    cmpwi r0, 0x3
    beq L_801800C8
    bge L_80180098
    cmpwi r0, 0x1
    beq L_801800F8
    bge L_801800B8
    cmpwi r0, 0x0
    bge L_801800A8
    b L_801800F8
    L_80180098:
    cmpwi r0, 0x5
    beq L_801800E8
    bge L_801800F8
    b L_801800D8
    L_801800A8:
    lis r3, lbl_80282288@ha
    addi r3, r3, lbl_80282288@l
    addi r3, r3, 0x16e
    b L_80180104
    L_801800B8:
    lis r3, lbl_80282288@ha
    addi r3, r3, lbl_80282288@l
    addi r3, r3, 0x17e
    b L_80180104
    L_801800C8:
    lis r3, lbl_80282288@ha
    addi r3, r3, lbl_80282288@l
    addi r3, r3, 0x191
    b L_80180104
    L_801800D8:
    lis r3, lbl_80282288@ha
    addi r3, r3, lbl_80282288@l
    addi r3, r3, 0x1a4
    b L_80180104
    L_801800E8:
    lis r3, lbl_80282288@ha
    addi r3, r3, lbl_80282288@l
    addi r3, r3, 0x1b7
    b L_80180104
    L_801800F8:
    lis r3, lbl_80282288@ha
    addi r3, r3, lbl_80282288@l
    addi r3, r3, 0x16e
    L_80180104:
    bl fn_8006DB14
    stw r3, 0x34(r24)
    li r0, 0x0
    cmpwi r27, 0x2
    li r28, 0x0
    stw r0, 0x38(r24)
    li r29, 0x3e8
    li r30, -0x3e8
    li r31, 0x0
    stw r0, 0x40(r24)
    stw r0, 0x3c(r24)
    stw r0, 0x44(r24)
    stw r25, 0x40(r24)
    stw r26, 0x44(r24)
    beq L_8018023C
    bge L_80180154
    cmpwi r27, 0x0
    beq L_80180160
    bge L_8018024C
    b L_80180250
    L_80180154:
    cmpwi r27, 0x4
    bge L_80180250
    b L_80180244
    L_80180160:
    li r26, 0x0
    mr r25, r24
    L_80180168:
    lwz r4, 0x40(r25)
    cmplwi r4, 0x0
    beq L_801801FC
    addi r3, r1, 0x28
    bl fn_80099844
    xoris r3, r29, 0x8000
    lis r0, 0x4330
    stw r3, 0x5c(r1)
    lwz r3, 0x2c(r1)
    stw r0, 0x58(r1)
    lfd f1, lbl_80378FE8(r0)
    lfd f0, 0x58(r1)
    stw r3, 0x50(r1)
    lwz r3, 0x28(r1)
    fsubs f0, f0, f1
    lfs f2, 0x50(r1)
    lwz r0, 0x30(r1)
    fcmpo cr0, f0, f2
    stw r3, 0x4c(r1)
    stw r0, 0x54(r1)
    ble L_801801C8
    fctiwz f0, f2
    stfd f0, 0x60(r1)
    lwz r29, 0x64(r1)
    L_801801C8:
    xoris r3, r30, 0x8000
    lis r0, 0x4330
    stw r3, 0x6c(r1)
    lfd f1, lbl_80378FE8(r0)
    stw r0, 0x68(r1)
    lfd f0, 0x68(r1)
    fsubs f0, f0, f1
    fcmpo cr0, f0, f2
    bge L_801801F8
    fctiwz f0, f2
    stfd f0, 0x70(r1)
    lwz r30, 0x74(r1)
    L_801801F8:
    addi r31, r31, 0x1
    L_801801FC:
    addi r26, r26, 0x1
    addi r25, r25, 0x4
    cmpwi r26, 0x2
    blt L_80180168
    cmpwi r30, 0xa0
    blt L_8018021C
    cmpwi r30, 0x118
    ble L_80180234
    L_8018021C:
    cmpwi r29, 0xa0
    bge L_8018022C
    li r28, 0xa0
    b L_80180250
    L_8018022C:
    subi r28, r29, 0x8c
    b L_80180250
    L_80180234:
    addi r28, r30, 0x3c
    b L_80180250
    L_8018023C:
    li r28, 0xa0
    b L_80180250
    L_80180244:
    li r28, 0x140
    b L_80180250
    L_8018024C:
    li r28, 0x28
    L_80180250:
    li r0, 0xa8
    cmpwi r31, 0x2
    stw r0, 0x8(r1)
    addi r30, r1, 0x8
    stw r0, 0xc(r1)
    bne L_801802E4
    lwz r4, 0x40(r24)
    addi r3, r1, 0x1c
    bl fn_80099844
    lwz r4, 0x1c(r1)
    addi r3, r1, 0x10
    lwz r5, 0x20(r1)
    lwz r0, 0x24(r1)
    stw r4, 0x40(r1)
    lwz r4, 0x44(r24)
    stw r5, 0x44(r1)
    stw r0, 0x48(r1)
    bl fn_80099844
    lwz r0, 0x10(r1)
    lwz r3, 0x14(r1)
    stw r0, 0x34(r1)
    lwz r0, 0x18(r1)
    lfs f1, 0x40(r1)
    lfs f0, 0x34(r1)
    stw r3, 0x38(r1)
    fcmpo cr0, f1, f0
    stw r0, 0x3c(r1)
    ble L_801802D4
    li r3, 0x133
    li r0, 0x20
    stw r3, 0x8(r1)
    stw r0, 0xc(r1)
    b L_801802E4
    L_801802D4:
    li r3, 0x20
    li r0, 0x133
    stw r3, 0x8(r1)
    stw r0, 0xc(r1)
    L_801802E4:
    mr r31, r24
    li r29, 0x0
    L_801802EC:
    lwz r0, 0x40(r31)
    cmplwi r0, 0x0
    beq L_80180394
    lis r3, lbl_8029F6A0@ha
    mr r4, r24
    addi r3, r3, lbl_8029F6A0@l
    bl fn_8000CC18
    lfs f0, lbl_80378FE0(r0)
    lis r4, 0x4330
    lwz r5, 0x0(r30)
    xoris r0, r28, 0x8000
    stfs f0, 0x34(r3)
    li r6, 0x0
    xoris r5, r5, 0x8000
    lfd f2, lbl_80378FE8(r0)
    stfs f0, 0x30(r3)
    stw r6, 0x38(r3)
    stw r6, 0x3c(r3)
    stb r6, 0x40(r3)
    stb r6, 0x41(r3)
    stb r6, 0x42(r3)
    stb r6, 0x43(r3)
    stb r6, 0x44(r3)
    stb r6, 0x45(r3)
    stw r3, 0x38(r31)
    lwz r6, 0x34(r24)
    lwz r3, 0x38(r31)
    stw r5, 0x74(r1)
    stw r6, 0x3c(r3)
    stw r4, 0x70(r1)
    lwz r5, 0x40(r31)
    lwz r3, 0x38(r31)
    lfd f0, 0x70(r1)
    stw r5, 0x38(r3)
    fsubs f1, f0, f2
    lwz r3, 0x38(r31)
    stw r0, 0x6c(r1)
    stw r4, 0x68(r1)
    lfd f0, 0x68(r1)
    stfs f1, 0x30(r3)
    fsubs f0, f0, f2
    stfs f0, 0x34(r3)
    L_80180394:
    addi r29, r29, 0x1
    addi r30, r30, 0x4
    cmpwi r29, 0x2
    addi r31, r31, 0x4
    blt L_801802EC
    lmw r24, 0x80(r1)
    lwz r0, 0xa4(r1)
    mtlr r0
    addi r1, r1, 0xa0
    blr
}
