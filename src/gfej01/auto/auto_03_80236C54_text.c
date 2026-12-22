extern void fn_80236C54(...);
extern void fn_80236E98(...);
extern void fn_80236EDC(...);
extern void fn_80237018(...);
extern void fn_80237134(...);
extern void fn_802374F0(...);
extern void fn_802376D0(...);
extern void fn_802377C0(...);
extern void fn_80237828(...);
extern void fn_802379E4(...);
extern void fn_80237A38(...);
extern void fn_80237C84(...);
extern void fn_80237D90(...);
extern void fn_80239818(...);
extern void fn_8023B2A4(...);
extern void fn_8023CD50(...);
extern void fn_8023D3CC(...);
extern void fn_8023DA74(...);
extern void fn_8023E11C(...);
extern void fn_8023E1BC(...);
extern void fn_8023E56C(...);
extern void fn_8023E5FC(...);
extern void OSRegisterVersion(...);
extern void PPCMfhid2(...);
extern void fn_801FFAF0(...);
extern void fn_801FFCE8(...);
extern void fn_801FFD94(...);
extern void fn_802272B8(...);
extern void fn_80227300(...);
extern unsigned char lbl_8027DC40;
extern unsigned char lbl_8033C380;
extern unsigned char lbl_8033C498;
extern unsigned char lbl_80364AB0;
extern unsigned char lbl_80366220;
extern unsigned char lbl_80366240;
extern unsigned char lbl_80366260;
extern unsigned char lbl_80366280;
extern unsigned char lbl_803662A0;
extern unsigned char lbl_803662C0;
extern unsigned char lbl_803662C4;
extern unsigned char lbl_803662C8;
extern unsigned char lbl_803662CC;
extern unsigned char lbl_803662E0;
extern unsigned char lbl_80366300;
extern unsigned char lbl_80366320;
extern unsigned char lbl_80366324;
extern unsigned char lbl_80366328;
extern unsigned char lbl_8036632C;
extern unsigned char lbl_80366330;
extern unsigned char lbl_80366334;
extern unsigned char lbl_80369C80;
extern unsigned char lbl_80369C88;
extern unsigned char lbl_80369C8C;
extern unsigned char lbl_80369C90;
extern unsigned char lbl_80369C94;
extern unsigned char lbl_80369C98;

asm void fn_80236C54(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x38(r1)
    stmw r27, 0x24(r1)
    mr. r27, r3
    addi r28, r4, 0x0
    addi r29, r5, 0x0
    addi r30, r6, 0x0
    addi r31, r7, 0x0
    beq L_80236E48
    cmplwi r28, 0x0
    beq L_80236E50
    cmplwi r29, 0x0
    beq L_80236E50
    cmplwi r30, 0x0
    beq L_80236E50
    cmplwi r31, 0x0
    beq L_80236E58
    bl PPCMfhid2
    rlwinm. r0, r3, 0, 3, 3
    beq L_80236E78
    lwz r0, lbl_80366334(r0)
    cmpwi r0, 0x0
    beq L_80236E80
    stw r31, lbl_8036632C(r0)
    li r4, 0x6bc
    lwz r3, lbl_8036632C(r0)
    addi r0, r3, 0x1f
    clrrwi r3, r0, 5
    stw r3, lbl_80366330(r0)
    addi r0, r3, 0x6bc
    stw r0, lbl_8036632C(r0)
    lwz r3, lbl_80366330(r0)
    bl fn_801FFAF0
    lwz r3, lbl_80366330(r0)
    li r4, 0x21
    li r0, 0x0
    stw r4, 0x6a4(r3)
    li r31, 0x0
    lwz r3, lbl_80366330(r0)
    sth r0, 0x698(r3)
    lwz r3, lbl_80366330(r0)
    stw r27, 0x69c(r3)
    L_80236D00:
    lwz r4, lbl_80366330(r0)
    lwz r3, 0x69c(r4)
    addi r0, r3, 0x1
    stw r0, 0x69c(r4)
    lbz r0, 0x0(r3)
    cmplwi r0, 0xff
    bne L_80236E68
    b L_80236D2C
    L_80236D20:
    lwz r3, 0x0(r4)
    addi r0, r3, 0x1
    stw r0, 0x0(r4)
    L_80236D2C:
    lwz r3, lbl_80366330(r0)
    addi r4, r3, 0x69c
    lwz r3, 0x69c(r3)
    lbz r0, 0x0(r3)
    cmplwi r0, 0xff
    beq L_80236D20
    addi r0, r3, 0x1
    stw r0, 0x0(r4)
    lbz r0, 0x0(r3)
    cmplwi r0, 0xd7
    bgt L_80236D88
    cmplwi r0, 0xc4
    bne L_80236D70
    bl fn_802374F0
    clrlwi. r0, r3, 24
    bne L_80236E70
    b L_80236E24
    L_80236D70:
    cmplwi r0, 0xc0
    bne L_80236E60
    bl fn_80236EDC
    clrlwi. r0, r3, 24
    bne L_80236E70
    b L_80236E24
    L_80236D88:
    cmplwi r0, 0xd8
    blt L_80236DE8
    cmplwi r0, 0xdf
    bgt L_80236DE8
    cmplwi r0, 0xdd
    bne L_80236DA8
    bl fn_802379E4
    b L_80236E24
    L_80236DA8:
    cmplwi r0, 0xdb
    bne L_80236DC0
    bl fn_80237134
    clrlwi. r0, r3, 24
    bne L_80236E70
    b L_80236E24
    L_80236DC0:
    cmplwi r0, 0xda
    bne L_80236DDC
    bl fn_80237018
    clrlwi. r0, r3, 24
    bne L_80236E70
    li r31, 0x1
    b L_80236E24
    L_80236DDC:
    cmplwi r0, 0xd8
    beq L_80236E24
    b L_80236E60
    L_80236DE8:
    cmplwi r0, 0xe0
    blt L_80236E24
    blt L_80236DFC
    cmplwi r0, 0xef
    ble L_80236E04
    L_80236DFC:
    cmplwi r0, 0xfe
    bne L_80236E60
    L_80236E04:
    lwz r3, lbl_80366330(r0)
    lwz r4, 0x69c(r3)
    addi r5, r3, 0x69c
    lbz r3, 0x0(r4)
    lbz r0, 0x1(r4)
    rlwimi r0, r3, 8, 16, 23
    add r0, r4, r0
    stw r0, 0x0(r5)
    L_80236E24:
    clrlwi. r0, r31, 24
    beq L_80236D00
    bl fn_80236E98
    addi r3, r28, 0x0
    addi r4, r29, 0x0
    addi r5, r30, 0x0
    bl fn_80237C84
    li r3, 0x0
    b L_80236E84
    L_80236E48:
    li r3, 0x19
    b L_80236E84
    L_80236E50:
    li r3, 0x1b
    b L_80236E84
    L_80236E58:
    li r3, 0x1a
    b L_80236E84
    L_80236E60:
    li r3, 0xb
    b L_80236E84
    L_80236E68:
    li r3, 0x3
    b L_80236E84
    L_80236E70:
    clrlwi r3, r3, 24
    b L_80236E84
    L_80236E78:
    li r3, 0x1c
    b L_80236E84
    L_80236E80:
    li r3, 0x1d
    L_80236E84:
    lmw r27, 0x24(r1)
    lwz r0, 0x3c(r1)
    addi r1, r1, 0x38
    mtlr r0
    blr
}

asm void fn_80236E98(...) {
    nofralloc
    lwz r4, lbl_8036632C(r0)
    lis r3, lbl_8033C498@ha
    addi r5, r3, lbl_8033C498@l
    addi r0, r4, 0x1f
    clrrwi r6, r0, 5
    stw r6, 0x0(r5)
    addi r3, r6, 0x80
    addi r0, r6, 0x100
    stw r3, 0x4(r5)
    addi r4, r6, 0x180
    addi r3, r6, 0x200
    stw r0, 0x8(r5)
    addi r0, r6, 0x280
    stw r4, 0xc(r5)
    stw r3, 0x10(r5)
    stw r0, 0x14(r5)
    blr
}

asm void fn_80236EDC(...) {
    nofralloc
    lwz r4, lbl_80366330(r0)
    lwz r3, 0x69c(r4)
    addi r0, r3, 0x2
    stw r0, 0x69c(r4)
    lwz r4, lbl_80366330(r0)
    lwz r3, 0x69c(r4)
    addi r0, r3, 0x1
    stw r0, 0x69c(r4)
    lbz r0, 0x0(r3)
    cmplwi r0, 0x8
    beq L_80236F10
    li r3, 0xa
    blr
    L_80236F10:
    lwz r5, lbl_80366330(r0)
    lwz r4, 0x69c(r5)
    lbz r3, 0x0(r4)
    lbz r0, 0x1(r4)
    rlwimi r0, r3, 8, 16, 23
    sth r0, 0x694(r5)
    lwz r4, lbl_80366330(r0)
    lwz r3, 0x69c(r4)
    addi r0, r3, 0x2
    stw r0, 0x69c(r4)
    lwz r5, lbl_80366330(r0)
    lwz r4, 0x69c(r5)
    lbz r3, 0x0(r4)
    lbz r0, 0x1(r4)
    rlwimi r0, r3, 8, 16, 23
    sth r0, 0x692(r5)
    lwz r4, lbl_80366330(r0)
    lwz r3, 0x69c(r4)
    addi r0, r3, 0x2
    stw r0, 0x69c(r4)
    lwz r4, lbl_80366330(r0)
    lwz r3, 0x69c(r4)
    addi r0, r3, 0x1
    stw r0, 0x69c(r4)
    lbz r0, 0x0(r3)
    cmplwi r0, 0x3
    beq L_80236F84
    li r3, 0xc
    blr
    L_80236F84:
    li r7, 0x0
    li r6, 0x0
    b L_80237004
    L_80236F90:
    lwz r4, lbl_80366330(r0)
    clrlwi. r0, r7, 24
    lwz r3, 0x69c(r4)
    addi r0, r3, 0x1
    stw r0, 0x69c(r4)
    lwz r4, lbl_80366330(r0)
    lwz r3, 0x69c(r4)
    addi r0, r3, 0x1
    stw r0, 0x69c(r4)
    lbz r3, 0x0(r3)
    bne L_80236FC4
    cmplwi r3, 0x22
    bne L_80236FD4
    L_80236FC4:
    clrlwi. r0, r7, 24
    beq L_80236FDC
    cmplwi r3, 0x11
    beq L_80236FDC
    L_80236FD4:
    li r3, 0x13
    blr
    L_80236FDC:
    lwz r5, lbl_80366330(r0)
    addi r0, r6, 0x680
    addi r6, r6, 0x6
    lwz r4, 0x69c(r5)
    addi r7, r7, 0x1
    addi r3, r4, 0x1
    stw r3, 0x69c(r5)
    lbz r4, 0x0(r4)
    lwz r3, lbl_80366330(r0)
    stbx r4, r3, r0
    L_80237004:
    clrlwi r0, r7, 24
    cmplwi r0, 0x3
    blt L_80236F90
    li r3, 0x0
    blr
}

asm void fn_80237018(...) {
    nofralloc
    lwz r4, lbl_80366330(r0)
    lwz r3, 0x69c(r4)
    addi r0, r3, 0x2
    stw r0, 0x69c(r4)
    lwz r4, lbl_80366330(r0)
    lwz r3, 0x69c(r4)
    addi r0, r3, 0x1
    stw r0, 0x69c(r4)
    lbz r0, 0x0(r3)
    cmplwi r0, 0x3
    beq L_8023704C
    li r3, 0xc
    blr
    L_8023704C:
    li r9, 0x0
    li r8, 0x0
    b L_802370DC
    L_80237058:
    lwz r6, lbl_80366330(r0)
    addi r0, r8, 0x681
    addi r4, r8, 0x682
    lwz r5, 0x69c(r6)
    li r3, 0x1
    addi r5, r5, 0x1
    stw r5, 0x69c(r6)
    lwz r7, lbl_80366330(r0)
    lwz r6, 0x69c(r7)
    addi r5, r6, 0x1
    stw r5, 0x69c(r7)
    lbz r7, 0x0(r6)
    lwz r5, lbl_80366330(r0)
    srawi r6, r7, 4
    stbx r6, r5, r0
    clrlwi r7, r7, 28
    slw r0, r3, r6
    lwz r5, lbl_80366330(r0)
    stbx r7, r5, r4
    lwz r4, lbl_80366330(r0)
    lbz r4, 0x6a8(r4)
    and. r0, r4, r0
    bne L_802370BC
    li r3, 0xf
    blr
    L_802370BC:
    addi r0, r7, 0x1
    slw r0, r3, r0
    and. r0, r4, r0
    bne L_802370D4
    li r3, 0xf
    blr
    L_802370D4:
    addi r8, r8, 0x6
    addi r9, r9, 0x1
    L_802370DC:
    clrlwi r0, r9, 24
    cmplwi r0, 0x3
    blt L_80237058
    lwz r5, lbl_80366330(r0)
    li r0, 0x0
    li r3, 0x0
    lwz r4, 0x69c(r5)
    addi r4, r4, 0x3
    stw r4, 0x69c(r5)
    lwz r5, lbl_80366330(r0)
    lhz r4, 0x692(r5)
    addi r4, r4, 0xf
    srawi r4, r4, 4
    addze r4, r4
    sth r4, 0x696(r5)
    lwz r4, lbl_80366330(r0)
    sth r0, 0x684(r4)
    lwz r4, lbl_80366330(r0)
    sth r0, 0x68a(r4)
    lwz r4, lbl_80366330(r0)
    sth r0, 0x690(r4)
    blr
}

asm void fn_80237134(...) {
    nofralloc
    stwu r1, -0x188(r1)
    lis r4, lbl_8027DC40@ha
    addi r4, r4, lbl_8027DC40@l
    stmw r21, 0x15c(r1)
    addi r6, r4, 0x50
    lwz r3, lbl_80366330(r0)
    lwz r5, 0x69c(r3)
    addi r8, r3, 0x69c
    addi r3, r1, 0x14
    lbz r7, 0x0(r5)
    addi r0, r5, 0x2
    lbz r5, 0x1(r5)
    rlwimi r5, r7, 8, 16, 23
    stw r0, 0x0(r8)
    clrlwi r7, r5, 16
    lis r0, 0x4330
    lfd f0, lbl_80369C80(r0)
    subi r7, r7, 0x2
    L_8023717C:
    lwz r11, lbl_80366330(r0)
    addi r5, r4, 0x0
    li r9, 0x0
    lwz r10, 0x69c(r11)
    addi r8, r10, 0x1
    stw r8, 0x69c(r11)
    lbz r8, 0x0(r10)
    b L_8023735C
    L_8023719C:
    lwz r30, lbl_80366330(r0)
    addi r28, r9, 0x1
    addi r29, r9, 0x2
    lwz r27, 0x69c(r30)
    addi r12, r9, 0x3
    addi r11, r9, 0x4
    addi r10, r27, 0x1
    stw r10, 0x69c(r30)
    addi r10, r9, 0x5
    clrlwi r28, r28, 16
    lbz r30, 0x0(r27)
    clrlwi r29, r29, 16
    lbz r27, 0x0(r5)
    clrlwi r12, r12, 16
    stw r30, 0x154(r1)
    slwi r27, r27, 2
    stw r0, 0x150(r1)
    clrlwi r11, r11, 16
    clrlwi r10, r10, 16
    lfd f1, 0x150(r1)
    fsubs f1, f1, f0
    stfsx f1, r3, r27
    lwz r27, lbl_80366330(r0)
    lwz r31, 0x69c(r27)
    addi r30, r31, 0x1
    stw r30, 0x69c(r27)
    lbz r30, 0x0(r31)
    lbzx r28, r4, r28
    stw r30, 0x14c(r1)
    slwi r28, r28, 2
    stw r0, 0x148(r1)
    lfd f1, 0x148(r1)
    fsubs f1, f1, f0
    stfsx f1, r3, r28
    lwz r28, lbl_80366330(r0)
    lwz r31, 0x69c(r28)
    addi r30, r31, 0x1
    stw r30, 0x69c(r28)
    lbz r30, 0x0(r31)
    lbzx r29, r4, r29
    stw r30, 0x144(r1)
    slwi r29, r29, 2
    stw r0, 0x140(r1)
    lfd f1, 0x140(r1)
    fsubs f1, f1, f0
    stfsx f1, r3, r29
    lwz r31, lbl_80366330(r0)
    lwz r30, 0x69c(r31)
    addi r29, r30, 0x1
    stw r29, 0x69c(r31)
    lbz r29, 0x0(r30)
    lbzx r12, r4, r12
    stw r29, 0x13c(r1)
    slwi r12, r12, 2
    stw r0, 0x138(r1)
    lfd f1, 0x138(r1)
    fsubs f1, f1, f0
    stfsx f1, r3, r12
    lwz r30, lbl_80366330(r0)
    lwz r29, 0x69c(r30)
    addi r12, r29, 0x1
    stw r12, 0x69c(r30)
    lbz r12, 0x0(r29)
    lbzx r11, r4, r11
    stw r12, 0x134(r1)
    slwi r11, r11, 2
    stw r0, 0x130(r1)
    lfd f1, 0x130(r1)
    fsubs f1, f1, f0
    stfsx f1, r3, r11
    lwz r29, lbl_80366330(r0)
    lwz r12, 0x69c(r29)
    addi r11, r12, 0x1
    stw r11, 0x69c(r29)
    lbz r11, 0x0(r12)
    lbzx r10, r4, r10
    stw r11, 0x12c(r1)
    slwi r10, r10, 2
    stw r0, 0x128(r1)
    lfd f1, 0x128(r1)
    fsubs f1, f1, f0
    stfsx f1, r3, r10
    lwz r30, lbl_80366330(r0)
    addi r11, r9, 0x6
    addi r10, r9, 0x7
    lwz r29, 0x69c(r30)
    clrlwi r11, r11, 16
    clrlwi r10, r10, 16
    addi r12, r29, 0x1
    stw r12, 0x69c(r30)
    addi r5, r5, 0x8
    addi r9, r9, 0x8
    lbz r12, 0x0(r29)
    lbzx r11, r4, r11
    stw r12, 0x124(r1)
    slwi r11, r11, 2
    stw r0, 0x120(r1)
    lfd f1, 0x120(r1)
    fsubs f1, f1, f0
    stfsx f1, r3, r11
    lwz r29, lbl_80366330(r0)
    lwz r12, 0x69c(r29)
    addi r11, r12, 0x1
    stw r11, 0x69c(r29)
    lbz r11, 0x0(r12)
    lbzx r10, r4, r10
    stw r11, 0x11c(r1)
    slwi r10, r10, 2
    stw r0, 0x118(r1)
    lfd f1, 0x118(r1)
    fsubs f1, f1, f0
    stfsx f1, r3, r10
    L_8023735C:
    clrlwi r10, r9, 16
    cmplwi r10, 0x40
    blt L_8023719C
    lwz r29, lbl_80366330(r0)
    addi r27, r6, 0x0
    slwi r28, r8, 8
    li r5, 0x0
    li r8, 0x0
    b L_802374C8
    L_80237380:
    clrlslwi r11, r5, 16, 2
    lfd f1, 0x0(r27)
    lfsx f2, r3, r11
    addi r9, r5, 0x1
    clrlslwi r12, r9, 16, 2
    lfd f3, 0x0(r6)
    fmul f1, f2, f1
    addi r9, r5, 0x2
    clrlslwi r26, r9, 16, 2
    addi r9, r5, 0x3
    fmul f1, f3, f1
    clrlslwi r25, r9, 16, 2
    addi r10, r5, 0x4
    clrlslwi r24, r10, 16, 2
    frsp f1, f1
    add r9, r29, r11
    addi r10, r5, 0x7
    stfsx f1, r28, r9
    addi r9, r5, 0x5
    clrlslwi r23, r9, 16, 2
    lfsx f2, r3, r12
    addi r9, r5, 0x6
    lfd f1, 0x0(r27)
    clrlslwi r22, r9, 16, 2
    add r9, r29, r12
    fmul f1, f2, f1
    lfd f3, 0x8(r6)
    clrlslwi r21, r10, 16, 2
    add r30, r29, r26
    add r31, r29, r25
    fmul f1, f3, f1
    add r12, r29, r24
    add r11, r29, r23
    add r10, r29, r22
    addi r5, r5, 0x8
    frsp f1, f1
    addi r8, r8, 0x1
    stfsx f1, r28, r9
    add r9, r29, r21
    lfsx f2, r3, r26
    lfd f1, 0x0(r27)
    lfd f3, 0x10(r6)
    fmul f1, f2, f1
    fmul f1, f3, f1
    frsp f1, f1
    stfsx f1, r28, r30
    lfsx f2, r3, r25
    lfd f1, 0x0(r27)
    lfd f3, 0x18(r6)
    fmul f1, f2, f1
    fmul f1, f3, f1
    frsp f1, f1
    stfsx f1, r28, r31
    lfsx f2, r3, r24
    lfd f1, 0x0(r27)
    lfd f3, 0x20(r6)
    fmul f1, f2, f1
    fmul f1, f3, f1
    frsp f1, f1
    stfsx f1, r28, r12
    lfsx f2, r3, r23
    lfd f1, 0x0(r27)
    lfd f3, 0x28(r6)
    fmul f1, f2, f1
    fmul f1, f3, f1
    frsp f1, f1
    stfsx f1, r28, r11
    lfsx f2, r3, r22
    lfd f1, 0x0(r27)
    lfd f3, 0x30(r6)
    fmul f1, f2, f1
    fmul f1, f3, f1
    frsp f1, f1
    stfsx f1, r28, r10
    lfd f1, 0x0(r27)
    addi r27, r27, 0x8
    lfsx f2, r3, r21
    lfd f3, 0x38(r6)
    fmul f1, f2, f1
    fmul f1, f3, f1
    frsp f1, f1
    stfsx f1, r28, r9
    L_802374C8:
    clrlwi r9, r8, 16
    cmplwi r9, 0x8
    blt L_80237380
    subi r7, r7, 0x41
    clrlwi. r5, r7, 16
    bne L_8023717C
    li r3, 0x0
    lmw r21, 0x15c(r1)
    addi r1, r1, 0x188
    blr
}

asm void fn_802374F0(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x20(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    lwz r4, lbl_8036632C(r0)
    lwz r3, lbl_80366330(r0)
    addi r0, r4, 0x101
    stw r4, lbl_803662C8(r0)
    addi r5, r3, 0x69c
    stw r0, lbl_803662CC(r0)
    lwz r3, 0x69c(r3)
    lbz r4, 0x0(r3)
    addi r0, r3, 0x2
    lbz r3, 0x1(r3)
    rlwimi r3, r4, 8, 16, 23
    clrlwi r30, r3, 16
    stw r0, 0x0(r5)
    subi r30, r30, 0x2
    L_80237540:
    lwz r5, lbl_80366330(r0)
    li r29, 0x0
    li r3, 0x0
    lwz r4, 0x69c(r5)
    addi r0, r4, 0x1
    stw r0, 0x69c(r5)
    lbz r6, 0x0(r4)
    lwz r4, lbl_80366330(r0)
    srawi r0, r6, 4
    lwz r5, 0x69c(r4)
    clrlslwi r4, r6, 28, 1
    clrlwi r0, r0, 24
    add r0, r4, r0
    stw r5, lbl_803662C4(r0)
    clrlwi r31, r0, 24
    b L_80237644
    L_80237580:
    lwz r5, lbl_80366330(r0)
    addi r3, r3, 0x8
    lwz r4, 0x69c(r5)
    addi r0, r4, 0x1
    stw r0, 0x69c(r5)
    lwz r5, lbl_80366330(r0)
    lbz r0, 0x0(r4)
    lwz r4, 0x69c(r5)
    add r29, r29, r0
    addi r0, r4, 0x1
    stw r0, 0x69c(r5)
    lwz r5, lbl_80366330(r0)
    lbz r0, 0x0(r4)
    lwz r4, 0x69c(r5)
    add r29, r29, r0
    addi r0, r4, 0x1
    stw r0, 0x69c(r5)
    lwz r5, lbl_80366330(r0)
    lbz r0, 0x0(r4)
    lwz r4, 0x69c(r5)
    add r29, r29, r0
    addi r0, r4, 0x1
    stw r0, 0x69c(r5)
    lwz r5, lbl_80366330(r0)
    lbz r0, 0x0(r4)
    lwz r4, 0x69c(r5)
    add r29, r29, r0
    addi r0, r4, 0x1
    stw r0, 0x69c(r5)
    lwz r5, lbl_80366330(r0)
    lbz r0, 0x0(r4)
    lwz r4, 0x69c(r5)
    add r29, r29, r0
    addi r0, r4, 0x1
    stw r0, 0x69c(r5)
    lwz r5, lbl_80366330(r0)
    lbz r0, 0x0(r4)
    lwz r4, 0x69c(r5)
    add r29, r29, r0
    addi r0, r4, 0x1
    stw r0, 0x69c(r5)
    lwz r5, lbl_80366330(r0)
    lbz r0, 0x0(r4)
    lwz r4, 0x69c(r5)
    add r29, r29, r0
    addi r0, r4, 0x1
    stw r0, 0x69c(r5)
    lbz r0, 0x0(r4)
    add r29, r29, r0
    L_80237644:
    clrlwi r0, r3, 24
    cmplwi r0, 0x10
    blt L_80237580
    mulli r3, r31, 0xe0
    lwz r5, lbl_80366330(r0)
    lwz r4, 0x69c(r5)
    addi r0, r3, 0x340
    stwx r4, r5, r0
    clrlwi r0, r29, 16
    lwz r4, lbl_80366330(r0)
    lwz r3, 0x69c(r4)
    add r0, r3, r0
    stw r0, 0x69c(r4)
    bl fn_802376D0
    bl fn_802377C0
    mr r3, r31
    bl fn_80237828
    lwz r5, lbl_80366330(r0)
    addi r0, r29, 0x11
    subf r30, r0, r30
    li r0, 0x1
    lbz r4, 0x6a8(r5)
    slw r3, r0, r31
    or r3, r4, r3
    clrlwi. r0, r30, 16
    stb r3, 0x6a8(r5)
    bne L_80237540
    lwz r0, 0x24(r1)
    li r3, 0x0
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void fn_802376D0(...) {
    nofralloc
    li r6, 0x0
    li r7, 0x1
    L_802376D8:
    lwz r3, lbl_803662C4(r0)
    subi r0, r7, 0x1
    clrlwi r5, r7, 24
    lbzx r8, r3, r0
    cmpwi r8, 0x0
    addi r3, r8, 0x0
    beq L_802377A4
    srwi. r0, r3, 3
    mtctr r0
    beq L_8023778C
    L_80237700:
    lwz r4, lbl_803662C8(r0)
    mr r0, r6
    addi r6, r6, 0x1
    stbx r5, r4, r0
    addi r0, r6, 0x0
    addi r6, r6, 0x1
    lwz r4, lbl_803662C8(r0)
    stbx r5, r4, r0
    addi r0, r6, 0x0
    addi r6, r6, 0x1
    lwz r4, lbl_803662C8(r0)
    stbx r5, r4, r0
    addi r0, r6, 0x0
    addi r6, r6, 0x1
    lwz r4, lbl_803662C8(r0)
    stbx r5, r4, r0
    addi r0, r6, 0x0
    addi r6, r6, 0x1
    lwz r4, lbl_803662C8(r0)
    stbx r5, r4, r0
    addi r0, r6, 0x0
    addi r6, r6, 0x1
    lwz r4, lbl_803662C8(r0)
    stbx r5, r4, r0
    addi r0, r6, 0x0
    addi r6, r6, 0x1
    lwz r4, lbl_803662C8(r0)
    stbx r5, r4, r0
    addi r0, r6, 0x0
    addi r6, r6, 0x1
    lwz r4, lbl_803662C8(r0)
    stbx r5, r4, r0
    bdnz L_80237700
    andi. r3, r3, 0x7
    beq L_802377A4
    L_8023778C:
    mtctr r3
    L_80237790:
    lwz r4, lbl_803662C8(r0)
    mr r0, r6
    addi r6, r6, 0x1
    stbx r5, r4, r0
    bdnz L_80237790
    L_802377A4:
    addi r7, r7, 0x1
    cmpwi r7, 0x10
    ble L_802376D8
    lwz r3, lbl_803662C8(r0)
    li r0, 0x0
    stbx r0, r3, r6
    blr
}

asm void fn_802377C0(...) {
    nofralloc
    lwz r6, lbl_803662C8(r0)
    li r8, 0x0
    lwz r5, lbl_803662CC(r0)
    li r9, 0x0
    lbz r7, 0x0(r6)
    li r3, 0x1
    b L_80237814
    L_802377DC:
    clrlwi r4, r7, 24
    b L_802377F4
    L_802377E4:
    clrlslwi r0, r8, 16, 1
    sthx r9, r5, r0
    addi r8, r8, 0x1
    addi r9, r9, 0x1
    L_802377F4:
    clrlwi r0, r8, 16
    lbzx r0, r6, r0
    cmplw r4, r0
    beq L_802377E4
    clrlwi r0, r9, 16
    slw r0, r0, r3
    clrlwi r9, r0, 16
    addi r7, r7, 0x1
    L_80237814:
    clrlwi r0, r8, 16
    lbzx r0, r6, r0
    cmplwi r0, 0x0
    bne L_802377DC
    blr
}

asm void fn_80237828(...) {
    nofralloc
    clrlwi r0, r3, 24
    lwz r4, lbl_80366330(r0)
    mulli r3, r0, 0xe0
    addi r7, r3, 0x300
    li r0, 0x4
    add r7, r4, r7
    mtctr r0
    addi r6, r7, 0x4
    li r8, 0x0
    li r9, 0x1
    L_80237850:
    lwz r3, lbl_803662C4(r0)
    subi r5, r9, 0x1
    lbzx r0, r3, r5
    cmplwi r0, 0x0
    beq L_8023789C
    lwz r3, lbl_803662CC(r0)
    slwi r0, r8, 1
    lhzx r0, r3, r0
    subf r0, r0, r8
    stw r0, 0x8c(r6)
    lwz r3, lbl_803662C4(r0)
    lwz r4, lbl_803662CC(r0)
    lbzx r0, r3, r5
    add r8, r8, r0
    slwi r3, r8, 1
    subi r0, r3, 0x2
    lhzx r0, r4, r0
    stw r0, 0x44(r6)
    b L_802378A8
    L_8023789C:
    li r0, -0x1
    stw r0, 0x44(r6)
    stw r0, 0x8c(r6)
    L_802378A8:
    lwz r3, lbl_803662C4(r0)
    addi r5, r9, 0x0
    addi r9, r9, 0x1
    lbzx r0, r3, r5
    addi r6, r6, 0x4
    cmplwi r0, 0x0
    beq L_802378FC
    lwz r3, lbl_803662CC(r0)
    slwi r0, r8, 1
    lhzx r0, r3, r0
    subf r0, r0, r8
    stw r0, 0x8c(r6)
    lwz r3, lbl_803662C4(r0)
    lwz r4, lbl_803662CC(r0)
    lbzx r0, r3, r5
    add r8, r8, r0
    slwi r3, r8, 1
    subi r0, r3, 0x2
    lhzx r0, r4, r0
    stw r0, 0x44(r6)
    b L_80237908
    L_802378FC:
    li r0, -0x1
    stw r0, 0x44(r6)
    stw r0, 0x8c(r6)
    L_80237908:
    lwz r3, lbl_803662C4(r0)
    addi r5, r9, 0x0
    addi r9, r9, 0x1
    lbzx r0, r3, r5
    addi r6, r6, 0x4
    cmplwi r0, 0x0
    beq L_8023795C
    lwz r3, lbl_803662CC(r0)
    slwi r0, r8, 1
    lhzx r0, r3, r0
    subf r0, r0, r8
    stw r0, 0x8c(r6)
    lwz r3, lbl_803662C4(r0)
    lwz r4, lbl_803662CC(r0)
    lbzx r0, r3, r5
    add r8, r8, r0
    slwi r3, r8, 1
    subi r0, r3, 0x2
    lhzx r0, r4, r0
    stw r0, 0x44(r6)
    b L_80237968
    L_8023795C:
    li r0, -0x1
    stw r0, 0x44(r6)
    stw r0, 0x8c(r6)
    L_80237968:
    lwz r3, lbl_803662C4(r0)
    addi r5, r9, 0x0
    addi r9, r9, 0x1
    lbzx r0, r3, r5
    addi r6, r6, 0x4
    cmplwi r0, 0x0
    beq L_802379BC
    lwz r3, lbl_803662CC(r0)
    slwi r0, r8, 1
    lhzx r0, r3, r0
    subf r0, r0, r8
    stw r0, 0x8c(r6)
    lwz r3, lbl_803662C4(r0)
    lwz r4, lbl_803662CC(r0)
    lbzx r0, r3, r5
    add r8, r8, r0
    slwi r3, r8, 1
    subi r0, r3, 0x2
    lhzx r0, r4, r0
    stw r0, 0x44(r6)
    b L_802379C8
    L_802379BC:
    li r0, -0x1
    stw r0, 0x44(r6)
    stw r0, 0x8c(r6)
    L_802379C8:
    addi r6, r6, 0x4
    addi r9, r9, 0x1
    bdnz L_80237850
    lis r3, 0x10
    subi r0, r3, 0x1
    stw r0, 0x88(r7)
    blr
}

asm void fn_802379E4(...) {
    nofralloc
    lwz r3, lbl_80366330(r0)
    li r0, 0x1
    stb r0, 0x6a9(r3)
    lwz r4, lbl_80366330(r0)
    lwz r3, 0x69c(r4)
    addi r0, r3, 0x2
    stw r0, 0x69c(r4)
    lwz r5, lbl_80366330(r0)
    lwz r4, 0x69c(r5)
    lbz r3, 0x0(r4)
    lbz r0, 0x1(r4)
    rlwimi r0, r3, 8, 16, 23
    sth r0, 0x6aa(r5)
    lwz r4, lbl_80366330(r0)
    lwz r3, 0x69c(r4)
    addi r0, r3, 0x2
    stw r0, 0x69c(r4)
    lwz r3, lbl_80366330(r0)
    lhz r0, 0x6aa(r3)
    sth r0, 0x6ac(r3)
    blr
}

asm void fn_80237A38(...) {
    nofralloc
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    lwz r3, lbl_80366330(r0)
    lwz r0, 0x69c(r3)
    addi r4, r3, 0x6a4
    lwz r3, 0x6a4(r3)
    clrrwi r5, r0, 2
    cmplwi r3, 0x21
    clrlwi r0, r0, 30
    beq L_80237A74
    subfic r0, r0, 0x3
    slwi r0, r0, 3
    subf r0, r0, r3
    stw r0, 0x0(r4)
    b L_80237A80
    L_80237A74:
    slwi r3, r0, 3
    addi r0, r3, 0x1
    stw r0, 0x0(r4)
    L_80237A80:
    lwz r4, lbl_80366330(r0)
    li r3, 0x0
    li r8, 0x0
    stw r5, 0x69c(r4)
    lwz r0, 0x0(r5)
    lwz r4, lbl_80366330(r0)
    stw r0, 0x6a0(r4)
    L_80237A9C:
    lwz r4, lbl_80366330(r0)
    li r0, 0x1
    slw r0, r0, r3
    lbz r4, 0x6a8(r4)
    and. r0, r4, r0
    beq L_80237BC8
    li r0, 0x10
    mtctr r0
    addi r7, r8, 0x0
    li r12, 0x0
    L_80237AC4:
    lwz r0, lbl_80366330(r0)
    li r5, 0xff
    li r31, 0x0
    add r4, r0, r12
    addi r0, r4, 0x300
    stbx r5, r8, r0
    b L_80237B34
    L_80237AE0:
    lwz r11, lbl_80366330(r0)
    subfic r4, r31, 0x4
    slwi r0, r31, 2
    add r5, r8, r11
    add r10, r5, r0
    lwz r0, 0x348(r10)
    srw r9, r12, r4
    cmpw r9, r0
    bgt L_80237B30
    lwz r6, 0x340(r5)
    addi r5, r31, 0x1
    lwz r4, 0x390(r10)
    addi r0, r11, 0x300
    li r31, 0x63
    add r4, r4, r6
    lbzx r4, r9, r4
    stbx r4, r7, r0
    lwz r4, lbl_80366330(r0)
    addi r0, r4, 0x320
    stbx r5, r7, r0
    L_80237B30:
    addi r31, r31, 0x1
    L_80237B34:
    cmplwi r31, 0x5
    blt L_80237AE0
    lwz r0, lbl_80366330(r0)
    addi r12, r12, 0x1
    li r5, 0xff
    add r4, r0, r12
    addi r0, r4, 0x300
    stbx r5, r8, r0
    li r31, 0x0
    addi r7, r7, 0x1
    b L_80237BB4
    L_80237B60:
    lwz r11, lbl_80366330(r0)
    subfic r4, r31, 0x4
    slwi r0, r31, 2
    add r5, r8, r11
    add r10, r5, r0
    lwz r0, 0x348(r10)
    srw r9, r12, r4
    cmpw r9, r0
    bgt L_80237BB0
    lwz r6, 0x340(r5)
    addi r5, r31, 0x1
    lwz r4, 0x390(r10)
    addi r0, r11, 0x300
    li r31, 0x63
    add r4, r4, r6
    lbzx r4, r9, r4
    stbx r4, r7, r0
    lwz r4, lbl_80366330(r0)
    addi r0, r4, 0x320
    stbx r5, r7, r0
    L_80237BB0:
    addi r31, r31, 0x1
    L_80237BB4:
    cmplwi r31, 0x5
    blt L_80237B60
    addi r7, r7, 0x1
    addi r12, r12, 0x1
    bdnz L_80237AC4
    L_80237BC8:
    addi r3, r3, 0x1
    cmplwi r3, 0x4
    addi r8, r8, 0xe0
    blt L_80237A9C
    lwz r9, lbl_80366330(r0)
    lbz r4, 0x682(r9)
    lbz r0, 0x688(r9)
    lbz r3, 0x68e(r9)
    slwi r5, r4, 1
    lbz r7, 0x687(r9)
    slwi r4, r0, 1
    lbz r6, 0x68d(r9)
    lbz r0, 0x681(r9)
    slwi r3, r3, 1
    slwi r7, r7, 1
    slwi r6, r6, 1
    addi r5, r5, 0x1
    addi r4, r4, 0x1
    addi r3, r3, 0x1
    slwi r0, r0, 1
    mulli r8, r0, 0xe0
    mulli r7, r7, 0xe0
    mulli r6, r6, 0xe0
    mulli r5, r5, 0xe0
    mulli r4, r4, 0xe0
    mulli r3, r3, 0xe0
    addi r8, r8, 0x300
    addi r7, r7, 0x300
    addi r6, r6, 0x300
    addi r5, r5, 0x300
    addi r4, r4, 0x300
    addi r0, r3, 0x300
    add r8, r9, r8
    add r3, r9, r7
    stw r8, lbl_80366220(r0)
    add r6, r9, r6
    add r5, r9, r5
    stw r3, lbl_80366240(r0)
    add r3, r9, r4
    add r0, r9, r0
    stw r6, lbl_80366260(r0)
    stw r5, lbl_80366280(r0)
    stw r3, lbl_803662A0(r0)
    stw r0, lbl_803662C0(r0)
    lwz r31, 0x14(r1)
    addi r1, r1, 0x18
    blr
}

asm void fn_80237C84(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x20(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    lwz r6, lbl_80366330(r0)
    stw r3, 0x6b0(r6)
    lwz r6, lbl_80366330(r0)
    stw r4, 0x6b4(r6)
    lwz r4, lbl_80366330(r0)
    stw r5, 0x6b8(r4)
    lwz r4, lbl_80366330(r0)
    lhz r31, 0x698(r4)
    lhz r30, 0x694(r4)
    mfspr r4, 917
    mfspr r0, 918
    stw r4, lbl_80366324(r0)
    stw r0, lbl_80366328(r0)
    li r3, 0x7
    oris r3, r3, 0x7
    mtspr 917, r3
    li r3, 0x3d04
    oris r3, r3, 0x3d04
    mtspr 918, r3
    bl fn_80237A38
    lwz r4, lbl_80366330(r0)
    lhz r0, 0x692(r4)
    cmplwi r0, 0x200
    bne L_80237D1C
    cmplwi r30, 0x1c0
    bne L_80237D1C
    b L_80237D0C
    L_80237D04:
    bl fn_80237D90
    addi r31, r31, 0x10
    L_80237D0C:
    clrlwi r0, r31, 16
    cmplw r0, r30
    blt L_80237D04
    b L_80237D68
    L_80237D1C:
    lwz r4, lbl_80366330(r0)
    lhz r0, 0x692(r4)
    cmplwi r0, 0x280
    bne L_80237D5C
    cmplwi r30, 0x1e0
    bne L_80237D5C
    b L_80237D40
    L_80237D38:
    bl fn_80239818
    addi r31, r31, 0x10
    L_80237D40:
    clrlwi r0, r31, 16
    cmplw r0, r30
    blt L_80237D38
    b L_80237D68
    b L_80237D5C
    L_80237D54:
    bl fn_8023B2A4
    addi r31, r31, 0x10
    L_80237D5C:
    clrlwi r0, r31, 16
    cmplw r0, r30
    blt L_80237D54
    L_80237D68:
    lwz r4, lbl_80366324(r0)
    lwz r0, lbl_80366328(r0)
    mtspr 917, r4
    mtspr 918, r0
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void fn_80237D90(...) {
    nofralloc
    mflr r0
    lis r3, lbl_8033C380@ha
    stw r0, 0x4(r1)
    stwu r1, -0x38(r1)
    stfd f31, 0x30(r1)
    stfd f30, 0x28(r1)
    stfd f29, 0x20(r1)
    stfd f28, 0x18(r1)
    stfd f27, 0x10(r1)
    stw r31, 0xc(r1)
    addi r31, r3, lbl_8033C380@l
    li r3, 0x3
    stw r30, 0x8(r1)
    bl fn_801FFD94
    lfs f27, lbl_80369C88(r0)
    li r30, 0x0
    lfs f28, lbl_80369C8C(r0)
    lfs f29, lbl_80369C90(r0)
    lfs f30, lbl_80369C94(r0)
    lfs f31, lbl_80369C98(r0)
    b L_80239770
    L_80237DE4:
    lwz r3, lbl_80366330(r0)
    lwz r4, 0x118(r31)
    bl fn_8023CD50
    lwz r3, lbl_80366330(r0)
    lwz r4, 0x11c(r31)
    bl fn_8023CD50
    lwz r3, lbl_80366330(r0)
    lwz r4, 0x120(r31)
    bl fn_8023CD50
    lwz r3, lbl_80366330(r0)
    lwz r4, 0x124(r31)
    bl fn_8023CD50
    lwz r3, lbl_80366330(r0)
    lwz r4, 0x128(r31)
    bl fn_8023D3CC
    lwz r3, lbl_80366330(r0)
    lwz r4, 0x12c(r31)
    bl fn_8023DA74
    lwz r3, 0x100(r31)
    li r0, 0x200
    lwz r4, lbl_80366330(r0)
    subi r9, r31, 0x8
    stw r3, lbl_803662E0(r0)
    clrlslwi r3, r30, 24, 4
    stw r0, lbl_80366300(r0)
    lbz r0, 0x680(r4)
    slwi r0, r0, 8
    add r0, r4, r0
    stw r0, lbl_80366320(r0)
    lwz r8, 0x118(r31)
    lwz r7, lbl_80366320(r0)
    li r4, 0x8
    mtctr r4
    L_80237E68:
    psq_l f7, 0x0(r8), 0, 5
    psq_l f6, 0x0(r7), 0, 0
    lwz r6, 0xc(r8)
    lwz r0, 0x8(r8)
    ps_mul f7, f7, f6
    lwz r5, 0x4(r8)
    lhz r4, 0x2(r8)
    or. r6, r6, r0
    L_80237E88:
    cmpwi r6, 0x0
    bne L_80237FD4
    ps_merge00 f4, f7, f7
    cmpwi r5, 0x0
    psq_st f4, 0x8(r9), 0, 0
    bne L_80237F38
    psq_st f4, 0x10(r9), 0, 0
    cmpwi r4, 0x0
    psq_st f4, 0x18(r9), 0, 0
    bne L_80237EC4
    addi r7, r7, 0x20
    psq_stu f4, 0x20(r9), 0, 0
    addi r8, r8, 0x10
    bdnz L_80237E68
    b L_8023809C
    L_80237EC4:
    addi r8, r8, 0x10
    ps_msub f13, f7, f28, f7
    addi r7, r7, 0x20
    ps_merge00 f2, f7, f7
    lwz r5, 0x4(r8)
    ps_sub f1, f28, f29
    ps_msub f12, f7, f27, f13
    lhz r4, 0x2(r8)
    ps_merge11 f10, f7, f13
    psq_l f6, 0x0(r7), 0, 0
    ps_nmsub f11, f7, f1, f12
    ps_add f8, f2, f10
    psq_l f7, 0x0(r8), 0, 5
    ps_merge11 f9, f12, f11
    ps_sub f10, f2, f10
    lwz r6, 0xc(r8)
    ps_add f3, f2, f9
    lwz r0, 0x8(r8)
    ps_sub f9, f2, f9
    psq_stu f8, 0x8(r9), 0, 0
    ps_merge10 f9, f9, f9
    psq_stu f3, 0x8(r9), 0, 0
    ps_merge10 f10, f10, f10
    or r6, r6, r0
    psq_stu f9, 0x8(r9), 0, 0
    ps_mul f7, f7, f6
    psq_stu f10, 0x8(r9), 0, 0
    bdnz L_80237E88
    b L_8023809C
    L_80237F38:
    psq_l f1, 0x4(r8), 0, 5
    psq_l f2, 0x8(r7), 0, 0
    addi r8, r8, 0x10
    ps_mul f1, f1, f2
    addi r7, r7, 0x20
    ps_sub f12, f7, f1
    ps_add f13, f7, f1
    lwz r6, 0xc(r8)
    ps_madd f11, f1, f27, f12
    ps_nmsub f10, f1, f27, f13
    ps_mul f3, f12, f28
    ps_merge00 f11, f13, f11
    lwz r0, 0x8(r8)
    ps_nmsub f9, f1, f30, f3
    ps_merge00 f10, f10, f12
    lwz r5, 0x4(r8)
    ps_sub f9, f9, f13
    ps_nmsub f8, f7, f29, f3
    lhz r4, 0x2(r8)
    ps_merge11 f13, f13, f9
    ps_msub f3, f12, f27, f9
    psq_l f7, 0x0(r8), 0, 5
    ps_add f2, f11, f13
    ps_sub f8, f8, f3
    psq_l f6, 0x0(r7), 0, 0
    ps_merge11 f12, f3, f8
    ps_sub f11, f11, f13
    psq_stu f2, 0x8(r9), 0, 0
    ps_add f4, f10, f12
    ps_sub f1, f10, f12
    or r6, r6, r0
    psq_stu f4, 0x8(r9), 0, 0
    ps_merge10 f1, f1, f1
    ps_merge10 f11, f11, f11
    psq_stu f1, 0x8(r9), 0, 0
    ps_mul f7, f7, f6
    psq_stu f11, 0x8(r9), 0, 0
    bdnz L_80237E88
    b L_8023809C
    L_80237FD4:
    psq_l f2, 0x4(r8), 0, 5
    psq_l f10, 0x8(r7), 0, 0
    ps_mul f2, f2, f10
    psq_l f13, 0x8(r8), 0, 5
    psq_l f9, 0x10(r7), 0, 0
    ps_merge01 f4, f7, f2
    psq_l f12, 0xc(r8), 0, 5
    ps_merge01 f1, f2, f7
    psq_l f8, 0x18(r7), 0, 0
    addi r8, r8, 0x10
    ps_madd f11, f13, f9, f4
    ps_nmsub f10, f13, f9, f4
    ps_madd f9, f12, f8, f1
    ps_nmsub f8, f12, f8, f1
    addi r7, r7, 0x20
    ps_add f4, f11, f9
    ps_sub f12, f11, f9
    ps_msub f13, f8, f27, f9
    lwz r6, 0xc(r8)
    ps_sub f3, f8, f10
    ps_add f1, f10, f13
    ps_sub f13, f10, f13
    ps_mul f3, f3, f28
    lwz r0, 0x8(r8)
    ps_merge00 f1, f4, f1
    ps_nmsub f9, f10, f30, f3
    ps_msub f11, f8, f29, f3
    lwz r5, 0x4(r8)
    ps_sub f9, f9, f4
    ps_merge00 f13, f13, f12
    lhz r4, 0x2(r8)
    ps_madd f10, f12, f27, f9
    ps_merge11 f8, f4, f9
    psq_l f7, 0x0(r8), 0, 5
    ps_sub f11, f11, f10
    ps_add f12, f1, f8
    psq_l f6, 0x0(r7), 0, 0
    ps_merge11 f11, f10, f11
    ps_sub f4, f1, f8
    ps_mul f7, f7, f6
    ps_add f10, f13, f11
    ps_sub f9, f13, f11
    ps_merge10 f10, f10, f10
    psq_stu f12, 0x8(r9), 0, 0
    ps_merge10 f4, f4, f4
    psq_stu f9, 0x8(r9), 0, 0
    psq_stu f10, 0x8(r9), 0, 0
    or r6, r6, r0
    psq_stu f4, 0x8(r9), 0, 0
    bdnz L_80237E88
    L_8023809C:
    lwz r8, lbl_803662E0(r0)
    mr r9, r31
    lwz r0, lbl_80366300(r0)
    psq_l f7, 0x0(r9), 0, 0
    slwi r4, r3, 2
    psq_l f6, 0x80(r9), 0, 0
    slwi r6, r0, 2
    psq_l f5, 0x40(r9), 0, 0
    mr r7, r4
    ps_add f9, f7, f6
    psq_l f4, 0xc0(r9), 0, 0
    ps_sub f3, f7, f6
    add r6, r7, r6
    ps_add f9, f9, f31
    li r0, 0x3
    ps_add f8, f5, f4
    add r5, r8, r7
    ps_sub f2, f5, f4
    ps_add f4, f9, f8
    add r4, r8, r6
    ps_add f3, f3, f31
    mtctr r0
    L_802380F4:
    psq_l f11, 0x20(r9), 0, 0
    ps_msub f2, f2, f27, f8
    psq_l f10, 0x60(r9), 0, 0
    ps_sub f12, f9, f8
    ps_add f1, f3, f2
    psq_l f9, 0xa0(r9), 0, 0
    ps_sub f13, f3, f2
    psq_l f8, 0xe0(r9), 0, 0
    ps_add f3, f9, f10
    ps_sub f9, f9, f10
    addi r9, r9, 0x8
    ps_add f2, f11, f8
    ps_sub f11, f11, f8
    psq_l f7, 0x0(r9), 0, 0
    ps_add f8, f2, f3
    ps_sub f10, f2, f3
    ps_add f3, f9, f11
    psq_l f6, 0x80(r9), 0, 0
    ps_add f2, f4, f8
    ps_mul f3, f3, f28
    psq_l f5, 0x40(r9), 0, 0
    ps_sub f0, f4, f8
    ps_madd f9, f9, f30, f3
    psq_l f4, 0xc0(r9), 0, 0
    ps_sub f9, f9, f8
    addi r7, r7, 0x2
    psq_st f2, 0x0(r5), 0, 6
    ps_msub f11, f11, f29, f3
    ps_add f2, f1, f9
    ps_msub f10, f10, f27, f9
    ps_sub f1, f1, f9
    psq_st f2, 0x8(r5), 0, 6
    ps_add f3, f13, f10
    ps_add f11, f11, f10
    psq_st f3, 0x10(r5), 0, 6
    addi r6, r6, 0x2
    ps_sub f2, f12, f11
    ps_add f3, f12, f11
    psq_st f2, 0x18(r5), 0, 6
    ps_sub f2, f13, f10
    ps_add f9, f7, f6
    psq_st f3, 0x0(r4), 0, 6
    ps_sub f3, f7, f6
    ps_add f9, f9, f31
    psq_st f2, 0x8(r4), 0, 6
    ps_add f8, f5, f4
    ps_sub f2, f5, f4
    psq_st f1, 0x10(r4), 0, 6
    add r5, r8, r7
    ps_add f4, f9, f8
    psq_st f0, 0x18(r4), 0, 6
    ps_add f3, f3, f31
    add r4, r8, r6
    bdnz L_802380F4
    psq_l f11, 0x20(r9), 0, 0
    ps_msub f2, f2, f27, f8
    psq_l f10, 0x60(r9), 0, 0
    ps_sub f12, f9, f8
    ps_add f1, f3, f2
    psq_l f9, 0xa0(r9), 0, 0
    ps_sub f13, f3, f2
    psq_l f8, 0xe0(r9), 0, 0
    ps_add f3, f9, f10
    ps_sub f9, f9, f10
    ps_add f2, f11, f8
    ps_sub f11, f11, f8
    ps_add f8, f2, f3
    ps_sub f10, f2, f3
    ps_add f3, f9, f11
    ps_add f2, f4, f8
    ps_mul f3, f3, f28
    ps_sub f0, f4, f8
    ps_madd f9, f9, f30, f3
    psq_st f2, 0x0(r5), 0, 6
    ps_sub f9, f9, f8
    ps_msub f11, f11, f29, f3
    psq_st f0, 0x18(r4), 0, 6
    ps_add f2, f1, f9
    ps_msub f10, f10, f27, f9
    ps_sub f1, f1, f9
    psq_st f2, 0x8(r5), 0, 6
    ps_add f3, f13, f10
    ps_add f11, f11, f10
    psq_st f1, 0x10(r4), 0, 6
    psq_st f3, 0x10(r5), 0, 6
    ps_sub f2, f12, f11
    ps_add f3, f12, f11
    psq_st f2, 0x18(r5), 0, 6
    ps_sub f2, f13, f10
    psq_st f3, 0x0(r4), 0, 6
    psq_st f2, 0x8(r4), 0, 6
    lwz r8, 0x11c(r31)
    lwz r7, lbl_80366320(r0)
    addi r10, r3, 0x8
    subi r9, r31, 0x8
    li r4, 0x8
    mtctr r4
    L_80238278:
    psq_l f7, 0x0(r8), 0, 5
    psq_l f6, 0x0(r7), 0, 0
    lwz r6, 0xc(r8)
    lwz r0, 0x8(r8)
    ps_mul f7, f7, f6
    lwz r5, 0x4(r8)
    lhz r4, 0x2(r8)
    or. r6, r6, r0
    L_80238298:
    cmpwi r6, 0x0
    bne L_802383E4
    ps_merge00 f4, f7, f7
    cmpwi r5, 0x0
    psq_st f4, 0x8(r9), 0, 0
    bne L_80238348
    psq_st f4, 0x10(r9), 0, 0
    cmpwi r4, 0x0
    psq_st f4, 0x18(r9), 0, 0
    bne L_802382D4
    addi r7, r7, 0x20
    psq_stu f4, 0x20(r9), 0, 0
    addi r8, r8, 0x10
    bdnz L_80238278
    b L_802384AC
    L_802382D4:
    addi r8, r8, 0x10
    ps_msub f13, f7, f28, f7
    addi r7, r7, 0x20
    ps_merge00 f2, f7, f7
    lwz r5, 0x4(r8)
    ps_sub f1, f28, f29
    ps_msub f12, f7, f27, f13
    lhz r4, 0x2(r8)
    ps_merge11 f10, f7, f13
    psq_l f6, 0x0(r7), 0, 0
    ps_nmsub f11, f7, f1, f12
    ps_add f8, f2, f10
    psq_l f7, 0x0(r8), 0, 5
    ps_merge11 f9, f12, f11
    ps_sub f10, f2, f10
    lwz r6, 0xc(r8)
    ps_add f3, f2, f9
    lwz r0, 0x8(r8)
    ps_sub f9, f2, f9
    psq_stu f8, 0x8(r9), 0, 0
    ps_merge10 f9, f9, f9
    psq_stu f3, 0x8(r9), 0, 0
    ps_merge10 f10, f10, f10
    or r6, r6, r0
    psq_stu f9, 0x8(r9), 0, 0
    ps_mul f7, f7, f6
    psq_stu f10, 0x8(r9), 0, 0
    bdnz L_80238298
    b L_802384AC
    L_80238348:
    psq_l f1, 0x4(r8), 0, 5
    psq_l f2, 0x8(r7), 0, 0
    addi r8, r8, 0x10
    ps_mul f1, f1, f2
    addi r7, r7, 0x20
    ps_sub f12, f7, f1
    ps_add f13, f7, f1
    lwz r6, 0xc(r8)
    ps_madd f11, f1, f27, f12
    ps_nmsub f10, f1, f27, f13
    ps_mul f3, f12, f28
    ps_merge00 f11, f13, f11
    lwz r0, 0x8(r8)
    ps_nmsub f9, f1, f30, f3
    ps_merge00 f10, f10, f12
    lwz r5, 0x4(r8)
    ps_sub f9, f9, f13
    ps_nmsub f8, f7, f29, f3
    lhz r4, 0x2(r8)
    ps_merge11 f13, f13, f9
    ps_msub f3, f12, f27, f9
    psq_l f7, 0x0(r8), 0, 5
    ps_add f2, f11, f13
    ps_sub f8, f8, f3
    psq_l f6, 0x0(r7), 0, 0
    ps_merge11 f12, f3, f8
    ps_sub f11, f11, f13
    psq_stu f2, 0x8(r9), 0, 0
    ps_add f4, f10, f12
    ps_sub f1, f10, f12
    or r6, r6, r0
    psq_stu f4, 0x8(r9), 0, 0
    ps_merge10 f1, f1, f1
    ps_merge10 f11, f11, f11
    psq_stu f1, 0x8(r9), 0, 0
    ps_mul f7, f7, f6
    psq_stu f11, 0x8(r9), 0, 0
    bdnz L_80238298
    b L_802384AC
    L_802383E4:
    psq_l f2, 0x4(r8), 0, 5
    psq_l f10, 0x8(r7), 0, 0
    ps_mul f2, f2, f10
    psq_l f13, 0x8(r8), 0, 5
    psq_l f9, 0x10(r7), 0, 0
    ps_merge01 f4, f7, f2
    psq_l f12, 0xc(r8), 0, 5
    ps_merge01 f1, f2, f7
    psq_l f8, 0x18(r7), 0, 0
    addi r8, r8, 0x10
    ps_madd f11, f13, f9, f4
    ps_nmsub f10, f13, f9, f4
    ps_madd f9, f12, f8, f1
    ps_nmsub f8, f12, f8, f1
    addi r7, r7, 0x20
    ps_add f4, f11, f9
    ps_sub f12, f11, f9
    ps_msub f13, f8, f27, f9
    lwz r6, 0xc(r8)
    ps_sub f3, f8, f10
    ps_add f1, f10, f13
    ps_sub f13, f10, f13
    ps_mul f3, f3, f28
    lwz r0, 0x8(r8)
    ps_merge00 f1, f4, f1
    ps_nmsub f9, f10, f30, f3
    ps_msub f11, f8, f29, f3
    lwz r5, 0x4(r8)
    ps_sub f9, f9, f4
    ps_merge00 f13, f13, f12
    lhz r4, 0x2(r8)
    ps_madd f10, f12, f27, f9
    ps_merge11 f8, f4, f9
    psq_l f7, 0x0(r8), 0, 5
    ps_sub f11, f11, f10
    ps_add f12, f1, f8
    psq_l f6, 0x0(r7), 0, 0
    ps_merge11 f11, f10, f11
    ps_sub f4, f1, f8
    ps_mul f7, f7, f6
    ps_add f10, f13, f11
    ps_sub f9, f13, f11
    ps_merge10 f10, f10, f10
    psq_stu f12, 0x8(r9), 0, 0
    ps_merge10 f4, f4, f4
    psq_stu f9, 0x8(r9), 0, 0
    psq_stu f10, 0x8(r9), 0, 0
    or r6, r6, r0
    psq_stu f4, 0x8(r9), 0, 0
    bdnz L_80238298
    L_802384AC:
    lwz r8, lbl_803662E0(r0)
    mr r9, r31
    lwz r0, lbl_80366300(r0)
    psq_l f7, 0x0(r9), 0, 0
    slwi r10, r10, 2
    psq_l f6, 0x80(r9), 0, 0
    slwi r6, r0, 2
    psq_l f5, 0x40(r9), 0, 0
    mr r7, r10
    ps_add f9, f7, f6
    psq_l f4, 0xc0(r9), 0, 0
    ps_sub f3, f7, f6
    add r6, r7, r6
    ps_add f9, f9, f31
    li r0, 0x3
    ps_add f8, f5, f4
    add r5, r8, r7
    ps_sub f2, f5, f4
    ps_add f4, f9, f8
    add r4, r8, r6
    ps_add f3, f3, f31
    mtctr r0
    L_80238504:
    psq_l f11, 0x20(r9), 0, 0
    ps_msub f2, f2, f27, f8
    psq_l f10, 0x60(r9), 0, 0
    ps_sub f12, f9, f8
    ps_add f1, f3, f2
    psq_l f9, 0xa0(r9), 0, 0
    ps_sub f13, f3, f2
    psq_l f8, 0xe0(r9), 0, 0
    ps_add f3, f9, f10
    ps_sub f9, f9, f10
    addi r9, r9, 0x8
    ps_add f2, f11, f8
    ps_sub f11, f11, f8
    psq_l f7, 0x0(r9), 0, 0
    ps_add f8, f2, f3
    ps_sub f10, f2, f3
    ps_add f3, f9, f11
    psq_l f6, 0x80(r9), 0, 0
    ps_add f2, f4, f8
    ps_mul f3, f3, f28
    psq_l f5, 0x40(r9), 0, 0
    ps_sub f0, f4, f8
    ps_madd f9, f9, f30, f3
    psq_l f4, 0xc0(r9), 0, 0
    ps_sub f9, f9, f8
    addi r7, r7, 0x2
    psq_st f2, 0x0(r5), 0, 6
    ps_msub f11, f11, f29, f3
    ps_add f2, f1, f9
    ps_msub f10, f10, f27, f9
    ps_sub f1, f1, f9
    psq_st f2, 0x8(r5), 0, 6
    ps_add f3, f13, f10
    ps_add f11, f11, f10
    psq_st f3, 0x10(r5), 0, 6
    addi r6, r6, 0x2
    ps_sub f2, f12, f11
    ps_add f3, f12, f11
    psq_st f2, 0x18(r5), 0, 6
    ps_sub f2, f13, f10
    ps_add f9, f7, f6
    psq_st f3, 0x0(r4), 0, 6
    ps_sub f3, f7, f6
    ps_add f9, f9, f31
    psq_st f2, 0x8(r4), 0, 6
    ps_add f8, f5, f4
    ps_sub f2, f5, f4
    psq_st f1, 0x10(r4), 0, 6
    add r5, r8, r7
    ps_add f4, f9, f8
    psq_st f0, 0x18(r4), 0, 6
    ps_add f3, f3, f31
    add r4, r8, r6
    bdnz L_80238504
    psq_l f11, 0x20(r9), 0, 0
    ps_msub f2, f2, f27, f8
    psq_l f10, 0x60(r9), 0, 0
    ps_sub f12, f9, f8
    ps_add f1, f3, f2
    psq_l f9, 0xa0(r9), 0, 0
    ps_sub f13, f3, f2
    psq_l f8, 0xe0(r9), 0, 0
    ps_add f3, f9, f10
    ps_sub f9, f9, f10
    ps_add f2, f11, f8
    ps_sub f11, f11, f8
    ps_add f8, f2, f3
    ps_sub f10, f2, f3
    ps_add f3, f9, f11
    ps_add f2, f4, f8
    ps_mul f3, f3, f28
    ps_sub f0, f4, f8
    ps_madd f9, f9, f30, f3
    psq_st f2, 0x0(r5), 0, 6
    ps_sub f9, f9, f8
    ps_msub f11, f11, f29, f3
    psq_st f0, 0x18(r4), 0, 6
    ps_add f2, f1, f9
    ps_msub f10, f10, f27, f9
    ps_sub f1, f1, f9
    psq_st f2, 0x8(r5), 0, 6
    ps_add f3, f13, f10
    ps_add f11, f11, f10
    psq_st f1, 0x10(r4), 0, 6
    psq_st f3, 0x10(r5), 0, 6
    ps_sub f2, f12, f11
    ps_add f3, f12, f11
    psq_st f2, 0x18(r5), 0, 6
    ps_sub f2, f13, f10
    psq_st f3, 0x0(r4), 0, 6
    psq_st f2, 0x8(r4), 0, 6
    lwz r8, 0x120(r31)
    lwz r7, lbl_80366320(r0)
    subi r9, r31, 0x8
    li r4, 0x8
    mtctr r4
    L_80238684:
    psq_l f7, 0x0(r8), 0, 5
    psq_l f6, 0x0(r7), 0, 0
    lwz r6, 0xc(r8)
    lwz r0, 0x8(r8)
    ps_mul f7, f7, f6
    lwz r5, 0x4(r8)
    lhz r4, 0x2(r8)
    or r6, r6, r0
    L_802386A4:
    cmpwi r6, 0x0
    bne L_802387F0
    ps_merge00 f4, f7, f7
    cmpwi r5, 0x0
    psq_st f4, 0x8(r9), 0, 0
    bne L_80238754
    psq_st f4, 0x10(r9), 0, 0
    cmpwi r4, 0x0
    psq_st f4, 0x18(r9), 0, 0
    bne L_802386E0
    addi r7, r7, 0x20
    psq_stu f4, 0x20(r9), 0, 0
    addi r8, r8, 0x10
    bdnz L_80238684
    b L_802388B8
    L_802386E0:
    ps_msub f13, f7, f28, f7
    addi r8, r8, 0x10
    ps_merge00 f2, f7, f7
    addi r7, r7, 0x20
    ps_sub f1, f28, f29
    lwz r5, 0x4(r8)
    ps_msub f12, f7, f27, f13
    lhz r4, 0x2(r8)
    ps_merge11 f10, f7, f13
    psq_l f6, 0x0(r7), 0, 0
    ps_nmsub f11, f7, f1, f12
    ps_add f8, f2, f10
    psq_l f7, 0x0(r8), 0, 5
    ps_merge11 f9, f12, f11
    ps_sub f10, f2, f10
    lwz r6, 0xc(r8)
    ps_add f3, f2, f9
    lwz r0, 0x8(r8)
    ps_sub f9, f2, f9
    psq_stu f8, 0x8(r9), 0, 0
    ps_merge10 f9, f9, f9
    psq_stu f3, 0x8(r9), 0, 0
    ps_merge10 f10, f10, f10
    or r6, r6, r0
    psq_stu f9, 0x8(r9), 0, 0
    ps_mul f7, f7, f6
    psq_stu f10, 0x8(r9), 0, 0
    bdnz L_802386A4
    b L_802388B8
    L_80238754:
    psq_l f1, 0x4(r8), 0, 5
    psq_l f2, 0x8(r7), 0, 0
    addi r8, r8, 0x10
    ps_mul f1, f1, f2
    addi r7, r7, 0x20
    ps_sub f12, f7, f1
    ps_add f13, f7, f1
    lwz r6, 0xc(r8)
    ps_madd f11, f1, f27, f12
    ps_nmsub f10, f1, f27, f13
    ps_mul f3, f12, f28
    ps_merge00 f11, f13, f11
    lwz r0, 0x8(r8)
    ps_nmsub f9, f1, f30, f3
    ps_merge00 f10, f10, f12
    lwz r5, 0x4(r8)
    ps_sub f9, f9, f13
    ps_nmsub f8, f7, f29, f3
    lhz r4, 0x2(r8)
    ps_merge11 f13, f13, f9
    ps_msub f3, f12, f27, f9
    psq_l f7, 0x0(r8), 0, 5
    ps_add f2, f11, f13
    ps_sub f8, f8, f3
    psq_l f6, 0x0(r7), 0, 0
    ps_merge11 f12, f3, f8
    ps_sub f11, f11, f13
    psq_stu f2, 0x8(r9), 0, 0
    ps_add f4, f10, f12
    ps_sub f1, f10, f12
    or r6, r6, r0
    psq_stu f4, 0x8(r9), 0, 0
    ps_merge10 f1, f1, f1
    ps_merge10 f11, f11, f11
    psq_stu f1, 0x8(r9), 0, 0
    ps_mul f7, f7, f6
    psq_stu f11, 0x8(r9), 0, 0
    bdnz L_802386A4
    b L_802388B8
    L_802387F0:
    psq_l f2, 0x4(r8), 0, 5
    psq_l f10, 0x8(r7), 0, 0
    ps_mul f2, f2, f10
    psq_l f13, 0x8(r8), 0, 5
    psq_l f9, 0x10(r7), 0, 0
    ps_merge01 f4, f7, f2
    psq_l f12, 0xc(r8), 0, 5
    ps_merge01 f1, f2, f7
    psq_l f8, 0x18(r7), 0, 0
    addi r8, r8, 0x10
    ps_madd f11, f13, f9, f4
    ps_nmsub f10, f13, f9, f4
    ps_madd f9, f12, f8, f1
    ps_nmsub f8, f12, f8, f1
    addi r7, r7, 0x20
    ps_add f4, f11, f9
    ps_sub f12, f11, f9
    ps_msub f13, f8, f27, f9
    lwz r6, 0xc(r8)
    ps_sub f3, f8, f10
    ps_add f1, f10, f13
    ps_sub f13, f10, f13
    ps_mul f3, f3, f28
    lwz r0, 0x8(r8)
    ps_merge00 f1, f4, f1
    ps_nmsub f9, f10, f30, f3
    ps_msub f11, f8, f29, f3
    lwz r5, 0x4(r8)
    ps_sub f9, f9, f4
    ps_merge00 f13, f13, f12
    lhz r4, 0x2(r8)
    ps_madd f10, f12, f27, f9
    ps_merge11 f8, f4, f9
    psq_l f7, 0x0(r8), 0, 5
    ps_sub f11, f11, f10
    ps_add f12, f1, f8
    psq_l f6, 0x0(r7), 0, 0
    ps_merge11 f11, f10, f11
    ps_sub f4, f1, f8
    ps_mul f7, f7, f6
    ps_add f10, f13, f11
    ps_sub f9, f13, f11
    ps_merge10 f10, f10, f10
    psq_stu f12, 0x8(r9), 0, 0
    ps_merge10 f4, f4, f4
    psq_stu f9, 0x8(r9), 0, 0
    psq_stu f10, 0x8(r9), 0, 0
    or r6, r6, r0
    psq_stu f4, 0x8(r9), 0, 0
    bdnz L_802386A4
    L_802388B8:
    lwz r8, lbl_803662E0(r0)
    mr r9, r31
    lwz r0, lbl_80366300(r0)
    psq_l f7, 0x0(r9), 0, 0
    slwi r7, r0, 3
    psq_l f6, 0x80(r9), 0, 0
    slwi r4, r3, 2
    psq_l f5, 0x40(r9), 0, 0
    slwi r6, r0, 2
    ps_add f9, f7, f6
    add r7, r7, r4
    psq_l f4, 0xc0(r9), 0, 0
    ps_sub f3, f7, f6
    add r6, r7, r6
    ps_add f9, f9, f31
    li r0, 0x3
    ps_add f8, f5, f4
    add r5, r8, r7
    ps_sub f2, f5, f4
    ps_add f4, f9, f8
    add r4, r8, r6
    ps_add f3, f3, f31
    mtctr r0
    L_80238914:
    psq_l f11, 0x20(r9), 0, 0
    ps_msub f2, f2, f27, f8
    psq_l f10, 0x60(r9), 0, 0
    ps_sub f12, f9, f8
    ps_add f1, f3, f2
    psq_l f9, 0xa0(r9), 0, 0
    ps_sub f13, f3, f2
    psq_l f8, 0xe0(r9), 0, 0
    ps_add f3, f9, f10
    ps_sub f9, f9, f10
    addi r9, r9, 0x8
    ps_add f2, f11, f8
    ps_sub f11, f11, f8
    psq_l f7, 0x0(r9), 0, 0
    ps_add f8, f2, f3
    ps_sub f10, f2, f3
    ps_add f3, f9, f11
    psq_l f6, 0x80(r9), 0, 0
    ps_add f2, f4, f8
    ps_mul f3, f3, f28
    psq_l f5, 0x40(r9), 0, 0
    ps_sub f0, f4, f8
    ps_madd f9, f9, f30, f3
    psq_l f4, 0xc0(r9), 0, 0
    ps_sub f9, f9, f8
    addi r7, r7, 0x2
    psq_st f2, 0x0(r5), 0, 6
    ps_msub f11, f11, f29, f3
    ps_add f2, f1, f9
    ps_msub f10, f10, f27, f9
    ps_sub f1, f1, f9
    psq_st f2, 0x8(r5), 0, 6
    ps_add f3, f13, f10
    ps_add f11, f11, f10
    psq_st f3, 0x10(r5), 0, 6
    addi r6, r6, 0x2
    ps_sub f2, f12, f11
    ps_add f3, f12, f11
    psq_st f2, 0x18(r5), 0, 6
    ps_sub f2, f13, f10
    ps_add f9, f7, f6
    psq_st f3, 0x0(r4), 0, 6
    ps_sub f3, f7, f6
    ps_add f9, f9, f31
    psq_st f2, 0x8(r4), 0, 6
    ps_add f8, f5, f4
    ps_sub f2, f5, f4
    psq_st f1, 0x10(r4), 0, 6
    add r5, r8, r7
    ps_add f4, f9, f8
    psq_st f0, 0x18(r4), 0, 6
    ps_add f3, f3, f31
    add r4, r8, r6
    bdnz L_80238914
    psq_l f11, 0x20(r9), 0, 0
    ps_msub f2, f2, f27, f8
    psq_l f10, 0x60(r9), 0, 0
    ps_sub f12, f9, f8
    ps_add f1, f3, f2
    psq_l f9, 0xa0(r9), 0, 0
    ps_sub f13, f3, f2
    psq_l f8, 0xe0(r9), 0, 0
    ps_add f3, f9, f10
    ps_sub f9, f9, f10
    ps_add f2, f11, f8
    ps_sub f11, f11, f8
    ps_add f8, f2, f3
    ps_sub f10, f2, f3
    ps_add f3, f9, f11
    ps_add f2, f4, f8
    ps_mul f3, f3, f28
    ps_sub f0, f4, f8
    ps_madd f9, f9, f30, f3
    psq_st f2, 0x0(r5), 0, 6
    ps_sub f9, f9, f8
    ps_msub f11, f11, f29, f3
    psq_st f0, 0x18(r4), 0, 6
    ps_add f2, f1, f9
    ps_msub f10, f10, f27, f9
    ps_sub f1, f1, f9
    psq_st f2, 0x8(r5), 0, 6
    ps_add f3, f13, f10
    ps_add f11, f11, f10
    psq_st f3, 0x10(r5), 0, 6
    ps_sub f2, f12, f11
    psq_st f1, 0x10(r4), 0, 6
    ps_add f3, f12, f11
    psq_st f2, 0x18(r5), 0, 6
    ps_sub f2, f13, f10
    psq_st f3, 0x0(r4), 0, 6
    psq_st f2, 0x8(r4), 0, 6
    lwz r8, 0x124(r31)
    lwz r7, lbl_80366320(r0)
    addi r9, r3, 0x8
    subi r10, r31, 0x8
    li r4, 0x8
    mtctr r4
    L_80238A98:
    psq_l f7, 0x0(r8), 0, 5
    psq_l f6, 0x0(r7), 0, 0
    lwz r6, 0xc(r8)
    lwz r0, 0x8(r8)
    ps_mul f7, f7, f6
    lwz r5, 0x4(r8)
    lhz r4, 0x2(r8)
    or r6, r6, r0
    L_80238AB8:
    cmpwi r6, 0x0
    bne L_80238C04
    ps_merge00 f4, f7, f7
    cmpwi r5, 0x0
    psq_st f4, 0x8(r10), 0, 0
    bne L_80238B68
    psq_st f4, 0x10(r10), 0, 0
    cmpwi r4, 0x0
    psq_st f4, 0x18(r10), 0, 0
    bne L_80238AF4
    addi r7, r7, 0x20
    psq_stu f4, 0x20(r10), 0, 0
    addi r8, r8, 0x10
    bdnz L_80238A98
    b L_80238CCC
    L_80238AF4:
    ps_msub f13, f7, f28, f7
    addi r8, r8, 0x10
    ps_merge00 f2, f7, f7
    addi r7, r7, 0x20
    ps_sub f1, f28, f29
    lwz r5, 0x4(r8)
    ps_msub f12, f7, f27, f13
    lhz r4, 0x2(r8)
    ps_merge11 f10, f7, f13
    psq_l f6, 0x0(r7), 0, 0
    ps_nmsub f11, f7, f1, f12
    ps_add f8, f2, f10
    psq_l f7, 0x0(r8), 0, 5
    ps_merge11 f9, f12, f11
    ps_sub f10, f2, f10
    lwz r6, 0xc(r8)
    ps_add f3, f2, f9
    lwz r0, 0x8(r8)
    ps_sub f9, f2, f9
    psq_stu f8, 0x8(r10), 0, 0
    ps_merge10 f9, f9, f9
    psq_stu f3, 0x8(r10), 0, 0
    ps_merge10 f10, f10, f10
    or r6, r6, r0
    psq_stu f9, 0x8(r10), 0, 0
    ps_mul f7, f7, f6
    psq_stu f10, 0x8(r10), 0, 0
    bdnz L_80238AB8
    b L_80238CCC
    L_80238B68:
    psq_l f1, 0x4(r8), 0, 5
    psq_l f2, 0x8(r7), 0, 0
    addi r8, r8, 0x10
    ps_mul f1, f1, f2
    addi r7, r7, 0x20
    ps_sub f12, f7, f1
    ps_add f13, f7, f1
    lwz r6, 0xc(r8)
    ps_madd f11, f1, f27, f12
    ps_nmsub f10, f1, f27, f13
    ps_mul f3, f12, f28
    ps_merge00 f11, f13, f11
    lwz r0, 0x8(r8)
    ps_nmsub f9, f1, f30, f3
    ps_merge00 f10, f10, f12
    lwz r5, 0x4(r8)
    ps_sub f9, f9, f13
    ps_nmsub f8, f7, f29, f3
    lhz r4, 0x2(r8)
    ps_merge11 f13, f13, f9
    ps_msub f3, f12, f27, f9
    psq_l f7, 0x0(r8), 0, 5
    ps_add f2, f11, f13
    ps_sub f8, f8, f3
    psq_l f6, 0x0(r7), 0, 0
    ps_merge11 f12, f3, f8
    ps_sub f11, f11, f13
    psq_stu f2, 0x8(r10), 0, 0
    ps_add f4, f10, f12
    ps_sub f1, f10, f12
    or r6, r6, r0
    psq_stu f4, 0x8(r10), 0, 0
    ps_merge10 f1, f1, f1
    ps_merge10 f11, f11, f11
    psq_stu f1, 0x8(r10), 0, 0
    ps_mul f7, f7, f6
    psq_stu f11, 0x8(r10), 0, 0
    bdnz L_80238AB8
    b L_80238CCC
    L_80238C04:
    psq_l f2, 0x4(r8), 0, 5
    psq_l f10, 0x8(r7), 0, 0
    ps_mul f2, f2, f10
    psq_l f13, 0x8(r8), 0, 5
    psq_l f9, 0x10(r7), 0, 0
    ps_merge01 f4, f7, f2
    psq_l f12, 0xc(r8), 0, 5
    ps_merge01 f1, f2, f7
    psq_l f8, 0x18(r7), 0, 0
    addi r8, r8, 0x10
    ps_madd f11, f13, f9, f4
    ps_nmsub f10, f13, f9, f4
    ps_madd f9, f12, f8, f1
    ps_nmsub f8, f12, f8, f1
    addi r7, r7, 0x20
    ps_add f4, f11, f9
    ps_sub f12, f11, f9
    ps_msub f13, f8, f27, f9
    lwz r6, 0xc(r8)
    ps_sub f3, f8, f10
    ps_add f1, f10, f13
    ps_sub f13, f10, f13
    ps_mul f3, f3, f28
    lwz r0, 0x8(r8)
    ps_merge00 f1, f4, f1
    ps_nmsub f9, f10, f30, f3
    ps_msub f11, f8, f29, f3
    lwz r5, 0x4(r8)
    ps_sub f9, f9, f4
    ps_merge00 f13, f13, f12
    lhz r4, 0x2(r8)
    ps_madd f10, f12, f27, f9
    ps_merge11 f8, f4, f9
    psq_l f7, 0x0(r8), 0, 5
    ps_sub f11, f11, f10
    ps_add f12, f1, f8
    psq_l f6, 0x0(r7), 0, 0
    ps_merge11 f11, f10, f11
    ps_sub f4, f1, f8
    ps_mul f7, f7, f6
    ps_add f10, f13, f11
    ps_sub f9, f13, f11
    ps_merge10 f10, f10, f10
    psq_stu f12, 0x8(r10), 0, 0
    ps_merge10 f4, f4, f4
    psq_stu f9, 0x8(r10), 0, 0
    psq_stu f10, 0x8(r10), 0, 0
    or r6, r6, r0
    psq_stu f4, 0x8(r10), 0, 0
    bdnz L_80238AB8
    L_80238CCC:
    lwz r8, lbl_803662E0(r0)
    mr r10, r31
    lwz r0, lbl_80366300(r0)
    psq_l f7, 0x0(r10), 0, 0
    slwi r7, r0, 3
    psq_l f6, 0x80(r10), 0, 0
    slwi r9, r9, 2
    psq_l f5, 0x40(r10), 0, 0
    slwi r6, r0, 2
    ps_add f9, f7, f6
    add r7, r7, r9
    psq_l f4, 0xc0(r10), 0, 0
    ps_sub f3, f7, f6
    add r6, r7, r6
    ps_add f9, f9, f31
    li r0, 0x3
    ps_add f8, f5, f4
    add r5, r8, r7
    ps_sub f2, f5, f4
    ps_add f4, f9, f8
    add r4, r8, r6
    ps_add f3, f3, f31
    mtctr r0
    L_80238D28:
    psq_l f11, 0x20(r10), 0, 0
    ps_msub f2, f2, f27, f8
    psq_l f10, 0x60(r10), 0, 0
    ps_sub f12, f9, f8
    ps_add f1, f3, f2
    psq_l f9, 0xa0(r10), 0, 0
    ps_sub f13, f3, f2
    psq_l f8, 0xe0(r10), 0, 0
    ps_add f3, f9, f10
    ps_sub f9, f9, f10
    addi r10, r10, 0x8
    ps_add f2, f11, f8
    ps_sub f11, f11, f8
    psq_l f7, 0x0(r10), 0, 0
    ps_add f8, f2, f3
    ps_sub f10, f2, f3
    ps_add f3, f9, f11
    psq_l f6, 0x80(r10), 0, 0
    ps_add f2, f4, f8
    ps_mul f3, f3, f28
    psq_l f5, 0x40(r10), 0, 0
    ps_sub f0, f4, f8
    ps_madd f9, f9, f30, f3
    psq_l f4, 0xc0(r10), 0, 0
    ps_sub f9, f9, f8
    addi r7, r7, 0x2
    psq_st f2, 0x0(r5), 0, 6
    ps_msub f11, f11, f29, f3
    ps_add f2, f1, f9
    ps_msub f10, f10, f27, f9
    ps_sub f1, f1, f9
    psq_st f2, 0x8(r5), 0, 6
    ps_add f3, f13, f10
    ps_add f11, f11, f10
    psq_st f3, 0x10(r5), 0, 6
    addi r6, r6, 0x2
    ps_sub f2, f12, f11
    ps_add f3, f12, f11
    psq_st f2, 0x18(r5), 0, 6
    ps_sub f2, f13, f10
    ps_add f9, f7, f6
    psq_st f3, 0x0(r4), 0, 6
    ps_sub f3, f7, f6
    ps_add f9, f9, f31
    psq_st f2, 0x8(r4), 0, 6
    ps_add f8, f5, f4
    ps_sub f2, f5, f4
    psq_st f1, 0x10(r4), 0, 6
    add r5, r8, r7
    ps_add f4, f9, f8
    psq_st f0, 0x18(r4), 0, 6
    ps_add f3, f3, f31
    add r4, r8, r6
    bdnz L_80238D28
    psq_l f11, 0x20(r10), 0, 0
    ps_msub f2, f2, f27, f8
    psq_l f10, 0x60(r10), 0, 0
    ps_sub f12, f9, f8
    ps_add f1, f3, f2
    psq_l f9, 0xa0(r10), 0, 0
    ps_sub f13, f3, f2
    psq_l f8, 0xe0(r10), 0, 0
    ps_add f3, f9, f10
    ps_sub f9, f9, f10
    ps_add f2, f11, f8
    ps_sub f11, f11, f8
    ps_add f8, f2, f3
    ps_sub f10, f2, f3
    ps_add f3, f9, f11
    ps_add f2, f4, f8
    ps_mul f3, f3, f28
    ps_sub f0, f4, f8
    ps_madd f9, f9, f30, f3
    psq_st f2, 0x0(r5), 0, 6
    ps_sub f9, f9, f8
    ps_msub f11, f11, f29, f3
    psq_st f0, 0x18(r4), 0, 6
    ps_add f2, f1, f9
    ps_msub f10, f10, f27, f9
    ps_sub f1, f1, f9
    psq_st f2, 0x8(r5), 0, 6
    ps_add f3, f13, f10
    ps_add f11, f11, f10
    psq_st f3, 0x10(r5), 0, 6
    ps_sub f2, f12, f11
    psq_st f1, 0x10(r4), 0, 6
    ps_add f3, f12, f11
    psq_st f2, 0x18(r5), 0, 6
    ps_sub f2, f13, f10
    psq_st f3, 0x0(r4), 0, 6
    psq_st f2, 0x8(r4), 0, 6
    lwz r4, 0x104(r31)
    li r0, 0x100
    lwz r5, lbl_80366330(r0)
    stw r4, lbl_803662E0(r0)
    srwi r3, r3, 1
    subi r9, r31, 0x8
    stw r0, lbl_80366300(r0)
    lbz r0, 0x686(r5)
    slwi r0, r0, 8
    add r0, r5, r0
    stw r0, lbl_80366320(r0)
    lwz r8, 0x128(r31)
    lwz r7, lbl_80366320(r0)
    li r4, 0x8
    mtctr r4
    L_80238ED0:
    psq_l f7, 0x0(r8), 0, 5
    psq_l f6, 0x0(r7), 0, 0
    lwz r6, 0xc(r8)
    lwz r0, 0x8(r8)
    ps_mul f7, f7, f6
    lwz r5, 0x4(r8)
    lhz r4, 0x2(r8)
    or. r6, r6, r0
    L_80238EF0:
    cmpwi r6, 0x0
    bne L_8023903C
    ps_merge00 f4, f7, f7
    cmpwi r5, 0x0
    psq_st f4, 0x8(r9), 0, 0
    bne L_80238FA0
    psq_st f4, 0x10(r9), 0, 0
    cmpwi r4, 0x0
    psq_st f4, 0x18(r9), 0, 0
    bne L_80238F2C
    addi r7, r7, 0x20
    psq_stu f4, 0x20(r9), 0, 0
    addi r8, r8, 0x10
    bdnz L_80238ED0
    b L_80239104
    L_80238F2C:
    addi r8, r8, 0x10
    ps_msub f13, f7, f28, f7
    addi r7, r7, 0x20
    ps_merge00 f2, f7, f7
    lwz r5, 0x4(r8)
    ps_sub f1, f28, f29
    ps_msub f12, f7, f27, f13
    lhz r4, 0x2(r8)
    ps_merge11 f10, f7, f13
    psq_l f6, 0x0(r7), 0, 0
    ps_nmsub f11, f7, f1, f12
    ps_add f8, f2, f10
    psq_l f7, 0x0(r8), 0, 5
    ps_merge11 f9, f12, f11
    ps_sub f10, f2, f10
    lwz r6, 0xc(r8)
    ps_add f3, f2, f9
    lwz r0, 0x8(r8)
    ps_sub f9, f2, f9
    psq_stu f8, 0x8(r9), 0, 0
    ps_merge10 f9, f9, f9
    psq_stu f3, 0x8(r9), 0, 0
    ps_merge10 f10, f10, f10
    or r6, r6, r0
    psq_stu f9, 0x8(r9), 0, 0
    ps_mul f7, f7, f6
    psq_stu f10, 0x8(r9), 0, 0
    bdnz L_80238EF0
    b L_80239104
    L_80238FA0:
    psq_l f1, 0x4(r8), 0, 5
    psq_l f2, 0x8(r7), 0, 0
    addi r8, r8, 0x10
    ps_mul f1, f1, f2
    addi r7, r7, 0x20
    ps_sub f12, f7, f1
    ps_add f13, f7, f1
    lwz r6, 0xc(r8)
    ps_madd f11, f1, f27, f12
    ps_nmsub f10, f1, f27, f13
    ps_mul f3, f12, f28
    ps_merge00 f11, f13, f11
    lwz r0, 0x8(r8)
    ps_nmsub f9, f1, f30, f3
    ps_merge00 f10, f10, f12
    lwz r5, 0x4(r8)
    ps_sub f9, f9, f13
    ps_nmsub f8, f7, f29, f3
    lhz r4, 0x2(r8)
    ps_merge11 f13, f13, f9
    ps_msub f3, f12, f27, f9
    psq_l f7, 0x0(r8), 0, 5
    ps_add f2, f11, f13
    ps_sub f8, f8, f3
    psq_l f6, 0x0(r7), 0, 0
    ps_merge11 f12, f3, f8
    ps_sub f11, f11, f13
    psq_stu f2, 0x8(r9), 0, 0
    ps_add f4, f10, f12
    ps_sub f1, f10, f12
    or r6, r6, r0
    psq_stu f4, 0x8(r9), 0, 0
    ps_merge10 f1, f1, f1
    ps_merge10 f11, f11, f11
    psq_stu f1, 0x8(r9), 0, 0
    ps_mul f7, f7, f6
    psq_stu f11, 0x8(r9), 0, 0
    bdnz L_80238EF0
    b L_80239104
    L_8023903C:
    psq_l f2, 0x4(r8), 0, 5
    psq_l f10, 0x8(r7), 0, 0
    ps_mul f2, f2, f10
    psq_l f13, 0x8(r8), 0, 5
    psq_l f9, 0x10(r7), 0, 0
    ps_merge01 f4, f7, f2
    psq_l f12, 0xc(r8), 0, 5
    ps_merge01 f1, f2, f7
    psq_l f8, 0x18(r7), 0, 0
    addi r8, r8, 0x10
    ps_madd f11, f13, f9, f4
    ps_nmsub f10, f13, f9, f4
    ps_madd f9, f12, f8, f1
    ps_nmsub f8, f12, f8, f1
    addi r7, r7, 0x20
    ps_add f4, f11, f9
    ps_sub f12, f11, f9
    ps_msub f13, f8, f27, f9
    lwz r6, 0xc(r8)
    ps_sub f3, f8, f10
    ps_add f1, f10, f13
    ps_sub f13, f10, f13
    ps_mul f3, f3, f28
    lwz r0, 0x8(r8)
    ps_merge00 f1, f4, f1
    ps_nmsub f9, f10, f30, f3
    ps_msub f11, f8, f29, f3
    lwz r5, 0x4(r8)
    ps_sub f9, f9, f4
    ps_merge00 f13, f13, f12
    lhz r4, 0x2(r8)
    ps_madd f10, f12, f27, f9
    ps_merge11 f8, f4, f9
    psq_l f7, 0x0(r8), 0, 5
    ps_sub f11, f11, f10
    ps_add f12, f1, f8
    psq_l f6, 0x0(r7), 0, 0
    ps_merge11 f11, f10, f11
    ps_sub f4, f1, f8
    ps_mul f7, f7, f6
    ps_add f10, f13, f11
    ps_sub f9, f13, f11
    ps_merge10 f10, f10, f10
    psq_stu f12, 0x8(r9), 0, 0
    ps_merge10 f4, f4, f4
    psq_stu f9, 0x8(r9), 0, 0
    psq_stu f10, 0x8(r9), 0, 0
    or r6, r6, r0
    psq_stu f4, 0x8(r9), 0, 0
    bdnz L_80238EF0
    L_80239104:
    lwz r8, lbl_803662E0(r0)
    mr r9, r31
    lwz r0, lbl_80366300(r0)
    psq_l f7, 0x0(r9), 0, 0
    slwi r4, r3, 2
    psq_l f6, 0x80(r9), 0, 0
    slwi r6, r0, 2
    psq_l f5, 0x40(r9), 0, 0
    mr r7, r4
    ps_add f9, f7, f6
    psq_l f4, 0xc0(r9), 0, 0
    ps_sub f3, f7, f6
    add r6, r7, r6
    ps_add f9, f9, f31
    li r0, 0x3
    ps_add f8, f5, f4
    add r5, r8, r7
    ps_sub f2, f5, f4
    ps_add f4, f9, f8
    add r4, r8, r6
    ps_add f3, f3, f31
    mtctr r0
    L_8023915C:
    psq_l f11, 0x20(r9), 0, 0
    ps_msub f2, f2, f27, f8
    psq_l f10, 0x60(r9), 0, 0
    ps_sub f12, f9, f8
    ps_add f1, f3, f2
    psq_l f9, 0xa0(r9), 0, 0
    ps_sub f13, f3, f2
    psq_l f8, 0xe0(r9), 0, 0
    ps_add f3, f9, f10
    ps_sub f9, f9, f10
    addi r9, r9, 0x8
    ps_add f2, f11, f8
    ps_sub f11, f11, f8
    psq_l f7, 0x0(r9), 0, 0
    ps_add f8, f2, f3
    ps_sub f10, f2, f3
    ps_add f3, f9, f11
    psq_l f6, 0x80(r9), 0, 0
    ps_add f2, f4, f8
    ps_mul f3, f3, f28
    psq_l f5, 0x40(r9), 0, 0
    ps_sub f0, f4, f8
    ps_madd f9, f9, f30, f3
    psq_l f4, 0xc0(r9), 0, 0
    ps_sub f9, f9, f8
    addi r7, r7, 0x2
    psq_st f2, 0x0(r5), 0, 6
    ps_msub f11, f11, f29, f3
    ps_add f2, f1, f9
    ps_msub f10, f10, f27, f9
    ps_sub f1, f1, f9
    psq_st f2, 0x8(r5), 0, 6
    ps_add f3, f13, f10
    ps_add f11, f11, f10
    psq_st f3, 0x10(r5), 0, 6
    addi r6, r6, 0x2
    ps_sub f2, f12, f11
    ps_add f3, f12, f11
    psq_st f2, 0x18(r5), 0, 6
    ps_sub f2, f13, f10
    ps_add f9, f7, f6
    psq_st f3, 0x0(r4), 0, 6
    ps_sub f3, f7, f6
    ps_add f9, f9, f31
    psq_st f2, 0x8(r4), 0, 6
    ps_add f8, f5, f4
    ps_sub f2, f5, f4
    psq_st f1, 0x10(r4), 0, 6
    add r5, r8, r7
    ps_add f4, f9, f8
    psq_st f0, 0x18(r4), 0, 6
    ps_add f3, f3, f31
    add r4, r8, r6
    bdnz L_8023915C
    psq_l f11, 0x20(r9), 0, 0
    ps_msub f2, f2, f27, f8
    psq_l f10, 0x60(r9), 0, 0
    ps_sub f12, f9, f8
    ps_add f1, f3, f2
    psq_l f9, 0xa0(r9), 0, 0
    ps_sub f13, f3, f2
    psq_l f8, 0xe0(r9), 0, 0
    ps_add f3, f9, f10
    ps_sub f9, f9, f10
    ps_add f2, f11, f8
    ps_sub f11, f11, f8
    ps_add f8, f2, f3
    ps_sub f10, f2, f3
    ps_add f3, f9, f11
    ps_add f2, f4, f8
    ps_mul f3, f3, f28
    ps_sub f0, f4, f8
    ps_madd f9, f9, f30, f3
    psq_st f2, 0x0(r5), 0, 6
    ps_sub f9, f9, f8
    ps_msub f11, f11, f29, f3
    psq_st f0, 0x18(r4), 0, 6
    ps_add f2, f1, f9
    ps_msub f10, f10, f27, f9
    ps_sub f1, f1, f9
    psq_st f2, 0x8(r5), 0, 6
    ps_add f3, f13, f10
    ps_add f11, f11, f10
    psq_st f1, 0x10(r4), 0, 6
    psq_st f3, 0x10(r5), 0, 6
    ps_sub f2, f12, f11
    ps_add f3, f12, f11
    psq_st f2, 0x18(r5), 0, 6
    ps_sub f2, f13, f10
    psq_st f3, 0x0(r4), 0, 6
    psq_st f2, 0x8(r4), 0, 6
    lwz r0, 0x108(r31)
    lwz r4, lbl_80366330(r0)
    subi r8, r31, 0x8
    stw r0, lbl_803662E0(r0)
    lbz r0, 0x68c(r4)
    slwi r0, r0, 8
    add r0, r4, r0
    stw r0, lbl_80366320(r0)
    lwz r9, 0x12c(r31)
    lwz r7, lbl_80366320(r0)
    li r4, 0x8
    mtctr r4
    L_802392F8:
    psq_l f7, 0x0(r9), 0, 5
    psq_l f6, 0x0(r7), 0, 0
    lwz r6, 0xc(r9)
    lwz r0, 0x8(r9)
    ps_mul f7, f7, f6
    lwz r5, 0x4(r9)
    lhz r4, 0x2(r9)
    or. r6, r6, r0
    L_80239318:
    cmpwi r6, 0x0
    bne L_80239464
    ps_merge00 f4, f7, f7
    cmpwi r5, 0x0
    psq_st f4, 0x8(r8), 0, 0
    bne L_802393C8
    psq_st f4, 0x10(r8), 0, 0
    cmpwi r4, 0x0
    psq_st f4, 0x18(r8), 0, 0
    bne L_80239354
    addi r7, r7, 0x20
    psq_stu f4, 0x20(r8), 0, 0
    addi r9, r9, 0x10
    bdnz L_802392F8
    b L_8023952C
    L_80239354:
    addi r9, r9, 0x10
    ps_msub f13, f7, f28, f7
    addi r7, r7, 0x20
    ps_merge00 f2, f7, f7
    lwz r5, 0x4(r9)
    ps_sub f1, f28, f29
    ps_msub f12, f7, f27, f13
    lhz r4, 0x2(r9)
    ps_merge11 f10, f7, f13
    psq_l f6, 0x0(r7), 0, 0
    ps_nmsub f11, f7, f1, f12
    ps_add f8, f2, f10
    psq_l f7, 0x0(r9), 0, 5
    ps_merge11 f9, f12, f11
    ps_sub f10, f2, f10
    lwz r6, 0xc(r9)
    ps_add f3, f2, f9
    lwz r0, 0x8(r9)
    ps_sub f9, f2, f9
    psq_stu f8, 0x8(r8), 0, 0
    ps_merge10 f9, f9, f9
    psq_stu f3, 0x8(r8), 0, 0
    ps_merge10 f10, f10, f10
    or r6, r6, r0
    psq_stu f9, 0x8(r8), 0, 0
    ps_mul f7, f7, f6
    psq_stu f10, 0x8(r8), 0, 0
    bdnz L_80239318
    b L_8023952C
    L_802393C8:
    psq_l f1, 0x4(r9), 0, 5
    psq_l f2, 0x8(r7), 0, 0
    addi r9, r9, 0x10
    ps_mul f1, f1, f2
    addi r7, r7, 0x20
    ps_sub f12, f7, f1
    ps_add f13, f7, f1
    lwz r6, 0xc(r9)
    ps_madd f11, f1, f27, f12
    ps_nmsub f10, f1, f27, f13
    ps_mul f3, f12, f28
    ps_merge00 f11, f13, f11
    lwz r0, 0x8(r9)
    ps_nmsub f9, f1, f30, f3
    ps_merge00 f10, f10, f12
    lwz r5, 0x4(r9)
    ps_sub f9, f9, f13
    ps_nmsub f8, f7, f29, f3
    lhz r4, 0x2(r9)
    ps_merge11 f13, f13, f9
    ps_msub f3, f12, f27, f9
    psq_l f7, 0x0(r9), 0, 5
    ps_add f2, f11, f13
    ps_sub f8, f8, f3
    psq_l f6, 0x0(r7), 0, 0
    ps_merge11 f12, f3, f8
    ps_sub f11, f11, f13
    psq_stu f2, 0x8(r8), 0, 0
    ps_add f4, f10, f12
    ps_sub f1, f10, f12
    or r6, r6, r0
    psq_stu f4, 0x8(r8), 0, 0
    ps_merge10 f1, f1, f1
    ps_merge10 f11, f11, f11
    psq_stu f1, 0x8(r8), 0, 0
    ps_mul f7, f7, f6
    psq_stu f11, 0x8(r8), 0, 0
    bdnz L_80239318
    b L_8023952C
    L_80239464:
    psq_l f2, 0x4(r9), 0, 5
    psq_l f10, 0x8(r7), 0, 0
    ps_mul f2, f2, f10
    psq_l f13, 0x8(r9), 0, 5
    psq_l f9, 0x10(r7), 0, 0
    ps_merge01 f4, f7, f2
    psq_l f12, 0xc(r9), 0, 5
    ps_merge01 f1, f2, f7
    psq_l f8, 0x18(r7), 0, 0
    addi r9, r9, 0x10
    ps_madd f11, f13, f9, f4
    ps_nmsub f10, f13, f9, f4
    ps_madd f9, f12, f8, f1
    ps_nmsub f8, f12, f8, f1
    addi r7, r7, 0x20
    ps_add f4, f11, f9
    ps_sub f12, f11, f9
    ps_msub f13, f8, f27, f9
    lwz r6, 0xc(r9)
    ps_sub f3, f8, f10
    ps_add f1, f10, f13
    ps_sub f13, f10, f13
    ps_mul f3, f3, f28
    lwz r0, 0x8(r9)
    ps_merge00 f1, f4, f1
    ps_nmsub f9, f10, f30, f3
    ps_msub f11, f8, f29, f3
    lwz r5, 0x4(r9)
    ps_sub f9, f9, f4
    ps_merge00 f13, f13, f12
    lhz r4, 0x2(r9)
    ps_madd f10, f12, f27, f9
    ps_merge11 f8, f4, f9
    psq_l f7, 0x0(r9), 0, 5
    ps_sub f11, f11, f10
    ps_add f12, f1, f8
    psq_l f6, 0x0(r7), 0, 0
    ps_merge11 f11, f10, f11
    ps_sub f4, f1, f8
    ps_mul f7, f7, f6
    ps_add f10, f13, f11
    ps_sub f9, f13, f11
    ps_merge10 f10, f10, f10
    psq_stu f12, 0x8(r8), 0, 0
    ps_merge10 f4, f4, f4
    psq_stu f9, 0x8(r8), 0, 0
    psq_stu f10, 0x8(r8), 0, 0
    or r6, r6, r0
    psq_stu f4, 0x8(r8), 0, 0
    bdnz L_80239318
    L_8023952C:
    lwz r7, lbl_803662E0(r0)
    mr r8, r31
    lwz r0, lbl_80366300(r0)
    psq_l f7, 0x0(r8), 0, 0
    slwi r3, r3, 2
    psq_l f6, 0x80(r8), 0, 0
    slwi r5, r0, 2
    psq_l f5, 0x40(r8), 0, 0
    mr r6, r3
    ps_add f9, f7, f6
    psq_l f4, 0xc0(r8), 0, 0
    ps_sub f3, f7, f6
    add r5, r6, r5
    ps_add f9, f9, f31
    li r0, 0x3
    ps_add f8, f5, f4
    add r4, r7, r6
    ps_sub f2, f5, f4
    ps_add f4, f9, f8
    add r3, r7, r5
    ps_add f3, f3, f31
    mtctr r0
    L_80239584:
    psq_l f11, 0x20(r8), 0, 0
    ps_msub f2, f2, f27, f8
    psq_l f10, 0x60(r8), 0, 0
    ps_sub f12, f9, f8
    ps_add f1, f3, f2
    psq_l f9, 0xa0(r8), 0, 0
    ps_sub f13, f3, f2
    psq_l f8, 0xe0(r8), 0, 0
    ps_add f3, f9, f10
    ps_sub f9, f9, f10
    addi r8, r8, 0x8
    ps_add f2, f11, f8
    ps_sub f11, f11, f8
    psq_l f7, 0x0(r8), 0, 0
    ps_add f8, f2, f3
    ps_sub f10, f2, f3
    ps_add f3, f9, f11
    psq_l f6, 0x80(r8), 0, 0
    ps_add f2, f4, f8
    ps_mul f3, f3, f28
    psq_l f5, 0x40(r8), 0, 0
    ps_sub f0, f4, f8
    ps_madd f9, f9, f30, f3
    psq_l f4, 0xc0(r8), 0, 0
    ps_sub f9, f9, f8
    addi r6, r6, 0x2
    psq_st f2, 0x0(r4), 0, 6
    ps_msub f11, f11, f29, f3
    ps_add f2, f1, f9
    ps_msub f10, f10, f27, f9
    ps_sub f1, f1, f9
    psq_st f2, 0x8(r4), 0, 6
    ps_add f3, f13, f10
    ps_add f11, f11, f10
    psq_st f3, 0x10(r4), 0, 6
    addi r5, r5, 0x2
    ps_sub f2, f12, f11
    ps_add f3, f12, f11
    psq_st f2, 0x18(r4), 0, 6
    ps_sub f2, f13, f10
    ps_add f9, f7, f6
    psq_st f3, 0x0(r3), 0, 6
    ps_sub f3, f7, f6
    ps_add f9, f9, f31
    psq_st f2, 0x8(r3), 0, 6
    ps_add f8, f5, f4
    ps_sub f2, f5, f4
    psq_st f1, 0x10(r3), 0, 6
    add r4, r7, r6
    ps_add f4, f9, f8
    psq_st f0, 0x18(r3), 0, 6
    ps_add f3, f3, f31
    add r3, r7, r5
    bdnz L_80239584
    psq_l f11, 0x20(r8), 0, 0
    ps_msub f2, f2, f27, f8
    psq_l f10, 0x60(r8), 0, 0
    ps_sub f12, f9, f8
    ps_add f1, f3, f2
    psq_l f9, 0xa0(r8), 0, 0
    ps_sub f13, f3, f2
    psq_l f8, 0xe0(r8), 0, 0
    ps_add f3, f9, f10
    ps_sub f9, f9, f10
    ps_add f2, f11, f8
    ps_sub f11, f11, f8
    ps_add f8, f2, f3
    ps_sub f10, f2, f3
    ps_add f3, f9, f11
    ps_add f2, f4, f8
    ps_mul f3, f3, f28
    ps_sub f0, f4, f8
    ps_madd f9, f9, f30, f3
    psq_st f2, 0x0(r4), 0, 6
    ps_sub f9, f9, f8
    ps_msub f11, f11, f29, f3
    psq_st f0, 0x18(r3), 0, 6
    ps_add f2, f1, f9
    ps_msub f10, f10, f27, f9
    ps_sub f1, f1, f9
    psq_st f2, 0x8(r4), 0, 6
    ps_add f3, f13, f10
    ps_add f11, f11, f10
    psq_st f1, 0x10(r3), 0, 6
    psq_st f3, 0x10(r4), 0, 6
    ps_sub f2, f12, f11
    ps_add f3, f12, f11
    psq_st f2, 0x18(r4), 0, 6
    ps_sub f2, f13, f10
    psq_st f3, 0x0(r3), 0, 6
    psq_st f2, 0x8(r3), 0, 6
    lwz r4, lbl_80366330(r0)
    lbz r0, 0x6a9(r4)
    cmplwi r0, 0x0
    beq L_8023976C
    lhz r3, 0x6ac(r4)
    subi r3, r3, 0x1
    clrlwi. r0, r3, 16
    sth r3, 0x6ac(r4)
    bne L_8023976C
    lwz r3, lbl_80366330(r0)
    lhz r0, 0x6aa(r3)
    sth r0, 0x6ac(r3)
    lwz r4, lbl_80366330(r0)
    lwz r3, 0x6a4(r4)
    addi r0, r3, 0x6
    clrrwi r3, r0, 3
    addi r0, r3, 0x1
    stw r0, 0x6a4(r4)
    lwz r3, lbl_80366330(r0)
    lwz r0, 0x6a4(r3)
    cmplwi r0, 0x21
    ble L_80239750
    li r0, 0x21
    stw r0, 0x6a4(r3)
    L_80239750:
    lwz r3, lbl_80366330(r0)
    li r0, 0x0
    sth r0, 0x684(r3)
    lwz r3, lbl_80366330(r0)
    sth r0, 0x68a(r3)
    lwz r3, lbl_80366330(r0)
    sth r0, 0x690(r3)
    L_8023976C:
    addi r30, r30, 0x1
    L_80239770:
    lwz r3, lbl_80366330(r0)
    clrlwi r4, r30, 24
    lhz r0, 0x696(r3)
    cmpw r4, r0
    blt L_80237DE4
    lwz r3, 0x6b0(r3)
    li r5, 0x2000
    lwz r4, 0x100(r31)
    bl fn_801FFCE8
    lwz r3, lbl_80366330(r0)
    li r5, 0x800
    lwz r4, 0x104(r31)
    lwz r3, 0x6b4(r3)
    bl fn_801FFCE8
    lwz r3, lbl_80366330(r0)
    li r5, 0x800
    lwz r4, 0x108(r31)
    lwz r3, 0x6b8(r3)
    bl fn_801FFCE8
    lwz r4, lbl_80366330(r0)
    lwz r3, 0x6b0(r4)
    addi r0, r3, 0x2000
    stw r0, 0x6b0(r4)
    lwz r4, lbl_80366330(r0)
    lwz r3, 0x6b4(r4)
    addi r0, r3, 0x800
    stw r0, 0x6b4(r4)
    lwz r4, lbl_80366330(r0)
    lwz r3, 0x6b8(r4)
    addi r0, r3, 0x800
    stw r0, 0x6b8(r4)
    lwz r0, 0x3c(r1)
    lfd f31, 0x30(r1)
    lfd f30, 0x28(r1)
    lfd f29, 0x20(r1)
    lfd f28, 0x18(r1)
    lfd f27, 0x10(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    addi r1, r1, 0x38
    mtlr r0
    blr
}

asm void fn_80239818(...) {
    nofralloc
    mflr r0
    lis r3, lbl_8033C380@ha
    stw r0, 0x4(r1)
    stwu r1, -0x38(r1)
    stfd f31, 0x30(r1)
    stfd f30, 0x28(r1)
    stfd f29, 0x20(r1)
    stfd f28, 0x18(r1)
    stfd f27, 0x10(r1)
    stw r31, 0xc(r1)
    addi r31, r3, lbl_8033C380@l
    li r3, 0x3
    stw r30, 0x8(r1)
    bl fn_801FFD94
    lfs f27, lbl_80369C88(r0)
    li r30, 0x0
    lfs f28, lbl_80369C8C(r0)
    lfs f29, lbl_80369C90(r0)
    lfs f30, lbl_80369C94(r0)
    lfs f31, lbl_80369C98(r0)
    b L_8023B1FC
    L_8023986C:
    lwz r3, lbl_80366330(r0)
    lwz r4, 0x118(r31)
    bl fn_8023CD50
    lwz r3, lbl_80366330(r0)
    lwz r4, 0x11c(r31)
    bl fn_8023CD50
    lwz r3, lbl_80366330(r0)
    lwz r4, 0x120(r31)
    bl fn_8023CD50
    lwz r3, lbl_80366330(r0)
    lwz r4, 0x124(r31)
    bl fn_8023CD50
    lwz r3, lbl_80366330(r0)
    lwz r4, 0x128(r31)
    bl fn_8023D3CC
    lwz r3, lbl_80366330(r0)
    lwz r4, 0x12c(r31)
    bl fn_8023DA74
    lwz r3, 0x10c(r31)
    li r0, 0x280
    lwz r4, lbl_80366330(r0)
    subi r9, r31, 0x8
    stw r3, lbl_803662E0(r0)
    clrlslwi r3, r30, 24, 4
    stw r0, lbl_80366300(r0)
    lbz r0, 0x680(r4)
    slwi r0, r0, 8
    add r0, r4, r0
    stw r0, lbl_80366320(r0)
    lwz r8, 0x118(r31)
    lwz r7, lbl_80366320(r0)
    li r4, 0x8
    mtctr r4
    L_802398F0:
    psq_l f7, 0x0(r8), 0, 5
    psq_l f6, 0x0(r7), 0, 0
    lwz r6, 0xc(r8)
    lwz r0, 0x8(r8)
    ps_mul f7, f7, f6
    lwz r5, 0x4(r8)
    lhz r4, 0x2(r8)
    or. r6, r6, r0
    L_80239910:
    cmpwi r6, 0x0
    bne L_80239A5C
    ps_merge00 f4, f7, f7
    cmpwi r5, 0x0
    psq_st f4, 0x8(r9), 0, 0
    bne L_802399C0
    psq_st f4, 0x10(r9), 0, 0
    cmpwi r4, 0x0
    psq_st f4, 0x18(r9), 0, 0
    bne L_8023994C
    addi r7, r7, 0x20
    psq_stu f4, 0x20(r9), 0, 0
    addi r8, r8, 0x10
    bdnz L_802398F0
    b L_80239B24
    L_8023994C:
    addi r8, r8, 0x10
    ps_msub f13, f7, f28, f7
    addi r7, r7, 0x20
    ps_merge00 f2, f7, f7
    lwz r5, 0x4(r8)
    ps_sub f1, f28, f29
    ps_msub f12, f7, f27, f13
    lhz r4, 0x2(r8)
    ps_merge11 f10, f7, f13
    psq_l f6, 0x0(r7), 0, 0
    ps_nmsub f11, f7, f1, f12
    ps_add f8, f2, f10
    psq_l f7, 0x0(r8), 0, 5
    ps_merge11 f9, f12, f11
    ps_sub f10, f2, f10
    lwz r6, 0xc(r8)
    ps_add f3, f2, f9
    lwz r0, 0x8(r8)
    ps_sub f9, f2, f9
    psq_stu f8, 0x8(r9), 0, 0
    ps_merge10 f9, f9, f9
    psq_stu f3, 0x8(r9), 0, 0
    ps_merge10 f10, f10, f10
    or r6, r6, r0
    psq_stu f9, 0x8(r9), 0, 0
    ps_mul f7, f7, f6
    psq_stu f10, 0x8(r9), 0, 0
    bdnz L_80239910
    b L_80239B24
    L_802399C0:
    psq_l f1, 0x4(r8), 0, 5
    psq_l f2, 0x8(r7), 0, 0
    addi r8, r8, 0x10
    ps_mul f1, f1, f2
    addi r7, r7, 0x20
    ps_sub f12, f7, f1
    ps_add f13, f7, f1
    lwz r6, 0xc(r8)
    ps_madd f11, f1, f27, f12
    ps_nmsub f10, f1, f27, f13
    ps_mul f3, f12, f28
    ps_merge00 f11, f13, f11
    lwz r0, 0x8(r8)
    ps_nmsub f9, f1, f30, f3
    ps_merge00 f10, f10, f12
    lwz r5, 0x4(r8)
    ps_sub f9, f9, f13
    ps_nmsub f8, f7, f29, f3
    lhz r4, 0x2(r8)
    ps_merge11 f13, f13, f9
    ps_msub f3, f12, f27, f9
    psq_l f7, 0x0(r8), 0, 5
    ps_add f2, f11, f13
    ps_sub f8, f8, f3
    psq_l f6, 0x0(r7), 0, 0
    ps_merge11 f12, f3, f8
    ps_sub f11, f11, f13
    psq_stu f2, 0x8(r9), 0, 0
    ps_add f4, f10, f12
    ps_sub f1, f10, f12
    or r6, r6, r0
    psq_stu f4, 0x8(r9), 0, 0
    ps_merge10 f1, f1, f1
    ps_merge10 f11, f11, f11
    psq_stu f1, 0x8(r9), 0, 0
    ps_mul f7, f7, f6
    psq_stu f11, 0x8(r9), 0, 0
    bdnz L_80239910
    b L_80239B24
    L_80239A5C:
    psq_l f2, 0x4(r8), 0, 5
    psq_l f10, 0x8(r7), 0, 0
    ps_mul f2, f2, f10
    psq_l f13, 0x8(r8), 0, 5
    psq_l f9, 0x10(r7), 0, 0
    ps_merge01 f4, f7, f2
    psq_l f12, 0xc(r8), 0, 5
    ps_merge01 f1, f2, f7
    psq_l f8, 0x18(r7), 0, 0
    addi r8, r8, 0x10
    ps_madd f11, f13, f9, f4
    ps_nmsub f10, f13, f9, f4
    ps_madd f9, f12, f8, f1
    ps_nmsub f8, f12, f8, f1
    addi r7, r7, 0x20
    ps_add f4, f11, f9
    ps_sub f12, f11, f9
    ps_msub f13, f8, f27, f9
    lwz r6, 0xc(r8)
    ps_sub f3, f8, f10
    ps_add f1, f10, f13
    ps_sub f13, f10, f13
    ps_mul f3, f3, f28
    lwz r0, 0x8(r8)
    ps_merge00 f1, f4, f1
    ps_nmsub f9, f10, f30, f3
    ps_msub f11, f8, f29, f3
    lwz r5, 0x4(r8)
    ps_sub f9, f9, f4
    ps_merge00 f13, f13, f12
    lhz r4, 0x2(r8)
    ps_madd f10, f12, f27, f9
    ps_merge11 f8, f4, f9
    psq_l f7, 0x0(r8), 0, 5
    ps_sub f11, f11, f10
    ps_add f12, f1, f8
    psq_l f6, 0x0(r7), 0, 0
    ps_merge11 f11, f10, f11
    ps_sub f4, f1, f8
    ps_mul f7, f7, f6
    ps_add f10, f13, f11
    ps_sub f9, f13, f11
    ps_merge10 f10, f10, f10
    psq_stu f12, 0x8(r9), 0, 0
    ps_merge10 f4, f4, f4
    psq_stu f9, 0x8(r9), 0, 0
    psq_stu f10, 0x8(r9), 0, 0
    or r6, r6, r0
    psq_stu f4, 0x8(r9), 0, 0
    bdnz L_80239910
    L_80239B24:
    lwz r8, lbl_803662E0(r0)
    mr r9, r31
    lwz r0, lbl_80366300(r0)
    psq_l f7, 0x0(r9), 0, 0
    slwi r4, r3, 2
    psq_l f6, 0x80(r9), 0, 0
    slwi r6, r0, 2
    psq_l f5, 0x40(r9), 0, 0
    mr r7, r4
    ps_add f9, f7, f6
    psq_l f4, 0xc0(r9), 0, 0
    ps_sub f3, f7, f6
    add r6, r7, r6
    ps_add f9, f9, f31
    li r0, 0x3
    ps_add f8, f5, f4
    add r5, r8, r7
    ps_sub f2, f5, f4
    ps_add f4, f9, f8
    add r4, r8, r6
    ps_add f3, f3, f31
    mtctr r0
    L_80239B7C:
    psq_l f11, 0x20(r9), 0, 0
    ps_msub f2, f2, f27, f8
    psq_l f10, 0x60(r9), 0, 0
    ps_sub f12, f9, f8
    ps_add f1, f3, f2
    psq_l f9, 0xa0(r9), 0, 0
    ps_sub f13, f3, f2
    psq_l f8, 0xe0(r9), 0, 0
    ps_add f3, f9, f10
    ps_sub f9, f9, f10
    addi r9, r9, 0x8
    ps_add f2, f11, f8
    ps_sub f11, f11, f8
    psq_l f7, 0x0(r9), 0, 0
    ps_add f8, f2, f3
    ps_sub f10, f2, f3
    ps_add f3, f9, f11
    psq_l f6, 0x80(r9), 0, 0
    ps_add f2, f4, f8
    ps_mul f3, f3, f28
    psq_l f5, 0x40(r9), 0, 0
    ps_sub f0, f4, f8
    ps_madd f9, f9, f30, f3
    psq_l f4, 0xc0(r9), 0, 0
    ps_sub f9, f9, f8
    addi r7, r7, 0x2
    psq_st f2, 0x0(r5), 0, 6
    ps_msub f11, f11, f29, f3
    ps_add f2, f1, f9
    ps_msub f10, f10, f27, f9
    ps_sub f1, f1, f9
    psq_st f2, 0x8(r5), 0, 6
    ps_add f3, f13, f10
    ps_add f11, f11, f10
    psq_st f3, 0x10(r5), 0, 6
    addi r6, r6, 0x2
    ps_sub f2, f12, f11
    ps_add f3, f12, f11
    psq_st f2, 0x18(r5), 0, 6
    ps_sub f2, f13, f10
    ps_add f9, f7, f6
    psq_st f3, 0x0(r4), 0, 6
    ps_sub f3, f7, f6
    ps_add f9, f9, f31
    psq_st f2, 0x8(r4), 0, 6
    ps_add f8, f5, f4
    ps_sub f2, f5, f4
    psq_st f1, 0x10(r4), 0, 6
    add r5, r8, r7
    ps_add f4, f9, f8
    psq_st f0, 0x18(r4), 0, 6
    ps_add f3, f3, f31
    add r4, r8, r6
    bdnz L_80239B7C
    psq_l f11, 0x20(r9), 0, 0
    ps_msub f2, f2, f27, f8
    psq_l f10, 0x60(r9), 0, 0
    ps_sub f12, f9, f8
    ps_add f1, f3, f2
    psq_l f9, 0xa0(r9), 0, 0
    ps_sub f13, f3, f2
    psq_l f8, 0xe0(r9), 0, 0
    ps_add f3, f9, f10
    ps_sub f9, f9, f10
    ps_add f2, f11, f8
    ps_sub f11, f11, f8
    ps_add f8, f2, f3
    ps_sub f10, f2, f3
    ps_add f3, f9, f11
    ps_add f2, f4, f8
    ps_mul f3, f3, f28
    ps_sub f0, f4, f8
    ps_madd f9, f9, f30, f3
    psq_st f2, 0x0(r5), 0, 6
    ps_sub f9, f9, f8
    ps_msub f11, f11, f29, f3
    psq_st f0, 0x18(r4), 0, 6
    ps_add f2, f1, f9
    ps_msub f10, f10, f27, f9
    ps_sub f1, f1, f9
    psq_st f2, 0x8(r5), 0, 6
    ps_add f3, f13, f10
    ps_add f11, f11, f10
    psq_st f1, 0x10(r4), 0, 6
    psq_st f3, 0x10(r5), 0, 6
    ps_sub f2, f12, f11
    ps_add f3, f12, f11
    psq_st f2, 0x18(r5), 0, 6
    ps_sub f2, f13, f10
    psq_st f3, 0x0(r4), 0, 6
    psq_st f2, 0x8(r4), 0, 6
    lwz r8, 0x11c(r31)
    lwz r7, lbl_80366320(r0)
    addi r10, r3, 0x8
    subi r9, r31, 0x8
    li r4, 0x8
    mtctr r4
    L_80239D00:
    psq_l f7, 0x0(r8), 0, 5
    psq_l f6, 0x0(r7), 0, 0
    lwz r6, 0xc(r8)
    lwz r0, 0x8(r8)
    ps_mul f7, f7, f6
    lwz r5, 0x4(r8)
    lhz r4, 0x2(r8)
    or. r6, r6, r0
    L_80239D20:
    cmpwi r6, 0x0
    bne L_80239E6C
    ps_merge00 f4, f7, f7
    cmpwi r5, 0x0
    psq_st f4, 0x8(r9), 0, 0
    bne L_80239DD0
    psq_st f4, 0x10(r9), 0, 0
    cmpwi r4, 0x0
    psq_st f4, 0x18(r9), 0, 0
    bne L_80239D5C
    addi r7, r7, 0x20
    psq_stu f4, 0x20(r9), 0, 0
    addi r8, r8, 0x10
    bdnz L_80239D00
    b L_80239F34
    L_80239D5C:
    addi r8, r8, 0x10
    ps_msub f13, f7, f28, f7
    addi r7, r7, 0x20
    ps_merge00 f2, f7, f7
    lwz r5, 0x4(r8)
    ps_sub f1, f28, f29
    ps_msub f12, f7, f27, f13
    lhz r4, 0x2(r8)
    ps_merge11 f10, f7, f13
    psq_l f6, 0x0(r7), 0, 0
    ps_nmsub f11, f7, f1, f12
    ps_add f8, f2, f10
    psq_l f7, 0x0(r8), 0, 5
    ps_merge11 f9, f12, f11
    ps_sub f10, f2, f10
    lwz r6, 0xc(r8)
    ps_add f3, f2, f9
    lwz r0, 0x8(r8)
    ps_sub f9, f2, f9
    psq_stu f8, 0x8(r9), 0, 0
    ps_merge10 f9, f9, f9
    psq_stu f3, 0x8(r9), 0, 0
    ps_merge10 f10, f10, f10
    or r6, r6, r0
    psq_stu f9, 0x8(r9), 0, 0
    ps_mul f7, f7, f6
    psq_stu f10, 0x8(r9), 0, 0
    bdnz L_80239D20
    b L_80239F34
    L_80239DD0:
    psq_l f1, 0x4(r8), 0, 5
    psq_l f2, 0x8(r7), 0, 0
    addi r8, r8, 0x10
    ps_mul f1, f1, f2
    addi r7, r7, 0x20
    ps_sub f12, f7, f1
    ps_add f13, f7, f1
    lwz r6, 0xc(r8)
    ps_madd f11, f1, f27, f12
    ps_nmsub f10, f1, f27, f13
    ps_mul f3, f12, f28
    ps_merge00 f11, f13, f11
    lwz r0, 0x8(r8)
    ps_nmsub f9, f1, f30, f3
    ps_merge00 f10, f10, f12
    lwz r5, 0x4(r8)
    ps_sub f9, f9, f13
    ps_nmsub f8, f7, f29, f3
    lhz r4, 0x2(r8)
    ps_merge11 f13, f13, f9
    ps_msub f3, f12, f27, f9
    psq_l f7, 0x0(r8), 0, 5
    ps_add f2, f11, f13
    ps_sub f8, f8, f3
    psq_l f6, 0x0(r7), 0, 0
    ps_merge11 f12, f3, f8
    ps_sub f11, f11, f13
    psq_stu f2, 0x8(r9), 0, 0
    ps_add f4, f10, f12
    ps_sub f1, f10, f12
    or r6, r6, r0
    psq_stu f4, 0x8(r9), 0, 0
    ps_merge10 f1, f1, f1
    ps_merge10 f11, f11, f11
    psq_stu f1, 0x8(r9), 0, 0
    ps_mul f7, f7, f6
    psq_stu f11, 0x8(r9), 0, 0
    bdnz L_80239D20
    b L_80239F34
    L_80239E6C:
    psq_l f2, 0x4(r8), 0, 5
    psq_l f10, 0x8(r7), 0, 0
    ps_mul f2, f2, f10
    psq_l f13, 0x8(r8), 0, 5
    psq_l f9, 0x10(r7), 0, 0
    ps_merge01 f4, f7, f2
    psq_l f12, 0xc(r8), 0, 5
    ps_merge01 f1, f2, f7
    psq_l f8, 0x18(r7), 0, 0
    addi r8, r8, 0x10
    ps_madd f11, f13, f9, f4
    ps_nmsub f10, f13, f9, f4
    ps_madd f9, f12, f8, f1
    ps_nmsub f8, f12, f8, f1
    addi r7, r7, 0x20
    ps_add f4, f11, f9
    ps_sub f12, f11, f9
    ps_msub f13, f8, f27, f9
    lwz r6, 0xc(r8)
    ps_sub f3, f8, f10
    ps_add f1, f10, f13
    ps_sub f13, f10, f13
    ps_mul f3, f3, f28
    lwz r0, 0x8(r8)
    ps_merge00 f1, f4, f1
    ps_nmsub f9, f10, f30, f3
    ps_msub f11, f8, f29, f3
    lwz r5, 0x4(r8)
    ps_sub f9, f9, f4
    ps_merge00 f13, f13, f12
    lhz r4, 0x2(r8)
    ps_madd f10, f12, f27, f9
    ps_merge11 f8, f4, f9
    psq_l f7, 0x0(r8), 0, 5
    ps_sub f11, f11, f10
    ps_add f12, f1, f8
    psq_l f6, 0x0(r7), 0, 0
    ps_merge11 f11, f10, f11
    ps_sub f4, f1, f8
    ps_mul f7, f7, f6
    ps_add f10, f13, f11
    ps_sub f9, f13, f11
    ps_merge10 f10, f10, f10
    psq_stu f12, 0x8(r9), 0, 0
    ps_merge10 f4, f4, f4
    psq_stu f9, 0x8(r9), 0, 0
    psq_stu f10, 0x8(r9), 0, 0
    or r6, r6, r0
    psq_stu f4, 0x8(r9), 0, 0
    bdnz L_80239D20
    L_80239F34:
    lwz r8, lbl_803662E0(r0)
    mr r9, r31
    lwz r0, lbl_80366300(r0)
    psq_l f7, 0x0(r9), 0, 0
    slwi r10, r10, 2
    psq_l f6, 0x80(r9), 0, 0
    slwi r6, r0, 2
    psq_l f5, 0x40(r9), 0, 0
    mr r7, r10
    ps_add f9, f7, f6
    psq_l f4, 0xc0(r9), 0, 0
    ps_sub f3, f7, f6
    add r6, r7, r6
    ps_add f9, f9, f31
    li r0, 0x3
    ps_add f8, f5, f4
    add r5, r8, r7
    ps_sub f2, f5, f4
    ps_add f4, f9, f8
    add r4, r8, r6
    ps_add f3, f3, f31
    mtctr r0
    L_80239F8C:
    psq_l f11, 0x20(r9), 0, 0
    ps_msub f2, f2, f27, f8
    psq_l f10, 0x60(r9), 0, 0
    ps_sub f12, f9, f8
    ps_add f1, f3, f2
    psq_l f9, 0xa0(r9), 0, 0
    ps_sub f13, f3, f2
    psq_l f8, 0xe0(r9), 0, 0
    ps_add f3, f9, f10
    ps_sub f9, f9, f10
    addi r9, r9, 0x8
    ps_add f2, f11, f8
    ps_sub f11, f11, f8
    psq_l f7, 0x0(r9), 0, 0
    ps_add f8, f2, f3
    ps_sub f10, f2, f3
    ps_add f3, f9, f11
    psq_l f6, 0x80(r9), 0, 0
    ps_add f2, f4, f8
    ps_mul f3, f3, f28
    psq_l f5, 0x40(r9), 0, 0
    ps_sub f0, f4, f8
    ps_madd f9, f9, f30, f3
    psq_l f4, 0xc0(r9), 0, 0
    ps_sub f9, f9, f8
    addi r7, r7, 0x2
    psq_st f2, 0x0(r5), 0, 6
    ps_msub f11, f11, f29, f3
    ps_add f2, f1, f9
    ps_msub f10, f10, f27, f9
    ps_sub f1, f1, f9
    psq_st f2, 0x8(r5), 0, 6
    ps_add f3, f13, f10
    ps_add f11, f11, f10
    psq_st f3, 0x10(r5), 0, 6
    addi r6, r6, 0x2
    ps_sub f2, f12, f11
    ps_add f3, f12, f11
    psq_st f2, 0x18(r5), 0, 6
    ps_sub f2, f13, f10
    ps_add f9, f7, f6
    psq_st f3, 0x0(r4), 0, 6
    ps_sub f3, f7, f6
    ps_add f9, f9, f31
    psq_st f2, 0x8(r4), 0, 6
    ps_add f8, f5, f4
    ps_sub f2, f5, f4
    psq_st f1, 0x10(r4), 0, 6
    add r5, r8, r7
    ps_add f4, f9, f8
    psq_st f0, 0x18(r4), 0, 6
    ps_add f3, f3, f31
    add r4, r8, r6
    bdnz L_80239F8C
    psq_l f11, 0x20(r9), 0, 0
    ps_msub f2, f2, f27, f8
    psq_l f10, 0x60(r9), 0, 0
    ps_sub f12, f9, f8
    ps_add f1, f3, f2
    psq_l f9, 0xa0(r9), 0, 0
    ps_sub f13, f3, f2
    psq_l f8, 0xe0(r9), 0, 0
    ps_add f3, f9, f10
    ps_sub f9, f9, f10
    ps_add f2, f11, f8
    ps_sub f11, f11, f8
    ps_add f8, f2, f3
    ps_sub f10, f2, f3
    ps_add f3, f9, f11
    ps_add f2, f4, f8
    ps_mul f3, f3, f28
    ps_sub f0, f4, f8
    ps_madd f9, f9, f30, f3
    psq_st f2, 0x0(r5), 0, 6
    ps_sub f9, f9, f8
    ps_msub f11, f11, f29, f3
    psq_st f0, 0x18(r4), 0, 6
    ps_add f2, f1, f9
    ps_msub f10, f10, f27, f9
    ps_sub f1, f1, f9
    psq_st f2, 0x8(r5), 0, 6
    ps_add f3, f13, f10
    ps_add f11, f11, f10
    psq_st f1, 0x10(r4), 0, 6
    psq_st f3, 0x10(r5), 0, 6
    ps_sub f2, f12, f11
    ps_add f3, f12, f11
    psq_st f2, 0x18(r5), 0, 6
    ps_sub f2, f13, f10
    psq_st f3, 0x0(r4), 0, 6
    psq_st f2, 0x8(r4), 0, 6
    lwz r8, 0x120(r31)
    lwz r7, lbl_80366320(r0)
    subi r9, r31, 0x8
    li r4, 0x8
    mtctr r4
    L_8023A10C:
    psq_l f7, 0x0(r8), 0, 5
    psq_l f6, 0x0(r7), 0, 0
    lwz r6, 0xc(r8)
    lwz r0, 0x8(r8)
    ps_mul f7, f7, f6
    lwz r5, 0x4(r8)
    lhz r4, 0x2(r8)
    or r6, r6, r0
    L_8023A12C:
    cmpwi r6, 0x0
    bne L_8023A278
    ps_merge00 f4, f7, f7
    cmpwi r5, 0x0
    psq_st f4, 0x8(r9), 0, 0
    bne L_8023A1DC
    psq_st f4, 0x10(r9), 0, 0
    cmpwi r4, 0x0
    psq_st f4, 0x18(r9), 0, 0
    bne L_8023A168
    addi r7, r7, 0x20
    psq_stu f4, 0x20(r9), 0, 0
    addi r8, r8, 0x10
    bdnz L_8023A10C
    b L_8023A340
    L_8023A168:
    ps_msub f13, f7, f28, f7
    addi r8, r8, 0x10
    ps_merge00 f2, f7, f7
    addi r7, r7, 0x20
    ps_sub f1, f28, f29
    lwz r5, 0x4(r8)
    ps_msub f12, f7, f27, f13
    lhz r4, 0x2(r8)
    ps_merge11 f10, f7, f13
    psq_l f6, 0x0(r7), 0, 0
    ps_nmsub f11, f7, f1, f12
    ps_add f8, f2, f10
    psq_l f7, 0x0(r8), 0, 5
    ps_merge11 f9, f12, f11
    ps_sub f10, f2, f10
    lwz r6, 0xc(r8)
    ps_add f3, f2, f9
    lwz r0, 0x8(r8)
    ps_sub f9, f2, f9
    psq_stu f8, 0x8(r9), 0, 0
    ps_merge10 f9, f9, f9
    psq_stu f3, 0x8(r9), 0, 0
    ps_merge10 f10, f10, f10
    or r6, r6, r0
    psq_stu f9, 0x8(r9), 0, 0
    ps_mul f7, f7, f6
    psq_stu f10, 0x8(r9), 0, 0
    bdnz L_8023A12C
    b L_8023A340
    L_8023A1DC:
    psq_l f1, 0x4(r8), 0, 5
    psq_l f2, 0x8(r7), 0, 0
    addi r8, r8, 0x10
    ps_mul f1, f1, f2
    addi r7, r7, 0x20
    ps_sub f12, f7, f1
    ps_add f13, f7, f1
    lwz r6, 0xc(r8)
    ps_madd f11, f1, f27, f12
    ps_nmsub f10, f1, f27, f13
    ps_mul f3, f12, f28
    ps_merge00 f11, f13, f11
    lwz r0, 0x8(r8)
    ps_nmsub f9, f1, f30, f3
    ps_merge00 f10, f10, f12
    lwz r5, 0x4(r8)
    ps_sub f9, f9, f13
    ps_nmsub f8, f7, f29, f3
    lhz r4, 0x2(r8)
    ps_merge11 f13, f13, f9
    ps_msub f3, f12, f27, f9
    psq_l f7, 0x0(r8), 0, 5
    ps_add f2, f11, f13
    ps_sub f8, f8, f3
    psq_l f6, 0x0(r7), 0, 0
    ps_merge11 f12, f3, f8
    ps_sub f11, f11, f13
    psq_stu f2, 0x8(r9), 0, 0
    ps_add f4, f10, f12
    ps_sub f1, f10, f12
    or r6, r6, r0
    psq_stu f4, 0x8(r9), 0, 0
    ps_merge10 f1, f1, f1
    ps_merge10 f11, f11, f11
    psq_stu f1, 0x8(r9), 0, 0
    ps_mul f7, f7, f6
    psq_stu f11, 0x8(r9), 0, 0
    bdnz L_8023A12C
    b L_8023A340
    L_8023A278:
    psq_l f2, 0x4(r8), 0, 5
    psq_l f10, 0x8(r7), 0, 0
    ps_mul f2, f2, f10
    psq_l f13, 0x8(r8), 0, 5
    psq_l f9, 0x10(r7), 0, 0
    ps_merge01 f4, f7, f2
    psq_l f12, 0xc(r8), 0, 5
    ps_merge01 f1, f2, f7
    psq_l f8, 0x18(r7), 0, 0
    addi r8, r8, 0x10
    ps_madd f11, f13, f9, f4
    ps_nmsub f10, f13, f9, f4
    ps_madd f9, f12, f8, f1
    ps_nmsub f8, f12, f8, f1
    addi r7, r7, 0x20
    ps_add f4, f11, f9
    ps_sub f12, f11, f9
    ps_msub f13, f8, f27, f9
    lwz r6, 0xc(r8)
    ps_sub f3, f8, f10
    ps_add f1, f10, f13
    ps_sub f13, f10, f13
    ps_mul f3, f3, f28
    lwz r0, 0x8(r8)
    ps_merge00 f1, f4, f1
    ps_nmsub f9, f10, f30, f3
    ps_msub f11, f8, f29, f3
    lwz r5, 0x4(r8)
    ps_sub f9, f9, f4
    ps_merge00 f13, f13, f12
    lhz r4, 0x2(r8)
    ps_madd f10, f12, f27, f9
    ps_merge11 f8, f4, f9
    psq_l f7, 0x0(r8), 0, 5
    ps_sub f11, f11, f10
    ps_add f12, f1, f8
    psq_l f6, 0x0(r7), 0, 0
    ps_merge11 f11, f10, f11
    ps_sub f4, f1, f8
    ps_mul f7, f7, f6
    ps_add f10, f13, f11
    ps_sub f9, f13, f11
    ps_merge10 f10, f10, f10
    psq_stu f12, 0x8(r9), 0, 0
    ps_merge10 f4, f4, f4
    psq_stu f9, 0x8(r9), 0, 0
    psq_stu f10, 0x8(r9), 0, 0
    or r6, r6, r0
    psq_stu f4, 0x8(r9), 0, 0
    bdnz L_8023A12C
    L_8023A340:
    lwz r8, lbl_803662E0(r0)
    mr r9, r31
    lwz r0, lbl_80366300(r0)
    psq_l f7, 0x0(r9), 0, 0
    slwi r7, r0, 3
    psq_l f6, 0x80(r9), 0, 0
    slwi r4, r3, 2
    psq_l f5, 0x40(r9), 0, 0
    slwi r6, r0, 2
    ps_add f9, f7, f6
    add r7, r7, r4
    psq_l f4, 0xc0(r9), 0, 0
    ps_sub f3, f7, f6
    add r6, r7, r6
    ps_add f9, f9, f31
    li r0, 0x3
    ps_add f8, f5, f4
    add r5, r8, r7
    ps_sub f2, f5, f4
    ps_add f4, f9, f8
    add r4, r8, r6
    ps_add f3, f3, f31
    mtctr r0
    L_8023A39C:
    psq_l f11, 0x20(r9), 0, 0
    ps_msub f2, f2, f27, f8
    psq_l f10, 0x60(r9), 0, 0
    ps_sub f12, f9, f8
    ps_add f1, f3, f2
    psq_l f9, 0xa0(r9), 0, 0
    ps_sub f13, f3, f2
    psq_l f8, 0xe0(r9), 0, 0
    ps_add f3, f9, f10
    ps_sub f9, f9, f10
    addi r9, r9, 0x8
    ps_add f2, f11, f8
    ps_sub f11, f11, f8
    psq_l f7, 0x0(r9), 0, 0
    ps_add f8, f2, f3
    ps_sub f10, f2, f3
    ps_add f3, f9, f11
    psq_l f6, 0x80(r9), 0, 0
    ps_add f2, f4, f8
    ps_mul f3, f3, f28
    psq_l f5, 0x40(r9), 0, 0
    ps_sub f0, f4, f8
    ps_madd f9, f9, f30, f3
    psq_l f4, 0xc0(r9), 0, 0
    ps_sub f9, f9, f8
    addi r7, r7, 0x2
    psq_st f2, 0x0(r5), 0, 6
    ps_msub f11, f11, f29, f3
    ps_add f2, f1, f9
    ps_msub f10, f10, f27, f9
    ps_sub f1, f1, f9
    psq_st f2, 0x8(r5), 0, 6
    ps_add f3, f13, f10
    ps_add f11, f11, f10
    psq_st f3, 0x10(r5), 0, 6
    addi r6, r6, 0x2
    ps_sub f2, f12, f11
    ps_add f3, f12, f11
    psq_st f2, 0x18(r5), 0, 6
    ps_sub f2, f13, f10
    ps_add f9, f7, f6
    psq_st f3, 0x0(r4), 0, 6
    ps_sub f3, f7, f6
    ps_add f9, f9, f31
    psq_st f2, 0x8(r4), 0, 6
    ps_add f8, f5, f4
    ps_sub f2, f5, f4
    psq_st f1, 0x10(r4), 0, 6
    add r5, r8, r7
    ps_add f4, f9, f8
    psq_st f0, 0x18(r4), 0, 6
    ps_add f3, f3, f31
    add r4, r8, r6
    bdnz L_8023A39C
    psq_l f11, 0x20(r9), 0, 0
    ps_msub f2, f2, f27, f8
    psq_l f10, 0x60(r9), 0, 0
    ps_sub f12, f9, f8
    ps_add f1, f3, f2
    psq_l f9, 0xa0(r9), 0, 0
    ps_sub f13, f3, f2
    psq_l f8, 0xe0(r9), 0, 0
    ps_add f3, f9, f10
    ps_sub f9, f9, f10
    ps_add f2, f11, f8
    ps_sub f11, f11, f8
    ps_add f8, f2, f3
    ps_sub f10, f2, f3
    ps_add f3, f9, f11
    ps_add f2, f4, f8
    ps_mul f3, f3, f28
    ps_sub f0, f4, f8
    ps_madd f9, f9, f30, f3
    psq_st f2, 0x0(r5), 0, 6
    ps_sub f9, f9, f8
    ps_msub f11, f11, f29, f3
    psq_st f0, 0x18(r4), 0, 6
    ps_add f2, f1, f9
    ps_msub f10, f10, f27, f9
    ps_sub f1, f1, f9
    psq_st f2, 0x8(r5), 0, 6
    ps_add f3, f13, f10
    ps_add f11, f11, f10
    psq_st f3, 0x10(r5), 0, 6
    ps_sub f2, f12, f11
    psq_st f1, 0x10(r4), 0, 6
    ps_add f3, f12, f11
    psq_st f2, 0x18(r5), 0, 6
    ps_sub f2, f13, f10
    psq_st f3, 0x0(r4), 0, 6
    psq_st f2, 0x8(r4), 0, 6
    lwz r8, 0x124(r31)
    lwz r7, lbl_80366320(r0)
    addi r9, r3, 0x8
    subi r10, r31, 0x8
    li r4, 0x8
    mtctr r4
    L_8023A520:
    psq_l f7, 0x0(r8), 0, 5
    psq_l f6, 0x0(r7), 0, 0
    lwz r6, 0xc(r8)
    lwz r0, 0x8(r8)
    ps_mul f7, f7, f6
    lwz r5, 0x4(r8)
    lhz r4, 0x2(r8)
    or r6, r6, r0
    L_8023A540:
    cmpwi r6, 0x0
    bne L_8023A68C
    ps_merge00 f4, f7, f7
    cmpwi r5, 0x0
    psq_st f4, 0x8(r10), 0, 0
    bne L_8023A5F0
    psq_st f4, 0x10(r10), 0, 0
    cmpwi r4, 0x0
    psq_st f4, 0x18(r10), 0, 0
    bne L_8023A57C
    addi r7, r7, 0x20
    psq_stu f4, 0x20(r10), 0, 0
    addi r8, r8, 0x10
    bdnz L_8023A520
    b L_8023A754
    L_8023A57C:
    ps_msub f13, f7, f28, f7
    addi r8, r8, 0x10
    ps_merge00 f2, f7, f7
    addi r7, r7, 0x20
    ps_sub f1, f28, f29
    lwz r5, 0x4(r8)
    ps_msub f12, f7, f27, f13
    lhz r4, 0x2(r8)
    ps_merge11 f10, f7, f13
    psq_l f6, 0x0(r7), 0, 0
    ps_nmsub f11, f7, f1, f12
    ps_add f8, f2, f10
    psq_l f7, 0x0(r8), 0, 5
    ps_merge11 f9, f12, f11
    ps_sub f10, f2, f10
    lwz r6, 0xc(r8)
    ps_add f3, f2, f9
    lwz r0, 0x8(r8)
    ps_sub f9, f2, f9
    psq_stu f8, 0x8(r10), 0, 0
    ps_merge10 f9, f9, f9
    psq_stu f3, 0x8(r10), 0, 0
    ps_merge10 f10, f10, f10
    or r6, r6, r0
    psq_stu f9, 0x8(r10), 0, 0
    ps_mul f7, f7, f6
    psq_stu f10, 0x8(r10), 0, 0
    bdnz L_8023A540
    b L_8023A754
    L_8023A5F0:
    psq_l f1, 0x4(r8), 0, 5
    psq_l f2, 0x8(r7), 0, 0
    addi r8, r8, 0x10
    ps_mul f1, f1, f2
    addi r7, r7, 0x20
    ps_sub f12, f7, f1
    ps_add f13, f7, f1
    lwz r6, 0xc(r8)
    ps_madd f11, f1, f27, f12
    ps_nmsub f10, f1, f27, f13
    ps_mul f3, f12, f28
    ps_merge00 f11, f13, f11
    lwz r0, 0x8(r8)
    ps_nmsub f9, f1, f30, f3
    ps_merge00 f10, f10, f12
    lwz r5, 0x4(r8)
    ps_sub f9, f9, f13
    ps_nmsub f8, f7, f29, f3
    lhz r4, 0x2(r8)
    ps_merge11 f13, f13, f9
    ps_msub f3, f12, f27, f9
    psq_l f7, 0x0(r8), 0, 5
    ps_add f2, f11, f13
    ps_sub f8, f8, f3
    psq_l f6, 0x0(r7), 0, 0
    ps_merge11 f12, f3, f8
    ps_sub f11, f11, f13
    psq_stu f2, 0x8(r10), 0, 0
    ps_add f4, f10, f12
    ps_sub f1, f10, f12
    or r6, r6, r0
    psq_stu f4, 0x8(r10), 0, 0
    ps_merge10 f1, f1, f1
    ps_merge10 f11, f11, f11
    psq_stu f1, 0x8(r10), 0, 0
    ps_mul f7, f7, f6
    psq_stu f11, 0x8(r10), 0, 0
    bdnz L_8023A540
    b L_8023A754
    L_8023A68C:
    psq_l f2, 0x4(r8), 0, 5
    psq_l f10, 0x8(r7), 0, 0
    ps_mul f2, f2, f10
    psq_l f13, 0x8(r8), 0, 5
    psq_l f9, 0x10(r7), 0, 0
    ps_merge01 f4, f7, f2
    psq_l f12, 0xc(r8), 0, 5
    ps_merge01 f1, f2, f7
    psq_l f8, 0x18(r7), 0, 0
    addi r8, r8, 0x10
    ps_madd f11, f13, f9, f4
    ps_nmsub f10, f13, f9, f4
    ps_madd f9, f12, f8, f1
    ps_nmsub f8, f12, f8, f1
    addi r7, r7, 0x20
    ps_add f4, f11, f9
    ps_sub f12, f11, f9
    ps_msub f13, f8, f27, f9
    lwz r6, 0xc(r8)
    ps_sub f3, f8, f10
    ps_add f1, f10, f13
    ps_sub f13, f10, f13
    ps_mul f3, f3, f28
    lwz r0, 0x8(r8)
    ps_merge00 f1, f4, f1
    ps_nmsub f9, f10, f30, f3
    ps_msub f11, f8, f29, f3
    lwz r5, 0x4(r8)
    ps_sub f9, f9, f4
    ps_merge00 f13, f13, f12
    lhz r4, 0x2(r8)
    ps_madd f10, f12, f27, f9
    ps_merge11 f8, f4, f9
    psq_l f7, 0x0(r8), 0, 5
    ps_sub f11, f11, f10
    ps_add f12, f1, f8
    psq_l f6, 0x0(r7), 0, 0
    ps_merge11 f11, f10, f11
    ps_sub f4, f1, f8
    ps_mul f7, f7, f6
    ps_add f10, f13, f11
    ps_sub f9, f13, f11
    ps_merge10 f10, f10, f10
    psq_stu f12, 0x8(r10), 0, 0
    ps_merge10 f4, f4, f4
    psq_stu f9, 0x8(r10), 0, 0
    psq_stu f10, 0x8(r10), 0, 0
    or r6, r6, r0
    psq_stu f4, 0x8(r10), 0, 0
    bdnz L_8023A540
    L_8023A754:
    lwz r8, lbl_803662E0(r0)
    mr r10, r31
    lwz r0, lbl_80366300(r0)
    psq_l f7, 0x0(r10), 0, 0
    slwi r7, r0, 3
    psq_l f6, 0x80(r10), 0, 0
    slwi r9, r9, 2
    psq_l f5, 0x40(r10), 0, 0
    slwi r6, r0, 2
    ps_add f9, f7, f6
    add r7, r7, r9
    psq_l f4, 0xc0(r10), 0, 0
    ps_sub f3, f7, f6
    add r6, r7, r6
    ps_add f9, f9, f31
    li r0, 0x3
    ps_add f8, f5, f4
    add r5, r8, r7
    ps_sub f2, f5, f4
    ps_add f4, f9, f8
    add r4, r8, r6
    ps_add f3, f3, f31
    mtctr r0
    L_8023A7B0:
    psq_l f11, 0x20(r10), 0, 0
    ps_msub f2, f2, f27, f8
    psq_l f10, 0x60(r10), 0, 0
    ps_sub f12, f9, f8
    ps_add f1, f3, f2
    psq_l f9, 0xa0(r10), 0, 0
    ps_sub f13, f3, f2
    psq_l f8, 0xe0(r10), 0, 0
    ps_add f3, f9, f10
    ps_sub f9, f9, f10
    addi r10, r10, 0x8
    ps_add f2, f11, f8
    ps_sub f11, f11, f8
    psq_l f7, 0x0(r10), 0, 0
    ps_add f8, f2, f3
    ps_sub f10, f2, f3
    ps_add f3, f9, f11
    psq_l f6, 0x80(r10), 0, 0
    ps_add f2, f4, f8
    ps_mul f3, f3, f28
    psq_l f5, 0x40(r10), 0, 0
    ps_sub f0, f4, f8
    ps_madd f9, f9, f30, f3
    psq_l f4, 0xc0(r10), 0, 0
    ps_sub f9, f9, f8
    addi r7, r7, 0x2
    psq_st f2, 0x0(r5), 0, 6
    ps_msub f11, f11, f29, f3
    ps_add f2, f1, f9
    ps_msub f10, f10, f27, f9
    ps_sub f1, f1, f9
    psq_st f2, 0x8(r5), 0, 6
    ps_add f3, f13, f10
    ps_add f11, f11, f10
    psq_st f3, 0x10(r5), 0, 6
    addi r6, r6, 0x2
    ps_sub f2, f12, f11
    ps_add f3, f12, f11
    psq_st f2, 0x18(r5), 0, 6
    ps_sub f2, f13, f10
    ps_add f9, f7, f6
    psq_st f3, 0x0(r4), 0, 6
    ps_sub f3, f7, f6
    ps_add f9, f9, f31
    psq_st f2, 0x8(r4), 0, 6
    ps_add f8, f5, f4
    ps_sub f2, f5, f4
    psq_st f1, 0x10(r4), 0, 6
    add r5, r8, r7
    ps_add f4, f9, f8
    psq_st f0, 0x18(r4), 0, 6
    ps_add f3, f3, f31
    add r4, r8, r6
    bdnz L_8023A7B0
    psq_l f11, 0x20(r10), 0, 0
    ps_msub f2, f2, f27, f8
    psq_l f10, 0x60(r10), 0, 0
    ps_sub f12, f9, f8
    ps_add f1, f3, f2
    psq_l f9, 0xa0(r10), 0, 0
    ps_sub f13, f3, f2
    psq_l f8, 0xe0(r10), 0, 0
    ps_add f3, f9, f10
    ps_sub f9, f9, f10
    ps_add f2, f11, f8
    ps_sub f11, f11, f8
    ps_add f8, f2, f3
    ps_sub f10, f2, f3
    ps_add f3, f9, f11
    ps_add f2, f4, f8
    ps_mul f3, f3, f28
    ps_sub f0, f4, f8
    ps_madd f9, f9, f30, f3
    psq_st f2, 0x0(r5), 0, 6
    ps_sub f9, f9, f8
    ps_msub f11, f11, f29, f3
    psq_st f0, 0x18(r4), 0, 6
    ps_add f2, f1, f9
    ps_msub f10, f10, f27, f9
    ps_sub f1, f1, f9
    psq_st f2, 0x8(r5), 0, 6
    ps_add f3, f13, f10
    ps_add f11, f11, f10
    psq_st f3, 0x10(r5), 0, 6
    ps_sub f2, f12, f11
    psq_st f1, 0x10(r4), 0, 6
    ps_add f3, f12, f11
    psq_st f2, 0x18(r5), 0, 6
    ps_sub f2, f13, f10
    psq_st f3, 0x0(r4), 0, 6
    psq_st f2, 0x8(r4), 0, 6
    lwz r4, 0x110(r31)
    li r0, 0x140
    lwz r5, lbl_80366330(r0)
    stw r4, lbl_803662E0(r0)
    srwi r3, r3, 1
    subi r9, r31, 0x8
    stw r0, lbl_80366300(r0)
    lbz r0, 0x686(r5)
    slwi r0, r0, 8
    add r0, r5, r0
    stw r0, lbl_80366320(r0)
    lwz r8, 0x128(r31)
    lwz r7, lbl_80366320(r0)
    li r4, 0x8
    mtctr r4
    L_8023A958:
    psq_l f7, 0x0(r8), 0, 5
    psq_l f6, 0x0(r7), 0, 0
    lwz r6, 0xc(r8)
    lwz r0, 0x8(r8)
    ps_mul f7, f7, f6
    lwz r5, 0x4(r8)
    lhz r4, 0x2(r8)
    or. r6, r6, r0
    L_8023A978:
    cmpwi r6, 0x0
    bne L_8023AAC4
    ps_merge00 f4, f7, f7
    cmpwi r5, 0x0
    psq_st f4, 0x8(r9), 0, 0
    bne L_8023AA28
    psq_st f4, 0x10(r9), 0, 0
    cmpwi r4, 0x0
    psq_st f4, 0x18(r9), 0, 0
    bne L_8023A9B4
    addi r7, r7, 0x20
    psq_stu f4, 0x20(r9), 0, 0
    addi r8, r8, 0x10
    bdnz L_8023A958
    b L_8023AB8C
    L_8023A9B4:
    addi r8, r8, 0x10
    ps_msub f13, f7, f28, f7
    addi r7, r7, 0x20
    ps_merge00 f2, f7, f7
    lwz r5, 0x4(r8)
    ps_sub f1, f28, f29
    ps_msub f12, f7, f27, f13
    lhz r4, 0x2(r8)
    ps_merge11 f10, f7, f13
    psq_l f6, 0x0(r7), 0, 0
    ps_nmsub f11, f7, f1, f12
    ps_add f8, f2, f10
    psq_l f7, 0x0(r8), 0, 5
    ps_merge11 f9, f12, f11
    ps_sub f10, f2, f10
    lwz r6, 0xc(r8)
    ps_add f3, f2, f9
    lwz r0, 0x8(r8)
    ps_sub f9, f2, f9
    psq_stu f8, 0x8(r9), 0, 0
    ps_merge10 f9, f9, f9
    psq_stu f3, 0x8(r9), 0, 0
    ps_merge10 f10, f10, f10
    or r6, r6, r0
    psq_stu f9, 0x8(r9), 0, 0
    ps_mul f7, f7, f6
    psq_stu f10, 0x8(r9), 0, 0
    bdnz L_8023A978
    b L_8023AB8C
    L_8023AA28:
    psq_l f1, 0x4(r8), 0, 5
    psq_l f2, 0x8(r7), 0, 0
    addi r8, r8, 0x10
    ps_mul f1, f1, f2
    addi r7, r7, 0x20
    ps_sub f12, f7, f1
    ps_add f13, f7, f1
    lwz r6, 0xc(r8)
    ps_madd f11, f1, f27, f12
    ps_nmsub f10, f1, f27, f13
    ps_mul f3, f12, f28
    ps_merge00 f11, f13, f11
    lwz r0, 0x8(r8)
    ps_nmsub f9, f1, f30, f3
    ps_merge00 f10, f10, f12
    lwz r5, 0x4(r8)
    ps_sub f9, f9, f13
    ps_nmsub f8, f7, f29, f3
    lhz r4, 0x2(r8)
    ps_merge11 f13, f13, f9
    ps_msub f3, f12, f27, f9
    psq_l f7, 0x0(r8), 0, 5
    ps_add f2, f11, f13
    ps_sub f8, f8, f3
    psq_l f6, 0x0(r7), 0, 0
    ps_merge11 f12, f3, f8
    ps_sub f11, f11, f13
    psq_stu f2, 0x8(r9), 0, 0
    ps_add f4, f10, f12
    ps_sub f1, f10, f12
    or r6, r6, r0
    psq_stu f4, 0x8(r9), 0, 0
    ps_merge10 f1, f1, f1
    ps_merge10 f11, f11, f11
    psq_stu f1, 0x8(r9), 0, 0
    ps_mul f7, f7, f6
    psq_stu f11, 0x8(r9), 0, 0
    bdnz L_8023A978
    b L_8023AB8C
    L_8023AAC4:
    psq_l f2, 0x4(r8), 0, 5
    psq_l f10, 0x8(r7), 0, 0
    ps_mul f2, f2, f10
    psq_l f13, 0x8(r8), 0, 5
    psq_l f9, 0x10(r7), 0, 0
    ps_merge01 f4, f7, f2
    psq_l f12, 0xc(r8), 0, 5
    ps_merge01 f1, f2, f7
    psq_l f8, 0x18(r7), 0, 0
    addi r8, r8, 0x10
    ps_madd f11, f13, f9, f4
    ps_nmsub f10, f13, f9, f4
    ps_madd f9, f12, f8, f1
    ps_nmsub f8, f12, f8, f1
    addi r7, r7, 0x20
    ps_add f4, f11, f9
    ps_sub f12, f11, f9
    ps_msub f13, f8, f27, f9
    lwz r6, 0xc(r8)
    ps_sub f3, f8, f10
    ps_add f1, f10, f13
    ps_sub f13, f10, f13
    ps_mul f3, f3, f28
    lwz r0, 0x8(r8)
    ps_merge00 f1, f4, f1
    ps_nmsub f9, f10, f30, f3
    ps_msub f11, f8, f29, f3
    lwz r5, 0x4(r8)
    ps_sub f9, f9, f4
    ps_merge00 f13, f13, f12
    lhz r4, 0x2(r8)
    ps_madd f10, f12, f27, f9
    ps_merge11 f8, f4, f9
    psq_l f7, 0x0(r8), 0, 5
    ps_sub f11, f11, f10
    ps_add f12, f1, f8
    psq_l f6, 0x0(r7), 0, 0
    ps_merge11 f11, f10, f11
    ps_sub f4, f1, f8
    ps_mul f7, f7, f6
    ps_add f10, f13, f11
    ps_sub f9, f13, f11
    ps_merge10 f10, f10, f10
    psq_stu f12, 0x8(r9), 0, 0
    ps_merge10 f4, f4, f4
    psq_stu f9, 0x8(r9), 0, 0
    psq_stu f10, 0x8(r9), 0, 0
    or r6, r6, r0
    psq_stu f4, 0x8(r9), 0, 0
    bdnz L_8023A978
    L_8023AB8C:
    lwz r8, lbl_803662E0(r0)
    mr r9, r31
    lwz r0, lbl_80366300(r0)
    psq_l f7, 0x0(r9), 0, 0
    slwi r4, r3, 2
    psq_l f6, 0x80(r9), 0, 0
    slwi r6, r0, 2
    psq_l f5, 0x40(r9), 0, 0
    mr r7, r4
    ps_add f9, f7, f6
    psq_l f4, 0xc0(r9), 0, 0
    ps_sub f3, f7, f6
    add r6, r7, r6
    ps_add f9, f9, f31
    li r0, 0x3
    ps_add f8, f5, f4
    add r5, r8, r7
    ps_sub f2, f5, f4
    ps_add f4, f9, f8
    add r4, r8, r6
    ps_add f3, f3, f31
    mtctr r0
    L_8023ABE4:
    psq_l f11, 0x20(r9), 0, 0
    ps_msub f2, f2, f27, f8
    psq_l f10, 0x60(r9), 0, 0
    ps_sub f12, f9, f8
    ps_add f1, f3, f2
    psq_l f9, 0xa0(r9), 0, 0
    ps_sub f13, f3, f2
    psq_l f8, 0xe0(r9), 0, 0
    ps_add f3, f9, f10
    ps_sub f9, f9, f10
    addi r9, r9, 0x8
    ps_add f2, f11, f8
    ps_sub f11, f11, f8
    psq_l f7, 0x0(r9), 0, 0
    ps_add f8, f2, f3
    ps_sub f10, f2, f3
    ps_add f3, f9, f11
    psq_l f6, 0x80(r9), 0, 0
    ps_add f2, f4, f8
    ps_mul f3, f3, f28
    psq_l f5, 0x40(r9), 0, 0
    ps_sub f0, f4, f8
    ps_madd f9, f9, f30, f3
    psq_l f4, 0xc0(r9), 0, 0
    ps_sub f9, f9, f8
    addi r7, r7, 0x2
    psq_st f2, 0x0(r5), 0, 6
    ps_msub f11, f11, f29, f3
    ps_add f2, f1, f9
    ps_msub f10, f10, f27, f9
    ps_sub f1, f1, f9
    psq_st f2, 0x8(r5), 0, 6
    ps_add f3, f13, f10
    ps_add f11, f11, f10
    psq_st f3, 0x10(r5), 0, 6
    addi r6, r6, 0x2
    ps_sub f2, f12, f11
    ps_add f3, f12, f11
    psq_st f2, 0x18(r5), 0, 6
    ps_sub f2, f13, f10
    ps_add f9, f7, f6
    psq_st f3, 0x0(r4), 0, 6
    ps_sub f3, f7, f6
    ps_add f9, f9, f31
    psq_st f2, 0x8(r4), 0, 6
    ps_add f8, f5, f4
    ps_sub f2, f5, f4
    psq_st f1, 0x10(r4), 0, 6
    add r5, r8, r7
    ps_add f4, f9, f8
    psq_st f0, 0x18(r4), 0, 6
    ps_add f3, f3, f31
    add r4, r8, r6
    bdnz L_8023ABE4
    psq_l f11, 0x20(r9), 0, 0
    ps_msub f2, f2, f27, f8
    psq_l f10, 0x60(r9), 0, 0
    ps_sub f12, f9, f8
    ps_add f1, f3, f2
    psq_l f9, 0xa0(r9), 0, 0
    ps_sub f13, f3, f2
    psq_l f8, 0xe0(r9), 0, 0
    ps_add f3, f9, f10
    ps_sub f9, f9, f10
    ps_add f2, f11, f8
    ps_sub f11, f11, f8
    ps_add f8, f2, f3
    ps_sub f10, f2, f3
    ps_add f3, f9, f11
    ps_add f2, f4, f8
    ps_mul f3, f3, f28
    ps_sub f0, f4, f8
    ps_madd f9, f9, f30, f3
    psq_st f2, 0x0(r5), 0, 6
    ps_sub f9, f9, f8
    ps_msub f11, f11, f29, f3
    psq_st f0, 0x18(r4), 0, 6
    ps_add f2, f1, f9
    ps_msub f10, f10, f27, f9
    ps_sub f1, f1, f9
    psq_st f2, 0x8(r5), 0, 6
    ps_add f3, f13, f10
    ps_add f11, f11, f10
    psq_st f1, 0x10(r4), 0, 6
    psq_st f3, 0x10(r5), 0, 6
    ps_sub f2, f12, f11
    ps_add f3, f12, f11
    psq_st f2, 0x18(r5), 0, 6
    ps_sub f2, f13, f10
    psq_st f3, 0x0(r4), 0, 6
    psq_st f2, 0x8(r4), 0, 6
    lwz r0, 0x114(r31)
    lwz r4, lbl_80366330(r0)
    subi r8, r31, 0x8
    stw r0, lbl_803662E0(r0)
    lbz r0, 0x68c(r4)
    slwi r0, r0, 8
    add r0, r4, r0
    stw r0, lbl_80366320(r0)
    lwz r9, 0x12c(r31)
    lwz r7, lbl_80366320(r0)
    li r4, 0x8
    mtctr r4
    L_8023AD80:
    psq_l f7, 0x0(r9), 0, 5
    psq_l f6, 0x0(r7), 0, 0
    lwz r6, 0xc(r9)
    lwz r0, 0x8(r9)
    ps_mul f7, f7, f6
    lwz r5, 0x4(r9)
    lhz r4, 0x2(r9)
    or. r6, r6, r0
    L_8023ADA0:
    cmpwi r6, 0x0
    bne L_8023AEEC
    ps_merge00 f4, f7, f7
    cmpwi r5, 0x0
    psq_st f4, 0x8(r8), 0, 0
    bne L_8023AE50
    psq_st f4, 0x10(r8), 0, 0
    cmpwi r4, 0x0
    psq_st f4, 0x18(r8), 0, 0
    bne L_8023ADDC
    addi r7, r7, 0x20
    psq_stu f4, 0x20(r8), 0, 0
    addi r9, r9, 0x10
    bdnz L_8023AD80
    b L_8023AFB4
    L_8023ADDC:
    addi r9, r9, 0x10
    ps_msub f13, f7, f28, f7
    addi r7, r7, 0x20
    ps_merge00 f2, f7, f7
    lwz r5, 0x4(r9)
    ps_sub f1, f28, f29
    ps_msub f12, f7, f27, f13
    lhz r4, 0x2(r9)
    ps_merge11 f10, f7, f13
    psq_l f6, 0x0(r7), 0, 0
    ps_nmsub f11, f7, f1, f12
    ps_add f8, f2, f10
    psq_l f7, 0x0(r9), 0, 5
    ps_merge11 f9, f12, f11
    ps_sub f10, f2, f10
    lwz r6, 0xc(r9)
    ps_add f3, f2, f9
    lwz r0, 0x8(r9)
    ps_sub f9, f2, f9
    psq_stu f8, 0x8(r8), 0, 0
    ps_merge10 f9, f9, f9
    psq_stu f3, 0x8(r8), 0, 0
    ps_merge10 f10, f10, f10
    or r6, r6, r0
    psq_stu f9, 0x8(r8), 0, 0
    ps_mul f7, f7, f6
    psq_stu f10, 0x8(r8), 0, 0
    bdnz L_8023ADA0
    b L_8023AFB4
    L_8023AE50:
    psq_l f1, 0x4(r9), 0, 5
    psq_l f2, 0x8(r7), 0, 0
    addi r9, r9, 0x10
    ps_mul f1, f1, f2
    addi r7, r7, 0x20
    ps_sub f12, f7, f1
    ps_add f13, f7, f1
    lwz r6, 0xc(r9)
    ps_madd f11, f1, f27, f12
    ps_nmsub f10, f1, f27, f13
    ps_mul f3, f12, f28
    ps_merge00 f11, f13, f11
    lwz r0, 0x8(r9)
    ps_nmsub f9, f1, f30, f3
    ps_merge00 f10, f10, f12
    lwz r5, 0x4(r9)
    ps_sub f9, f9, f13
    ps_nmsub f8, f7, f29, f3
    lhz r4, 0x2(r9)
    ps_merge11 f13, f13, f9
    ps_msub f3, f12, f27, f9
    psq_l f7, 0x0(r9), 0, 5
    ps_add f2, f11, f13
    ps_sub f8, f8, f3
    psq_l f6, 0x0(r7), 0, 0
    ps_merge11 f12, f3, f8
    ps_sub f11, f11, f13
    psq_stu f2, 0x8(r8), 0, 0
    ps_add f4, f10, f12
    ps_sub f1, f10, f12
    or r6, r6, r0
    psq_stu f4, 0x8(r8), 0, 0
    ps_merge10 f1, f1, f1
    ps_merge10 f11, f11, f11
    psq_stu f1, 0x8(r8), 0, 0
    ps_mul f7, f7, f6
    psq_stu f11, 0x8(r8), 0, 0
    bdnz L_8023ADA0
    b L_8023AFB4
    L_8023AEEC:
    psq_l f2, 0x4(r9), 0, 5
    psq_l f10, 0x8(r7), 0, 0
    ps_mul f2, f2, f10
    psq_l f13, 0x8(r9), 0, 5
    psq_l f9, 0x10(r7), 0, 0
    ps_merge01 f4, f7, f2
    psq_l f12, 0xc(r9), 0, 5
    ps_merge01 f1, f2, f7
    psq_l f8, 0x18(r7), 0, 0
    addi r9, r9, 0x10
    ps_madd f11, f13, f9, f4
    ps_nmsub f10, f13, f9, f4
    ps_madd f9, f12, f8, f1
    ps_nmsub f8, f12, f8, f1
    addi r7, r7, 0x20
    ps_add f4, f11, f9
    ps_sub f12, f11, f9
    ps_msub f13, f8, f27, f9
    lwz r6, 0xc(r9)
    ps_sub f3, f8, f10
    ps_add f1, f10, f13
    ps_sub f13, f10, f13
    ps_mul f3, f3, f28
    lwz r0, 0x8(r9)
    ps_merge00 f1, f4, f1
    ps_nmsub f9, f10, f30, f3
    ps_msub f11, f8, f29, f3
    lwz r5, 0x4(r9)
    ps_sub f9, f9, f4
    ps_merge00 f13, f13, f12
    lhz r4, 0x2(r9)
    ps_madd f10, f12, f27, f9
    ps_merge11 f8, f4, f9
    psq_l f7, 0x0(r9), 0, 5
    ps_sub f11, f11, f10
    ps_add f12, f1, f8
    psq_l f6, 0x0(r7), 0, 0
    ps_merge11 f11, f10, f11
    ps_sub f4, f1, f8
    ps_mul f7, f7, f6
    ps_add f10, f13, f11
    ps_sub f9, f13, f11
    ps_merge10 f10, f10, f10
    psq_stu f12, 0x8(r8), 0, 0
    ps_merge10 f4, f4, f4
    psq_stu f9, 0x8(r8), 0, 0
    psq_stu f10, 0x8(r8), 0, 0
    or r6, r6, r0
    psq_stu f4, 0x8(r8), 0, 0
    bdnz L_8023ADA0
    L_8023AFB4:
    lwz r7, lbl_803662E0(r0)
    mr r8, r31
    lwz r0, lbl_80366300(r0)
    psq_l f7, 0x0(r8), 0, 0
    slwi r3, r3, 2
    psq_l f6, 0x80(r8), 0, 0
    slwi r5, r0, 2
    psq_l f5, 0x40(r8), 0, 0
    mr r6, r3
    ps_add f9, f7, f6
    psq_l f4, 0xc0(r8), 0, 0
    ps_sub f3, f7, f6
    add r5, r6, r5
    ps_add f9, f9, f31
    li r0, 0x3
    ps_add f8, f5, f4
    add r4, r7, r6
    ps_sub f2, f5, f4
    ps_add f4, f9, f8
    add r3, r7, r5
    ps_add f3, f3, f31
    mtctr r0
    L_8023B00C:
    psq_l f11, 0x20(r8), 0, 0
    ps_msub f2, f2, f27, f8
    psq_l f10, 0x60(r8), 0, 0
    ps_sub f12, f9, f8
    ps_add f1, f3, f2
    psq_l f9, 0xa0(r8), 0, 0
    ps_sub f13, f3, f2
    psq_l f8, 0xe0(r8), 0, 0
    ps_add f3, f9, f10
    ps_sub f9, f9, f10
    addi r8, r8, 0x8
    ps_add f2, f11, f8
    ps_sub f11, f11, f8
    psq_l f7, 0x0(r8), 0, 0
    ps_add f8, f2, f3
    ps_sub f10, f2, f3
    ps_add f3, f9, f11
    psq_l f6, 0x80(r8), 0, 0
    ps_add f2, f4, f8
    ps_mul f3, f3, f28
    psq_l f5, 0x40(r8), 0, 0
    ps_sub f0, f4, f8
    ps_madd f9, f9, f30, f3
    psq_l f4, 0xc0(r8), 0, 0
    ps_sub f9, f9, f8
    addi r6, r6, 0x2
    psq_st f2, 0x0(r4), 0, 6
    ps_msub f11, f11, f29, f3
    ps_add f2, f1, f9
    ps_msub f10, f10, f27, f9
    ps_sub f1, f1, f9
    psq_st f2, 0x8(r4), 0, 6
    ps_add f3, f13, f10
    ps_add f11, f11, f10
    psq_st f3, 0x10(r4), 0, 6
    addi r5, r5, 0x2
    ps_sub f2, f12, f11
    ps_add f3, f12, f11
    psq_st f2, 0x18(r4), 0, 6
    ps_sub f2, f13, f10
    ps_add f9, f7, f6
    psq_st f3, 0x0(r3), 0, 6
    ps_sub f3, f7, f6
    ps_add f9, f9, f31
    psq_st f2, 0x8(r3), 0, 6
    ps_add f8, f5, f4
    ps_sub f2, f5, f4
    psq_st f1, 0x10(r3), 0, 6
    add r4, r7, r6
    ps_add f4, f9, f8
    psq_st f0, 0x18(r3), 0, 6
    ps_add f3, f3, f31
    add r3, r7, r5
    bdnz L_8023B00C
    psq_l f11, 0x20(r8), 0, 0
    ps_msub f2, f2, f27, f8
    psq_l f10, 0x60(r8), 0, 0
    ps_sub f12, f9, f8
    ps_add f1, f3, f2
    psq_l f9, 0xa0(r8), 0, 0
    ps_sub f13, f3, f2
    psq_l f8, 0xe0(r8), 0, 0
    ps_add f3, f9, f10
    ps_sub f9, f9, f10
    ps_add f2, f11, f8
    ps_sub f11, f11, f8
    ps_add f8, f2, f3
    ps_sub f10, f2, f3
    ps_add f3, f9, f11
    ps_add f2, f4, f8
    ps_mul f3, f3, f28
    ps_sub f0, f4, f8
    ps_madd f9, f9, f30, f3
    psq_st f2, 0x0(r4), 0, 6
    ps_sub f9, f9, f8
    ps_msub f11, f11, f29, f3
    psq_st f0, 0x18(r3), 0, 6
    ps_add f2, f1, f9
    ps_msub f10, f10, f27, f9
    ps_sub f1, f1, f9
    psq_st f2, 0x8(r4), 0, 6
    ps_add f3, f13, f10
    ps_add f11, f11, f10
    psq_st f1, 0x10(r3), 0, 6
    psq_st f3, 0x10(r4), 0, 6
    ps_sub f2, f12, f11
    ps_add f3, f12, f11
    psq_st f2, 0x18(r4), 0, 6
    ps_sub f2, f13, f10
    psq_st f3, 0x0(r3), 0, 6
    psq_st f2, 0x8(r3), 0, 6
    lwz r4, lbl_80366330(r0)
    lbz r0, 0x6a9(r4)
    cmplwi r0, 0x0
    beq L_8023B1F8
    lhz r3, 0x6ac(r4)
    subi r0, r3, 0x1
    sth r0, 0x6ac(r4)
    lwz r3, lbl_80366330(r0)
    lhz r0, 0x6ac(r3)
    cmplwi r0, 0x0
    bne L_8023B1F8
    lhz r0, 0x6aa(r3)
    sth r0, 0x6ac(r3)
    lwz r4, lbl_80366330(r0)
    lwz r3, 0x6a4(r4)
    addi r0, r3, 0x6
    clrrwi r3, r0, 3
    addi r0, r3, 0x1
    stw r0, 0x6a4(r4)
    lwz r3, lbl_80366330(r0)
    lwz r0, 0x6a4(r3)
    cmplwi r0, 0x20
    ble L_8023B1DC
    li r0, 0x21
    stw r0, 0x6a4(r3)
    L_8023B1DC:
    lwz r3, lbl_80366330(r0)
    li r0, 0x0
    sth r0, 0x684(r3)
    lwz r3, lbl_80366330(r0)
    sth r0, 0x68a(r3)
    lwz r3, lbl_80366330(r0)
    sth r0, 0x690(r3)
    L_8023B1F8:
    addi r30, r30, 0x1
    L_8023B1FC:
    lwz r3, lbl_80366330(r0)
    clrlwi r4, r30, 24
    lhz r0, 0x696(r3)
    cmpw r4, r0
    blt L_8023986C
    lwz r3, 0x6b0(r3)
    li r5, 0x2800
    lwz r4, 0x10c(r31)
    bl fn_801FFCE8
    lwz r3, lbl_80366330(r0)
    li r5, 0xa00
    lwz r4, 0x110(r31)
    lwz r3, 0x6b4(r3)
    bl fn_801FFCE8
    lwz r3, lbl_80366330(r0)
    li r5, 0xa00
    lwz r4, 0x114(r31)
    lwz r3, 0x6b8(r3)
    bl fn_801FFCE8
    lwz r4, lbl_80366330(r0)
    lwz r3, 0x6b0(r4)
    addi r0, r3, 0x2800
    stw r0, 0x6b0(r4)
    lwz r4, lbl_80366330(r0)
    lwz r3, 0x6b4(r4)
    addi r0, r3, 0xa00
    stw r0, 0x6b4(r4)
    lwz r4, lbl_80366330(r0)
    lwz r3, 0x6b8(r4)
    addi r0, r3, 0xa00
    stw r0, 0x6b8(r4)
    lwz r0, 0x3c(r1)
    lfd f31, 0x30(r1)
    lfd f30, 0x28(r1)
    lfd f29, 0x20(r1)
    lfd f28, 0x18(r1)
    lfd f27, 0x10(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    addi r1, r1, 0x38
    mtlr r0
    blr
}

asm void fn_8023B2A4(...) {
    nofralloc
    mflr r0
    lis r4, lbl_8033C380@ha
    stw r0, 0x4(r1)
    stwu r1, -0x40(r1)
    stfd f31, 0x38(r1)
    stfd f30, 0x30(r1)
    stfd f29, 0x28(r1)
    stfd f28, 0x20(r1)
    stfd f27, 0x18(r1)
    stw r31, 0x14(r1)
    stw r30, 0x10(r1)
    addi r30, r4, lbl_8033C380@l
    stw r29, 0xc(r1)
    stw r28, 0x8(r1)
    lwz r3, lbl_80366330(r0)
    lhz r28, 0x692(r3)
    li r3, 0x3
    bl fn_801FFD94
    lfs f27, lbl_80369C88(r0)
    srwi r31, r28, 1
    lfs f28, lbl_80369C8C(r0)
    li r29, 0x0
    lfs f29, lbl_80369C90(r0)
    lfs f30, lbl_80369C94(r0)
    lfs f31, lbl_80369C98(r0)
    b L_8023CC94
    L_8023B30C:
    lwz r3, lbl_80366330(r0)
    lwz r4, 0x118(r30)
    bl fn_8023CD50
    lwz r3, lbl_80366330(r0)
    lwz r4, 0x11c(r30)
    bl fn_8023CD50
    lwz r3, lbl_80366330(r0)
    lwz r4, 0x120(r30)
    bl fn_8023CD50
    lwz r3, lbl_80366330(r0)
    lwz r4, 0x124(r30)
    bl fn_8023CD50
    lwz r3, lbl_80366330(r0)
    lwz r4, 0x128(r30)
    bl fn_8023D3CC
    lwz r3, lbl_80366330(r0)
    lwz r4, 0x12c(r30)
    bl fn_8023DA74
    lwz r0, 0x10c(r30)
    clrlslwi r4, r29, 24, 4
    lwz r5, lbl_80366330(r0)
    subi r3, r30, 0x8
    stw r0, lbl_803662E0(r0)
    stw r28, lbl_80366300(r0)
    lbz r0, 0x680(r5)
    slwi r0, r0, 8
    add r0, r5, r0
    stw r0, lbl_80366320(r0)
    lwz r9, 0x118(r30)
    lwz r8, lbl_80366320(r0)
    li r5, 0x8
    mtctr r5
    L_8023B38C:
    psq_l f7, 0x0(r9), 0, 5
    psq_l f6, 0x0(r8), 0, 0
    lwz r7, 0xc(r9)
    lwz r0, 0x8(r9)
    ps_mul f7, f7, f6
    lwz r6, 0x4(r9)
    lhz r5, 0x2(r9)
    or. r7, r7, r0
    L_8023B3AC:
    cmpwi r7, 0x0
    bne L_8023B4F8
    ps_merge00 f4, f7, f7
    cmpwi r6, 0x0
    psq_st f4, 0x8(r3), 0, 0
    bne L_8023B45C
    psq_st f4, 0x10(r3), 0, 0
    cmpwi r5, 0x0
    psq_st f4, 0x18(r3), 0, 0
    bne L_8023B3E8
    addi r8, r8, 0x20
    psq_stu f4, 0x20(r3), 0, 0
    addi r9, r9, 0x10
    bdnz L_8023B38C
    b L_8023B5C0
    L_8023B3E8:
    addi r9, r9, 0x10
    ps_msub f13, f7, f28, f7
    addi r8, r8, 0x20
    ps_merge00 f2, f7, f7
    lwz r6, 0x4(r9)
    ps_sub f1, f28, f29
    ps_msub f12, f7, f27, f13
    lhz r5, 0x2(r9)
    ps_merge11 f10, f7, f13
    psq_l f6, 0x0(r8), 0, 0
    ps_nmsub f11, f7, f1, f12
    ps_add f8, f2, f10
    psq_l f7, 0x0(r9), 0, 5
    ps_merge11 f9, f12, f11
    ps_sub f10, f2, f10
    lwz r7, 0xc(r9)
    ps_add f3, f2, f9
    lwz r0, 0x8(r9)
    ps_sub f9, f2, f9
    psq_stu f8, 0x8(r3), 0, 0
    ps_merge10 f9, f9, f9
    psq_stu f3, 0x8(r3), 0, 0
    ps_merge10 f10, f10, f10
    or r7, r7, r0
    psq_stu f9, 0x8(r3), 0, 0
    ps_mul f7, f7, f6
    psq_stu f10, 0x8(r3), 0, 0
    bdnz L_8023B3AC
    b L_8023B5C0
    L_8023B45C:
    psq_l f1, 0x4(r9), 0, 5
    psq_l f2, 0x8(r8), 0, 0
    addi r9, r9, 0x10
    ps_mul f1, f1, f2
    addi r8, r8, 0x20
    ps_sub f12, f7, f1
    ps_add f13, f7, f1
    lwz r7, 0xc(r9)
    ps_madd f11, f1, f27, f12
    ps_nmsub f10, f1, f27, f13
    ps_mul f3, f12, f28
    ps_merge00 f11, f13, f11
    lwz r0, 0x8(r9)
    ps_nmsub f9, f1, f30, f3
    ps_merge00 f10, f10, f12
    lwz r6, 0x4(r9)
    ps_sub f9, f9, f13
    ps_nmsub f8, f7, f29, f3
    lhz r5, 0x2(r9)
    ps_merge11 f13, f13, f9
    ps_msub f3, f12, f27, f9
    psq_l f7, 0x0(r9), 0, 5
    ps_add f2, f11, f13
    ps_sub f8, f8, f3
    psq_l f6, 0x0(r8), 0, 0
    ps_merge11 f12, f3, f8
    ps_sub f11, f11, f13
    psq_stu f2, 0x8(r3), 0, 0
    ps_add f4, f10, f12
    ps_sub f1, f10, f12
    or r7, r7, r0
    psq_stu f4, 0x8(r3), 0, 0
    ps_merge10 f1, f1, f1
    ps_merge10 f11, f11, f11
    psq_stu f1, 0x8(r3), 0, 0
    ps_mul f7, f7, f6
    psq_stu f11, 0x8(r3), 0, 0
    bdnz L_8023B3AC
    b L_8023B5C0
    L_8023B4F8:
    psq_l f2, 0x4(r9), 0, 5
    psq_l f10, 0x8(r8), 0, 0
    ps_mul f2, f2, f10
    psq_l f13, 0x8(r9), 0, 5
    psq_l f9, 0x10(r8), 0, 0
    ps_merge01 f4, f7, f2
    psq_l f12, 0xc(r9), 0, 5
    ps_merge01 f1, f2, f7
    psq_l f8, 0x18(r8), 0, 0
    addi r9, r9, 0x10
    ps_madd f11, f13, f9, f4
    ps_nmsub f10, f13, f9, f4
    ps_madd f9, f12, f8, f1
    ps_nmsub f8, f12, f8, f1
    addi r8, r8, 0x20
    ps_add f4, f11, f9
    ps_sub f12, f11, f9
    ps_msub f13, f8, f27, f9
    lwz r7, 0xc(r9)
    ps_sub f3, f8, f10
    ps_add f1, f10, f13
    ps_sub f13, f10, f13
    ps_mul f3, f3, f28
    lwz r0, 0x8(r9)
    ps_merge00 f1, f4, f1
    ps_nmsub f9, f10, f30, f3
    ps_msub f11, f8, f29, f3
    lwz r6, 0x4(r9)
    ps_sub f9, f9, f4
    ps_merge00 f13, f13, f12
    lhz r5, 0x2(r9)
    ps_madd f10, f12, f27, f9
    ps_merge11 f8, f4, f9
    psq_l f7, 0x0(r9), 0, 5
    ps_sub f11, f11, f10
    ps_add f12, f1, f8
    psq_l f6, 0x0(r8), 0, 0
    ps_merge11 f11, f10, f11
    ps_sub f4, f1, f8
    ps_mul f7, f7, f6
    ps_add f10, f13, f11
    ps_sub f9, f13, f11
    ps_merge10 f10, f10, f10
    psq_stu f12, 0x8(r3), 0, 0
    ps_merge10 f4, f4, f4
    psq_stu f9, 0x8(r3), 0, 0
    psq_stu f10, 0x8(r3), 0, 0
    or r7, r7, r0
    psq_stu f4, 0x8(r3), 0, 0
    bdnz L_8023B3AC
    L_8023B5C0:
    lwz r9, lbl_803662E0(r0)
    mr r3, r30
    lwz r0, lbl_80366300(r0)
    psq_l f7, 0x0(r3), 0, 0
    slwi r5, r4, 2
    psq_l f6, 0x80(r3), 0, 0
    slwi r7, r0, 2
    psq_l f5, 0x40(r3), 0, 0
    mr r8, r5
    ps_add f9, f7, f6
    psq_l f4, 0xc0(r3), 0, 0
    ps_sub f3, f7, f6
    add r7, r8, r7
    ps_add f9, f9, f31
    li r0, 0x3
    ps_add f8, f5, f4
    add r6, r9, r8
    ps_sub f2, f5, f4
    ps_add f4, f9, f8
    add r5, r9, r7
    ps_add f3, f3, f31
    mtctr r0
    L_8023B618:
    psq_l f11, 0x20(r3), 0, 0
    ps_msub f2, f2, f27, f8
    psq_l f10, 0x60(r3), 0, 0
    ps_sub f12, f9, f8
    ps_add f1, f3, f2
    psq_l f9, 0xa0(r3), 0, 0
    ps_sub f13, f3, f2
    psq_l f8, 0xe0(r3), 0, 0
    ps_add f3, f9, f10
    ps_sub f9, f9, f10
    addi r3, r3, 0x8
    ps_add f2, f11, f8
    ps_sub f11, f11, f8
    psq_l f7, 0x0(r3), 0, 0
    ps_add f8, f2, f3
    ps_sub f10, f2, f3
    ps_add f3, f9, f11
    psq_l f6, 0x80(r3), 0, 0
    ps_add f2, f4, f8
    ps_mul f3, f3, f28
    psq_l f5, 0x40(r3), 0, 0
    ps_sub f0, f4, f8
    ps_madd f9, f9, f30, f3
    psq_l f4, 0xc0(r3), 0, 0
    ps_sub f9, f9, f8
    addi r8, r8, 0x2
    psq_st f2, 0x0(r6), 0, 6
    ps_msub f11, f11, f29, f3
    ps_add f2, f1, f9
    ps_msub f10, f10, f27, f9
    ps_sub f1, f1, f9
    psq_st f2, 0x8(r6), 0, 6
    ps_add f3, f13, f10
    ps_add f11, f11, f10
    psq_st f3, 0x10(r6), 0, 6
    addi r7, r7, 0x2
    ps_sub f2, f12, f11
    ps_add f3, f12, f11
    psq_st f2, 0x18(r6), 0, 6
    ps_sub f2, f13, f10
    ps_add f9, f7, f6
    psq_st f3, 0x0(r5), 0, 6
    ps_sub f3, f7, f6
    ps_add f9, f9, f31
    psq_st f2, 0x8(r5), 0, 6
    ps_add f8, f5, f4
    ps_sub f2, f5, f4
    psq_st f1, 0x10(r5), 0, 6
    add r6, r9, r8
    ps_add f4, f9, f8
    psq_st f0, 0x18(r5), 0, 6
    ps_add f3, f3, f31
    add r5, r9, r7
    bdnz L_8023B618
    psq_l f11, 0x20(r3), 0, 0
    ps_msub f2, f2, f27, f8
    psq_l f10, 0x60(r3), 0, 0
    ps_sub f12, f9, f8
    ps_add f1, f3, f2
    psq_l f9, 0xa0(r3), 0, 0
    ps_sub f13, f3, f2
    psq_l f8, 0xe0(r3), 0, 0
    ps_add f3, f9, f10
    ps_sub f9, f9, f10
    ps_add f2, f11, f8
    ps_sub f11, f11, f8
    ps_add f8, f2, f3
    ps_sub f10, f2, f3
    ps_add f3, f9, f11
    ps_add f2, f4, f8
    ps_mul f3, f3, f28
    ps_sub f0, f4, f8
    ps_madd f9, f9, f30, f3
    psq_st f2, 0x0(r6), 0, 6
    ps_sub f9, f9, f8
    ps_msub f11, f11, f29, f3
    psq_st f0, 0x18(r5), 0, 6
    ps_add f2, f1, f9
    ps_msub f10, f10, f27, f9
    ps_sub f1, f1, f9
    psq_st f2, 0x8(r6), 0, 6
    ps_add f3, f13, f10
    ps_add f11, f11, f10
    psq_st f1, 0x10(r5), 0, 6
    psq_st f3, 0x10(r6), 0, 6
    ps_sub f2, f12, f11
    ps_add f3, f12, f11
    psq_st f2, 0x18(r6), 0, 6
    ps_sub f2, f13, f10
    psq_st f3, 0x0(r5), 0, 6
    psq_st f2, 0x8(r5), 0, 6
    lwz r8, 0x11c(r30)
    lwz r7, lbl_80366320(r0)
    addi r10, r4, 0x8
    subi r9, r30, 0x8
    li r3, 0x8
    mtctr r3
    L_8023B79C:
    psq_l f7, 0x0(r8), 0, 5
    psq_l f6, 0x0(r7), 0, 0
    lwz r6, 0xc(r8)
    lwz r0, 0x8(r8)
    ps_mul f7, f7, f6
    lwz r5, 0x4(r8)
    lhz r3, 0x2(r8)
    or. r6, r6, r0
    L_8023B7BC:
    cmpwi r6, 0x0
    bne L_8023B908
    ps_merge00 f4, f7, f7
    cmpwi r5, 0x0
    psq_st f4, 0x8(r9), 0, 0
    bne L_8023B86C
    psq_st f4, 0x10(r9), 0, 0
    cmpwi r3, 0x0
    psq_st f4, 0x18(r9), 0, 0
    bne L_8023B7F8
    addi r7, r7, 0x20
    psq_stu f4, 0x20(r9), 0, 0
    addi r8, r8, 0x10
    bdnz L_8023B79C
    b L_8023B9D0
    L_8023B7F8:
    addi r8, r8, 0x10
    ps_msub f13, f7, f28, f7
    addi r7, r7, 0x20
    ps_merge00 f2, f7, f7
    lwz r5, 0x4(r8)
    ps_sub f1, f28, f29
    ps_msub f12, f7, f27, f13
    lhz r3, 0x2(r8)
    ps_merge11 f10, f7, f13
    psq_l f6, 0x0(r7), 0, 0
    ps_nmsub f11, f7, f1, f12
    ps_add f8, f2, f10
    psq_l f7, 0x0(r8), 0, 5
    ps_merge11 f9, f12, f11
    ps_sub f10, f2, f10
    lwz r6, 0xc(r8)
    ps_add f3, f2, f9
    lwz r0, 0x8(r8)
    ps_sub f9, f2, f9
    psq_stu f8, 0x8(r9), 0, 0
    ps_merge10 f9, f9, f9
    psq_stu f3, 0x8(r9), 0, 0
    ps_merge10 f10, f10, f10
    or r6, r6, r0
    psq_stu f9, 0x8(r9), 0, 0
    ps_mul f7, f7, f6
    psq_stu f10, 0x8(r9), 0, 0
    bdnz L_8023B7BC
    b L_8023B9D0
    L_8023B86C:
    psq_l f1, 0x4(r8), 0, 5
    psq_l f2, 0x8(r7), 0, 0
    addi r8, r8, 0x10
    ps_mul f1, f1, f2
    addi r7, r7, 0x20
    ps_sub f12, f7, f1
    ps_add f13, f7, f1
    lwz r6, 0xc(r8)
    ps_madd f11, f1, f27, f12
    ps_nmsub f10, f1, f27, f13
    ps_mul f3, f12, f28
    ps_merge00 f11, f13, f11
    lwz r0, 0x8(r8)
    ps_nmsub f9, f1, f30, f3
    ps_merge00 f10, f10, f12
    lwz r5, 0x4(r8)
    ps_sub f9, f9, f13
    ps_nmsub f8, f7, f29, f3
    lhz r3, 0x2(r8)
    ps_merge11 f13, f13, f9
    ps_msub f3, f12, f27, f9
    psq_l f7, 0x0(r8), 0, 5
    ps_add f2, f11, f13
    ps_sub f8, f8, f3
    psq_l f6, 0x0(r7), 0, 0
    ps_merge11 f12, f3, f8
    ps_sub f11, f11, f13
    psq_stu f2, 0x8(r9), 0, 0
    ps_add f4, f10, f12
    ps_sub f1, f10, f12
    or r6, r6, r0
    psq_stu f4, 0x8(r9), 0, 0
    ps_merge10 f1, f1, f1
    ps_merge10 f11, f11, f11
    psq_stu f1, 0x8(r9), 0, 0
    ps_mul f7, f7, f6
    psq_stu f11, 0x8(r9), 0, 0
    bdnz L_8023B7BC
    b L_8023B9D0
    L_8023B908:
    psq_l f2, 0x4(r8), 0, 5
    psq_l f10, 0x8(r7), 0, 0
    ps_mul f2, f2, f10
    psq_l f13, 0x8(r8), 0, 5
    psq_l f9, 0x10(r7), 0, 0
    ps_merge01 f4, f7, f2
    psq_l f12, 0xc(r8), 0, 5
    ps_merge01 f1, f2, f7
    psq_l f8, 0x18(r7), 0, 0
    addi r8, r8, 0x10
    ps_madd f11, f13, f9, f4
    ps_nmsub f10, f13, f9, f4
    ps_madd f9, f12, f8, f1
    ps_nmsub f8, f12, f8, f1
    addi r7, r7, 0x20
    ps_add f4, f11, f9
    ps_sub f12, f11, f9
    ps_msub f13, f8, f27, f9
    lwz r6, 0xc(r8)
    ps_sub f3, f8, f10
    ps_add f1, f10, f13
    ps_sub f13, f10, f13
    ps_mul f3, f3, f28
    lwz r0, 0x8(r8)
    ps_merge00 f1, f4, f1
    ps_nmsub f9, f10, f30, f3
    ps_msub f11, f8, f29, f3
    lwz r5, 0x4(r8)
    ps_sub f9, f9, f4
    ps_merge00 f13, f13, f12
    lhz r3, 0x2(r8)
    ps_madd f10, f12, f27, f9
    ps_merge11 f8, f4, f9
    psq_l f7, 0x0(r8), 0, 5
    ps_sub f11, f11, f10
    ps_add f12, f1, f8
    psq_l f6, 0x0(r7), 0, 0
    ps_merge11 f11, f10, f11
    ps_sub f4, f1, f8
    ps_mul f7, f7, f6
    ps_add f10, f13, f11
    ps_sub f9, f13, f11
    ps_merge10 f10, f10, f10
    psq_stu f12, 0x8(r9), 0, 0
    ps_merge10 f4, f4, f4
    psq_stu f9, 0x8(r9), 0, 0
    psq_stu f10, 0x8(r9), 0, 0
    or r6, r6, r0
    psq_stu f4, 0x8(r9), 0, 0
    bdnz L_8023B7BC
    L_8023B9D0:
    lwz r8, lbl_803662E0(r0)
    mr r9, r30
    lwz r0, lbl_80366300(r0)
    psq_l f7, 0x0(r9), 0, 0
    slwi r10, r10, 2
    psq_l f6, 0x80(r9), 0, 0
    slwi r6, r0, 2
    psq_l f5, 0x40(r9), 0, 0
    mr r7, r10
    ps_add f9, f7, f6
    psq_l f4, 0xc0(r9), 0, 0
    ps_sub f3, f7, f6
    add r6, r7, r6
    ps_add f9, f9, f31
    li r0, 0x3
    ps_add f8, f5, f4
    add r5, r8, r7
    ps_sub f2, f5, f4
    ps_add f4, f9, f8
    add r3, r8, r6
    ps_add f3, f3, f31
    mtctr r0
    L_8023BA28:
    psq_l f11, 0x20(r9), 0, 0
    ps_msub f2, f2, f27, f8
    psq_l f10, 0x60(r9), 0, 0
    ps_sub f12, f9, f8
    ps_add f1, f3, f2
    psq_l f9, 0xa0(r9), 0, 0
    ps_sub f13, f3, f2
    psq_l f8, 0xe0(r9), 0, 0
    ps_add f3, f9, f10
    ps_sub f9, f9, f10
    addi r9, r9, 0x8
    ps_add f2, f11, f8
    ps_sub f11, f11, f8
    psq_l f7, 0x0(r9), 0, 0
    ps_add f8, f2, f3
    ps_sub f10, f2, f3
    ps_add f3, f9, f11
    psq_l f6, 0x80(r9), 0, 0
    ps_add f2, f4, f8
    ps_mul f3, f3, f28
    psq_l f5, 0x40(r9), 0, 0
    ps_sub f0, f4, f8
    ps_madd f9, f9, f30, f3
    psq_l f4, 0xc0(r9), 0, 0
    ps_sub f9, f9, f8
    addi r7, r7, 0x2
    psq_st f2, 0x0(r5), 0, 6
    ps_msub f11, f11, f29, f3
    ps_add f2, f1, f9
    ps_msub f10, f10, f27, f9
    ps_sub f1, f1, f9
    psq_st f2, 0x8(r5), 0, 6
    ps_add f3, f13, f10
    ps_add f11, f11, f10
    psq_st f3, 0x10(r5), 0, 6
    addi r6, r6, 0x2
    ps_sub f2, f12, f11
    ps_add f3, f12, f11
    psq_st f2, 0x18(r5), 0, 6
    ps_sub f2, f13, f10
    ps_add f9, f7, f6
    psq_st f3, 0x0(r3), 0, 6
    ps_sub f3, f7, f6
    ps_add f9, f9, f31
    psq_st f2, 0x8(r3), 0, 6
    ps_add f8, f5, f4
    ps_sub f2, f5, f4
    psq_st f1, 0x10(r3), 0, 6
    add r5, r8, r7
    ps_add f4, f9, f8
    psq_st f0, 0x18(r3), 0, 6
    ps_add f3, f3, f31
    add r3, r8, r6
    bdnz L_8023BA28
    psq_l f11, 0x20(r9), 0, 0
    ps_msub f2, f2, f27, f8
    psq_l f10, 0x60(r9), 0, 0
    ps_sub f12, f9, f8
    ps_add f1, f3, f2
    psq_l f9, 0xa0(r9), 0, 0
    ps_sub f13, f3, f2
    psq_l f8, 0xe0(r9), 0, 0
    ps_add f3, f9, f10
    ps_sub f9, f9, f10
    ps_add f2, f11, f8
    ps_sub f11, f11, f8
    ps_add f8, f2, f3
    ps_sub f10, f2, f3
    ps_add f3, f9, f11
    ps_add f2, f4, f8
    ps_mul f3, f3, f28
    ps_sub f0, f4, f8
    ps_madd f9, f9, f30, f3
    psq_st f2, 0x0(r5), 0, 6
    ps_sub f9, f9, f8
    ps_msub f11, f11, f29, f3
    psq_st f0, 0x18(r3), 0, 6
    ps_add f2, f1, f9
    ps_msub f10, f10, f27, f9
    ps_sub f1, f1, f9
    psq_st f2, 0x8(r5), 0, 6
    ps_add f3, f13, f10
    ps_add f11, f11, f10
    psq_st f1, 0x10(r3), 0, 6
    psq_st f3, 0x10(r5), 0, 6
    ps_sub f2, f12, f11
    ps_add f3, f12, f11
    psq_st f2, 0x18(r5), 0, 6
    ps_sub f2, f13, f10
    psq_st f3, 0x0(r3), 0, 6
    psq_st f2, 0x8(r3), 0, 6
    lwz r8, 0x120(r30)
    lwz r7, lbl_80366320(r0)
    subi r9, r30, 0x8
    li r3, 0x8
    mtctr r3
    L_8023BBA8:
    psq_l f7, 0x0(r8), 0, 5
    psq_l f6, 0x0(r7), 0, 0
    lwz r6, 0xc(r8)
    lwz r0, 0x8(r8)
    ps_mul f7, f7, f6
    lwz r5, 0x4(r8)
    lhz r3, 0x2(r8)
    or r6, r6, r0
    L_8023BBC8:
    cmpwi r6, 0x0
    bne L_8023BD14
    ps_merge00 f4, f7, f7
    cmpwi r5, 0x0
    psq_st f4, 0x8(r9), 0, 0
    bne L_8023BC78
    psq_st f4, 0x10(r9), 0, 0
    cmpwi r3, 0x0
    psq_st f4, 0x18(r9), 0, 0
    bne L_8023BC04
    addi r7, r7, 0x20
    psq_stu f4, 0x20(r9), 0, 0
    addi r8, r8, 0x10
    bdnz L_8023BBA8
    b L_8023BDDC
    L_8023BC04:
    ps_msub f13, f7, f28, f7
    addi r8, r8, 0x10
    ps_merge00 f2, f7, f7
    addi r7, r7, 0x20
    ps_sub f1, f28, f29
    lwz r5, 0x4(r8)
    ps_msub f12, f7, f27, f13
    lhz r3, 0x2(r8)
    ps_merge11 f10, f7, f13
    psq_l f6, 0x0(r7), 0, 0
    ps_nmsub f11, f7, f1, f12
    ps_add f8, f2, f10
    psq_l f7, 0x0(r8), 0, 5
    ps_merge11 f9, f12, f11
    ps_sub f10, f2, f10
    lwz r6, 0xc(r8)
    ps_add f3, f2, f9
    lwz r0, 0x8(r8)
    ps_sub f9, f2, f9
    psq_stu f8, 0x8(r9), 0, 0
    ps_merge10 f9, f9, f9
    psq_stu f3, 0x8(r9), 0, 0
    ps_merge10 f10, f10, f10
    or r6, r6, r0
    psq_stu f9, 0x8(r9), 0, 0
    ps_mul f7, f7, f6
    psq_stu f10, 0x8(r9), 0, 0
    bdnz L_8023BBC8
    b L_8023BDDC
    L_8023BC78:
    psq_l f1, 0x4(r8), 0, 5
    psq_l f2, 0x8(r7), 0, 0
    addi r8, r8, 0x10
    ps_mul f1, f1, f2
    addi r7, r7, 0x20
    ps_sub f12, f7, f1
    ps_add f13, f7, f1
    lwz r6, 0xc(r8)
    ps_madd f11, f1, f27, f12
    ps_nmsub f10, f1, f27, f13
    ps_mul f3, f12, f28
    ps_merge00 f11, f13, f11
    lwz r0, 0x8(r8)
    ps_nmsub f9, f1, f30, f3
    ps_merge00 f10, f10, f12
    lwz r5, 0x4(r8)
    ps_sub f9, f9, f13
    ps_nmsub f8, f7, f29, f3
    lhz r3, 0x2(r8)
    ps_merge11 f13, f13, f9
    ps_msub f3, f12, f27, f9
    psq_l f7, 0x0(r8), 0, 5
    ps_add f2, f11, f13
    ps_sub f8, f8, f3
    psq_l f6, 0x0(r7), 0, 0
    ps_merge11 f12, f3, f8
    ps_sub f11, f11, f13
    psq_stu f2, 0x8(r9), 0, 0
    ps_add f4, f10, f12
    ps_sub f1, f10, f12
    or r6, r6, r0
    psq_stu f4, 0x8(r9), 0, 0
    ps_merge10 f1, f1, f1
    ps_merge10 f11, f11, f11
    psq_stu f1, 0x8(r9), 0, 0
    ps_mul f7, f7, f6
    psq_stu f11, 0x8(r9), 0, 0
    bdnz L_8023BBC8
    b L_8023BDDC
    L_8023BD14:
    psq_l f2, 0x4(r8), 0, 5
    psq_l f10, 0x8(r7), 0, 0
    ps_mul f2, f2, f10
    psq_l f13, 0x8(r8), 0, 5
    psq_l f9, 0x10(r7), 0, 0
    ps_merge01 f4, f7, f2
    psq_l f12, 0xc(r8), 0, 5
    ps_merge01 f1, f2, f7
    psq_l f8, 0x18(r7), 0, 0
    addi r8, r8, 0x10
    ps_madd f11, f13, f9, f4
    ps_nmsub f10, f13, f9, f4
    ps_madd f9, f12, f8, f1
    ps_nmsub f8, f12, f8, f1
    addi r7, r7, 0x20
    ps_add f4, f11, f9
    ps_sub f12, f11, f9
    ps_msub f13, f8, f27, f9
    lwz r6, 0xc(r8)
    ps_sub f3, f8, f10
    ps_add f1, f10, f13
    ps_sub f13, f10, f13
    ps_mul f3, f3, f28
    lwz r0, 0x8(r8)
    ps_merge00 f1, f4, f1
    ps_nmsub f9, f10, f30, f3
    ps_msub f11, f8, f29, f3
    lwz r5, 0x4(r8)
    ps_sub f9, f9, f4
    ps_merge00 f13, f13, f12
    lhz r3, 0x2(r8)
    ps_madd f10, f12, f27, f9
    ps_merge11 f8, f4, f9
    psq_l f7, 0x0(r8), 0, 5
    ps_sub f11, f11, f10
    ps_add f12, f1, f8
    psq_l f6, 0x0(r7), 0, 0
    ps_merge11 f11, f10, f11
    ps_sub f4, f1, f8
    ps_mul f7, f7, f6
    ps_add f10, f13, f11
    ps_sub f9, f13, f11
    ps_merge10 f10, f10, f10
    psq_stu f12, 0x8(r9), 0, 0
    ps_merge10 f4, f4, f4
    psq_stu f9, 0x8(r9), 0, 0
    psq_stu f10, 0x8(r9), 0, 0
    or r6, r6, r0
    psq_stu f4, 0x8(r9), 0, 0
    bdnz L_8023BBC8
    L_8023BDDC:
    lwz r8, lbl_803662E0(r0)
    mr r9, r30
    lwz r0, lbl_80366300(r0)
    psq_l f7, 0x0(r9), 0, 0
    slwi r7, r0, 3
    psq_l f6, 0x80(r9), 0, 0
    slwi r3, r4, 2
    psq_l f5, 0x40(r9), 0, 0
    slwi r6, r0, 2
    ps_add f9, f7, f6
    add r7, r7, r3
    psq_l f4, 0xc0(r9), 0, 0
    ps_sub f3, f7, f6
    add r6, r7, r6
    ps_add f9, f9, f31
    li r0, 0x3
    ps_add f8, f5, f4
    add r5, r8, r7
    ps_sub f2, f5, f4
    ps_add f4, f9, f8
    add r3, r8, r6
    ps_add f3, f3, f31
    mtctr r0
    L_8023BE38:
    psq_l f11, 0x20(r9), 0, 0
    ps_msub f2, f2, f27, f8
    psq_l f10, 0x60(r9), 0, 0
    ps_sub f12, f9, f8
    ps_add f1, f3, f2
    psq_l f9, 0xa0(r9), 0, 0
    ps_sub f13, f3, f2
    psq_l f8, 0xe0(r9), 0, 0
    ps_add f3, f9, f10
    ps_sub f9, f9, f10
    addi r9, r9, 0x8
    ps_add f2, f11, f8
    ps_sub f11, f11, f8
    psq_l f7, 0x0(r9), 0, 0
    ps_add f8, f2, f3
    ps_sub f10, f2, f3
    ps_add f3, f9, f11
    psq_l f6, 0x80(r9), 0, 0
    ps_add f2, f4, f8
    ps_mul f3, f3, f28
    psq_l f5, 0x40(r9), 0, 0
    ps_sub f0, f4, f8
    ps_madd f9, f9, f30, f3
    psq_l f4, 0xc0(r9), 0, 0
    ps_sub f9, f9, f8
    addi r7, r7, 0x2
    psq_st f2, 0x0(r5), 0, 6
    ps_msub f11, f11, f29, f3
    ps_add f2, f1, f9
    ps_msub f10, f10, f27, f9
    ps_sub f1, f1, f9
    psq_st f2, 0x8(r5), 0, 6
    ps_add f3, f13, f10
    ps_add f11, f11, f10
    psq_st f3, 0x10(r5), 0, 6
    addi r6, r6, 0x2
    ps_sub f2, f12, f11
    ps_add f3, f12, f11
    psq_st f2, 0x18(r5), 0, 6
    ps_sub f2, f13, f10
    ps_add f9, f7, f6
    psq_st f3, 0x0(r3), 0, 6
    ps_sub f3, f7, f6
    ps_add f9, f9, f31
    psq_st f2, 0x8(r3), 0, 6
    ps_add f8, f5, f4
    ps_sub f2, f5, f4
    psq_st f1, 0x10(r3), 0, 6
    add r5, r8, r7
    ps_add f4, f9, f8
    psq_st f0, 0x18(r3), 0, 6
    ps_add f3, f3, f31
    add r3, r8, r6
    bdnz L_8023BE38
    psq_l f11, 0x20(r9), 0, 0
    ps_msub f2, f2, f27, f8
    psq_l f10, 0x60(r9), 0, 0
    ps_sub f12, f9, f8
    ps_add f1, f3, f2
    psq_l f9, 0xa0(r9), 0, 0
    ps_sub f13, f3, f2
    psq_l f8, 0xe0(r9), 0, 0
    ps_add f3, f9, f10
    ps_sub f9, f9, f10
    ps_add f2, f11, f8
    ps_sub f11, f11, f8
    ps_add f8, f2, f3
    ps_sub f10, f2, f3
    ps_add f3, f9, f11
    ps_add f2, f4, f8
    ps_mul f3, f3, f28
    ps_sub f0, f4, f8
    ps_madd f9, f9, f30, f3
    psq_st f2, 0x0(r5), 0, 6
    ps_sub f9, f9, f8
    ps_msub f11, f11, f29, f3
    psq_st f0, 0x18(r3), 0, 6
    ps_add f2, f1, f9
    ps_msub f10, f10, f27, f9
    ps_sub f1, f1, f9
    psq_st f2, 0x8(r5), 0, 6
    ps_add f3, f13, f10
    ps_add f11, f11, f10
    psq_st f3, 0x10(r5), 0, 6
    ps_sub f2, f12, f11
    psq_st f1, 0x10(r3), 0, 6
    ps_add f3, f12, f11
    psq_st f2, 0x18(r5), 0, 6
    ps_sub f2, f13, f10
    psq_st f3, 0x0(r3), 0, 6
    psq_st f2, 0x8(r3), 0, 6
    lwz r8, 0x124(r30)
    lwz r7, lbl_80366320(r0)
    addi r9, r4, 0x8
    subi r10, r30, 0x8
    li r3, 0x8
    mtctr r3
    L_8023BFBC:
    psq_l f7, 0x0(r8), 0, 5
    psq_l f6, 0x0(r7), 0, 0
    lwz r6, 0xc(r8)
    lwz r0, 0x8(r8)
    ps_mul f7, f7, f6
    lwz r5, 0x4(r8)
    lhz r3, 0x2(r8)
    or r6, r6, r0
    L_8023BFDC:
    cmpwi r6, 0x0
    bne L_8023C128
    ps_merge00 f4, f7, f7
    cmpwi r5, 0x0
    psq_st f4, 0x8(r10), 0, 0
    bne L_8023C08C
    psq_st f4, 0x10(r10), 0, 0
    cmpwi r3, 0x0
    psq_st f4, 0x18(r10), 0, 0
    bne L_8023C018
    addi r7, r7, 0x20
    psq_stu f4, 0x20(r10), 0, 0
    addi r8, r8, 0x10
    bdnz L_8023BFBC
    b L_8023C1F0
    L_8023C018:
    ps_msub f13, f7, f28, f7
    addi r8, r8, 0x10
    ps_merge00 f2, f7, f7
    addi r7, r7, 0x20
    ps_sub f1, f28, f29
    lwz r5, 0x4(r8)
    ps_msub f12, f7, f27, f13
    lhz r3, 0x2(r8)
    ps_merge11 f10, f7, f13
    psq_l f6, 0x0(r7), 0, 0
    ps_nmsub f11, f7, f1, f12
    ps_add f8, f2, f10
    psq_l f7, 0x0(r8), 0, 5
    ps_merge11 f9, f12, f11
    ps_sub f10, f2, f10
    lwz r6, 0xc(r8)
    ps_add f3, f2, f9
    lwz r0, 0x8(r8)
    ps_sub f9, f2, f9
    psq_stu f8, 0x8(r10), 0, 0
    ps_merge10 f9, f9, f9
    psq_stu f3, 0x8(r10), 0, 0
    ps_merge10 f10, f10, f10
    or r6, r6, r0
    psq_stu f9, 0x8(r10), 0, 0
    ps_mul f7, f7, f6
    psq_stu f10, 0x8(r10), 0, 0
    bdnz L_8023BFDC
    b L_8023C1F0
    L_8023C08C:
    psq_l f1, 0x4(r8), 0, 5
    psq_l f2, 0x8(r7), 0, 0
    addi r8, r8, 0x10
    ps_mul f1, f1, f2
    addi r7, r7, 0x20
    ps_sub f12, f7, f1
    ps_add f13, f7, f1
    lwz r6, 0xc(r8)
    ps_madd f11, f1, f27, f12
    ps_nmsub f10, f1, f27, f13
    ps_mul f3, f12, f28
    ps_merge00 f11, f13, f11
    lwz r0, 0x8(r8)
    ps_nmsub f9, f1, f30, f3
    ps_merge00 f10, f10, f12
    lwz r5, 0x4(r8)
    ps_sub f9, f9, f13
    ps_nmsub f8, f7, f29, f3
    lhz r3, 0x2(r8)
    ps_merge11 f13, f13, f9
    ps_msub f3, f12, f27, f9
    psq_l f7, 0x0(r8), 0, 5
    ps_add f2, f11, f13
    ps_sub f8, f8, f3
    psq_l f6, 0x0(r7), 0, 0
    ps_merge11 f12, f3, f8
    ps_sub f11, f11, f13
    psq_stu f2, 0x8(r10), 0, 0
    ps_add f4, f10, f12
    ps_sub f1, f10, f12
    or r6, r6, r0
    psq_stu f4, 0x8(r10), 0, 0
    ps_merge10 f1, f1, f1
    ps_merge10 f11, f11, f11
    psq_stu f1, 0x8(r10), 0, 0
    ps_mul f7, f7, f6
    psq_stu f11, 0x8(r10), 0, 0
    bdnz L_8023BFDC
    b L_8023C1F0
    L_8023C128:
    psq_l f2, 0x4(r8), 0, 5
    psq_l f10, 0x8(r7), 0, 0
    ps_mul f2, f2, f10
    psq_l f13, 0x8(r8), 0, 5
    psq_l f9, 0x10(r7), 0, 0
    ps_merge01 f4, f7, f2
    psq_l f12, 0xc(r8), 0, 5
    ps_merge01 f1, f2, f7
    psq_l f8, 0x18(r7), 0, 0
    addi r8, r8, 0x10
    ps_madd f11, f13, f9, f4
    ps_nmsub f10, f13, f9, f4
    ps_madd f9, f12, f8, f1
    ps_nmsub f8, f12, f8, f1
    addi r7, r7, 0x20
    ps_add f4, f11, f9
    ps_sub f12, f11, f9
    ps_msub f13, f8, f27, f9
    lwz r6, 0xc(r8)
    ps_sub f3, f8, f10
    ps_add f1, f10, f13
    ps_sub f13, f10, f13
    ps_mul f3, f3, f28
    lwz r0, 0x8(r8)
    ps_merge00 f1, f4, f1
    ps_nmsub f9, f10, f30, f3
    ps_msub f11, f8, f29, f3
    lwz r5, 0x4(r8)
    ps_sub f9, f9, f4
    ps_merge00 f13, f13, f12
    lhz r3, 0x2(r8)
    ps_madd f10, f12, f27, f9
    ps_merge11 f8, f4, f9
    psq_l f7, 0x0(r8), 0, 5
    ps_sub f11, f11, f10
    ps_add f12, f1, f8
    psq_l f6, 0x0(r7), 0, 0
    ps_merge11 f11, f10, f11
    ps_sub f4, f1, f8
    ps_mul f7, f7, f6
    ps_add f10, f13, f11
    ps_sub f9, f13, f11
    ps_merge10 f10, f10, f10
    psq_stu f12, 0x8(r10), 0, 0
    ps_merge10 f4, f4, f4
    psq_stu f9, 0x8(r10), 0, 0
    psq_stu f10, 0x8(r10), 0, 0
    or r6, r6, r0
    psq_stu f4, 0x8(r10), 0, 0
    bdnz L_8023BFDC
    L_8023C1F0:
    lwz r8, lbl_803662E0(r0)
    mr r10, r30
    lwz r0, lbl_80366300(r0)
    psq_l f7, 0x0(r10), 0, 0
    slwi r7, r0, 3
    psq_l f6, 0x80(r10), 0, 0
    slwi r9, r9, 2
    psq_l f5, 0x40(r10), 0, 0
    slwi r6, r0, 2
    ps_add f9, f7, f6
    add r7, r7, r9
    psq_l f4, 0xc0(r10), 0, 0
    ps_sub f3, f7, f6
    add r6, r7, r6
    ps_add f9, f9, f31
    li r0, 0x3
    ps_add f8, f5, f4
    add r5, r8, r7
    ps_sub f2, f5, f4
    ps_add f4, f9, f8
    add r3, r8, r6
    ps_add f3, f3, f31
    mtctr r0
    L_8023C24C:
    psq_l f11, 0x20(r10), 0, 0
    ps_msub f2, f2, f27, f8
    psq_l f10, 0x60(r10), 0, 0
    ps_sub f12, f9, f8
    ps_add f1, f3, f2
    psq_l f9, 0xa0(r10), 0, 0
    ps_sub f13, f3, f2
    psq_l f8, 0xe0(r10), 0, 0
    ps_add f3, f9, f10
    ps_sub f9, f9, f10
    addi r10, r10, 0x8
    ps_add f2, f11, f8
    ps_sub f11, f11, f8
    psq_l f7, 0x0(r10), 0, 0
    ps_add f8, f2, f3
    ps_sub f10, f2, f3
    ps_add f3, f9, f11
    psq_l f6, 0x80(r10), 0, 0
    ps_add f2, f4, f8
    ps_mul f3, f3, f28
    psq_l f5, 0x40(r10), 0, 0
    ps_sub f0, f4, f8
    ps_madd f9, f9, f30, f3
    psq_l f4, 0xc0(r10), 0, 0
    ps_sub f9, f9, f8
    addi r7, r7, 0x2
    psq_st f2, 0x0(r5), 0, 6
    ps_msub f11, f11, f29, f3
    ps_add f2, f1, f9
    ps_msub f10, f10, f27, f9
    ps_sub f1, f1, f9
    psq_st f2, 0x8(r5), 0, 6
    ps_add f3, f13, f10
    ps_add f11, f11, f10
    psq_st f3, 0x10(r5), 0, 6
    addi r6, r6, 0x2
    ps_sub f2, f12, f11
    ps_add f3, f12, f11
    psq_st f2, 0x18(r5), 0, 6
    ps_sub f2, f13, f10
    ps_add f9, f7, f6
    psq_st f3, 0x0(r3), 0, 6
    ps_sub f3, f7, f6
    ps_add f9, f9, f31
    psq_st f2, 0x8(r3), 0, 6
    ps_add f8, f5, f4
    ps_sub f2, f5, f4
    psq_st f1, 0x10(r3), 0, 6
    add r5, r8, r7
    ps_add f4, f9, f8
    psq_st f0, 0x18(r3), 0, 6
    ps_add f3, f3, f31
    add r3, r8, r6
    bdnz L_8023C24C
    psq_l f11, 0x20(r10), 0, 0
    ps_msub f2, f2, f27, f8
    psq_l f10, 0x60(r10), 0, 0
    ps_sub f12, f9, f8
    ps_add f1, f3, f2
    psq_l f9, 0xa0(r10), 0, 0
    ps_sub f13, f3, f2
    psq_l f8, 0xe0(r10), 0, 0
    ps_add f3, f9, f10
    ps_sub f9, f9, f10
    ps_add f2, f11, f8
    ps_sub f11, f11, f8
    ps_add f8, f2, f3
    ps_sub f10, f2, f3
    ps_add f3, f9, f11
    ps_add f2, f4, f8
    ps_mul f3, f3, f28
    ps_sub f0, f4, f8
    ps_madd f9, f9, f30, f3
    psq_st f2, 0x0(r5), 0, 6
    ps_sub f9, f9, f8
    ps_msub f11, f11, f29, f3
    psq_st f0, 0x18(r3), 0, 6
    ps_add f2, f1, f9
    ps_msub f10, f10, f27, f9
    ps_sub f1, f1, f9
    psq_st f2, 0x8(r5), 0, 6
    ps_add f3, f13, f10
    ps_add f11, f11, f10
    psq_st f3, 0x10(r5), 0, 6
    ps_sub f2, f12, f11
    psq_st f1, 0x10(r3), 0, 6
    ps_add f3, f12, f11
    psq_st f2, 0x18(r5), 0, 6
    ps_sub f2, f13, f10
    psq_st f3, 0x0(r3), 0, 6
    psq_st f2, 0x8(r3), 0, 6
    lwz r0, 0x110(r30)
    lwz r3, lbl_80366330(r0)
    srwi r4, r4, 1
    stw r0, lbl_803662E0(r0)
    subi r9, r30, 0x8
    stw r31, lbl_80366300(r0)
    lbz r0, 0x686(r3)
    slwi r0, r0, 8
    add r0, r3, r0
    stw r0, lbl_80366320(r0)
    lwz r8, 0x128(r30)
    lwz r7, lbl_80366320(r0)
    li r3, 0x8
    mtctr r3
    L_8023C3F0:
    psq_l f7, 0x0(r8), 0, 5
    psq_l f6, 0x0(r7), 0, 0
    lwz r6, 0xc(r8)
    lwz r0, 0x8(r8)
    ps_mul f7, f7, f6
    lwz r5, 0x4(r8)
    lhz r3, 0x2(r8)
    or. r6, r6, r0
    L_8023C410:
    cmpwi r6, 0x0
    bne L_8023C55C
    ps_merge00 f4, f7, f7
    cmpwi r5, 0x0
    psq_st f4, 0x8(r9), 0, 0
    bne L_8023C4C0
    psq_st f4, 0x10(r9), 0, 0
    cmpwi r3, 0x0
    psq_st f4, 0x18(r9), 0, 0
    bne L_8023C44C
    addi r7, r7, 0x20
    psq_stu f4, 0x20(r9), 0, 0
    addi r8, r8, 0x10
    bdnz L_8023C3F0
    b L_8023C624
    L_8023C44C:
    addi r8, r8, 0x10
    ps_msub f13, f7, f28, f7
    addi r7, r7, 0x20
    ps_merge00 f2, f7, f7
    lwz r5, 0x4(r8)
    ps_sub f1, f28, f29
    ps_msub f12, f7, f27, f13
    lhz r3, 0x2(r8)
    ps_merge11 f10, f7, f13
    psq_l f6, 0x0(r7), 0, 0
    ps_nmsub f11, f7, f1, f12
    ps_add f8, f2, f10
    psq_l f7, 0x0(r8), 0, 5
    ps_merge11 f9, f12, f11
    ps_sub f10, f2, f10
    lwz r6, 0xc(r8)
    ps_add f3, f2, f9
    lwz r0, 0x8(r8)
    ps_sub f9, f2, f9
    psq_stu f8, 0x8(r9), 0, 0
    ps_merge10 f9, f9, f9
    psq_stu f3, 0x8(r9), 0, 0
    ps_merge10 f10, f10, f10
    or r6, r6, r0
    psq_stu f9, 0x8(r9), 0, 0
    ps_mul f7, f7, f6
    psq_stu f10, 0x8(r9), 0, 0
    bdnz L_8023C410
    b L_8023C624
    L_8023C4C0:
    psq_l f1, 0x4(r8), 0, 5
    psq_l f2, 0x8(r7), 0, 0
    addi r8, r8, 0x10
    ps_mul f1, f1, f2
    addi r7, r7, 0x20
    ps_sub f12, f7, f1
    ps_add f13, f7, f1
    lwz r6, 0xc(r8)
    ps_madd f11, f1, f27, f12
    ps_nmsub f10, f1, f27, f13
    ps_mul f3, f12, f28
    ps_merge00 f11, f13, f11
    lwz r0, 0x8(r8)
    ps_nmsub f9, f1, f30, f3
    ps_merge00 f10, f10, f12
    lwz r5, 0x4(r8)
    ps_sub f9, f9, f13
    ps_nmsub f8, f7, f29, f3
    lhz r3, 0x2(r8)
    ps_merge11 f13, f13, f9
    ps_msub f3, f12, f27, f9
    psq_l f7, 0x0(r8), 0, 5
    ps_add f2, f11, f13
    ps_sub f8, f8, f3
    psq_l f6, 0x0(r7), 0, 0
    ps_merge11 f12, f3, f8
    ps_sub f11, f11, f13
    psq_stu f2, 0x8(r9), 0, 0
    ps_add f4, f10, f12
    ps_sub f1, f10, f12
    or r6, r6, r0
    psq_stu f4, 0x8(r9), 0, 0
    ps_merge10 f1, f1, f1
    ps_merge10 f11, f11, f11
    psq_stu f1, 0x8(r9), 0, 0
    ps_mul f7, f7, f6
    psq_stu f11, 0x8(r9), 0, 0
    bdnz L_8023C410
    b L_8023C624
    L_8023C55C:
    psq_l f2, 0x4(r8), 0, 5
    psq_l f10, 0x8(r7), 0, 0
    ps_mul f2, f2, f10
    psq_l f13, 0x8(r8), 0, 5
    psq_l f9, 0x10(r7), 0, 0
    ps_merge01 f4, f7, f2
    psq_l f12, 0xc(r8), 0, 5
    ps_merge01 f1, f2, f7
    psq_l f8, 0x18(r7), 0, 0
    addi r8, r8, 0x10
    ps_madd f11, f13, f9, f4
    ps_nmsub f10, f13, f9, f4
    ps_madd f9, f12, f8, f1
    ps_nmsub f8, f12, f8, f1
    addi r7, r7, 0x20
    ps_add f4, f11, f9
    ps_sub f12, f11, f9
    ps_msub f13, f8, f27, f9
    lwz r6, 0xc(r8)
    ps_sub f3, f8, f10
    ps_add f1, f10, f13
    ps_sub f13, f10, f13
    ps_mul f3, f3, f28
    lwz r0, 0x8(r8)
    ps_merge00 f1, f4, f1
    ps_nmsub f9, f10, f30, f3
    ps_msub f11, f8, f29, f3
    lwz r5, 0x4(r8)
    ps_sub f9, f9, f4
    ps_merge00 f13, f13, f12
    lhz r3, 0x2(r8)
    ps_madd f10, f12, f27, f9
    ps_merge11 f8, f4, f9
    psq_l f7, 0x0(r8), 0, 5
    ps_sub f11, f11, f10
    ps_add f12, f1, f8
    psq_l f6, 0x0(r7), 0, 0
    ps_merge11 f11, f10, f11
    ps_sub f4, f1, f8
    ps_mul f7, f7, f6
    ps_add f10, f13, f11
    ps_sub f9, f13, f11
    ps_merge10 f10, f10, f10
    psq_stu f12, 0x8(r9), 0, 0
    ps_merge10 f4, f4, f4
    psq_stu f9, 0x8(r9), 0, 0
    psq_stu f10, 0x8(r9), 0, 0
    or r6, r6, r0
    psq_stu f4, 0x8(r9), 0, 0
    bdnz L_8023C410
    L_8023C624:
    lwz r8, lbl_803662E0(r0)
    mr r9, r30
    lwz r0, lbl_80366300(r0)
    psq_l f7, 0x0(r9), 0, 0
    slwi r3, r4, 2
    psq_l f6, 0x80(r9), 0, 0
    slwi r6, r0, 2
    psq_l f5, 0x40(r9), 0, 0
    mr r7, r3
    ps_add f9, f7, f6
    psq_l f4, 0xc0(r9), 0, 0
    ps_sub f3, f7, f6
    add r6, r7, r6
    ps_add f9, f9, f31
    li r0, 0x3
    ps_add f8, f5, f4
    add r5, r8, r7
    ps_sub f2, f5, f4
    ps_add f4, f9, f8
    add r3, r8, r6
    ps_add f3, f3, f31
    mtctr r0
    L_8023C67C:
    psq_l f11, 0x20(r9), 0, 0
    ps_msub f2, f2, f27, f8
    psq_l f10, 0x60(r9), 0, 0
    ps_sub f12, f9, f8
    ps_add f1, f3, f2
    psq_l f9, 0xa0(r9), 0, 0
    ps_sub f13, f3, f2
    psq_l f8, 0xe0(r9), 0, 0
    ps_add f3, f9, f10
    ps_sub f9, f9, f10
    addi r9, r9, 0x8
    ps_add f2, f11, f8
    ps_sub f11, f11, f8
    psq_l f7, 0x0(r9), 0, 0
    ps_add f8, f2, f3
    ps_sub f10, f2, f3
    ps_add f3, f9, f11
    psq_l f6, 0x80(r9), 0, 0
    ps_add f2, f4, f8
    ps_mul f3, f3, f28
    psq_l f5, 0x40(r9), 0, 0
    ps_sub f0, f4, f8
    ps_madd f9, f9, f30, f3
    psq_l f4, 0xc0(r9), 0, 0
    ps_sub f9, f9, f8
    addi r7, r7, 0x2
    psq_st f2, 0x0(r5), 0, 6
    ps_msub f11, f11, f29, f3
    ps_add f2, f1, f9
    ps_msub f10, f10, f27, f9
    ps_sub f1, f1, f9
    psq_st f2, 0x8(r5), 0, 6
    ps_add f3, f13, f10
    ps_add f11, f11, f10
    psq_st f3, 0x10(r5), 0, 6
    addi r6, r6, 0x2
    ps_sub f2, f12, f11
    ps_add f3, f12, f11
    psq_st f2, 0x18(r5), 0, 6
    ps_sub f2, f13, f10
    ps_add f9, f7, f6
    psq_st f3, 0x0(r3), 0, 6
    ps_sub f3, f7, f6
    ps_add f9, f9, f31
    psq_st f2, 0x8(r3), 0, 6
    ps_add f8, f5, f4
    ps_sub f2, f5, f4
    psq_st f1, 0x10(r3), 0, 6
    add r5, r8, r7
    ps_add f4, f9, f8
    psq_st f0, 0x18(r3), 0, 6
    ps_add f3, f3, f31
    add r3, r8, r6
    bdnz L_8023C67C
    psq_l f11, 0x20(r9), 0, 0
    ps_msub f2, f2, f27, f8
    psq_l f10, 0x60(r9), 0, 0
    ps_sub f12, f9, f8
    ps_add f1, f3, f2
    psq_l f9, 0xa0(r9), 0, 0
    ps_sub f13, f3, f2
    psq_l f8, 0xe0(r9), 0, 0
    ps_add f3, f9, f10
    ps_sub f9, f9, f10
    ps_add f2, f11, f8
    ps_sub f11, f11, f8
    ps_add f8, f2, f3
    ps_sub f10, f2, f3
    ps_add f3, f9, f11
    ps_add f2, f4, f8
    ps_mul f3, f3, f28
    ps_sub f0, f4, f8
    ps_madd f9, f9, f30, f3
    psq_st f2, 0x0(r5), 0, 6
    ps_sub f9, f9, f8
    ps_msub f11, f11, f29, f3
    psq_st f0, 0x18(r3), 0, 6
    ps_add f2, f1, f9
    ps_msub f10, f10, f27, f9
    ps_sub f1, f1, f9
    psq_st f2, 0x8(r5), 0, 6
    ps_add f3, f13, f10
    ps_add f11, f11, f10
    psq_st f1, 0x10(r3), 0, 6
    psq_st f3, 0x10(r5), 0, 6
    ps_sub f2, f12, f11
    ps_add f3, f12, f11
    psq_st f2, 0x18(r5), 0, 6
    ps_sub f2, f13, f10
    psq_st f3, 0x0(r3), 0, 6
    psq_st f2, 0x8(r3), 0, 6
    lwz r0, 0x114(r30)
    lwz r3, lbl_80366330(r0)
    subi r8, r30, 0x8
    stw r0, lbl_803662E0(r0)
    lbz r0, 0x68c(r3)
    slwi r0, r0, 8
    add r0, r3, r0
    stw r0, lbl_80366320(r0)
    lwz r9, 0x12c(r30)
    lwz r7, lbl_80366320(r0)
    li r3, 0x8
    mtctr r3
    L_8023C818:
    psq_l f7, 0x0(r9), 0, 5
    psq_l f6, 0x0(r7), 0, 0
    lwz r6, 0xc(r9)
    lwz r0, 0x8(r9)
    ps_mul f7, f7, f6
    lwz r5, 0x4(r9)
    lhz r3, 0x2(r9)
    or. r6, r6, r0
    L_8023C838:
    cmpwi r6, 0x0
    bne L_8023C984
    ps_merge00 f4, f7, f7
    cmpwi r5, 0x0
    psq_st f4, 0x8(r8), 0, 0
    bne L_8023C8E8
    psq_st f4, 0x10(r8), 0, 0
    cmpwi r3, 0x0
    psq_st f4, 0x18(r8), 0, 0
    bne L_8023C874
    addi r7, r7, 0x20
    psq_stu f4, 0x20(r8), 0, 0
    addi r9, r9, 0x10
    bdnz L_8023C818
    b L_8023CA4C
    L_8023C874:
    addi r9, r9, 0x10
    ps_msub f13, f7, f28, f7
    addi r7, r7, 0x20
    ps_merge00 f2, f7, f7
    lwz r5, 0x4(r9)
    ps_sub f1, f28, f29
    ps_msub f12, f7, f27, f13
    lhz r3, 0x2(r9)
    ps_merge11 f10, f7, f13
    psq_l f6, 0x0(r7), 0, 0
    ps_nmsub f11, f7, f1, f12
    ps_add f8, f2, f10
    psq_l f7, 0x0(r9), 0, 5
    ps_merge11 f9, f12, f11
    ps_sub f10, f2, f10
    lwz r6, 0xc(r9)
    ps_add f3, f2, f9
    lwz r0, 0x8(r9)
    ps_sub f9, f2, f9
    psq_stu f8, 0x8(r8), 0, 0
    ps_merge10 f9, f9, f9
    psq_stu f3, 0x8(r8), 0, 0
    ps_merge10 f10, f10, f10
    or r6, r6, r0
    psq_stu f9, 0x8(r8), 0, 0
    ps_mul f7, f7, f6
    psq_stu f10, 0x8(r8), 0, 0
    bdnz L_8023C838
    b L_8023CA4C
    L_8023C8E8:
    psq_l f1, 0x4(r9), 0, 5
    psq_l f2, 0x8(r7), 0, 0
    addi r9, r9, 0x10
    ps_mul f1, f1, f2
    addi r7, r7, 0x20
    ps_sub f12, f7, f1
    ps_add f13, f7, f1
    lwz r6, 0xc(r9)
    ps_madd f11, f1, f27, f12
    ps_nmsub f10, f1, f27, f13
    ps_mul f3, f12, f28
    ps_merge00 f11, f13, f11
    lwz r0, 0x8(r9)
    ps_nmsub f9, f1, f30, f3
    ps_merge00 f10, f10, f12
    lwz r5, 0x4(r9)
    ps_sub f9, f9, f13
    ps_nmsub f8, f7, f29, f3
    lhz r3, 0x2(r9)
    ps_merge11 f13, f13, f9
    ps_msub f3, f12, f27, f9
    psq_l f7, 0x0(r9), 0, 5
    ps_add f2, f11, f13
    ps_sub f8, f8, f3
    psq_l f6, 0x0(r7), 0, 0
    ps_merge11 f12, f3, f8
    ps_sub f11, f11, f13
    psq_stu f2, 0x8(r8), 0, 0
    ps_add f4, f10, f12
    ps_sub f1, f10, f12
    or r6, r6, r0
    psq_stu f4, 0x8(r8), 0, 0
    ps_merge10 f1, f1, f1
    ps_merge10 f11, f11, f11
    psq_stu f1, 0x8(r8), 0, 0
    ps_mul f7, f7, f6
    psq_stu f11, 0x8(r8), 0, 0
    bdnz L_8023C838
    b L_8023CA4C
    L_8023C984:
    psq_l f2, 0x4(r9), 0, 5
    psq_l f10, 0x8(r7), 0, 0
    ps_mul f2, f2, f10
    psq_l f13, 0x8(r9), 0, 5
    psq_l f9, 0x10(r7), 0, 0
    ps_merge01 f4, f7, f2
    psq_l f12, 0xc(r9), 0, 5
    ps_merge01 f1, f2, f7
    psq_l f8, 0x18(r7), 0, 0
    addi r9, r9, 0x10
    ps_madd f11, f13, f9, f4
    ps_nmsub f10, f13, f9, f4
    ps_madd f9, f12, f8, f1
    ps_nmsub f8, f12, f8, f1
    addi r7, r7, 0x20
    ps_add f4, f11, f9
    ps_sub f12, f11, f9
    ps_msub f13, f8, f27, f9
    lwz r6, 0xc(r9)
    ps_sub f3, f8, f10
    ps_add f1, f10, f13
    ps_sub f13, f10, f13
    ps_mul f3, f3, f28
    lwz r0, 0x8(r9)
    ps_merge00 f1, f4, f1
    ps_nmsub f9, f10, f30, f3
    ps_msub f11, f8, f29, f3
    lwz r5, 0x4(r9)
    ps_sub f9, f9, f4
    ps_merge00 f13, f13, f12
    lhz r3, 0x2(r9)
    ps_madd f10, f12, f27, f9
    ps_merge11 f8, f4, f9
    psq_l f7, 0x0(r9), 0, 5
    ps_sub f11, f11, f10
    ps_add f12, f1, f8
    psq_l f6, 0x0(r7), 0, 0
    ps_merge11 f11, f10, f11
    ps_sub f4, f1, f8
    ps_mul f7, f7, f6
    ps_add f10, f13, f11
    ps_sub f9, f13, f11
    ps_merge10 f10, f10, f10
    psq_stu f12, 0x8(r8), 0, 0
    ps_merge10 f4, f4, f4
    psq_stu f9, 0x8(r8), 0, 0
    psq_stu f10, 0x8(r8), 0, 0
    or r6, r6, r0
    psq_stu f4, 0x8(r8), 0, 0
    bdnz L_8023C838
    L_8023CA4C:
    lwz r7, lbl_803662E0(r0)
    mr r8, r30
    lwz r0, lbl_80366300(r0)
    psq_l f7, 0x0(r8), 0, 0
    slwi r3, r4, 2
    psq_l f6, 0x80(r8), 0, 0
    slwi r5, r0, 2
    psq_l f5, 0x40(r8), 0, 0
    mr r6, r3
    ps_add f9, f7, f6
    psq_l f4, 0xc0(r8), 0, 0
    ps_sub f3, f7, f6
    add r5, r6, r5
    ps_add f9, f9, f31
    li r0, 0x3
    ps_add f8, f5, f4
    add r4, r7, r6
    ps_sub f2, f5, f4
    ps_add f4, f9, f8
    add r3, r7, r5
    ps_add f3, f3, f31
    mtctr r0
    L_8023CAA4:
    psq_l f11, 0x20(r8), 0, 0
    ps_msub f2, f2, f27, f8
    psq_l f10, 0x60(r8), 0, 0
    ps_sub f12, f9, f8
    ps_add f1, f3, f2
    psq_l f9, 0xa0(r8), 0, 0
    ps_sub f13, f3, f2
    psq_l f8, 0xe0(r8), 0, 0
    ps_add f3, f9, f10
    ps_sub f9, f9, f10
    addi r8, r8, 0x8
    ps_add f2, f11, f8
    ps_sub f11, f11, f8
    psq_l f7, 0x0(r8), 0, 0
    ps_add f8, f2, f3
    ps_sub f10, f2, f3
    ps_add f3, f9, f11
    psq_l f6, 0x80(r8), 0, 0
    ps_add f2, f4, f8
    ps_mul f3, f3, f28
    psq_l f5, 0x40(r8), 0, 0
    ps_sub f0, f4, f8
    ps_madd f9, f9, f30, f3
    psq_l f4, 0xc0(r8), 0, 0
    ps_sub f9, f9, f8
    addi r6, r6, 0x2
    psq_st f2, 0x0(r4), 0, 6
    ps_msub f11, f11, f29, f3
    ps_add f2, f1, f9
    ps_msub f10, f10, f27, f9
    ps_sub f1, f1, f9
    psq_st f2, 0x8(r4), 0, 6
    ps_add f3, f13, f10
    ps_add f11, f11, f10
    psq_st f3, 0x10(r4), 0, 6
    addi r5, r5, 0x2
    ps_sub f2, f12, f11
    ps_add f3, f12, f11
    psq_st f2, 0x18(r4), 0, 6
    ps_sub f2, f13, f10
    ps_add f9, f7, f6
    psq_st f3, 0x0(r3), 0, 6
    ps_sub f3, f7, f6
    ps_add f9, f9, f31
    psq_st f2, 0x8(r3), 0, 6
    ps_add f8, f5, f4
    ps_sub f2, f5, f4
    psq_st f1, 0x10(r3), 0, 6
    add r4, r7, r6
    ps_add f4, f9, f8
    psq_st f0, 0x18(r3), 0, 6
    ps_add f3, f3, f31
    add r3, r7, r5
    bdnz L_8023CAA4
    psq_l f11, 0x20(r8), 0, 0
    ps_msub f2, f2, f27, f8
    psq_l f10, 0x60(r8), 0, 0
    ps_sub f12, f9, f8
    ps_add f1, f3, f2
    psq_l f9, 0xa0(r8), 0, 0
    ps_sub f13, f3, f2
    psq_l f8, 0xe0(r8), 0, 0
    ps_add f3, f9, f10
    ps_sub f9, f9, f10
    ps_add f2, f11, f8
    ps_sub f11, f11, f8
    ps_add f8, f2, f3
    ps_sub f10, f2, f3
    ps_add f3, f9, f11
    ps_add f2, f4, f8
    ps_mul f3, f3, f28
    ps_sub f0, f4, f8
    ps_madd f9, f9, f30, f3
    psq_st f2, 0x0(r4), 0, 6
    ps_sub f9, f9, f8
    ps_msub f11, f11, f29, f3
    psq_st f0, 0x18(r3), 0, 6
    ps_add f2, f1, f9
    ps_msub f10, f10, f27, f9
    ps_sub f1, f1, f9
    psq_st f2, 0x8(r4), 0, 6
    ps_add f3, f13, f10
    ps_add f11, f11, f10
    psq_st f1, 0x10(r3), 0, 6
    psq_st f3, 0x10(r4), 0, 6
    ps_sub f2, f12, f11
    ps_add f3, f12, f11
    psq_st f2, 0x18(r4), 0, 6
    ps_sub f2, f13, f10
    psq_st f3, 0x0(r3), 0, 6
    psq_st f2, 0x8(r3), 0, 6
    lwz r5, lbl_80366330(r0)
    lbz r0, 0x6a9(r5)
    cmplwi r0, 0x0
    beq L_8023CC90
    lhz r4, 0x6ac(r5)
    subi r0, r4, 0x1
    sth r0, 0x6ac(r5)
    lwz r4, lbl_80366330(r0)
    lhz r0, 0x6ac(r4)
    cmplwi r0, 0x0
    bne L_8023CC90
    lhz r0, 0x6aa(r4)
    sth r0, 0x6ac(r4)
    lwz r4, lbl_80366330(r0)
    lwz r3, 0x6a4(r4)
    addi r0, r3, 0x6
    clrrwi r3, r0, 3
    addi r0, r3, 0x1
    stw r0, 0x6a4(r4)
    lwz r3, lbl_80366330(r0)
    lwz r0, 0x6a4(r3)
    cmplwi r0, 0x20
    ble L_8023CC74
    li r0, 0x21
    stw r0, 0x6a4(r3)
    L_8023CC74:
    lwz r3, lbl_80366330(r0)
    li r0, 0x0
    sth r0, 0x684(r3)
    lwz r3, lbl_80366330(r0)
    sth r0, 0x68a(r3)
    lwz r3, lbl_80366330(r0)
    sth r0, 0x690(r3)
    L_8023CC90:
    addi r29, r29, 0x1
    L_8023CC94:
    lwz r3, lbl_80366330(r0)
    clrlwi r4, r29, 24
    lhz r0, 0x696(r3)
    cmpw r4, r0
    blt L_8023B30C
    srwi r29, r28, 4
    lwz r3, 0x6b0(r3)
    lwz r4, 0x10c(r30)
    extlwi r5, r28, 24, 4
    bl fn_801FFCE8
    lwz r3, lbl_80366330(r0)
    slwi r5, r29, 6
    lwz r4, 0x110(r30)
    lwz r3, 0x6b4(r3)
    bl fn_801FFCE8
    lwz r3, lbl_80366330(r0)
    slwi r5, r29, 6
    lwz r4, 0x114(r30)
    lwz r3, 0x6b8(r3)
    bl fn_801FFCE8
    lwz r5, lbl_80366330(r0)
    slwi r0, r29, 8
    slwi r4, r29, 6
    lwz r3, 0x6b0(r5)
    add r0, r3, r0
    stw r0, 0x6b0(r5)
    lwz r3, lbl_80366330(r0)
    lwz r0, 0x6b4(r3)
    add r0, r0, r4
    stw r0, 0x6b4(r3)
    lwz r3, lbl_80366330(r0)
    lwz r0, 0x6b8(r3)
    add r0, r0, r4
    stw r0, 0x6b8(r3)
    lwz r0, 0x44(r1)
    lfd f31, 0x38(r1)
    lfd f30, 0x30(r1)
    lfd f29, 0x28(r1)
    lfd f28, 0x20(r1)
    lfd f27, 0x18(r1)
    lwz r31, 0x14(r1)
    lwz r30, 0x10(r1)
    lwz r29, 0xc(r1)
    lwz r28, 0x8(r1)
    addi r1, r1, 0x40
    mtlr r0
    blr
}

asm void fn_8023CD50(...) {
    nofralloc
    stwu r1, -0x20(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    dcbz r0, r4
    lwz r12, lbl_80366220(r0)
    lwz r11, 0x6a4(r3)
    addi r9, r12, 0x20
    lwz r10, 0x6a0(r3)
    addi r5, r11, 0x4
    cmpwi r11, 0x1c
    rlwnm r8, r10, r5, 27, 31
    bgt L_8023CE44
    lbzx r5, r12, r8
    lbzx r9, r9, r8
    cmpwi r5, 0xff
    beq L_8023CDA0
    add r11, r11, r9
    stw r11, 0x6a4(r3)
    b L_8023CFE8
    L_8023CDA0:
    addi r6, r12, 0x44
    addi r11, r11, 0x5
    li r0, 0x14
    li r5, 0x5
    addi r6, r6, 0x14
    L_8023CDB4:
    cmpwi r11, 0x21
    slwi r8, r8, 1
    beq L_8023CDD4
    rlwnm r9, r10, r11, 31, 31
    lwzu r0, 0x4(r6)
    or r8, r8, r9
    addi r11, r11, 0x1
    b L_8023CE18
    L_8023CDD4:
    lwz r9, 0x69c(r3)
    li r11, 0x1
    lwzu r10, 0x4(r9)
    lwzu r0, 0x4(r6)
    stw r9, 0x69c(r3)
    rlwimi r8, r10, 1, 31, 31
    stw r10, 0x6a0(r3)
    b L_8023CE04
    L_8023CDF4:
    slwi r8, r8, 1
    rlwnm r9, r10, r11, 31, 31
    lwzu r0, 0x4(r6)
    or r8, r8, r9
    L_8023CE04:
    cmpw r8, r0
    addi r11, r11, 0x1
    addi r5, r5, 0x1
    bgt L_8023CDF4
    b L_8023CE24
    L_8023CE18:
    cmpw r8, r0
    addi r5, r5, 0x1
    bgt L_8023CDB4
    L_8023CE24:
    stw r11, 0x6a4(r3)
    slwi r0, r5, 2
    add r5, r12, r0
    lwz r6, 0x40(r12)
    lwz r0, 0x8c(r5)
    add r0, r0, r6
    lbzx r5, r8, r0
    b L_8023CFE8
    L_8023CE44:
    cmpwi r11, 0x21
    lwz r8, 0x69c(r3)
    beq L_8023CF00
    cmpwi r11, 0x20
    rlwnm r5, r10, r5, 27, 31
    beq L_8023CE84
    lbzx r8, r12, r5
    lbzx r9, r9, r5
    cmpwi r8, 0xff
    add r5, r11, r9
    beq L_8023CF64
    cmpwi r5, 0x21
    stw r5, 0x6a4(r3)
    bgt L_8023CF64
    mr r5, r8
    b L_8023CFE8
    L_8023CE84:
    lwzu r10, 0x4(r8)
    stw r8, 0x69c(r3)
    rlwimi r5, r10, 4, 28, 31
    lbzx r8, r12, r5
    lbzx r9, r9, r5
    stw r10, 0x6a0(r3)
    cmpwi r8, 0xff
    stw r9, 0x6a4(r3)
    beq L_8023CEB0
    mr r5, r8
    b L_8023CFE8
    L_8023CEB0:
    addi r6, r12, 0x44
    li r11, 0x14
    addi r6, r6, 0x14
    slwi r8, r5, 27
    li r11, 0x5
    rlwimi r8, r10, 31, 1, 31
    L_8023CEC8:
    subfic r10, r11, 0x1f
    lwzu r0, 0x4(r6)
    srw r5, r8, r10
    cmpw r5, r0
    addi r11, r11, 0x1
    bgt L_8023CEC8
    stw r11, 0x6a4(r3)
    L_8023CEE4:
    slwi r0, r11, 2
    lwz r7, 0x40(r12)
    add r6, r12, r0
    lwz r0, 0x8c(r6)
    add r0, r0, r7
    lbzx r5, r5, r0
    b L_8023CFE8
    L_8023CF00:
    lwzu r10, 0x4(r8)
    srwi r5, r10, 27
    stw r8, 0x69c(r3)
    lbzx r11, r12, r5
    lbzx r9, r9, r5
    cmpwi r11, 0xff
    stw r10, 0x6a0(r3)
    addi r9, r9, 0x1
    beq L_8023CF30
    stw r9, 0x6a4(r3)
    mr r5, r11
    b L_8023CFE8
    L_8023CF30:
    li r11, 0x5
    li r6, 0x14
    L_8023CF38:
    subfic r8, r11, 0x1f
    addi r11, r11, 0x1
    addi r6, r6, 0x4
    srw r5, r10, r8
    add r7, r12, r6
    lwz r0, 0x44(r7)
    cmpw r5, r0
    bgt L_8023CF38
    addi r0, r11, 0x1
    stw r0, 0x6a4(r3)
    b L_8023CEE4
    L_8023CF64:
    subfic r0, r11, 0x21
    li r5, -0x1
    slw r7, r5, r0
    andc r5, r10, r7
    addi r7, r12, 0x44
    lwz r8, 0x69c(r3)
    subfic r6, r11, 0x21
    addi r11, r6, 0x1
    slwi r6, r6, 2
    lwzu r10, 0x4(r8)
    add r7, r7, r6
    stw r8, 0x69c(r3)
    slwi r5, r5, 1
    stw r10, 0x6a0(r3)
    rlwimi r5, r10, 1, 31, 31
    lwzu r6, 0x4(r7)
    li r8, 0x2
    b L_8023CFC0
    L_8023CFAC:
    slwi r5, r5, 1
    addi r11, r11, 0x1
    lwzu r6, 0x4(r7)
    add r5, r5, r9
    addi r8, r8, 0x1
    L_8023CFC0:
    cmpw r5, r6
    rlwnm r9, r10, r8, 31, 31
    bgt L_8023CFAC
    stw r8, 0x6a4(r3)
    slwi r0, r11, 2
    add r6, r12, r0
    lwz r7, 0x40(r12)
    lwz r0, 0x8c(r6)
    add r0, r0, r7
    lbzx r5, r5, r0
    L_8023CFE8:
    li r0, 0x20
    dcbz r4, r0
    li r7, 0x0
    li r0, 0x40
    dcbz r4, r0
    cmpwi r5, 0x0
    beq L_8023D084
    lwz r7, 0x6a4(r3)
    subfic r8, r7, 0x21
    lwz r6, 0x6a0(r3)
    subfc. r9, r8, r5
    subi r10, r7, 0x1
    bgt L_8023D034
    add r0, r7, r5
    slw r7, r6, r10
    stw r0, 0x6a4(r3)
    subfic r0, r5, 0x20
    srw r7, r7, r0
    b L_8023D060
    L_8023D034:
    lwz r7, 0x69c(r3)
    slw r0, r6, r10
    lwzu r6, 0x4(r7)
    addi r9, r9, 0x1
    stw r6, 0x6a0(r3)
    srw r6, r6, r8
    stw r7, 0x69c(r3)
    add r0, r6, r0
    stw r9, 0x6a4(r3)
    subfic r9, r5, 0x20
    srw r7, r0, r9
    L_8023D060:
    extsh r0, r7
    cntlzw r6, r0
    subfic r0, r5, 0x20
    cmpw r6, r0
    ble L_8023D084
    li r0, -0x1
    slw r0, r0, r5
    add r7, r0, r7
    addi r7, r7, 0x1
    L_8023D084:
    li r0, 0x60
    dcbz r4, r0
    lha r0, 0x684(r3)
    add r0, r0, r7
    sth r0, 0x684(r3)
    sth r0, 0x0(r4)
    lwz r8, lbl_80366280(r0)
    lwz r6, 0x6a4(r3)
    addi r7, r8, 0x20
    lwz r0, 0x6a0(r3)
    li r5, 0x1
    lis r9, lbl_8027DC40@ha
    addi r10, r9, lbl_8027DC40@l
    b L_8023D3A8
    L_8023D0BC:
    addi r31, r6, 0x4
    cmpwi r6, 0x1c
    rlwnm r12, r0, r31, 27, 31
    bgt L_8023D180
    lbzx r30, r8, r12
    lbzx r31, r7, r12
    cmpwi r30, 0xff
    beq L_8023D0E4
    add r6, r6, r31
    b L_8023D308
    L_8023D0E4:
    addi r6, r6, 0x5
    addi r9, r8, 0x44
    li r11, 0x14
    li r31, 0x5
    addi r9, r9, 0x14
    L_8023D0F8:
    cmpwi r6, 0x21
    slwi r12, r12, 1
    beq L_8023D118
    rlwnm r30, r0, r6, 31, 31
    lwzu r11, 0x4(r9)
    or r12, r12, r30
    addi r6, r6, 0x1
    b L_8023D158
    L_8023D118:
    lwz r30, 0x69c(r3)
    li r6, 0x1
    lwzu r0, 0x4(r30)
    lwzu r11, 0x4(r9)
    stw r30, 0x69c(r3)
    rlwimi r12, r0, 1, 31, 31
    b L_8023D144
    L_8023D134:
    slwi r12, r12, 1
    rlwnm r30, r0, r6, 31, 31
    lwzu r11, 0x4(r9)
    or r12, r12, r30
    L_8023D144:
    cmpw r12, r11
    addi r6, r6, 0x1
    addi r31, r31, 0x1
    bgt L_8023D134
    b L_8023D164
    L_8023D158:
    cmpw r12, r11
    addi r31, r31, 0x1
    bgt L_8023D0F8
    L_8023D164:
    slwi r9, r31, 2
    lwz r11, 0x40(r8)
    add r9, r8, r9
    lwz r9, 0x8c(r9)
    add r9, r9, r11
    lbzx r30, r12, r9
    b L_8023D308
    L_8023D180:
    cmpwi r6, 0x21
    lwz r12, 0x69c(r3)
    beq L_8023D1BC
    cmpwi r6, 0x20
    rlwnm r31, r0, r31, 27, 31
    beq L_8023D220
    lbzx r30, r8, r31
    lbzx r29, r7, r31
    cmpwi r30, 0xff
    add r31, r6, r29
    beq L_8023D28C
    cmpwi r31, 0x21
    bgt L_8023D28C
    mr r6, r31
    b L_8023D308
    L_8023D1BC:
    lwzu r0, 0x4(r12)
    srwi r31, r0, 27
    stw r12, 0x69c(r3)
    lbzx r30, r8, r31
    lbzx r12, r7, r31
    cmpwi r30, 0xff
    addi r6, r12, 0x1
    beq L_8023D1E0
    b L_8023D308
    L_8023D1E0:
    li r30, 0x5
    li r6, 0x14
    L_8023D1E8:
    subfic r12, r30, 0x1f
    addi r30, r30, 0x1
    addi r6, r6, 0x4
    srw r31, r0, r12
    add r12, r8, r6
    lwz r9, 0x44(r12)
    cmpw r31, r9
    bgt L_8023D1E8
    lwz r11, 0x40(r8)
    addi r6, r30, 0x1
    lwz r9, 0x8c(r12)
    add r9, r9, r11
    lbzx r30, r31, r9
    b L_8023D308
    L_8023D220:
    lwzu r0, 0x4(r12)
    stw r12, 0x69c(r3)
    rlwimi r31, r0, 4, 28, 31
    lbzx r30, r8, r31
    lbzx r6, r7, r31
    cmpwi r30, 0xff
    beq L_8023D240
    b L_8023D308
    L_8023D240:
    addi r9, r8, 0x44
    li r6, 0x14
    addi r9, r9, 0x14
    slwi r12, r31, 27
    li r6, 0x5
    rlwimi r12, r0, 31, 1, 31
    L_8023D258:
    subfic r30, r6, 0x1f
    lwzu r11, 0x4(r9)
    srw r31, r12, r30
    cmpw r31, r11
    addi r6, r6, 0x1
    bgt L_8023D258
    slwi r9, r6, 2
    lwz r11, 0x40(r8)
    add r9, r8, r9
    lwz r9, 0x8c(r9)
    add r9, r9, r11
    lbzx r30, r31, r9
    b L_8023D308
    L_8023D28C:
    subfic r9, r6, 0x21
    li r11, -0x1
    slw r9, r11, r9
    andc r31, r0, r9
    addi r9, r8, 0x44
    lwz r12, 0x69c(r3)
    subfic r11, r6, 0x21
    addi r30, r11, 0x1
    slwi r11, r11, 2
    lwzu r0, 0x4(r12)
    add r9, r9, r11
    stw r12, 0x69c(r3)
    slwi r31, r31, 1
    rlwimi r31, r0, 1, 31, 31
    lwzu r11, 0x4(r9)
    li r6, 0x2
    b L_8023D2E4
    L_8023D2D0:
    slwi r31, r31, 1
    addi r30, r30, 0x1
    lwzu r11, 0x4(r9)
    add r31, r31, r29
    addi r6, r6, 0x1
    L_8023D2E4:
    cmpw r31, r11
    rlwnm r29, r0, r6, 31, 31
    bgt L_8023D2D0
    slwi r9, r30, 2
    lwz r11, 0x40(r8)
    add r9, r8, r9
    lwz r9, 0x8c(r9)
    add r9, r9, r11
    lbzx r30, r31, r9
    L_8023D308:
    andi. r29, r30, 0xf
    srawi r30, r30, 4
    beq L_8023D398
    add r5, r5, r30
    subfic r31, r6, 0x21
    subfc. r12, r31, r29
    subi r9, r6, 0x1
    bgt L_8023D33C
    add r6, r6, r29
    slw r11, r0, r9
    subfic r9, r29, 0x20
    srw r30, r11, r9
    b L_8023D360
    L_8023D33C:
    lwz r11, 0x69c(r3)
    slw r9, r0, r9
    lwzu r0, 0x4(r11)
    addi r6, r12, 0x1
    stw r11, 0x69c(r3)
    srw r11, r0, r31
    add r9, r11, r9
    subfic r12, r29, 0x20
    srw r30, r9, r12
    L_8023D360:
    cntlzw r11, r30
    subfic r9, r29, 0x20
    cmpw r11, r9
    ble L_8023D380
    li r9, -0x1
    slw r9, r9, r29
    add r30, r9, r30
    addi r30, r30, 0x1
    L_8023D380:
    add r9, r10, r5
    lbz r9, 0x0(r9)
    extsh r11, r30
    slwi r9, r9, 1
    sthx r11, r4, r9
    b L_8023D3A4
    L_8023D398:
    cmpwi r30, 0xf
    bne L_8023D3B0
    addi r5, r5, 0xf
    L_8023D3A4:
    addi r5, r5, 0x1
    L_8023D3A8:
    cmpwi r5, 0x40
    blt L_8023D0BC
    L_8023D3B0:
    stw r6, 0x6a4(r3)
    stw r0, 0x6a0(r3)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    addi r1, r1, 0x20
    blr
}

asm void fn_8023D3CC(...) {
    nofralloc
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    stw r30, 0x10(r1)
    dcbz r0, r4
    lwz r12, lbl_80366240(r0)
    lwz r11, 0x6a4(r3)
    addi r9, r12, 0x20
    lwz r10, 0x6a0(r3)
    addi r5, r11, 0x4
    cmpwi r11, 0x1c
    rlwnm r8, r10, r5, 27, 31
    bgt L_8023D4BC
    lbzx r5, r12, r8
    lbzx r9, r9, r8
    cmpwi r5, 0xff
    beq L_8023D418
    add r11, r11, r9
    stw r11, 0x6a4(r3)
    b L_8023D660
    L_8023D418:
    addi r6, r12, 0x44
    addi r11, r11, 0x5
    li r0, 0x14
    li r5, 0x5
    addi r6, r6, 0x14
    L_8023D42C:
    cmpwi r11, 0x21
    slwi r8, r8, 1
    beq L_8023D44C
    rlwnm r9, r10, r11, 31, 31
    lwzu r0, 0x4(r6)
    or r8, r8, r9
    addi r11, r11, 0x1
    b L_8023D490
    L_8023D44C:
    lwz r9, 0x69c(r3)
    li r11, 0x1
    lwzu r10, 0x4(r9)
    lwzu r0, 0x4(r6)
    stw r9, 0x69c(r3)
    rlwimi r8, r10, 1, 31, 31
    stw r10, 0x6a0(r3)
    b L_8023D47C
    L_8023D46C:
    slwi r8, r8, 1
    rlwnm r9, r10, r11, 31, 31
    lwzu r0, 0x4(r6)
    or r8, r8, r9
    L_8023D47C:
    cmpw r8, r0
    addi r11, r11, 0x1
    addi r5, r5, 0x1
    bgt L_8023D46C
    b L_8023D49C
    L_8023D490:
    cmpw r8, r0
    addi r5, r5, 0x1
    bgt L_8023D42C
    L_8023D49C:
    stw r11, 0x6a4(r3)
    slwi r0, r5, 2
    add r5, r12, r0
    lwz r6, 0x40(r12)
    lwz r0, 0x8c(r5)
    add r0, r0, r6
    lbzx r5, r8, r0
    b L_8023D660
    L_8023D4BC:
    cmpwi r11, 0x21
    lwz r8, 0x69c(r3)
    beq L_8023D578
    cmpwi r11, 0x20
    rlwnm r5, r10, r5, 27, 31
    beq L_8023D4FC
    lbzx r8, r12, r5
    lbzx r9, r9, r5
    cmpwi r8, 0xff
    add r5, r11, r9
    beq L_8023D5DC
    cmpwi r5, 0x21
    stw r5, 0x6a4(r3)
    bgt L_8023D5DC
    mr r5, r8
    b L_8023D660
    L_8023D4FC:
    lwzu r10, 0x4(r8)
    stw r8, 0x69c(r3)
    rlwimi r5, r10, 4, 28, 31
    lbzx r8, r12, r5
    lbzx r9, r9, r5
    stw r10, 0x6a0(r3)
    cmpwi r8, 0xff
    stw r9, 0x6a4(r3)
    beq L_8023D528
    mr r5, r8
    b L_8023D660
    L_8023D528:
    addi r6, r12, 0x44
    li r11, 0x14
    addi r6, r6, 0x14
    slwi r8, r5, 27
    li r11, 0x5
    rlwimi r8, r10, 31, 1, 31
    L_8023D540:
    subfic r10, r11, 0x1f
    lwzu r0, 0x4(r6)
    srw r5, r8, r10
    cmpw r5, r0
    addi r11, r11, 0x1
    bgt L_8023D540
    stw r11, 0x6a4(r3)
    L_8023D55C:
    slwi r0, r11, 2
    lwz r7, 0x40(r12)
    add r6, r12, r0
    lwz r0, 0x8c(r6)
    add r0, r0, r7
    lbzx r5, r5, r0
    b L_8023D660
    L_8023D578:
    lwzu r10, 0x4(r8)
    srwi r5, r10, 27
    stw r8, 0x69c(r3)
    lbzx r11, r12, r5
    lbzx r9, r9, r5
    cmpwi r11, 0xff
    stw r10, 0x6a0(r3)
    addi r9, r9, 0x1
    beq L_8023D5A8
    stw r9, 0x6a4(r3)
    mr r5, r11
    b L_8023D660
    L_8023D5A8:
    li r11, 0x5
    li r6, 0x14
    L_8023D5B0:
    subfic r8, r11, 0x1f
    addi r11, r11, 0x1
    addi r6, r6, 0x4
    srw r5, r10, r8
    add r7, r12, r6
    lwz r0, 0x44(r7)
    cmpw r5, r0
    bgt L_8023D5B0
    addi r0, r11, 0x1
    stw r0, 0x6a4(r3)
    b L_8023D55C
    L_8023D5DC:
    subfic r0, r11, 0x21
    li r5, -0x1
    slw r7, r5, r0
    andc r5, r10, r7
    addi r7, r12, 0x44
    lwz r8, 0x69c(r3)
    subfic r6, r11, 0x21
    addi r11, r6, 0x1
    slwi r6, r6, 2
    lwzu r10, 0x4(r8)
    add r7, r7, r6
    stw r8, 0x69c(r3)
    slwi r5, r5, 1
    stw r10, 0x6a0(r3)
    rlwimi r5, r10, 1, 31, 31
    lwzu r6, 0x4(r7)
    li r8, 0x2
    b L_8023D638
    L_8023D624:
    slwi r5, r5, 1
    addi r11, r11, 0x1
    lwzu r6, 0x4(r7)
    add r5, r5, r9
    addi r8, r8, 0x1
    L_8023D638:
    cmpw r5, r6
    rlwnm r9, r10, r8, 31, 31
    bgt L_8023D624
    stw r8, 0x6a4(r3)
    slwi r0, r11, 2
    add r6, r12, r0
    lwz r7, 0x40(r12)
    lwz r0, 0x8c(r6)
    add r0, r0, r7
    lbzx r5, r5, r0
    L_8023D660:
    li r0, 0x20
    dcbz r4, r0
    li r7, 0x0
    li r0, 0x40
    dcbz r4, r0
    cmpwi r5, 0x0
    beq L_8023D6FC
    lwz r9, 0x6a4(r3)
    subfic r10, r9, 0x21
    lwz r7, 0x6a0(r3)
    subfc. r11, r10, r5
    subi r12, r9, 0x1
    bgt L_8023D6AC
    add r0, r9, r5
    slw r9, r7, r12
    stw r0, 0x6a4(r3)
    subfic r0, r5, 0x20
    srw r7, r9, r0
    b L_8023D6D8
    L_8023D6AC:
    lwz r9, 0x69c(r3)
    slw r0, r7, r12
    lwzu r7, 0x4(r9)
    addi r11, r11, 0x1
    stw r7, 0x6a0(r3)
    srw r7, r7, r10
    stw r9, 0x69c(r3)
    add r0, r7, r0
    stw r11, 0x6a4(r3)
    subfic r11, r5, 0x20
    srw r7, r0, r11
    L_8023D6D8:
    extsh r0, r7
    cntlzw r6, r0
    subfic r0, r5, 0x20
    cmpw r6, r0
    ble L_8023D6FC
    li r0, -0x1
    slw r0, r0, r5
    add r7, r0, r7
    addi r7, r7, 0x1
    L_8023D6FC:
    li r0, 0x60
    dcbz r4, r0
    lha r0, 0x68a(r3)
    lis r5, lbl_8027DC40@ha
    addi r8, r5, lbl_8027DC40@l
    add r0, r0, r7
    sth r0, 0x68a(r3)
    li r6, 0x1
    sth r0, 0x0(r4)
    b L_8023DA5C
    L_8023D724:
    lwz r30, lbl_803662A0(r0)
    lwz r31, 0x6a4(r3)
    addi r11, r30, 0x20
    lwz r12, 0x6a0(r3)
    addi r5, r31, 0x4
    cmpwi r31, 0x1c
    rlwnm r10, r12, r5, 27, 31
    bgt L_8023D804
    lbzx r5, r30, r10
    lbzx r11, r11, r10
    cmpwi r5, 0xff
    beq L_8023D760
    add r31, r31, r11
    stw r31, 0x6a4(r3)
    b L_8023D9A8
    L_8023D760:
    addi r7, r30, 0x44
    addi r31, r31, 0x5
    li r0, 0x14
    li r5, 0x5
    addi r7, r7, 0x14
    L_8023D774:
    cmpwi r31, 0x21
    slwi r10, r10, 1
    beq L_8023D794
    rlwnm r11, r12, r31, 31, 31
    lwzu r0, 0x4(r7)
    or r10, r10, r11
    addi r31, r31, 0x1
    b L_8023D7D8
    L_8023D794:
    lwz r11, 0x69c(r3)
    li r31, 0x1
    lwzu r12, 0x4(r11)
    lwzu r0, 0x4(r7)
    stw r11, 0x69c(r3)
    rlwimi r10, r12, 1, 31, 31
    stw r12, 0x6a0(r3)
    b L_8023D7C4
    L_8023D7B4:
    slwi r10, r10, 1
    rlwnm r11, r12, r31, 31, 31
    lwzu r0, 0x4(r7)
    or r10, r10, r11
    L_8023D7C4:
    cmpw r10, r0
    addi r31, r31, 0x1
    addi r5, r5, 0x1
    bgt L_8023D7B4
    b L_8023D7E4
    L_8023D7D8:
    cmpw r10, r0
    addi r5, r5, 0x1
    bgt L_8023D774
    L_8023D7E4:
    stw r31, 0x6a4(r3)
    slwi r0, r5, 2
    add r5, r30, r0
    lwz r7, 0x40(r30)
    lwz r0, 0x8c(r5)
    add r0, r0, r7
    lbzx r5, r10, r0
    b L_8023D9A8
    L_8023D804:
    cmpwi r31, 0x21
    lwz r10, 0x69c(r3)
    beq L_8023D8C0
    cmpwi r31, 0x20
    rlwnm r5, r12, r5, 27, 31
    beq L_8023D844
    lbzx r10, r30, r5
    lbzx r11, r11, r5
    cmpwi r10, 0xff
    add r5, r31, r11
    beq L_8023D924
    cmpwi r5, 0x21
    stw r5, 0x6a4(r3)
    bgt L_8023D924
    mr r5, r10
    b L_8023D9A8
    L_8023D844:
    lwzu r12, 0x4(r10)
    stw r10, 0x69c(r3)
    rlwimi r5, r12, 4, 28, 31
    lbzx r10, r30, r5
    lbzx r11, r11, r5
    stw r12, 0x6a0(r3)
    cmpwi r10, 0xff
    stw r11, 0x6a4(r3)
    beq L_8023D870
    mr r5, r10
    b L_8023D9A8
    L_8023D870:
    addi r7, r30, 0x44
    li r31, 0x14
    addi r7, r7, 0x14
    slwi r10, r5, 27
    li r31, 0x5
    rlwimi r10, r12, 31, 1, 31
    L_8023D888:
    subfic r12, r31, 0x1f
    lwzu r0, 0x4(r7)
    srw r5, r10, r12
    cmpw r5, r0
    addi r31, r31, 0x1
    bgt L_8023D888
    stw r31, 0x6a4(r3)
    L_8023D8A4:
    slwi r0, r31, 2
    lwz r9, 0x40(r30)
    add r7, r30, r0
    lwz r0, 0x8c(r7)
    add r0, r0, r9
    lbzx r5, r5, r0
    b L_8023D9A8
    L_8023D8C0:
    lwzu r12, 0x4(r10)
    srwi r5, r12, 27
    stw r10, 0x69c(r3)
    lbzx r31, r30, r5
    lbzx r11, r11, r5
    cmpwi r31, 0xff
    stw r12, 0x6a0(r3)
    addi r11, r11, 0x1
    beq L_8023D8F0
    stw r11, 0x6a4(r3)
    mr r5, r31
    b L_8023D9A8
    L_8023D8F0:
    li r31, 0x5
    li r7, 0x14
    L_8023D8F8:
    subfic r10, r31, 0x1f
    addi r31, r31, 0x1
    addi r7, r7, 0x4
    srw r5, r12, r10
    add r9, r30, r7
    lwz r0, 0x44(r9)
    cmpw r5, r0
    bgt L_8023D8F8
    addi r0, r31, 0x1
    stw r0, 0x6a4(r3)
    b L_8023D8A4
    L_8023D924:
    subfic r0, r31, 0x21
    li r5, -0x1
    slw r9, r5, r0
    andc r5, r12, r9
    addi r9, r30, 0x44
    lwz r10, 0x69c(r3)
    subfic r7, r31, 0x21
    addi r31, r7, 0x1
    slwi r7, r7, 2
    lwzu r12, 0x4(r10)
    add r9, r9, r7
    stw r10, 0x69c(r3)
    slwi r5, r5, 1
    stw r12, 0x6a0(r3)
    rlwimi r5, r12, 1, 31, 31
    lwzu r7, 0x4(r9)
    li r10, 0x2
    b L_8023D980
    L_8023D96C:
    slwi r5, r5, 1
    addi r31, r31, 0x1
    lwzu r7, 0x4(r9)
    add r5, r5, r11
    addi r10, r10, 0x1
    L_8023D980:
    cmpw r5, r7
    rlwnm r11, r12, r10, 31, 31
    bgt L_8023D96C
    stw r10, 0x6a4(r3)
    slwi r0, r31, 2
    add r7, r30, r0
    lwz r9, 0x40(r30)
    lwz r0, 0x8c(r7)
    add r0, r0, r9
    lbzx r5, r5, r0
    L_8023D9A8:
    clrlwi. r30, r5, 28
    srawi r7, r5, 4
    beq L_8023DA4C
    add r6, r6, r7
    lwz r9, 0x6a4(r3)
    subfic r10, r9, 0x21
    lwz r7, 0x6a0(r3)
    subf. r11, r10, r30
    subi r12, r9, 0x1
    bgt L_8023D9E8
    add r0, r9, r30
    slw r9, r7, r12
    stw r0, 0x6a4(r3)
    subfic r0, r30, 0x20
    srw r7, r9, r0
    b L_8023DA14
    L_8023D9E8:
    lwz r9, 0x69c(r3)
    slw r0, r7, r12
    lwzu r7, 0x4(r9)
    addi r11, r11, 0x1
    stw r7, 0x6a0(r3)
    srw r7, r7, r10
    stw r9, 0x69c(r3)
    add r0, r7, r0
    stw r11, 0x6a4(r3)
    subfic r11, r30, 0x20
    srw r7, r0, r11
    L_8023DA14:
    cntlzw r5, r7
    subfic r0, r30, 0x20
    cmpw r5, r0
    ble L_8023DA34
    li r0, -0x1
    slw r0, r0, r30
    add r7, r0, r7
    addi r7, r7, 0x1
    L_8023DA34:
    add r5, r8, r6
    lbz r0, 0x0(r5)
    extsh r5, r7
    slwi r0, r0, 1
    sthx r5, r4, r0
    b L_8023DA58
    L_8023DA4C:
    cmpwi r7, 0xf
    bne L_8023DA64
    addi r6, r6, 0xf
    L_8023DA58:
    addi r6, r6, 0x1
    L_8023DA5C:
    cmpwi r6, 0x40
    blt L_8023D724
    L_8023DA64:
    lwz r31, 0x14(r1)
    lwz r30, 0x10(r1)
    addi r1, r1, 0x18
    blr
}

asm void fn_8023DA74(...) {
    nofralloc
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    stw r30, 0x10(r1)
    dcbz r0, r4
    lwz r12, lbl_80366260(r0)
    lwz r11, 0x6a4(r3)
    addi r9, r12, 0x20
    lwz r10, 0x6a0(r3)
    addi r5, r11, 0x4
    cmpwi r11, 0x1c
    rlwnm r8, r10, r5, 27, 31
    bgt L_8023DB64
    lbzx r5, r12, r8
    lbzx r9, r9, r8
    cmpwi r5, 0xff
    beq L_8023DAC0
    add r11, r11, r9
    stw r11, 0x6a4(r3)
    b L_8023DD08
    L_8023DAC0:
    addi r6, r12, 0x44
    addi r11, r11, 0x5
    li r0, 0x14
    li r5, 0x5
    addi r6, r6, 0x14
    L_8023DAD4:
    cmpwi r11, 0x21
    slwi r8, r8, 1
    beq L_8023DAF4
    rlwnm r9, r10, r11, 31, 31
    lwzu r0, 0x4(r6)
    or r8, r8, r9
    addi r11, r11, 0x1
    b L_8023DB38
    L_8023DAF4:
    lwz r9, 0x69c(r3)
    li r11, 0x1
    lwzu r10, 0x4(r9)
    lwzu r0, 0x4(r6)
    stw r9, 0x69c(r3)
    rlwimi r8, r10, 1, 31, 31
    stw r10, 0x6a0(r3)
    b L_8023DB24
    L_8023DB14:
    slwi r8, r8, 1
    rlwnm r9, r10, r11, 31, 31
    lwzu r0, 0x4(r6)
    or r8, r8, r9
    L_8023DB24:
    cmpw r8, r0
    addi r11, r11, 0x1
    addi r5, r5, 0x1
    bgt L_8023DB14
    b L_8023DB44
    L_8023DB38:
    cmpw r8, r0
    addi r5, r5, 0x1
    bgt L_8023DAD4
    L_8023DB44:
    stw r11, 0x6a4(r3)
    slwi r0, r5, 2
    add r5, r12, r0
    lwz r6, 0x40(r12)
    lwz r0, 0x8c(r5)
    add r0, r0, r6
    lbzx r5, r8, r0
    b L_8023DD08
    L_8023DB64:
    cmpwi r11, 0x21
    lwz r8, 0x69c(r3)
    beq L_8023DC20
    cmpwi r11, 0x20
    rlwnm r5, r10, r5, 27, 31
    beq L_8023DBA4
    lbzx r8, r12, r5
    lbzx r9, r9, r5
    cmpwi r8, 0xff
    add r5, r11, r9
    beq L_8023DC84
    cmpwi r5, 0x21
    stw r5, 0x6a4(r3)
    bgt L_8023DC84
    mr r5, r8
    b L_8023DD08
    L_8023DBA4:
    lwzu r10, 0x4(r8)
    stw r8, 0x69c(r3)
    rlwimi r5, r10, 4, 28, 31
    lbzx r8, r12, r5
    lbzx r9, r9, r5
    stw r10, 0x6a0(r3)
    cmpwi r8, 0xff
    stw r9, 0x6a4(r3)
    beq L_8023DBD0
    mr r5, r8
    b L_8023DD08
    L_8023DBD0:
    addi r6, r12, 0x44
    li r11, 0x14
    addi r6, r6, 0x14
    slwi r8, r5, 27
    li r11, 0x5
    rlwimi r8, r10, 31, 1, 31
    L_8023DBE8:
    subfic r10, r11, 0x1f
    lwzu r0, 0x4(r6)
    srw r5, r8, r10
    cmpw r5, r0
    addi r11, r11, 0x1
    bgt L_8023DBE8
    stw r11, 0x6a4(r3)
    L_8023DC04:
    slwi r0, r11, 2
    lwz r7, 0x40(r12)
    add r6, r12, r0
    lwz r0, 0x8c(r6)
    add r0, r0, r7
    lbzx r5, r5, r0
    b L_8023DD08
    L_8023DC20:
    lwzu r10, 0x4(r8)
    srwi r5, r10, 27
    stw r8, 0x69c(r3)
    lbzx r11, r12, r5
    lbzx r9, r9, r5
    cmpwi r11, 0xff
    stw r10, 0x6a0(r3)
    addi r9, r9, 0x1
    beq L_8023DC50
    stw r9, 0x6a4(r3)
    mr r5, r11
    b L_8023DD08
    L_8023DC50:
    li r11, 0x5
    li r6, 0x14
    L_8023DC58:
    subfic r8, r11, 0x1f
    addi r11, r11, 0x1
    addi r6, r6, 0x4
    srw r5, r10, r8
    add r7, r12, r6
    lwz r0, 0x44(r7)
    cmpw r5, r0
    bgt L_8023DC58
    addi r0, r11, 0x1
    stw r0, 0x6a4(r3)
    b L_8023DC04
    L_8023DC84:
    subfic r0, r11, 0x21
    li r5, -0x1
    slw r7, r5, r0
    andc r5, r10, r7
    addi r7, r12, 0x44
    lwz r8, 0x69c(r3)
    subfic r6, r11, 0x21
    addi r11, r6, 0x1
    slwi r6, r6, 2
    lwzu r10, 0x4(r8)
    add r7, r7, r6
    stw r8, 0x69c(r3)
    slwi r5, r5, 1
    stw r10, 0x6a0(r3)
    rlwimi r5, r10, 1, 31, 31
    lwzu r6, 0x4(r7)
    li r8, 0x2
    b L_8023DCE0
    L_8023DCCC:
    slwi r5, r5, 1
    addi r11, r11, 0x1
    lwzu r6, 0x4(r7)
    add r5, r5, r9
    addi r8, r8, 0x1
    L_8023DCE0:
    cmpw r5, r6
    rlwnm r9, r10, r8, 31, 31
    bgt L_8023DCCC
    stw r8, 0x6a4(r3)
    slwi r0, r11, 2
    add r6, r12, r0
    lwz r7, 0x40(r12)
    lwz r0, 0x8c(r6)
    add r0, r0, r7
    lbzx r5, r5, r0
    L_8023DD08:
    li r0, 0x20
    dcbz r4, r0
    li r7, 0x0
    li r0, 0x40
    dcbz r4, r0
    cmpwi r5, 0x0
    beq L_8023DDA4
    lwz r9, 0x6a4(r3)
    subfic r10, r9, 0x21
    lwz r7, 0x6a0(r3)
    subf. r11, r10, r5
    subi r12, r9, 0x1
    bgt L_8023DD54
    add r0, r9, r5
    slw r9, r7, r12
    stw r0, 0x6a4(r3)
    subfic r0, r5, 0x20
    srw r7, r9, r0
    b L_8023DD80
    L_8023DD54:
    lwz r9, 0x69c(r3)
    slw r0, r7, r12
    lwzu r7, 0x4(r9)
    addi r11, r11, 0x1
    stw r7, 0x6a0(r3)
    srw r7, r7, r10
    stw r9, 0x69c(r3)
    add r0, r7, r0
    stw r11, 0x6a4(r3)
    subfic r11, r5, 0x20
    srw r7, r0, r11
    L_8023DD80:
    extsh r0, r7
    cntlzw r6, r0
    subfic r0, r5, 0x20
    cmpw r6, r0
    ble L_8023DDA4
    li r0, -0x1
    slw r0, r0, r5
    add r7, r0, r7
    addi r7, r7, 0x1
    L_8023DDA4:
    li r0, 0x60
    dcbz r4, r0
    lha r0, 0x690(r3)
    lis r5, lbl_8027DC40@ha
    addi r8, r5, lbl_8027DC40@l
    add r0, r0, r7
    sth r0, 0x690(r3)
    li r6, 0x1
    sth r0, 0x0(r4)
    b L_8023E104
    L_8023DDCC:
    lwz r30, lbl_803662C0(r0)
    lwz r31, 0x6a4(r3)
    addi r11, r30, 0x20
    lwz r12, 0x6a0(r3)
    addi r5, r31, 0x4
    cmpwi r31, 0x1c
    rlwnm r10, r12, r5, 27, 31
    bgt L_8023DEAC
    lbzx r5, r30, r10
    lbzx r11, r11, r10
    cmpwi r5, 0xff
    beq L_8023DE08
    add r31, r31, r11
    stw r31, 0x6a4(r3)
    b L_8023E050
    L_8023DE08:
    addi r7, r30, 0x44
    addi r31, r31, 0x5
    li r0, 0x14
    li r5, 0x5
    addi r7, r7, 0x14
    L_8023DE1C:
    cmpwi r31, 0x21
    slwi r10, r10, 1
    beq L_8023DE3C
    rlwnm r11, r12, r31, 31, 31
    lwzu r0, 0x4(r7)
    or r10, r10, r11
    addi r31, r31, 0x1
    b L_8023DE80
    L_8023DE3C:
    lwz r11, 0x69c(r3)
    li r31, 0x1
    lwzu r12, 0x4(r11)
    lwzu r0, 0x4(r7)
    stw r11, 0x69c(r3)
    rlwimi r10, r12, 1, 31, 31
    stw r12, 0x6a0(r3)
    b L_8023DE6C
    L_8023DE5C:
    slwi r10, r10, 1
    rlwnm r11, r12, r31, 31, 31
    lwzu r0, 0x4(r7)
    or r10, r10, r11
    L_8023DE6C:
    cmpw r10, r0
    addi r31, r31, 0x1
    addi r5, r5, 0x1
    bgt L_8023DE5C
    b L_8023DE8C
    L_8023DE80:
    cmpw r10, r0
    addi r5, r5, 0x1
    bgt L_8023DE1C
    L_8023DE8C:
    stw r31, 0x6a4(r3)
    slwi r0, r5, 2
    add r5, r30, r0
    lwz r7, 0x40(r30)
    lwz r0, 0x8c(r5)
    add r0, r0, r7
    lbzx r5, r10, r0
    b L_8023E050
    L_8023DEAC:
    cmpwi r31, 0x21
    lwz r10, 0x69c(r3)
    beq L_8023DF68
    cmpwi r31, 0x20
    rlwnm r5, r12, r5, 27, 31
    beq L_8023DEEC
    lbzx r10, r30, r5
    lbzx r11, r11, r5
    cmpwi r10, 0xff
    add r5, r31, r11
    beq L_8023DFCC
    cmpwi r5, 0x21
    stw r5, 0x6a4(r3)
    bgt L_8023DFCC
    mr r5, r10
    b L_8023E050
    L_8023DEEC:
    lwzu r12, 0x4(r10)
    stw r10, 0x69c(r3)
    rlwimi r5, r12, 4, 28, 31
    lbzx r10, r30, r5
    lbzx r11, r11, r5
    stw r12, 0x6a0(r3)
    cmpwi r10, 0xff
    stw r11, 0x6a4(r3)
    beq L_8023DF18
    mr r5, r10
    b L_8023E050
    L_8023DF18:
    addi r7, r30, 0x44
    li r31, 0x14
    addi r7, r7, 0x14
    slwi r10, r5, 27
    li r31, 0x5
    rlwimi r10, r12, 31, 1, 31
    L_8023DF30:
    subfic r12, r31, 0x1f
    lwzu r0, 0x4(r7)
    srw r5, r10, r12
    cmpw r5, r0
    addi r31, r31, 0x1
    bgt L_8023DF30
    stw r31, 0x6a4(r3)
    L_8023DF4C:
    slwi r0, r31, 2
    lwz r9, 0x40(r30)
    add r7, r30, r0
    lwz r0, 0x8c(r7)
    add r0, r0, r9
    lbzx r5, r5, r0
    b L_8023E050
    L_8023DF68:
    lwzu r12, 0x4(r10)
    srwi r5, r12, 27
    stw r10, 0x69c(r3)
    lbzx r31, r30, r5
    lbzx r11, r11, r5
    cmpwi r31, 0xff
    stw r12, 0x6a0(r3)
    addi r11, r11, 0x1
    beq L_8023DF98
    stw r11, 0x6a4(r3)
    mr r5, r31
    b L_8023E050
    L_8023DF98:
    li r31, 0x5
    li r7, 0x14
    L_8023DFA0:
    subfic r10, r31, 0x1f
    addi r31, r31, 0x1
    addi r7, r7, 0x4
    srw r5, r12, r10
    add r9, r30, r7
    lwz r0, 0x44(r9)
    cmpw r5, r0
    bgt L_8023DFA0
    addi r0, r31, 0x1
    stw r0, 0x6a4(r3)
    b L_8023DF4C
    L_8023DFCC:
    subfic r0, r31, 0x21
    li r5, -0x1
    slw r9, r5, r0
    andc r5, r12, r9
    addi r9, r30, 0x44
    lwz r10, 0x69c(r3)
    subfic r7, r31, 0x21
    addi r31, r7, 0x1
    slwi r7, r7, 2
    lwzu r12, 0x4(r10)
    add r9, r9, r7
    stw r10, 0x69c(r3)
    slwi r5, r5, 1
    stw r12, 0x6a0(r3)
    rlwimi r5, r12, 1, 31, 31
    lwzu r7, 0x4(r9)
    li r10, 0x2
    b L_8023E028
    L_8023E014:
    slwi r5, r5, 1
    addi r31, r31, 0x1
    lwzu r7, 0x4(r9)
    add r5, r5, r11
    addi r10, r10, 0x1
    L_8023E028:
    cmpw r5, r7
    rlwnm r11, r12, r10, 31, 31
    bgt L_8023E014
    stw r10, 0x6a4(r3)
    slwi r0, r31, 2
    add r7, r30, r0
    lwz r9, 0x40(r30)
    lwz r0, 0x8c(r7)
    add r0, r0, r9
    lbzx r5, r5, r0
    L_8023E050:
    clrlwi. r30, r5, 28
    srawi r7, r5, 4
    beq L_8023E0F4
    add r6, r6, r7
    lwz r9, 0x6a4(r3)
    subfic r10, r9, 0x21
    lwz r7, 0x6a0(r3)
    subf. r11, r10, r30
    subi r12, r9, 0x1
    bgt L_8023E090
    add r0, r9, r30
    slw r9, r7, r12
    stw r0, 0x6a4(r3)
    subfic r0, r30, 0x20
    srw r7, r9, r0
    b L_8023E0BC
    L_8023E090:
    lwz r9, 0x69c(r3)
    slw r0, r7, r12
    lwzu r7, 0x4(r9)
    addi r11, r11, 0x1
    stw r7, 0x6a0(r3)
    srw r7, r7, r10
    stw r9, 0x69c(r3)
    add r0, r7, r0
    stw r11, 0x6a4(r3)
    subfic r11, r30, 0x20
    srw r7, r0, r11
    L_8023E0BC:
    cntlzw r5, r7
    subfic r0, r30, 0x20
    cmpw r5, r0
    ble L_8023E0DC
    li r0, -0x1
    slw r0, r0, r30
    add r7, r0, r7
    addi r7, r7, 0x1
    L_8023E0DC:
    add r5, r8, r6
    lbz r0, 0x0(r5)
    extsh r5, r7
    slwi r0, r0, 1
    sthx r5, r4, r0
    b L_8023E100
    L_8023E0F4:
    cmpwi r7, 0xf
    bne L_8023E10C
    addi r6, r6, 0xf
    L_8023E100:
    addi r6, r6, 0x1
    L_8023E104:
    cmpwi r6, 0x40
    blt L_8023DDCC
    L_8023E10C:
    lwz r31, 0x14(r1)
    lwz r30, 0x10(r1)
    addi r1, r1, 0x18
    blr
}

asm void fn_8023E11C(...) {
    nofralloc
    mflr r0
    lis r4, lbl_8033C380@ha
    stw r0, 0x4(r1)
    stwu r1, -0x10(r1)
    stw r31, 0xc(r1)
    addi r31, r4, lbl_8033C380@l
    lwz r3, lbl_80364AB0(r0)
    bl OSRegisterVersion
    lis r4, 0xe000
    stw r4, 0x100(r31)
    addi r4, r4, 0x2000
    stw r4, 0x104(r31)
    addi r4, r4, 0x800
    stw r4, 0x108(r31)
    lis r4, 0xe000
    stw r4, 0x10c(r31)
    addi r4, r4, 0x2a00
    stw r4, 0x110(r31)
    addi r4, r4, 0xa80
    stw r4, 0x114(r31)
    li r3, 0x4
    oris r3, r3, 0x4
    mtspr 914, r3
    li r3, 0x5
    oris r3, r3, 0x5
    mtspr 915, r3
    li r3, 0x6
    oris r3, r3, 0x6
    mtspr 916, r3
    li r3, 0x7
    oris r3, r3, 0x7
    mtspr 917, r3
    li r0, 0x1
    stw r0, lbl_80366334(r0)
    li r3, 0x1
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    addi r1, r1, 0x10
    mtlr r0
    blr
}

asm void fn_8023E1BC(...) {
    nofralloc
    mflr r0
    cmplwi r3, 0x0
    stw r0, 0x4(r1)
    stwu r1, -0x58(r1)
    stmw r21, 0x2c(r1)
    addi r31, r4, 0x0
    beq L_8023E1E0
    cmplwi r31, 0x0
    bne L_8023E1E8
    L_8023E1E0:
    li r3, 0x0
    b L_8023E558
    L_8023E1E8:
    lwz r0, 0x0(r31)
    cmpwi r5, 0x1
    addi r4, r31, 0x50
    add r22, r31, r0
    addi r22, r22, 0x50
    bne L_8023E218
    lwz r0, 0x4(r31)
    addi r28, r3, 0x0
    li r23, 0x1
    slwi r0, r0, 1
    add r29, r3, r0
    b L_8023E224
    L_8023E218:
    addi r28, r3, 0x0
    addi r29, r3, 0x2
    li r23, 0x2
    L_8023E224:
    lwz r0, 0x0(r31)
    cmplwi r0, 0x0
    bne L_8023E344
    addi r3, r1, 0x14
    bl fn_8023E5FC
    lis r3, 0x1
    lha r22, 0x48(r31)
    lis r25, 0x8000
    lha r21, 0x4a(r31)
    slwi r30, r23, 1
    addi r27, r3, -0x8000
    subi r26, r25, 0x1
    li r23, 0x0
    b L_8023E334
    L_8023E25C:
    addi r3, r1, 0x14
    bl fn_8023E56C
    lbz r5, 0x1c(r1)
    extsh r6, r21
    lbz r0, 0x1d(r1)
    extsh r4, r22
    slwi r5, r5, 2
    add r5, r31, r5
    lha r7, 0xa(r5)
    slw r0, r3, r0
    lha r3, 0x8(r5)
    slwi r5, r0, 11
    mullw r6, r7, r6
    mullw r4, r3, r4
    srawi r3, r6, 31
    srawi r0, r4, 31
    addc r4, r6, r4
    adde r3, r3, r0
    srawi r0, r5, 31
    addc r4, r4, r5
    adde r3, r3, r0
    li r5, 0x5
    bl fn_802272B8
    li r0, 0x0
    addc r4, r4, r27
    adde r3, r3, r0
    xoris r6, r0, 0x8000
    xoris r5, r3, 0x8000
    subfc r0, r4, r26
    subfe r5, r5, r6
    subfe r5, r6, r6
    neg. r5, r5
    beq L_8023E2E8
    subi r4, r25, 0x1
    li r3, 0x0
    L_8023E2E8:
    li r0, -0x1
    xoris r5, r0, 0x8000
    xoris r6, r3, 0x8000
    subfc r0, r25, r4
    subfe r5, r5, r6
    subfe r5, r6, r6
    neg. r5, r5
    beq L_8023E310
    lis r4, 0x8000
    li r3, -0x1
    L_8023E310:
    li r5, 0x10
    bl fn_80227300
    sth r4, 0x0(r29)
    mr r21, r22
    addi r22, r4, 0x0
    sth r4, 0x0(r28)
    add r29, r29, r30
    add r28, r28, r30
    addi r23, r23, 0x1
    L_8023E334:
    lwz r0, 0x4(r31)
    cmplw r23, r0
    blt L_8023E25C
    b L_8023E554
    L_8023E344:
    addi r3, r1, 0x14
    bl fn_8023E5FC
    lis r3, 0x1
    lha r24, 0x48(r31)
    lis r26, 0x8000
    lha r21, 0x4a(r31)
    slwi r30, r23, 1
    addi r25, r3, -0x8000
    subi r27, r26, 0x1
    li r23, 0x0
    b L_8023E440
    L_8023E370:
    addi r3, r1, 0x14
    bl fn_8023E56C
    lbz r5, 0x1c(r1)
    extsh r6, r21
    lbz r0, 0x1d(r1)
    extsh r4, r24
    slwi r5, r5, 2
    add r5, r31, r5
    lha r7, 0xa(r5)
    slw r0, r3, r0
    lha r3, 0x8(r5)
    slwi r5, r0, 11
    mullw r6, r7, r6
    mullw r4, r3, r4
    srawi r3, r6, 31
    srawi r0, r4, 31
    addc r4, r6, r4
    adde r3, r3, r0
    srawi r0, r5, 31
    addc r4, r4, r5
    adde r3, r3, r0
    li r5, 0x5
    bl fn_802272B8
    li r7, 0x0
    addc r4, r4, r25
    adde r3, r3, r7
    xoris r6, r7, 0x8000
    xoris r5, r3, 0x8000
    subfc r0, r4, r27
    subfe r5, r5, r6
    subfe r5, r6, r6
    neg. r5, r5
    beq L_8023E3FC
    subi r4, r26, 0x1
    addi r3, r7, 0x0
    L_8023E3FC:
    li r7, -0x1
    xoris r6, r3, 0x8000
    xoris r5, r7, 0x8000
    subfc r0, r26, r4
    subfe r5, r5, r6
    subfe r5, r6, r6
    neg. r5, r5
    beq L_8023E424
    lis r4, 0x8000
    addi r3, r7, 0x0
    L_8023E424:
    li r5, 0x10
    bl fn_80227300
    sth r4, 0x0(r29)
    addi r21, r24, 0x0
    addi r24, r4, 0x0
    add r29, r29, r30
    addi r23, r23, 0x1
    L_8023E440:
    lwz r0, 0x4(r31)
    cmplw r23, r0
    blt L_8023E370
    addi r3, r1, 0x14
    addi r4, r22, 0x0
    bl fn_8023E5FC
    lis r3, 0x1
    lha r25, 0x4c(r31)
    lis r29, 0x8000
    lha r22, 0x4e(r31)
    addi r26, r3, -0x8000
    subi r27, r29, 0x1
    li r24, 0x0
    b L_8023E548
    L_8023E478:
    addi r3, r1, 0x14
    bl fn_8023E56C
    lbz r5, 0x1c(r1)
    extsh r6, r22
    lbz r0, 0x1d(r1)
    extsh r4, r25
    slwi r5, r5, 2
    add r5, r31, r5
    lha r7, 0x2a(r5)
    slw r0, r3, r0
    lha r3, 0x28(r5)
    slwi r5, r0, 11
    mullw r6, r7, r6
    mullw r4, r3, r4
    srawi r3, r6, 31
    srawi r0, r4, 31
    addc r4, r6, r4
    adde r3, r3, r0
    srawi r0, r5, 31
    addc r4, r4, r5
    adde r3, r3, r0
    li r5, 0x5
    bl fn_802272B8
    li r7, 0x0
    addc r4, r4, r26
    adde r3, r3, r7
    xoris r6, r7, 0x8000
    xoris r5, r3, 0x8000
    subfc r0, r4, r27
    subfe r5, r5, r6
    subfe r5, r6, r6
    neg. r5, r5
    beq L_8023E504
    subi r4, r29, 0x1
    addi r3, r7, 0x0
    L_8023E504:
    li r7, -0x1
    xoris r6, r3, 0x8000
    xoris r5, r7, 0x8000
    subfc r0, r29, r4
    subfe r5, r5, r6
    subfe r5, r6, r6
    neg. r5, r5
    beq L_8023E52C
    lis r4, 0x8000
    addi r3, r7, 0x0
    L_8023E52C:
    li r5, 0x10
    bl fn_80227300
    sth r4, 0x0(r28)
    addi r22, r25, 0x0
    addi r25, r4, 0x0
    add r28, r28, r30
    addi r24, r24, 0x1
    L_8023E548:
    lwz r0, 0x4(r31)
    cmplw r24, r0
    blt L_8023E478
    L_8023E554:
    lwz r3, 0x4(r31)
    L_8023E558:
    lmw r21, 0x2c(r1)
    lwz r0, 0x5c(r1)
    addi r1, r1, 0x58
    mtlr r0
    blr
}

asm void fn_8023E56C(...) {
    nofralloc
    lwz r0, 0x4(r3)
    clrlwi. r0, r0, 28
    bne L_8023E5B0
    lwz r4, 0x0(r3)
    lbz r0, 0x0(r4)
    extrwi r0, r0, 3, 25
    stb r0, 0x8(r3)
    lwz r4, 0x0(r3)
    lbz r0, 0x0(r4)
    clrlwi r0, r0, 28
    stb r0, 0x9(r3)
    lwz r4, 0x0(r3)
    addi r0, r4, 0x1
    stw r0, 0x0(r3)
    lwz r4, 0x4(r3)
    addi r0, r4, 0x2
    stw r0, 0x4(r3)
    L_8023E5B0:
    lwz r0, 0x4(r3)
    clrlwi. r0, r0, 31
    beq L_8023E5D8
    lwz r5, 0x0(r3)
    lbz r4, 0x0(r5)
    addi r0, r5, 0x1
    stw r0, 0x0(r3)
    slwi r0, r4, 28
    srawi r5, r0, 28
    b L_8023E5E8
    L_8023E5D8:
    lwz r4, 0x0(r3)
    lbz r0, 0x0(r4)
    extlwi r0, r0, 4, 24
    srawi r5, r0, 28
    L_8023E5E8:
    lwz r4, 0x4(r3)
    addi r0, r4, 0x1
    stw r0, 0x4(r3)
    mr r3, r5
    blr
}

asm void fn_8023E5FC(...) {
    nofralloc
    stw r4, 0x0(r3)
    li r0, 0x2
    stw r0, 0x4(r3)
    lwz r4, 0x0(r3)
    lbz r0, 0x0(r4)
    extrwi r0, r0, 3, 25
    stb r0, 0x8(r3)
    lwz r4, 0x0(r3)
    lbz r0, 0x0(r4)
    clrlwi r0, r0, 28
    stb r0, 0x9(r3)
    lwz r4, 0x0(r3)
    addi r0, r4, 0x1
    stw r0, 0x0(r3)
    blr
}
