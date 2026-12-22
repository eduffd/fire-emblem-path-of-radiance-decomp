extern void fn_800490E0(...);
extern void fn_80022404(...);
extern void fn_80065F90(...);
extern void fn_8006727C(...);
extern void fn_8006DF50(...);
extern void fn_800A84D8(...);
extern void fn_801FC97C(...);
extern void fn_801FCE98(...);
extern void fn_80219C98(...);
extern void fn_8021A36C(...);
extern void fn_8021A3A4(...);
extern void fn_8021A95C(...);
extern void fn_8021ABDC(...);
extern void fn_8021B5A0(...);
extern void fn_8021CA00(...);
extern void fn_8021CAE8(...);
extern void fn_8021CB24(...);
extern void fn_8021D404(...);
extern void fn_8021E184(...);
extern void fn_8021E548(...);
extern void fn_8021E590(...);
extern void fn_8021E6E0(...);
extern void fn_8021E87C(...);
extern void fn_8021ED8C(...);
extern void fn_8021F530(...);
extern void fn_8021F5D0(...);
extern unsigned char lbl_802C8618;
extern unsigned char lbl_80364B10;
extern unsigned char lbl_80364EF0;
extern unsigned char lbl_80366978;
extern unsigned char lbl_8036697C;
extern unsigned char lbl_80366980;
extern unsigned char lbl_80366984;
extern unsigned char lbl_80366988;

asm void fn_800490E0(...) {
    nofralloc
    stwu r1, -0x2b0(r1)
    mflr r0
    stw r0, 0x2b4(r1)
    stfd f31, 0x2a0(r1)
    psq_st f31, 0x2a8(r1), 0, 0
    stfd f30, 0x290(r1)
    psq_st f30, 0x298(r1), 0, 0
    stfd f29, 0x280(r1)
    psq_st f29, 0x288(r1), 0, 0
    stfd f28, 0x270(r1)
    psq_st f28, 0x278(r1), 0, 0
    stmw r26, 0x258(r1)
    bl fn_800A84D8
    clrlwi. r0, r3, 24
    beq L_80049478
    lwz r0, lbl_80364B10(r0)
    rlwinm. r0, r0, 0, 19, 19
    bne L_80049478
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
    li r6, 0x4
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
    lwz r0, lbl_80366978(r0)
    addi r4, r1, 0x8
    li r3, 0x4
    stw r0, 0x8(r1)
    bl fn_8021CA00
    li r3, 0x1
    bl fn_8021E87C
    li r3, 0x0
    li r4, 0x0
    bl fn_8021E184
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x4
    bl fn_8021E6E0
    li r3, 0x1
    bl fn_8021ABDC
    li r3, 0x0
    li r4, 0x1
    li r5, 0x4
    li r6, 0x3c
    li r7, 0x0
    li r8, 0x7d
    bl fn_8021A95C
    lfs f1, lbl_8036697C(r0)
    addi r3, r1, 0xc
    lfs f3, lbl_80366980(r0)
    fmr f2, f1
    bl fn_801FCE98
    bl fn_8006727C
    addi r4, r1, 0xc
    mr r5, r4
    bl fn_801FC97C
    addi r3, r1, 0xc
    li r4, 0x0
    bl fn_8021F530
    li r3, 0x0
    bl fn_8021F5D0
    li r3, 0x1
    li r4, 0x4
    li r5, 0x5
    li r6, 0x0
    bl fn_8021ED8C
    li r3, 0x0
    li r4, 0x0
    li r5, 0x3
    bl fn_8021E548
    li r3, 0x3
    li r4, 0x0
    li r5, 0x1
    li r6, 0x2
    li r7, 0x0
    bl fn_8021E590
    lwz r26, lbl_80364EF0(r0)
    addi r27, r1, 0x3c
    li r28, 0x0
    L_8004927C:
    mr r3, r26
    mr r4, r27
    addi r5, r28, 0x1
    bl fn_8006DF50
    addi r28, r28, 0x1
    addi r27, r27, 0x20
    cmpwi r28, 0x10
    blt L_8004927C
    lis r3, lbl_802C8618@ha
    addi r31, r3, lbl_802C8618@l
    lwz r3, 0x4(r31)
    subi r0, r3, 0x1
    extsb r28, r0
    slwi r29, r28, 6
    b L_80049440
    L_800492B8:
    lwz r3, 0x0(r31)
    subi r0, r3, 0x1
    extsb r27, r0
    add r30, r27, r29
    slwi r26, r30, 1
    b L_80049430
    L_800492D0:
    add r3, r31, r26
    addis r3, r3, 0x1
    lhz r3, 0x218e(r3)
    rlwinm. r0, r3, 0, 18, 18
    beq L_80049424
    rlwinm r0, r3, 1, 23, 26
    addi r3, r1, 0x3c
    li r4, 0x0
    add r3, r3, r0
    bl fn_8021D404
    extsb r3, r27
    extsb r0, r28
    lis r6, 0x4330
    lfd f2, lbl_80366988(r0)
    xoris r3, r3, 0x8000
    xoris r0, r0, 0x8000
    stw r3, 0x244(r1)
    li r3, 0x98
    lfs f0, lbl_80366984(r0)
    li r4, 0x0
    stw r6, 0x240(r1)
    li r5, 0x4
    lfd f1, 0x240(r1)
    stw r0, 0x24c(r1)
    fsubs f31, f1, f2
    stw r6, 0x248(r1)
    lfd f1, 0x248(r1)
    fadds f29, f0, f31
    fsubs f30, f1, f2
    fadds f28, f0, f30
    bl fn_8021B5A0
    lis r3, lbl_802C8618@ha
    mr r4, r27
    addi r3, r3, lbl_802C8618@l
    mr r5, r28
    li r6, 0x0
    bl fn_80022404
    lis r7, 0xcc01
    lis r3, lbl_802C8618@ha
    stfs f31, -0x8000(r7)
    li r0, 0x0
    addi r3, r3, lbl_802C8618@l
    mr r4, r27
    stfs f30, -0x8000(r7)
    mr r5, r28
    li r6, 0x1
    stfs f1, -0x8000(r7)
    stb r0, -0x8000(r7)
    stb r0, -0x8000(r7)
    bl fn_80022404
    lis r8, 0xcc01
    lis r3, lbl_802C8618@ha
    stfs f29, -0x8000(r8)
    li r7, 0x1
    li r0, 0x0
    addi r3, r3, lbl_802C8618@l
    stfs f30, -0x8000(r8)
    mr r4, r27
    mr r5, r28
    li r6, 0x2
    stfs f1, -0x8000(r8)
    stb r7, -0x8000(r8)
    stb r0, -0x8000(r8)
    bl fn_80022404
    lis r8, 0xcc01
    lis r3, lbl_802C8618@ha
    stfs f31, -0x8000(r8)
    li r7, 0x0
    li r0, 0x1
    addi r3, r3, lbl_802C8618@l
    stfs f28, -0x8000(r8)
    mr r4, r27
    mr r5, r28
    li r6, 0x3
    stfs f1, -0x8000(r8)
    stb r7, -0x8000(r8)
    stb r0, -0x8000(r8)
    bl fn_80022404
    lis r3, 0xcc01
    li r0, 0x1
    stfs f29, -0x8000(r3)
    stfs f28, -0x8000(r3)
    stfs f1, -0x8000(r3)
    stb r0, -0x8000(r3)
    stb r0, -0x8000(r3)
    L_80049424:
    subi r30, r30, 0x1
    subi r26, r26, 0x2
    subi r27, r27, 0x1
    L_80049430:
    extsb. r0, r27
    bge L_800492D0
    subi r29, r29, 0x40
    subi r28, r28, 0x1
    L_80049440:
    extsb. r0, r28
    bge L_800492B8
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    bl fn_8021E548
    li r3, 0x3
    li r4, 0x0
    li r5, 0x1
    li r6, 0x2
    li r7, 0x3
    bl fn_8021E590
    li r3, -0x1
    bl fn_80065F90
    L_80049478:
    psq_l f31, 0x2a8(r1), 0, 0
    lfd f31, 0x2a0(r1)
    psq_l f30, 0x298(r1), 0, 0
    lfd f30, 0x290(r1)
    psq_l f29, 0x288(r1), 0, 0
    lfd f29, 0x280(r1)
    psq_l f28, 0x278(r1), 0, 0
    lfd f28, 0x270(r1)
    lmw r26, 0x258(r1)
    lwz r0, 0x2b4(r1)
    mtlr r0
    addi r1, r1, 0x2b0
    blr
}
