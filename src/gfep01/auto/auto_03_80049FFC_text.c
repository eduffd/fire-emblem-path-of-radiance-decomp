extern void fn_80049FFC(...);
extern void fn_800230D8(...);
extern void fn_80066C30(...);
extern void fn_80067F0C(...);
extern void fn_8006DD20(...);
extern void fn_8006DD8C(...);
extern void fn_8006DFEC(...);
extern void fn_8006E090(...);
extern void fn_8006E0D0(...);
extern void fn_8006E110(...);
extern void fn_8006E19C(...);
extern void fn_8006E1DC(...);
extern void fn_8006E30C(...);
extern void fn_8006E40C(...);
extern void fn_8006E55C(...);
extern void fn_8006F8E4(...);
extern void fn_800AA4A0(...);
extern void fn_8020AB7C(...);
extern void fn_8020B098(...);
extern void fn_80228240(...);
extern void fn_80228914(...);
extern void fn_8022894C(...);
extern void fn_80229B48(...);
extern void fn_8022B9AC(...);
extern void fn_8022CB38(...);
extern void fn_8022DAD8(...);
extern unsigned char lbl_802D49F8;
extern unsigned char lbl_803753B0;
extern unsigned char lbl_803757B8;
extern unsigned char lbl_80377290;
extern unsigned char lbl_80377294;
extern unsigned char lbl_80377298;
extern unsigned char lbl_8037729C;
extern unsigned char lbl_803772A0;

asm void fn_80049FFC(...) {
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
    bl fn_800AA4A0
    clrlwi. r0, r3, 24
    beq L_8004A38C
    lwz r0, lbl_803753B0(r0)
    rlwinm. r0, r0, 0, 19, 19
    bne L_8004A38C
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
    li r6, 0x4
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
    lwz r0, lbl_80377290(r0)
    addi r4, r1, 0x8
    li r3, 0x4
    stw r0, 0x8(r1)
    bl fn_8006E30C
    li r3, 0x1
    bl fn_8006E0D0
    li r3, 0x0
    li r4, 0x0
    bl fn_8006DD8C
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x4
    bl fn_8006DFEC
    li r3, 0x1
    bl fn_8006E090
    li r3, 0x0
    li r4, 0x1
    li r5, 0x4
    li r6, 0x3c
    bl fn_8006DD20
    lfs f1, lbl_80377294(r0)
    addi r3, r1, 0xc
    lfs f3, lbl_80377298(r0)
    fmr f2, f1
    bl fn_8020B098
    bl fn_80067F0C
    addi r4, r1, 0xc
    mr r5, r4
    bl fn_8020AB7C
    addi r3, r1, 0xc
    li r4, 0x0
    bl fn_8022DAD8
    li r3, 0x0
    bl fn_8006E55C
    li r3, 0x1
    li r4, 0x4
    li r5, 0x5
    li r6, 0x0
    bl fn_8006E110
    li r3, 0x0
    li r4, 0x0
    li r5, 0x3
    bl fn_8006E40C
    li r3, 0x3
    li r4, 0x0
    li r5, 0x1
    li r6, 0x2
    li r7, 0x0
    bl fn_8022CB38
    lwz r26, lbl_803757B8(r0)
    addi r27, r1, 0x3c
    li r28, 0x0
    L_8004A190:
    mr r3, r26
    mr r4, r27
    addi r5, r28, 0x1
    bl fn_8006F8E4
    addi r28, r28, 0x1
    addi r27, r27, 0x20
    cmpwi r28, 0x10
    blt L_8004A190
    lis r3, lbl_802D49F8@ha
    addi r31, r3, lbl_802D49F8@l
    lwz r3, 0x4(r31)
    subi r0, r3, 0x1
    extsb r28, r0
    slwi r29, r28, 6
    b L_8004A354
    L_8004A1CC:
    lwz r3, 0x0(r31)
    subi r0, r3, 0x1
    extsb r27, r0
    add r30, r27, r29
    slwi r26, r30, 1
    b L_8004A344
    L_8004A1E4:
    add r3, r31, r26
    addis r3, r3, 0x1
    lhz r3, 0x218e(r3)
    rlwinm. r0, r3, 0, 18, 18
    beq L_8004A338
    rlwinm r0, r3, 1, 23, 26
    addi r3, r1, 0x3c
    li r4, 0x0
    add r3, r3, r0
    bl fn_8022B9AC
    extsb r3, r27
    extsb r0, r28
    lis r6, 0x4330
    lfd f2, lbl_803772A0(r0)
    xoris r3, r3, 0x8000
    xoris r0, r0, 0x8000
    stw r3, 0x244(r1)
    li r3, 0x98
    lfs f0, lbl_8037729C(r0)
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
    bl fn_80229B48
    lis r3, lbl_802D49F8@ha
    mr r4, r27
    addi r3, r3, lbl_802D49F8@l
    mr r5, r28
    li r6, 0x0
    bl fn_800230D8
    lis r7, 0xcc01
    lis r3, lbl_802D49F8@ha
    stfs f31, -0x8000(r7)
    li r0, 0x0
    addi r3, r3, lbl_802D49F8@l
    mr r4, r27
    stfs f30, -0x8000(r7)
    mr r5, r28
    li r6, 0x1
    stfs f1, -0x8000(r7)
    stb r0, -0x8000(r7)
    stb r0, -0x8000(r7)
    bl fn_800230D8
    lis r8, 0xcc01
    lis r3, lbl_802D49F8@ha
    stfs f29, -0x8000(r8)
    li r7, 0x1
    li r0, 0x0
    addi r3, r3, lbl_802D49F8@l
    stfs f30, -0x8000(r8)
    mr r4, r27
    mr r5, r28
    li r6, 0x2
    stfs f1, -0x8000(r8)
    stb r7, -0x8000(r8)
    stb r0, -0x8000(r8)
    bl fn_800230D8
    lis r8, 0xcc01
    lis r3, lbl_802D49F8@ha
    stfs f31, -0x8000(r8)
    li r7, 0x0
    li r0, 0x1
    addi r3, r3, lbl_802D49F8@l
    stfs f28, -0x8000(r8)
    mr r4, r27
    mr r5, r28
    li r6, 0x3
    stfs f1, -0x8000(r8)
    stb r7, -0x8000(r8)
    stb r0, -0x8000(r8)
    bl fn_800230D8
    lis r3, 0xcc01
    li r0, 0x1
    stfs f29, -0x8000(r3)
    stfs f28, -0x8000(r3)
    stfs f1, -0x8000(r3)
    stb r0, -0x8000(r3)
    stb r0, -0x8000(r3)
    L_8004A338:
    subi r30, r30, 0x1
    subi r26, r26, 0x2
    subi r27, r27, 0x1
    L_8004A344:
    extsb. r0, r27
    bge L_8004A1E4
    subi r29, r29, 0x40
    subi r28, r28, 0x1
    L_8004A354:
    extsb. r0, r28
    bge L_8004A1CC
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    bl fn_8006E40C
    li r3, 0x3
    li r4, 0x0
    li r5, 0x1
    li r6, 0x2
    li r7, 0x3
    bl fn_8022CB38
    li r3, -0x1
    bl fn_80066C30
    L_8004A38C:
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
