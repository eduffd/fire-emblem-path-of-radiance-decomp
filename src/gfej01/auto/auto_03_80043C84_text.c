extern void fn_80043C84(...);
extern void fn_80043EA0(...);
extern void fn_800448C0(...);
extern void fn_80044E58(...);
extern void DCFlushRange(...);
extern void DCInvalidateRange(...);
extern void fn_800056CC(...);
extern void fn_8000D298(...);
extern void fn_8000D330(...);
extern void fn_80022404(...);
extern void fn_80065F90(...);
extern void fn_80066710(...);
extern void fn_80066858(...);
extern void fn_80066870(...);
extern void fn_8006727C(...);
extern void fn_80068F00(...);
extern void fn_80069038(...);
extern void fn_800690F8(...);
extern void fn_8006912C(...);
extern void fn_800BF650(...);
extern void fn_800C24C8(...);
extern void fn_800C24F8(...);
extern void fn_800C2578(...);
extern void fn_801FC97C(...);
extern void fn_801FCB90(...);
extern void fn_801FCE98(...);
extern void fn_80219C98(...);
extern void fn_8021A36C(...);
extern void fn_8021A3A4(...);
extern void fn_8021ABDC(...);
extern void fn_8021B5A0(...);
extern void fn_8021B6F8(...);
extern void fn_8021C918(...);
extern void fn_8021CA00(...);
extern void fn_8021CAE8(...);
extern void fn_8021CB24(...);
extern void fn_8021E184(...);
extern void fn_8021E610(...);
extern void fn_8021E6E0(...);
extern void fn_8021E87C(...);
extern void fn_8021ED8C(...);
extern void fn_8021EE38(...);
extern void fn_8021EE6C(...);
extern void fn_8021F08C(...);
extern void fn_8021F158(...);
extern void fn_8021F21C(...);
extern void fn_8021F530(...);
extern void fn_8021F580(...);
extern void fn_8021F5D0(...);
extern unsigned char lbl_802644C0;
extern unsigned char lbl_802C8618;
extern unsigned char lbl_8032E788;
extern unsigned char lbl_80364C89;
extern unsigned char lbl_80364C8C;
extern unsigned char lbl_80364C8D;
extern unsigned char lbl_80364C8E;
extern unsigned char lbl_80364C90;
extern unsigned char lbl_803668E0;
extern unsigned char lbl_803668E4;
extern unsigned char lbl_803668F4;
extern unsigned char lbl_803668F8;
extern unsigned char lbl_80366950;
extern unsigned char lbl_80366954;
extern void memcpy(...);

asm void fn_80043C84(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stw r31, 0x4c(r1)
    mr r31, r3
    stw r30, 0x48(r1)
    lwz r4, 0x64(r3)
    clrlwi. r0, r4, 31
    beq L_80043CB4
    clrrwi r0, r4, 1
    stw r0, 0x64(r31)
    bl fn_80043EA0
    L_80043CB4:
    lis r4, lbl_8032E788@ha
    lis r3, 0x51ec
    addi r4, r4, lbl_8032E788@l
    lwz r5, 0xa0(r31)
    lbz r0, 0xa0(r4)
    subi r3, r3, 0x7ae1
    stw r5, 0x10(r1)
    mulli r0, r0, 0xff
    mulhw r0, r3, r0
    srawi r0, r0, 5
    srwi r3, r0, 31
    add r0, r0, r3
    stb r0, 0x13(r1)
    bl fn_80068F00
    bl fn_8006912C
    lfs f1, lbl_803668E4(r0)
    mr r30, r3
    lfs f3, lbl_80366950(r0)
    addi r3, r1, 0x14
    fmr f2, f1
    bl fn_801FCE98
    bl fn_8006727C
    addi r4, r1, 0x14
    mr r5, r4
    bl fn_801FC97C
    addi r3, r1, 0x14
    li r4, 0x0
    bl fn_8021F530
    li r3, 0x0
    bl fn_8021F5D0
    addi r3, r1, 0x14
    mr r4, r3
    bl fn_801FCB90
    addi r3, r1, 0x14
    li r4, 0x0
    bl fn_8021F580
    li r3, 0x6
    li r4, 0x0
    bl fn_8021B6F8
    li r3, 0x1
    bl fn_8021CAE8
    lwz r0, 0x10(r1)
    addi r4, r1, 0xc
    li r3, 0x4
    stw r0, 0xc(r1)
    bl fn_8021CA00
    lwz r0, lbl_803668E0(r0)
    addi r4, r1, 0x8
    li r3, 0x4
    stw r0, 0x8(r1)
    bl fn_8021C918
    li r3, 0x4
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    li r8, 0x0
    li r9, 0x2
    bl fn_8021CB24
    mr r3, r30
    li r4, 0xff
    li r5, 0xff
    li r6, 0x4
    bl fn_8021E6E0
    mr r3, r30
    li r4, 0x4
    bl fn_8021E184
    bl fn_8021A36C
    li r3, 0x9
    li r4, 0x1
    bl fn_80219C98
    li r3, 0x0
    li r4, 0x9
    li r5, 0x1
    li r6, 0x4
    li r7, 0x0
    bl fn_8021A3A4
    li r3, 0x1
    li r4, 0x4
    li r5, 0x5
    li r6, 0x0
    bl fn_8021ED8C
    li r3, 0x1
    bl fn_8021EE6C
    li r3, 0x0
    li r4, 0x0
    li r5, 0x1
    li r6, 0x7
    li r7, 0x0
    bl fn_8021E610
    li r3, 0x1
    li r4, 0x3
    li r5, 0x0
    bl fn_8021EE38
    lbz r3, lbl_80364C89(r0)
    li r4, 0x1
    subi r0, r3, 0x1
    clrlwi r3, r0, 24
    subfic r0, r3, 0x1
    orc r3, r4, r3
    srwi r0, r0, 1
    subf r0, r0, r3
    srwi. r0, r0, 31
    bne L_80043E58
    li r4, 0x0
    L_80043E58:
    clrlwi. r0, r4, 24
    beq L_80043E64
    bl fn_800BF650
    L_80043E64:
    bl fn_800690F8
    bl fn_8021E87C
    bl fn_80069038
    bl fn_8021ABDC
    lwz r3, 0xa4(r31)
    lwz r4, 0xa8(r31)
    bl fn_8021F21C
    li r3, -0x1
    bl fn_80065F90
    lwz r0, 0x54(r1)
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_80043EA0(...) {
    nofralloc
    stwu r1, -0xb0(r1)
    mflr r0
    stw r0, 0xb4(r1)
    stfd f31, 0xa0(r1)
    psq_st f31, 0xa8(r1), 0, 0
    stfd f30, 0x90(r1)
    psq_st f30, 0x98(r1), 0, 0
    stmw r21, 0x64(r1)
    mr r27, r3
    lis r3, lbl_802644C0@ha
    addi r3, r3, lbl_802644C0@l
    lbz r29, 0x61(r27)
    addi r4, r3, 0x235
    li r3, -0x4000
    li r5, 0x0
    bl fn_800C24F8
    mr r21, r3
    slwi r0, r29, 7
    lis r4, lbl_802C8618@ha
    mr r23, r29
    add r26, r21, r0
    mr r25, r26
    addi r22, r4, lbl_802C8618@l
    b L_8004413C
    L_80043F00:
    subi r3, r23, 0x1
    extsb r0, r23
    slwi r3, r3, 7
    mr r24, r29
    add r30, r3, r29
    slwi r0, r0, 6
    add r28, r25, r29
    add r30, r21, r30
    add r31, r22, r0
    b L_80044124
    L_80043F28:
    li r0, 0x0
    extsb r3, r24
    stb r0, 0x0(r28)
    addi r0, r3, 0x100d
    lbzx r0, r31, r0
    cmpwi r0, 0xb
    beq L_80044118
    bge L_80043F60
    cmpwi r0, 0x4
    beq L_80044118
    bge L_80043F70
    cmpwi r0, 0x0
    beq L_80044118
    b L_80043F70
    L_80043F60:
    cmpwi r0, 0x49
    bge L_80043F70
    cmpwi r0, 0x45
    bge L_80044118
    L_80043F70:
    li r0, 0x6
    cmpw r24, r29
    stb r0, 0x0(r28)
    bne L_80043F90
    lbz r0, 0x0(r28)
    ori r0, r0, 0x1
    stb r0, 0x0(r28)
    b L_80044048
    L_80043F90:
    lbz r0, -0x1(r28)
    cmplwi r0, 0x0
    bne L_80043FAC
    lbz r0, 0x0(r28)
    ori r0, r0, 0x1
    stb r0, 0x0(r28)
    b L_80044048
    L_80043FAC:
    lis r3, lbl_802C8618@ha
    subi r0, r24, 0x1
    addi r3, r3, lbl_802C8618@l
    extsb r5, r23
    extsb r4, r0
    li r6, 0x1
    bl fn_80022404
    fmr f31, f1
    lis r3, lbl_802C8618@ha
    addi r3, r3, lbl_802C8618@l
    extsb r4, r24
    extsb r5, r23
    li r6, 0x0
    bl fn_80022404
    fsubs f30, f1, f31
    lis r3, lbl_802C8618@ha
    subi r0, r24, 0x1
    extsb r5, r23
    addi r3, r3, lbl_802C8618@l
    li r6, 0x3
    extsb r4, r0
    bl fn_80022404
    fmr f31, f1
    lis r3, lbl_802C8618@ha
    addi r3, r3, lbl_802C8618@l
    extsb r4, r24
    extsb r5, r23
    li r6, 0x2
    bl fn_80022404
    fsubs f1, f1, f31
    lfs f0, lbl_80366954(r0)
    fmuls f1, f1, f1
    fmadds f1, f30, f30, f1
    fcmpo cr0, f1, f0
    cror eq, gt, eq
    bne L_80044048
    lbz r0, 0x0(r28)
    ori r0, r0, 0x1
    stb r0, 0x0(r28)
    L_80044048:
    cmpw r23, r29
    bne L_80044060
    lbz r0, 0x0(r28)
    ori r0, r0, 0x8
    stb r0, 0x0(r28)
    b L_80044118
    L_80044060:
    lbz r0, 0x0(r30)
    cmplwi r0, 0x0
    bne L_8004407C
    lbz r0, 0x0(r28)
    ori r0, r0, 0x8
    stb r0, 0x0(r28)
    b L_80044118
    L_8004407C:
    lis r3, lbl_802C8618@ha
    subi r0, r23, 0x1
    addi r3, r3, lbl_802C8618@l
    extsb r4, r24
    extsb r5, r0
    li r6, 0x2
    bl fn_80022404
    fmr f31, f1
    lis r3, lbl_802C8618@ha
    addi r3, r3, lbl_802C8618@l
    extsb r4, r24
    extsb r5, r23
    li r6, 0x0
    bl fn_80022404
    fsubs f30, f1, f31
    lis r3, lbl_802C8618@ha
    subi r0, r23, 0x1
    extsb r4, r24
    addi r3, r3, lbl_802C8618@l
    li r6, 0x3
    extsb r5, r0
    bl fn_80022404
    fmr f31, f1
    lis r3, lbl_802C8618@ha
    addi r3, r3, lbl_802C8618@l
    extsb r4, r24
    extsb r5, r23
    li r6, 0x1
    bl fn_80022404
    fsubs f1, f1, f31
    lfs f0, lbl_80366954(r0)
    fmuls f1, f1, f1
    fmadds f1, f30, f30, f1
    fcmpo cr0, f1, f0
    cror eq, gt, eq
    bne L_80044118
    lbz r0, 0x0(r28)
    ori r0, r0, 0x8
    stb r0, 0x0(r28)
    L_80044118:
    addi r28, r28, 0x1
    addi r30, r30, 0x1
    addi r24, r24, 0x1
    L_80044124:
    lha r0, 0x0(r27)
    subf r0, r29, r0
    cmpw r24, r0
    blt L_80043F28
    addi r25, r25, 0x80
    addi r23, r23, 0x1
    L_8004413C:
    lha r0, 0x2(r27)
    subf r0, r29, r0
    cmpw r23, r0
    blt L_80043F00
    lis r4, lbl_802644C0@ha
    lis r3, 0xfffc
    addi r4, r4, lbl_802644C0@l
    li r5, 0x0
    addi r4, r4, 0x235
    bl fn_800C24F8
    lis r4, 0x4
    mr r22, r3
    bl DCInvalidateRange
    mr r3, r22
    lis r4, 0x4
    bl fn_8021F08C
    mr r30, r29
    b L_800447F8
    L_80044184:
    mr r31, r29
    add r28, r26, r29
    b L_800447E0
    L_80044190:
    lbz r0, 0x0(r28)
    cmplwi r0, 0x0
    beq L_800447D8
    cmpwi r0, 0xe
    beq L_8004447C
    bge L_800441C0
    cmpwi r0, 0x7
    beq L_800442F8
    bge L_800447D8
    cmpwi r0, 0x6
    bge L_800441CC
    b L_800447D8
    L_800441C0:
    cmpwi r0, 0x10
    bge L_800447D8
    b L_80044600
    L_800441CC:
    li r3, 0xb0
    li r4, 0x0
    li r5, 0x3
    bl fn_8021B5A0
    lis r3, lbl_802C8618@ha
    extsb r4, r31
    addi r3, r3, lbl_802C8618@l
    extsb r5, r30
    li r6, 0x1
    bl fn_80022404
    addi r0, r31, 0x1
    lis r8, 0x4330
    xoris r3, r0, 0x8000
    stw r8, 0x8(r1)
    xoris r0, r30, 0x8000
    lfd f3, lbl_803668F8(r0)
    stw r3, 0xc(r1)
    lis r3, lbl_802C8618@ha
    lis r7, 0xcc01
    extsb r4, r31
    lfd f0, 0x8(r1)
    addi r3, r3, lbl_802C8618@l
    stw r0, 0x14(r1)
    extsb r5, r30
    fsubs f2, f0, f3
    li r6, 0x3
    stw r8, 0x10(r1)
    lfd f0, 0x10(r1)
    stfs f2, -0x8000(r7)
    fsubs f0, f0, f3
    stfs f0, -0x8000(r7)
    stfs f1, -0x8000(r7)
    bl fn_80022404
    addi r0, r31, 0x1
    lis r8, 0x4330
    xoris r3, r0, 0x8000
    stw r8, 0x18(r1)
    addi r0, r30, 0x1
    lfd f3, lbl_803668F8(r0)
    stw r3, 0x1c(r1)
    xoris r0, r0, 0x8000
    lis r3, lbl_802C8618@ha
    lis r7, 0xcc01
    lfd f0, 0x18(r1)
    addi r3, r3, lbl_802C8618@l
    stw r0, 0x24(r1)
    extsb r4, r31
    fsubs f2, f0, f3
    extsb r5, r30
    stw r8, 0x20(r1)
    li r6, 0x2
    lfd f0, 0x20(r1)
    stfs f2, -0x8000(r7)
    fsubs f0, f0, f3
    stfs f0, -0x8000(r7)
    stfs f1, -0x8000(r7)
    bl fn_80022404
    lis r4, 0x4330
    xoris r3, r31, 0x8000
    addi r0, r30, 0x1
    stw r3, 0x2c(r1)
    xoris r0, r0, 0x8000
    lfd f3, lbl_803668F8(r0)
    stw r4, 0x28(r1)
    lis r3, 0xcc01
    lfd f0, 0x28(r1)
    stw r0, 0x34(r1)
    fsubs f2, f0, f3
    stw r4, 0x30(r1)
    lfd f0, 0x30(r1)
    stfs f2, -0x8000(r3)
    fsubs f0, f0, f3
    stfs f0, -0x8000(r3)
    stfs f1, -0x8000(r3)
    b L_800447D8
    L_800442F8:
    li r3, 0xb0
    li r4, 0x0
    li r5, 0x4
    bl fn_8021B5A0
    lis r3, lbl_802C8618@ha
    extsb r4, r31
    addi r3, r3, lbl_802C8618@l
    extsb r5, r30
    li r6, 0x1
    bl fn_80022404
    addi r0, r31, 0x1
    lis r8, 0x4330
    xoris r3, r0, 0x8000
    stw r8, 0x30(r1)
    xoris r0, r30, 0x8000
    lfd f3, lbl_803668F8(r0)
    stw r3, 0x34(r1)
    lis r3, lbl_802C8618@ha
    lis r7, 0xcc01
    extsb r4, r31
    lfd f0, 0x30(r1)
    addi r3, r3, lbl_802C8618@l
    stw r0, 0x2c(r1)
    extsb r5, r30
    fsubs f2, f0, f3
    li r6, 0x3
    stw r8, 0x28(r1)
    lfd f0, 0x28(r1)
    stfs f2, -0x8000(r7)
    fsubs f0, f0, f3
    stfs f0, -0x8000(r7)
    stfs f1, -0x8000(r7)
    bl fn_80022404
    addi r0, r31, 0x1
    lis r8, 0x4330
    xoris r3, r0, 0x8000
    stw r8, 0x20(r1)
    addi r0, r30, 0x1
    lfd f3, lbl_803668F8(r0)
    stw r3, 0x24(r1)
    xoris r0, r0, 0x8000
    lis r3, lbl_802C8618@ha
    lis r7, 0xcc01
    lfd f0, 0x20(r1)
    addi r3, r3, lbl_802C8618@l
    stw r0, 0x1c(r1)
    extsb r4, r31
    fsubs f2, f0, f3
    extsb r5, r30
    stw r8, 0x18(r1)
    li r6, 0x2
    lfd f0, 0x18(r1)
    stfs f2, -0x8000(r7)
    fsubs f0, f0, f3
    stfs f0, -0x8000(r7)
    stfs f1, -0x8000(r7)
    bl fn_80022404
    lis r6, 0x4330
    xoris r3, r31, 0x8000
    addi r0, r30, 0x1
    stw r3, 0x14(r1)
    xoris r0, r0, 0x8000
    lis r3, lbl_802C8618@ha
    stw r6, 0x10(r1)
    lis r7, 0xcc01
    lfd f3, lbl_803668F8(r0)
    addi r3, r3, lbl_802C8618@l
    lfd f0, 0x10(r1)
    extsb r4, r31
    stw r6, 0x8(r1)
    extsb r5, r30
    fsubs f2, f0, f3
    li r6, 0x0
    stw r0, 0xc(r1)
    lfd f0, 0x8(r1)
    stfs f2, -0x8000(r7)
    fsubs f0, f0, f3
    stfs f0, -0x8000(r7)
    stfs f1, -0x8000(r7)
    bl fn_80022404
    lis r4, 0x4330
    xoris r0, r31, 0x8000
    stw r0, 0x3c(r1)
    xoris r0, r30, 0x8000
    lfd f3, lbl_803668F8(r0)
    lis r3, 0xcc01
    stw r4, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r0, 0x44(r1)
    fsubs f2, f0, f3
    stw r4, 0x40(r1)
    lfd f0, 0x40(r1)
    stfs f2, -0x8000(r3)
    fsubs f0, f0, f3
    stfs f0, -0x8000(r3)
    stfs f1, -0x8000(r3)
    b L_800447D8
    L_8004447C:
    li r3, 0xb0
    li r4, 0x0
    li r5, 0x4
    bl fn_8021B5A0
    lis r3, lbl_802C8618@ha
    extsb r4, r31
    addi r3, r3, lbl_802C8618@l
    extsb r5, r30
    li r6, 0x0
    bl fn_80022404
    lis r8, 0x4330
    xoris r0, r31, 0x8000
    stw r0, 0x44(r1)
    xoris r0, r30, 0x8000
    lis r3, lbl_802C8618@ha
    lfd f3, lbl_803668F8(r0)
    stw r8, 0x40(r1)
    lis r7, 0xcc01
    addi r3, r3, lbl_802C8618@l
    extsb r4, r31
    lfd f0, 0x40(r1)
    extsb r5, r30
    stw r0, 0x3c(r1)
    li r6, 0x1
    fsubs f2, f0, f3
    stw r8, 0x38(r1)
    lfd f0, 0x38(r1)
    stfs f2, -0x8000(r7)
    fsubs f0, f0, f3
    stfs f0, -0x8000(r7)
    stfs f1, -0x8000(r7)
    bl fn_80022404
    addi r0, r31, 0x1
    lis r8, 0x4330
    xoris r3, r0, 0x8000
    stw r8, 0x30(r1)
    xoris r0, r30, 0x8000
    lfd f3, lbl_803668F8(r0)
    stw r3, 0x34(r1)
    lis r3, lbl_802C8618@ha
    lis r7, 0xcc01
    extsb r4, r31
    lfd f0, 0x30(r1)
    addi r3, r3, lbl_802C8618@l
    stw r0, 0x2c(r1)
    extsb r5, r30
    fsubs f2, f0, f3
    li r6, 0x3
    stw r8, 0x28(r1)
    lfd f0, 0x28(r1)
    stfs f2, -0x8000(r7)
    fsubs f0, f0, f3
    stfs f0, -0x8000(r7)
    stfs f1, -0x8000(r7)
    bl fn_80022404
    addi r0, r31, 0x1
    lis r8, 0x4330
    xoris r3, r0, 0x8000
    stw r8, 0x20(r1)
    addi r0, r30, 0x1
    lfd f3, lbl_803668F8(r0)
    stw r3, 0x24(r1)
    xoris r0, r0, 0x8000
    lis r3, lbl_802C8618@ha
    lis r7, 0xcc01
    lfd f0, 0x20(r1)
    addi r3, r3, lbl_802C8618@l
    stw r0, 0x1c(r1)
    extsb r4, r31
    fsubs f2, f0, f3
    extsb r5, r30
    stw r8, 0x18(r1)
    li r6, 0x2
    lfd f0, 0x18(r1)
    stfs f2, -0x8000(r7)
    fsubs f0, f0, f3
    stfs f0, -0x8000(r7)
    stfs f1, -0x8000(r7)
    bl fn_80022404
    lis r4, 0x4330
    xoris r3, r31, 0x8000
    addi r0, r30, 0x1
    stw r3, 0x14(r1)
    xoris r0, r0, 0x8000
    lfd f3, lbl_803668F8(r0)
    stw r4, 0x10(r1)
    lis r3, 0xcc01
    lfd f0, 0x10(r1)
    stw r0, 0xc(r1)
    fsubs f2, f0, f3
    stw r4, 0x8(r1)
    lfd f0, 0x8(r1)
    stfs f2, -0x8000(r3)
    fsubs f0, f0, f3
    stfs f0, -0x8000(r3)
    stfs f1, -0x8000(r3)
    b L_800447D8
    L_80044600:
    li r3, 0xb0
    li r4, 0x0
    li r5, 0x5
    bl fn_8021B5A0
    lis r3, lbl_802C8618@ha
    extsb r4, r31
    addi r3, r3, lbl_802C8618@l
    extsb r5, r30
    li r6, 0x0
    bl fn_80022404
    lis r8, 0x4330
    xoris r0, r31, 0x8000
    stw r0, 0x44(r1)
    xoris r0, r30, 0x8000
    lis r3, lbl_802C8618@ha
    lfd f3, lbl_803668F8(r0)
    stw r8, 0x40(r1)
    lis r7, 0xcc01
    addi r3, r3, lbl_802C8618@l
    extsb r4, r31
    lfd f0, 0x40(r1)
    extsb r5, r30
    stw r0, 0x3c(r1)
    li r6, 0x1
    fsubs f2, f0, f3
    stw r8, 0x38(r1)
    lfd f0, 0x38(r1)
    stfs f2, -0x8000(r7)
    fsubs f0, f0, f3
    stfs f0, -0x8000(r7)
    stfs f1, -0x8000(r7)
    bl fn_80022404
    addi r0, r31, 0x1
    lis r8, 0x4330
    xoris r3, r0, 0x8000
    stw r8, 0x30(r1)
    xoris r0, r30, 0x8000
    lfd f3, lbl_803668F8(r0)
    stw r3, 0x34(r1)
    lis r3, lbl_802C8618@ha
    lis r7, 0xcc01
    extsb r4, r31
    lfd f0, 0x30(r1)
    addi r3, r3, lbl_802C8618@l
    stw r0, 0x2c(r1)
    extsb r5, r30
    fsubs f2, f0, f3
    li r6, 0x3
    stw r8, 0x28(r1)
    lfd f0, 0x28(r1)
    stfs f2, -0x8000(r7)
    fsubs f0, f0, f3
    stfs f0, -0x8000(r7)
    stfs f1, -0x8000(r7)
    bl fn_80022404
    addi r0, r31, 0x1
    lis r8, 0x4330
    xoris r3, r0, 0x8000
    stw r8, 0x20(r1)
    addi r0, r30, 0x1
    lfd f3, lbl_803668F8(r0)
    stw r3, 0x24(r1)
    xoris r0, r0, 0x8000
    lis r3, lbl_802C8618@ha
    lis r7, 0xcc01
    lfd f0, 0x20(r1)
    addi r3, r3, lbl_802C8618@l
    stw r0, 0x1c(r1)
    extsb r4, r31
    fsubs f2, f0, f3
    extsb r5, r30
    stw r8, 0x18(r1)
    li r6, 0x2
    lfd f0, 0x18(r1)
    stfs f2, -0x8000(r7)
    fsubs f0, f0, f3
    stfs f0, -0x8000(r7)
    stfs f1, -0x8000(r7)
    bl fn_80022404
    lis r6, 0x4330
    xoris r3, r31, 0x8000
    addi r0, r30, 0x1
    stw r3, 0x14(r1)
    xoris r0, r0, 0x8000
    lis r3, lbl_802C8618@ha
    stw r6, 0x10(r1)
    lis r7, 0xcc01
    lfd f3, lbl_803668F8(r0)
    addi r3, r3, lbl_802C8618@l
    lfd f0, 0x10(r1)
    extsb r4, r31
    stw r6, 0x8(r1)
    extsb r5, r30
    fsubs f2, f0, f3
    li r6, 0x0
    stw r0, 0xc(r1)
    lfd f0, 0x8(r1)
    stfs f2, -0x8000(r7)
    fsubs f0, f0, f3
    stfs f0, -0x8000(r7)
    stfs f1, -0x8000(r7)
    bl fn_80022404
    lis r4, 0x4330
    xoris r0, r31, 0x8000
    stw r0, 0x4c(r1)
    xoris r0, r30, 0x8000
    lfd f3, lbl_803668F8(r0)
    lis r3, 0xcc01
    stw r4, 0x48(r1)
    lfd f0, 0x48(r1)
    stw r0, 0x54(r1)
    fsubs f2, f0, f3
    stw r4, 0x50(r1)
    lfd f0, 0x50(r1)
    stfs f2, -0x8000(r3)
    fsubs f0, f0, f3
    stfs f0, -0x8000(r3)
    stfs f1, -0x8000(r3)
    L_800447D8:
    addi r28, r28, 0x1
    addi r31, r31, 0x1
    L_800447E0:
    lha r0, 0x0(r27)
    subf r0, r29, r0
    cmpw r31, r0
    blt L_80044190
    addi r26, r26, 0x80
    addi r30, r30, 0x1
    L_800447F8:
    lha r0, 0x2(r27)
    subf r0, r29, r0
    cmpw r30, r0
    blt L_80044184
    bl fn_8021F158
    lwz r0, 0xa4(r27)
    mr r23, r3
    cmplwi r0, 0x0
    beq L_8004482C
    mr r3, r0
    bl fn_800C24C8
    li r0, 0x0
    stw r0, 0xa4(r27)
    L_8004482C:
    lis r4, lbl_802644C0@ha
    mr r3, r23
    addi r4, r4, lbl_802644C0@l
    li r5, 0x0
    addi r4, r4, 0x235
    bl fn_800C2578
    stw r3, 0xa4(r27)
    mr r4, r23
    stw r23, 0xa8(r27)
    lwz r3, 0xa4(r27)
    bl DCFlushRange
    lwz r3, 0xa4(r27)
    mr r4, r22
    mr r5, r23
    bl memcpy
    lwz r3, 0xa4(r27)
    mr r4, r23
    bl DCFlushRange
    mr r3, r22
    bl fn_800C24C8
    mr r3, r21
    bl fn_800C24C8
    lis r3, lbl_802644C0@ha
    lwz r4, 0xa8(r27)
    addi r3, r3, lbl_802644C0@l
    addi r3, r3, 0x2af
    crclr 6
    bl fn_800056CC
    psq_l f31, 0xa8(r1), 0, 0
    lfd f31, 0xa0(r1)
    psq_l f30, 0x98(r1), 0, 0
    lfd f30, 0x90(r1)
    lmw r21, 0x64(r1)
    lwz r0, 0xb4(r1)
    mtlr r0
    addi r1, r1, 0xb0
    blr
}

asm void fn_800448C0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802644C0@ha
    addi r3, r3, lbl_802644C0@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x2c3
    bl fn_8000D330
    cmplwi r3, 0x0
    beq L_80044AC8
    lis r3, lbl_802644C0@ha
    addi r3, r3, lbl_802644C0@l
    addi r3, r3, 0x2c3
    bl fn_8000D298
    lha r6, 0x0(r3)
    addi r0, r3, 0x2
    mr r4, r0
    li r5, 0x0
    extsh. r3, r6
    ble L_80044AC8
    cmpwi r3, 0x8
    subi r8, r3, 0x8
    ble L_80044A80
    addi r6, r8, 0x7
    lis r7, lbl_802C8618@ha
    srwi r6, r6, 3
    addi r0, r7, lbl_802C8618@l
    mtctr r6
    cmpwi r8, 0x0
    ble L_80044A80
    L_80044934:
    lbz r6, 0x1(r4)
    addi r5, r5, 0x8
    lbz r7, 0x0(r4)
    extsb r6, r6
    lbz r8, 0x2(r4)
    extsb r7, r7
    slwi r6, r6, 6
    add r6, r7, r6
    slwi r6, r6, 1
    add r6, r0, r6
    sth r8, 0x408e(r6)
    lbz r6, 0x4(r4)
    lbz r7, 0x3(r4)
    extsb r6, r6
    lbz r8, 0x5(r4)
    extsb r7, r7
    slwi r6, r6, 6
    add r6, r7, r6
    slwi r6, r6, 1
    add r6, r0, r6
    sth r8, 0x408e(r6)
    lbz r6, 0x7(r4)
    lbz r7, 0x6(r4)
    extsb r6, r6
    lbz r8, 0x8(r4)
    extsb r7, r7
    slwi r6, r6, 6
    add r6, r7, r6
    slwi r6, r6, 1
    add r6, r0, r6
    sth r8, 0x408e(r6)
    lbz r6, 0xa(r4)
    lbz r7, 0x9(r4)
    extsb r6, r6
    lbz r8, 0xb(r4)
    extsb r7, r7
    slwi r6, r6, 6
    add r6, r7, r6
    slwi r6, r6, 1
    add r6, r0, r6
    sth r8, 0x408e(r6)
    lbz r6, 0xd(r4)
    lbz r7, 0xc(r4)
    extsb r6, r6
    lbz r8, 0xe(r4)
    extsb r7, r7
    slwi r6, r6, 6
    add r6, r7, r6
    slwi r6, r6, 1
    add r6, r0, r6
    sth r8, 0x408e(r6)
    lbz r6, 0x10(r4)
    lbz r7, 0xf(r4)
    extsb r6, r6
    lbz r8, 0x11(r4)
    extsb r7, r7
    slwi r6, r6, 6
    add r6, r7, r6
    slwi r6, r6, 1
    add r6, r0, r6
    sth r8, 0x408e(r6)
    lbz r6, 0x13(r4)
    lbz r7, 0x12(r4)
    extsb r6, r6
    lbz r8, 0x14(r4)
    extsb r7, r7
    slwi r6, r6, 6
    add r6, r7, r6
    slwi r6, r6, 1
    add r6, r0, r6
    sth r8, 0x408e(r6)
    lbz r6, 0x16(r4)
    lbz r7, 0x15(r4)
    extsb r6, r6
    lbz r8, 0x17(r4)
    extsb r7, r7
    addi r4, r4, 0x18
    slwi r6, r6, 6
    add r6, r7, r6
    slwi r6, r6, 1
    add r6, r0, r6
    sth r8, 0x408e(r6)
    bdnz L_80044934
    L_80044A80:
    lis r6, lbl_802C8618@ha
    subf r0, r5, r3
    addi r6, r6, lbl_802C8618@l
    mtctr r0
    cmpw r5, r3
    bge L_80044AC8
    L_80044A98:
    lbz r0, 0x1(r4)
    lbz r3, 0x0(r4)
    extsb r0, r0
    lbz r5, 0x2(r4)
    extsb r3, r3
    addi r4, r4, 0x3
    slwi r0, r0, 6
    add r0, r3, r0
    slwi r0, r0, 1
    add r3, r6, r0
    sth r5, 0x408e(r3)
    bdnz L_80044A98
    L_80044AC8:
    lis r3, lbl_802644C0@ha
    addi r3, r3, lbl_802644C0@l
    addi r3, r3, 0x2cb
    bl fn_8000D330
    cmplwi r3, 0x0
    beq L_80044BE0
    lis r3, lbl_802644C0@ha
    addi r3, r3, lbl_802644C0@l
    addi r3, r3, 0x2cb
    bl fn_8000D298
    lha r6, 0x0(r3)
    addi r0, r3, 0x2
    lis r4, lbl_802C8618@ha
    cmpwi r6, 0x0
    mr r7, r0
    mr r3, r6
    addi r5, r4, lbl_802C8618@l
    ble L_80044BE0
    srwi. r0, r6, 1
    mtctr r0
    beq L_80044B9C
    L_80044B1C:
    lbz r0, 0x1(r7)
    lbz r4, 0x0(r7)
    extsb r0, r0
    lbz r8, 0x2(r7)
    extsb r6, r4
    slwi r4, r0, 6
    clrlslwi r0, r8, 24, 8
    add r4, r6, r4
    slwi r4, r4, 1
    add r4, r5, r4
    lhzu r6, 0x408e(r4)
    rlwinm r6, r6, 0, 24, 19
    or r6, r6, r0
    sth r6, 0x0(r4)
    lbz r0, 0x4(r7)
    lbz r4, 0x3(r7)
    extsb r0, r0
    lbz r8, 0x5(r7)
    extsb r6, r4
    addi r7, r7, 0x6
    slwi r4, r0, 6
    clrlslwi r0, r8, 24, 8
    add r4, r6, r4
    slwi r4, r4, 1
    add r4, r5, r4
    lhzu r6, 0x408e(r4)
    rlwinm r6, r6, 0, 24, 19
    or r6, r6, r0
    sth r6, 0x0(r4)
    bdnz L_80044B1C
    andi. r3, r3, 0x1
    beq L_80044BE0
    L_80044B9C:
    mtctr r3
    L_80044BA0:
    lbz r0, 0x1(r7)
    lbz r4, 0x0(r7)
    extsb r0, r0
    lbz r8, 0x2(r7)
    extsb r6, r4
    addi r7, r7, 0x3
    slwi r4, r0, 6
    clrlslwi r0, r8, 24, 8
    add r4, r6, r4
    slwi r4, r4, 1
    add r4, r5, r4
    lhzu r6, 0x408e(r4)
    rlwinm r6, r6, 0, 24, 19
    or r6, r6, r0
    sth r6, 0x0(r4)
    bdnz L_80044BA0
    L_80044BE0:
    lis r3, lbl_802644C0@ha
    addi r3, r3, lbl_802644C0@l
    addi r3, r3, 0x2d5
    bl fn_8000D330
    cmplwi r3, 0x0
    beq L_80044E48
    lis r3, lbl_802644C0@ha
    addi r3, r3, lbl_802644C0@l
    addi r3, r3, 0x2d5
    bl fn_8000D298
    lha r6, 0x0(r3)
    addi r0, r3, 0x2
    mr r4, r0
    li r5, 0x0
    extsh. r3, r6
    ble L_80044E48
    cmpwi r3, 0x8
    subi r8, r3, 0x8
    ble L_80044DF4
    addi r6, r8, 0x7
    lis r7, lbl_802C8618@ha
    srwi r6, r6, 3
    addi r0, r7, lbl_802C8618@l
    mtctr r6
    cmpwi r8, 0x0
    ble L_80044DF4
    L_80044C48:
    lbz r6, 0x1(r4)
    lbz r7, 0x0(r4)
    extsb r6, r6
    lbz r9, 0x2(r4)
    extsb r8, r7
    slwi r6, r6, 6
    nor r7, r9, r9
    add r6, r8, r6
    clrlslwi r7, r7, 28, 4
    slwi r6, r6, 1
    add r7, r9, r7
    add r6, r0, r6
    sth r7, 0x408e(r6)
    lbz r6, 0x4(r4)
    lbz r7, 0x3(r4)
    extsb r6, r6
    lbz r9, 0x5(r4)
    extsb r8, r7
    slwi r6, r6, 6
    nor r7, r9, r9
    add r6, r8, r6
    clrlslwi r7, r7, 28, 4
    slwi r6, r6, 1
    add r7, r9, r7
    add r6, r0, r6
    sth r7, 0x408e(r6)
    lbz r6, 0x7(r4)
    lbz r7, 0x6(r4)
    extsb r6, r6
    lbz r9, 0x8(r4)
    extsb r8, r7
    slwi r6, r6, 6
    nor r7, r9, r9
    add r6, r8, r6
    clrlslwi r7, r7, 28, 4
    slwi r6, r6, 1
    add r7, r9, r7
    add r6, r0, r6
    sth r7, 0x408e(r6)
    lbz r6, 0xa(r4)
    lbz r7, 0x9(r4)
    extsb r6, r6
    lbz r9, 0xb(r4)
    extsb r8, r7
    slwi r6, r6, 6
    nor r7, r9, r9
    add r6, r8, r6
    clrlslwi r7, r7, 28, 4
    slwi r6, r6, 1
    add r7, r9, r7
    add r6, r0, r6
    sth r7, 0x408e(r6)
    lbz r6, 0xd(r4)
    lbz r7, 0xc(r4)
    extsb r6, r6
    lbz r9, 0xe(r4)
    extsb r8, r7
    slwi r6, r6, 6
    nor r7, r9, r9
    add r6, r8, r6
    clrlslwi r7, r7, 28, 4
    slwi r6, r6, 1
    add r7, r9, r7
    add r6, r0, r6
    sth r7, 0x408e(r6)
    lbz r6, 0x10(r4)
    addi r5, r5, 0x8
    lbz r7, 0xf(r4)
    extsb r6, r6
    lbz r9, 0x11(r4)
    extsb r8, r7
    slwi r6, r6, 6
    nor r7, r9, r9
    add r6, r8, r6
    clrlslwi r7, r7, 28, 4
    slwi r6, r6, 1
    add r7, r9, r7
    add r6, r0, r6
    sth r7, 0x408e(r6)
    lbz r6, 0x13(r4)
    lbz r7, 0x12(r4)
    extsb r6, r6
    lbz r9, 0x14(r4)
    extsb r8, r7
    slwi r6, r6, 6
    nor r7, r9, r9
    add r6, r8, r6
    clrlslwi r7, r7, 28, 4
    slwi r6, r6, 1
    add r7, r9, r7
    add r6, r0, r6
    sth r7, 0x408e(r6)
    lbz r6, 0x16(r4)
    lbz r7, 0x15(r4)
    lbz r9, 0x17(r4)
    extsb r6, r6
    extsb r8, r7
    addi r4, r4, 0x18
    slwi r6, r6, 6
    nor r7, r9, r9
    add r6, r8, r6
    clrlslwi r7, r7, 28, 4
    slwi r6, r6, 1
    add r7, r9, r7
    add r6, r0, r6
    sth r7, 0x408e(r6)
    bdnz L_80044C48
    L_80044DF4:
    lis r6, lbl_802C8618@ha
    subf r0, r5, r3
    addi r6, r6, lbl_802C8618@l
    mtctr r0
    cmpw r5, r3
    bge L_80044E48
    L_80044E0C:
    lbz r0, 0x1(r4)
    lbz r3, 0x0(r4)
    lbz r7, 0x2(r4)
    extsb r0, r0
    extsb r5, r3
    addi r4, r4, 0x3
    slwi r0, r0, 6
    nor r3, r7, r7
    add r0, r5, r0
    clrlslwi r3, r3, 28, 4
    slwi r0, r0, 1
    add r5, r7, r3
    add r3, r6, r0
    sth r5, 0x408e(r3)
    bdnz L_80044E0C
    L_80044E48:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80044E58(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    li r3, 0x0
    bl fn_80066858
    bl fn_80066870
    mr r31, r3
    bl fn_80066710
    lbz r4, lbl_80364C8C(r0)
    lis r0, 0x4330
    stw r0, 0x8(r1)
    la r3, lbl_80364C90
    lfd f2, lbl_803668F8(r0)
    stb r4, 0x0(r31)
    lfs f3, lbl_803668F4(r0)
    lbz r4, lbl_80364C8D(r0)
    lfs f0, 0x6c(r30)
    extsb r4, r4
    stw r0, 0x10(r1)
    xoris r0, r4, 0x8000
    stw r0, 0xc(r1)
    lfd f1, 0x8(r1)
    fsubs f1, f1, f2
    fmuls f0, f1, f0
    fmuls f0, f3, f0
    stfs f0, 0x4(r31)
    lbz r0, lbl_80364C8E(r0)
    lfs f0, 0x6c(r30)
    extsb r0, r0
    xoris r0, r0, 0x8000
    stw r0, 0x14(r1)
    lfd f1, 0x10(r1)
    fsubs f1, f1, f2
    fmuls f0, f1, f0
    fmuls f0, f3, f0
    stfs f0, 0x8(r31)
    lbz r0, lbl_80364C90(r0)
    stb r0, 0x1(r31)
    lbz r0, 0x1(r3)
    stb r0, 0x2(r31)
    lbz r0, 0x2(r3)
    stb r0, 0x3(r31)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
