extern void fn_8001791C(...);
extern void fn_80017AA0(...);
extern void fn_8000C1E8(...);
extern void fn_8000C2B0(...);
extern void fn_80017D24(...);
extern void fn_8005A124(...);
extern void fn_8005A138(...);
extern void fn_8005A1E8(...);
extern unsigned char lbl_8027109C;
extern unsigned char lbl_8028E0C8;
extern unsigned char lbl_803753B0;
extern unsigned char lbl_80376554;
extern unsigned char lbl_80376F98;
extern unsigned char lbl_80376FA0;
extern unsigned char lbl_80376FA4;
extern unsigned char lbl_80376FA8;

asm void fn_8001791C(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    stw r0, 0x74(r1)
    stfd f31, 0x60(r1)
    psq_st f31, 0x68(r1), 0, 0
    stfd f30, 0x50(r1)
    psq_st f30, 0x58(r1), 0, 0
    stfd f29, 0x40(r1)
    psq_st f29, 0x48(r1), 0, 0
    stw r31, 0x3c(r1)
    stw r30, 0x38(r1)
    lis r5, lbl_8028E0C8@ha
    fmr f29, f1
    fmr f30, f2
    addi r0, r5, lbl_8028E0C8@l
    mr r31, r3
    fmr f31, f3
    mr r30, r4
    mr r3, r0
    bl fn_8000C1E8
    cmplwi r3, 0x0
    beq L_80017A70
    lwz r8, lbl_80376554(r0)
    lis r4, lbl_8027109C@ha
    addi r7, r4, lbl_8027109C@l
    rlwinm. r0, r8, 0, 13, 14
    lwz r6, 0x0(r7)
    lwz r5, 0x4(r7)
    li r4, 0x0
    lwz r0, 0x8(r7)
    stw r6, 0x8(r1)
    stw r5, 0xc(r1)
    stw r0, 0x10(r1)
    stfs f29, 0x8(r1)
    stfs f30, 0xc(r1)
    lwz r6, 0x8(r1)
    stfs f31, 0x10(r1)
    lwz r5, 0xc(r1)
    lwz r0, 0x10(r1)
    stw r6, 0x14(r1)
    stw r5, 0x18(r1)
    stw r0, 0x1c(r1)
    beq L_800179D4
    rlwinm. r0, r8, 0, 13, 13
    bne L_800179D4
    li r4, 0x1
    L_800179D4:
    clrlwi. r0, r4, 24
    beq L_800179E4
    lfs f3, lbl_80376FA0(r0)
    b L_800179E8
    L_800179E4:
    lfs f3, lbl_80376FA4(r0)
    L_800179E8:
    xoris r4, r30, 0x8000
    lis r0, 0x4330
    stw r4, 0x24(r1)
    lbz r4, 0x44(r3)
    stw r0, 0x20(r1)
    lfd f1, lbl_80376FA8(r0)
    mulli r0, r4, 0x14
    lfd f0, 0x20(r1)
    lwz r4, 0x40(r3)
    fsubs f0, f0, f1
    lfs f2, 0x14(r1)
    stbx r31, r4, r0
    lfs f1, 0x18(r1)
    fdivs f3, f0, f3
    lbz r0, 0x44(r3)
    lwz r4, 0x40(r3)
    mulli r0, r0, 0x14
    lfs f0, 0x1c(r1)
    add r4, r4, r0
    fctiwz f3, f3
    stfd f3, 0x28(r1)
    lwz r0, 0x2c(r1)
    stw r0, 0x4(r4)
    lbz r0, 0x44(r3)
    lwz r5, 0x40(r3)
    mulli r4, r0, 0x14
    addi r4, r4, 0x8
    add r4, r5, r4
    stfs f2, 0x0(r4)
    stfs f1, 0x4(r4)
    stfs f0, 0x8(r4)
    lbz r4, 0x44(r3)
    addi r0, r4, 0x1
    stb r0, 0x44(r3)
    L_80017A70:
    psq_l f31, 0x68(r1), 0, 0
    lfd f31, 0x60(r1)
    psq_l f30, 0x58(r1), 0, 0
    lfd f30, 0x50(r1)
    psq_l f29, 0x48(r1), 0, 0
    lfd f29, 0x40(r1)
    lwz r31, 0x3c(r1)
    lwz r0, 0x74(r1)
    lwz r30, 0x38(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}

asm void fn_80017AA0(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r3
    lwz r3, 0x34(r3)
    addi r0, r3, 0x1
    stw r0, 0x34(r31)
    lwz r0, lbl_803753B0(r0)
    clrlwi. r0, r0, 31
    beq L_80017AD4
    lwz r0, 0x38(r31)
    stw r0, 0x34(r31)
    L_80017AD4:
    lwz r0, 0x34(r31)
    lwz r3, 0x38(r31)
    cmpw r0, r3
    blt L_80017AF8
    stw r3, 0x34(r31)
    mr r3, r31
    bl fn_8000C2B0
    li r0, 0x1
    stb r0, 0x3c(r31)
    L_80017AF8:
    lwz r0, 0x30(r31)
    lfs f1, lbl_80376F98(r0)
    cmpwi r0, 0x2
    beq L_80017BCC
    bge L_80017B1C
    cmpwi r0, 0x0
    beq L_80017B28
    bge L_80017B78
    b L_80017CE8
    L_80017B1C:
    cmpwi r0, 0x4
    bge L_80017CE8
    b L_80017C20
    L_80017B28:
    lwz r4, 0x38(r31)
    lis r3, 0x4330
    lwz r0, 0x34(r31)
    xoris r4, r4, 0x8000
    stw r3, 0x8(r1)
    xoris r0, r0, 0x8000
    lfd f4, lbl_80376FA8(r0)
    stw r4, 0xc(r1)
    lfd f0, 0x8(r1)
    stw r4, 0x14(r1)
    fsubs f2, f0, f4
    stw r3, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r0, 0x1c(r1)
    fsubs f3, f0, f4
    stw r3, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f4, f0, f4
    bl fn_8005A124
    b L_80017CE8
    L_80017B78:
    lwz r3, 0x38(r31)
    lis r4, 0x4330
    lwz r0, 0x34(r31)
    xoris r5, r3, 0x8000
    stw r4, 0x18(r1)
    xoris r0, r0, 0x8000
    lfd f4, lbl_80376FA8(r0)
    stw r5, 0x1c(r1)
    li r3, 0x2
    lfd f0, 0x18(r1)
    stw r5, 0x14(r1)
    fsubs f2, f0, f4
    stw r4, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r0, 0xc(r1)
    fsubs f3, f0, f4
    stw r4, 0x8(r1)
    lfd f0, 0x8(r1)
    fsubs f4, f0, f4
    bl fn_8005A138
    b L_80017CE8
    L_80017BCC:
    lwz r3, 0x38(r31)
    lis r4, 0x4330
    lwz r0, 0x34(r31)
    xoris r5, r3, 0x8000
    stw r4, 0x18(r1)
    xoris r0, r0, 0x8000
    lfd f4, lbl_80376FA8(r0)
    stw r5, 0x1c(r1)
    li r3, 0x2
    lfd f0, 0x18(r1)
    stw r5, 0x14(r1)
    fsubs f2, f0, f4
    stw r4, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r0, 0xc(r1)
    fsubs f3, f0, f4
    stw r4, 0x8(r1)
    lfd f0, 0x8(r1)
    fsubs f4, f0, f4
    bl fn_8005A1E8
    b L_80017CE8
    L_80017C20:
    lwz r4, 0x38(r31)
    lwz r3, 0x34(r31)
    srwi r0, r4, 31
    add r0, r0, r4
    srawi r6, r0, 1
    cmpw r3, r6
    bge L_80017C88
    lis r4, 0x4330
    xoris r5, r6, 0x8000
    stw r5, 0x1c(r1)
    xoris r0, r3, 0x8000
    lfd f4, lbl_80376FA8(r0)
    li r3, 0x2
    stw r4, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r5, 0x14(r1)
    fsubs f2, f0, f4
    stw r4, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r0, 0xc(r1)
    fsubs f3, f0, f4
    stw r4, 0x8(r1)
    lfd f0, 0x8(r1)
    fsubs f4, f0, f4
    bl fn_8005A138
    b L_80017CE8
    L_80017C88:
    subf r0, r6, r3
    lis r5, 0x4330
    xoris r6, r6, 0x8000
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r6, 0x1c(r1)
    lfd f4, lbl_80376FA8(r0)
    li r3, 0x2
    stw r5, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r4, 0x14(r1)
    fsubs f1, f0, f4
    stw r5, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r6, 0xc(r1)
    fsubs f2, f0, f4
    stw r5, 0x8(r1)
    lfd f0, 0x8(r1)
    stw r0, 0x24(r1)
    fsubs f3, f0, f4
    stw r5, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f4, f0, f4
    bl fn_8005A1E8
    L_80017CE8:
    mr r3, r31
    bl fn_80017D24
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}
