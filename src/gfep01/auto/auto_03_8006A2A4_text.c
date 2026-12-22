extern void fn_8006A2A4(...);
extern void fn_8006A5E8(...);
extern void fn_8006A850(...);
extern void fn_8006B3B4(...);
extern void fn_8006C230(...);
extern void fn_8006C45C(...);
extern void fn_8006C8B4(...);
extern void fn_8006C904(...);
extern void fn_8006CB00(...);
extern void fn_8006CBA4(...);
extern void fn_800603C4(...);
extern void fn_800603F0(...);
extern void fn_8006041C(...);
extern void fn_80060448(...);
extern void fn_80060508(...);
extern void fn_80060560(...);
extern void fn_8006058C(...);
extern void fn_800605B8(...);
extern void fn_80066C30(...);
extern void fn_800673C0(...);
extern void fn_80067F0C(...);
extern void fn_80068478(...);
extern void fn_80068CB4(...);
extern void fn_80069BB8(...);
extern void fn_8006E110(...);
extern void fn_8006E19C(...);
extern void fn_8006E468(...);
extern void fn_8006E4B4(...);
extern void fn_8006E50C(...);
extern void fn_8006E550(...);
extern void fn_8006E55C(...);
extern void fn_8006E67C(...);
extern void fn_8020AB1C(...);
extern void fn_8020AB48(...);
extern void fn_8020AB7C(...);
extern void fn_8020AC48(...);
extern void fn_8020AD90(...);
extern void fn_8020AE58(...);
extern void fn_8020B028(...);
extern void fn_8020B098(...);
extern void fn_8020B118(...);
extern void fn_8020B51C(...);
extern void fn_8020BD00(...);
extern void fn_8020BD40(...);
extern void fn_8020BDC8(...);
extern void fn_8020BDE8(...);
extern void fn_8020BF04(...);
extern void fn_802284AC(...);
extern void fn_80228914(...);
extern void fn_80228BA8(...);
extern void fn_80228EB0(...);
extern void fn_8022D388(...);
extern void fn_8022D3B4(...);
extern void fn_8022D7C4(...);
extern void fn_8022DAD8(...);
extern void fn_8022DB28(...);
extern void fn_80240BE0(...);
extern void fn_802414D8(...);
extern unsigned char jumptable_8028FE74;
extern unsigned char jumptable_8028FE98;
extern unsigned char jumptable_8028FEBC;
extern unsigned char jumptable_8028FEE0;
extern unsigned char lbl_80274648;
extern unsigned char lbl_8027466C;
extern unsigned char lbl_8028FE60;
extern unsigned char lbl_803755A0;
extern unsigned char lbl_803755A4;
extern unsigned char lbl_803775A8;
extern unsigned char lbl_803775AC;
extern unsigned char lbl_803775B0;
extern unsigned char lbl_803775B4;
extern unsigned char lbl_803775B8;
extern unsigned char lbl_803775BC;

asm void fn_8006A2A4(...) {
    nofralloc
    stwu r1, -0x100(r1)
    mflr r0
    stw r0, 0x104(r1)
    stw r31, 0xfc(r1)
    stw r30, 0xf8(r1)
    mr r30, r3
    lwz r31, lbl_803755A0(r0)
    lwz r0, 0xc(r31)
    cmplwi r0, 0x8
    bgt L_8006A524
    lis r3, jumptable_8028FE74@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_8028FE74@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    lfs f1, lbl_803775A8(r0)
    addi r3, r1, 0x68
    lfs f0, 0x1c(r31)
    li r4, 0x58
    fmuls f1, f1, f0
    bl fn_8020AE58
    lfs f1, lbl_803775A8(r0)
    addi r3, r1, 0x98
    lfs f0, 0x20(r31)
    li r4, 0x59
    fmuls f1, f1, f0
    bl fn_8020AE58
    lfs f1, lbl_803775A8(r0)
    addi r3, r1, 0xc8
    lfs f0, 0x24(r31)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl fn_8020AE58
    b L_8006A538
    lfs f1, lbl_803775A8(r0)
    addi r3, r1, 0x68
    lfs f0, 0x20(r31)
    li r4, 0x59
    fmuls f1, f1, f0
    bl fn_8020AE58
    lfs f1, lbl_803775A8(r0)
    addi r3, r1, 0x98
    lfs f0, 0x24(r31)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl fn_8020AE58
    lfs f1, lbl_803775A8(r0)
    addi r3, r1, 0xc8
    lfs f0, 0x1c(r31)
    li r4, 0x58
    fmuls f1, f1, f0
    bl fn_8020AE58
    b L_8006A538
    lfs f1, lbl_803775A8(r0)
    addi r3, r1, 0x68
    lfs f0, 0x24(r31)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl fn_8020AE58
    lfs f1, lbl_803775A8(r0)
    addi r3, r1, 0x98
    lfs f0, 0x1c(r31)
    li r4, 0x58
    fmuls f1, f1, f0
    bl fn_8020AE58
    lfs f1, lbl_803775A8(r0)
    addi r3, r1, 0xc8
    lfs f0, 0x20(r31)
    li r4, 0x59
    fmuls f1, f1, f0
    bl fn_8020AE58
    b L_8006A538
    lfs f1, lbl_803775A8(r0)
    addi r3, r1, 0x68
    lfs f0, 0x1c(r31)
    li r4, 0x58
    fmuls f1, f1, f0
    bl fn_8020AE58
    lfs f1, lbl_803775A8(r0)
    addi r3, r1, 0x98
    lfs f0, 0x24(r31)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl fn_8020AE58
    lfs f1, lbl_803775A8(r0)
    addi r3, r1, 0xc8
    lfs f0, 0x20(r31)
    li r4, 0x59
    fmuls f1, f1, f0
    bl fn_8020AE58
    b L_8006A538
    lfs f1, lbl_803775A8(r0)
    addi r3, r1, 0x68
    lfs f0, 0x20(r31)
    li r4, 0x59
    fmuls f1, f1, f0
    bl fn_8020AE58
    lfs f1, lbl_803775A8(r0)
    addi r3, r1, 0x98
    lfs f0, 0x1c(r31)
    li r4, 0x58
    fmuls f1, f1, f0
    bl fn_8020AE58
    lfs f1, lbl_803775A8(r0)
    addi r3, r1, 0xc8
    lfs f0, 0x24(r31)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl fn_8020AE58
    b L_8006A538
    lfs f1, lbl_803775A8(r0)
    addi r3, r1, 0x68
    lfs f0, 0x24(r31)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl fn_8020AE58
    lfs f1, lbl_803775A8(r0)
    addi r3, r1, 0x98
    lfs f0, 0x20(r31)
    li r4, 0x59
    fmuls f1, f1, f0
    bl fn_8020AE58
    lfs f1, lbl_803775A8(r0)
    addi r3, r1, 0xc8
    lfs f0, 0x1c(r31)
    li r4, 0x58
    fmuls f1, f1, f0
    bl fn_8020AE58
    b L_8006A538
    lfs f1, 0x28(r31)
    addi r3, r1, 0x8
    lfs f2, 0x2c(r31)
    lfs f3, 0x30(r31)
    bl fn_8020B118
    lfs f1, 0x10(r31)
    addi r3, r1, 0x38
    lfs f2, 0x14(r31)
    lfs f3, 0x18(r31)
    bl fn_8020B098
    addi r3, r31, 0x10
    addi r4, r1, 0x68
    bl fn_8020BF04
    mr r5, r30
    addi r3, r1, 0x68
    addi r4, r1, 0x8
    bl fn_8020AB7C
    mr r4, r30
    mr r5, r30
    addi r3, r1, 0x68
    bl fn_8020AB7C
    mr r4, r30
    mr r5, r30
    addi r3, r1, 0x38
    bl fn_8020AB7C
    b L_8006A5A0
    mr r4, r30
    addi r3, r31, 0x10
    bl fn_8020AB48
    b L_8006A5A0
    L_8006A524:
    lis r3, lbl_8027466C@ha
    li r4, 0xb8
    addi r3, r3, lbl_8027466C@l
    addi r5, r3, 0x8
    bl fn_8006E67C
    L_8006A538:
    lfs f1, 0x28(r31)
    addi r3, r1, 0x8
    lfs f2, 0x2c(r31)
    lfs f3, 0x30(r31)
    bl fn_8020B118
    lfs f1, 0x10(r31)
    addi r3, r1, 0x38
    lfs f2, 0x14(r31)
    lfs f3, 0x18(r31)
    bl fn_8020B098
    mr r5, r30
    addi r3, r1, 0x68
    addi r4, r1, 0x8
    bl fn_8020AB7C
    mr r4, r30
    mr r5, r30
    addi r3, r1, 0x98
    bl fn_8020AB7C
    mr r4, r30
    mr r5, r30
    addi r3, r1, 0xc8
    bl fn_8020AB7C
    mr r4, r30
    mr r5, r30
    addi r3, r1, 0x38
    bl fn_8020AB7C
    L_8006A5A0:
    lwz r3, lbl_803755A4(r0)
    lhz r0, 0x8(r3)
    clrlwi. r0, r0, 30
    bne L_8006A5D0
    lha r0, 0xc(r3)
    mr r3, r30
    lwz r4, lbl_803755A0(r0)
    mr r5, r30
    mulli r0, r0, 0x30
    lwz r4, 0x60(r4)
    add r4, r4, r0
    bl fn_8020AB7C
    L_8006A5D0:
    lwz r0, 0x104(r1)
    lwz r31, 0xfc(r1)
    lwz r30, 0xf8(r1)
    mtlr r0
    addi r1, r1, 0x100
    blr
}

asm void fn_8006A5E8(...) {
    nofralloc
    stwu r1, -0x2a0(r1)
    mflr r0
    stw r0, 0x2a4(r1)
    clrlwi. r0, r3, 31
    stw r31, 0x29c(r1)
    addi r31, r1, 0x8
    stw r30, 0x298(r1)
    addi r30, r1, 0xe0
    stw r29, 0x294(r1)
    mr r29, r6
    stw r28, 0x290(r1)
    mr r28, r3
    beq L_8006A630
    li r3, 0x0
    li r0, 0x1
    stw r3, 0x8(r1)
    addi r31, r31, 0x8
    stw r0, 0xc(r1)
    L_8006A630:
    rlwinm. r0, r28, 0, 22, 22
    beq L_8006A664
    li r6, 0x9
    li r3, 0x3
    stw r6, 0x0(r31)
    li r0, 0x1
    addi r30, r30, 0x10
    stw r3, 0x4(r31)
    addi r31, r31, 0x8
    stw r6, 0xe0(r1)
    stw r0, 0xe4(r1)
    stw r3, 0xe8(r1)
    stb r4, 0xec(r1)
    L_8006A664:
    rlwinm. r0, r28, 0, 21, 21
    beq L_8006A6B0
    li r6, 0xa
    clrlwi. r0, r7, 24
    stw r6, 0x0(r31)
    li r3, 0x3
    li r0, 0x0
    stw r6, 0x0(r30)
    stw r3, 0x4(r31)
    stw r0, 0x4(r30)
    beq L_8006A69C
    stw r3, 0x8(r30)
    stb r4, 0xc(r30)
    b L_8006A6A8
    L_8006A69C:
    li r0, 0x1
    stw r0, 0x8(r30)
    stb r5, 0xc(r30)
    L_8006A6A8:
    addi r30, r30, 0x10
    addi r31, r31, 0x8
    L_8006A6B0:
    rlwinm. r0, r28, 0, 20, 20
    beq L_8006A6F8
    li r6, 0x19
    clrlwi. r0, r7, 24
    stw r6, 0x0(r31)
    li r3, 0x3
    li r0, 0x1
    stw r6, 0x0(r30)
    stw r3, 0x4(r31)
    stw r0, 0x4(r30)
    beq L_8006A6E8
    stw r3, 0x8(r30)
    stb r4, 0xc(r30)
    b L_8006A6F0
    L_8006A6E8:
    stw r0, 0x8(r30)
    stb r5, 0xc(r30)
    L_8006A6F0:
    addi r30, r30, 0x10
    addi r31, r31, 0x8
    L_8006A6F8:
    rlwinm. r0, r28, 0, 19, 19
    beq L_8006A73C
    li r6, 0xb
    li r3, 0x1
    stw r6, 0x0(r30)
    li r4, 0x5
    li r5, 0x3
    li r0, 0x0
    stw r3, 0x4(r30)
    li r3, 0x1
    stw r6, 0x0(r31)
    stw r4, 0x8(r30)
    stw r5, 0x4(r31)
    addi r31, r31, 0x8
    stb r0, 0xc(r30)
    addi r30, r30, 0x10
    bl fn_8006E19C
    L_8006A73C:
    rlwinm. r0, r28, 0, 17, 17
    beq L_8006A770
    li r4, 0xd
    li r0, 0x1
    stw r4, 0x0(r30)
    li r3, 0x3
    stw r0, 0x4(r30)
    stw r4, 0x0(r31)
    stw r3, 0x8(r30)
    stw r3, 0x4(r31)
    addi r31, r31, 0x8
    stb r29, 0xc(r30)
    addi r30, r30, 0x10
    L_8006A770:
    rlwinm. r0, r28, 0, 16, 16
    beq L_8006A7A4
    li r4, 0xe
    li r0, 0x1
    stw r4, 0x0(r30)
    li r3, 0x3
    stw r0, 0x4(r30)
    stw r4, 0x0(r31)
    stw r3, 0x8(r30)
    stw r3, 0x4(r31)
    addi r31, r31, 0x8
    stb r29, 0xc(r30)
    addi r30, r30, 0x10
    L_8006A7A4:
    rlwinm. r0, r28, 0, 15, 15
    beq L_8006A7D8
    li r4, 0xf
    li r0, 0x1
    stw r4, 0x0(r30)
    li r3, 0x3
    stw r0, 0x4(r30)
    stw r4, 0x0(r31)
    stw r3, 0x8(r30)
    stw r3, 0x4(r31)
    addi r31, r31, 0x8
    stb r29, 0xc(r30)
    addi r30, r30, 0x10
    L_8006A7D8:
    rlwinm. r0, r28, 0, 14, 14
    beq L_8006A80C
    li r4, 0x10
    li r0, 0x1
    stw r4, 0x0(r30)
    li r3, 0x3
    stw r0, 0x4(r30)
    stw r4, 0x0(r31)
    stw r3, 0x8(r30)
    stw r3, 0x4(r31)
    addi r31, r31, 0x8
    stb r29, 0xc(r30)
    addi r30, r30, 0x10
    L_8006A80C:
    li r0, 0xff
    stw r0, 0x0(r31)
    stw r0, 0x0(r30)
    bl fn_80228914
    addi r3, r1, 0x8
    bl fn_802284AC
    addi r4, r1, 0xe0
    li r3, 0x0
    bl fn_80228BA8
    lwz r0, 0x2a4(r1)
    lwz r31, 0x29c(r1)
    lwz r30, 0x298(r1)
    lwz r29, 0x294(r1)
    lwz r28, 0x290(r1)
    mtlr r0
    addi r1, r1, 0x2a0
    blr
}

asm void fn_8006A850(...) {
    nofralloc
    stwu r1, -0x6a0(r1)
    mflr r0
    stw r0, 0x6a4(r1)
    stfd f31, 0x690(r1)
    psq_st f31, 0x698(r1), 0, 0
    stfd f30, 0x680(r1)
    psq_st f30, 0x688(r1), 0, 0
    stmw r20, 0x650(r1)
    mr r21, r4
    mr r20, r3
    mr r22, r5
    mr r3, r21
    bl fn_800605B8
    li r0, -0x1
    lis r3, lbl_8028FE60@ha
    addi r25, r1, 0x50
    sth r0, 0x50(r1)
    addi r28, r3, lbl_8028FE60@l
    addi r26, r21, 0x10
    sth r0, 0x52(r1)
    mr r27, r25
    li r23, 0x0
    sth r0, 0x54(r1)
    sth r0, 0x56(r1)
    sth r0, 0x58(r1)
    sth r0, 0x5a(r1)
    sth r0, 0x5c(r1)
    sth r0, 0x5e(r1)
    sth r0, 0x60(r1)
    sth r0, 0x62(r1)
    b L_8006B380
    L_8006A8CC:
    lwz r0, 0x10(r20)
    clrlwi. r0, r0, 31
    bne L_8006B37C
    mr r3, r25
    lha r24, 0xc(r20)
    li r4, 0x0
    mtctr r23
    cmpwi r23, 0x0
    ble L_8006A920
    L_8006A8F0:
    lha r0, 0x0(r3)
    cmpw r24, r0
    bne L_8006A914
    lis r3, lbl_8028FE60@ha
    slwi r0, r4, 1
    addi r3, r3, lbl_8028FE60@l
    lhax r0, r3, r0
    sth r0, 0xe(r20)
    b L_8006B37C
    L_8006A914:
    addi r3, r3, 0x2
    addi r4, r4, 0x1
    bdnz L_8006A8F0
    L_8006A920:
    lwz r0, 0xc(r21)
    cmplwi r0, 0x8
    bgt L_8006AB84
    lis r3, jumptable_8028FE98@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_8028FE98@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    lfs f1, lbl_803775A8(r0)
    addi r3, r1, 0x58c
    lfs f0, 0x1c(r21)
    li r4, 0x58
    fmuls f1, f1, f0
    bl fn_8020AE58
    lfs f1, lbl_803775A8(r0)
    addi r3, r1, 0x5bc
    lfs f0, 0x20(r21)
    li r4, 0x59
    fmuls f1, f1, f0
    bl fn_8020AE58
    lfs f1, lbl_803775A8(r0)
    addi r3, r1, 0x5ec
    lfs f0, 0x24(r21)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl fn_8020AE58
    b L_8006AB98
    lfs f1, lbl_803775A8(r0)
    addi r3, r1, 0x58c
    lfs f0, 0x20(r21)
    li r4, 0x59
    fmuls f1, f1, f0
    bl fn_8020AE58
    lfs f1, lbl_803775A8(r0)
    addi r3, r1, 0x5bc
    lfs f0, 0x24(r21)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl fn_8020AE58
    lfs f1, lbl_803775A8(r0)
    addi r3, r1, 0x5ec
    lfs f0, 0x1c(r21)
    li r4, 0x58
    fmuls f1, f1, f0
    bl fn_8020AE58
    b L_8006AB98
    lfs f1, lbl_803775A8(r0)
    addi r3, r1, 0x58c
    lfs f0, 0x24(r21)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl fn_8020AE58
    lfs f1, lbl_803775A8(r0)
    addi r3, r1, 0x5bc
    lfs f0, 0x1c(r21)
    li r4, 0x58
    fmuls f1, f1, f0
    bl fn_8020AE58
    lfs f1, lbl_803775A8(r0)
    addi r3, r1, 0x5ec
    lfs f0, 0x20(r21)
    li r4, 0x59
    fmuls f1, f1, f0
    bl fn_8020AE58
    b L_8006AB98
    lfs f1, lbl_803775A8(r0)
    addi r3, r1, 0x58c
    lfs f0, 0x1c(r21)
    li r4, 0x58
    fmuls f1, f1, f0
    bl fn_8020AE58
    lfs f1, lbl_803775A8(r0)
    addi r3, r1, 0x5bc
    lfs f0, 0x24(r21)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl fn_8020AE58
    lfs f1, lbl_803775A8(r0)
    addi r3, r1, 0x5ec
    lfs f0, 0x20(r21)
    li r4, 0x59
    fmuls f1, f1, f0
    bl fn_8020AE58
    b L_8006AB98
    lfs f1, lbl_803775A8(r0)
    addi r3, r1, 0x58c
    lfs f0, 0x20(r21)
    li r4, 0x59
    fmuls f1, f1, f0
    bl fn_8020AE58
    lfs f1, lbl_803775A8(r0)
    addi r3, r1, 0x5bc
    lfs f0, 0x1c(r21)
    li r4, 0x58
    fmuls f1, f1, f0
    bl fn_8020AE58
    lfs f1, lbl_803775A8(r0)
    addi r3, r1, 0x5ec
    lfs f0, 0x24(r21)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl fn_8020AE58
    b L_8006AB98
    lfs f1, lbl_803775A8(r0)
    addi r3, r1, 0x58c
    lfs f0, 0x24(r21)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl fn_8020AE58
    lfs f1, lbl_803775A8(r0)
    addi r3, r1, 0x5bc
    lfs f0, 0x20(r21)
    li r4, 0x59
    fmuls f1, f1, f0
    bl fn_8020AE58
    lfs f1, lbl_803775A8(r0)
    addi r3, r1, 0x5ec
    lfs f0, 0x1c(r21)
    li r4, 0x58
    fmuls f1, f1, f0
    bl fn_8020AE58
    b L_8006AB98
    lfs f1, 0x28(r21)
    addi r3, r1, 0x52c
    lfs f2, 0x2c(r21)
    lfs f3, 0x30(r21)
    bl fn_8020B118
    lfs f1, 0x10(r21)
    addi r3, r1, 0x55c
    lfs f2, 0x14(r21)
    lfs f3, 0x18(r21)
    bl fn_8020B098
    mr r3, r26
    addi r4, r1, 0x58c
    bl fn_8020BF04
    addi r3, r1, 0x58c
    addi r4, r1, 0x52c
    addi r5, r1, 0x61c
    bl fn_8020AB7C
    addi r4, r1, 0x61c
    addi r3, r1, 0x58c
    mr r5, r4
    bl fn_8020AB7C
    addi r4, r1, 0x61c
    addi r3, r1, 0x55c
    mr r5, r4
    bl fn_8020AB7C
    b L_8006AC00
    mr r3, r26
    addi r4, r1, 0x61c
    bl fn_8020AB48
    b L_8006AC00
    L_8006AB84:
    lis r3, lbl_8027466C@ha
    li r4, 0xb8
    addi r3, r3, lbl_8027466C@l
    addi r5, r3, 0x8
    bl fn_8006E67C
    L_8006AB98:
    lfs f1, 0x28(r21)
    addi r3, r1, 0x52c
    lfs f2, 0x2c(r21)
    lfs f3, 0x30(r21)
    bl fn_8020B118
    lfs f1, 0x10(r21)
    addi r3, r1, 0x55c
    lfs f2, 0x14(r21)
    lfs f3, 0x18(r21)
    bl fn_8020B098
    addi r3, r1, 0x58c
    addi r4, r1, 0x52c
    addi r5, r1, 0x61c
    bl fn_8020AB7C
    addi r4, r1, 0x61c
    addi r3, r1, 0x5bc
    mr r5, r4
    bl fn_8020AB7C
    addi r4, r1, 0x61c
    addi r3, r1, 0x5ec
    mr r5, r4
    bl fn_8020AB7C
    addi r4, r1, 0x61c
    addi r3, r1, 0x55c
    mr r5, r4
    bl fn_8020AB7C
    L_8006AC00:
    lhz r0, 0x8(r20)
    clrlwi. r0, r0, 31
    bne L_8006B330
    lwz r3, 0x10(r20)
    lis r0, 0x4000
    clrrwi r4, r3, 29
    cmpw r4, r0
    beq L_8006AEBC
    bge L_8006AC48
    lis r0, 0x2000
    cmpw r4, r0
    beq L_8006AC58
    bge L_8006B318
    lis r3, 0x8000
    addi r0, r3, 0x1
    cmpw r4, r0
    bge L_8006B318
    b L_8006B220
    L_8006AC48:
    lis r0, 0x6000
    cmpw r4, r0
    beq L_8006AFE8
    b L_8006B318
    L_8006AC58:
    lha r0, 0xc(r20)
    addi r3, r1, 0x61c
    addi r4, r1, 0x1cc
    mulli r0, r0, 0x30
    add r31, r22, r0
    bl fn_8020AB48
    lfs f0, lbl_803775AC(r0)
    addi r3, r1, 0x1cc
    addi r4, r1, 0xe8
    stfs f0, 0x1d8(r1)
    stfs f0, 0x1e8(r1)
    stfs f0, 0x1f8(r1)
    bl fn_8020AB48
    lfs f0, lbl_803775AC(r0)
    addi r3, r1, 0x1fc
    stfs f0, 0xf4(r1)
    stfs f0, 0x104(r1)
    stfs f0, 0x114(r1)
    bl fn_8020AB1C
    lis r3, lbl_80274648@ha
    lfs f31, lbl_803775AC(r0)
    addi r11, r3, lbl_80274648@l
    addi r29, r1, 0x148
    lwz r10, 0x0(r11)
    li r30, 0x0
    lwz r9, 0x4(r11)
    lwz r8, 0x8(r11)
    lwz r7, 0xc(r11)
    lwz r6, 0x10(r11)
    lwz r5, 0x14(r11)
    lwz r4, 0x18(r11)
    lwz r3, 0x1c(r11)
    lwz r0, 0x20(r11)
    stw r10, 0x148(r1)
    stw r9, 0x14c(r1)
    stw r8, 0x150(r1)
    stw r7, 0x154(r1)
    stw r6, 0x158(r1)
    stw r5, 0x15c(r1)
    stw r4, 0x160(r1)
    stw r3, 0x164(r1)
    stw r0, 0x168(r1)
    L_8006AD00:
    mr r4, r29
    addi r3, r1, 0xe8
    addi r5, r1, 0x20
    bl fn_8020B51C
    lfs f1, 0x20(r1)
    lfs f0, 0x24(r1)
    fmuls f1, f1, f1
    lfs f2, 0x28(r1)
    fmuls f0, f0, f0
    fmuls f2, f2, f2
    fadds f0, f1, f0
    fadds f0, f2, f0
    fcmpu cr0, f31, f0
    beq L_8006AE1C
    addi r3, r1, 0x20
    mr r4, r3
    bl fn_8020BD40
    mr r3, r29
    addi r4, r1, 0x20
    bl fn_8020BDC8
    fmr f30, f1
    lfs f0, lbl_803775B0(r0)
    fcmpo cr0, f30, f0
    cror eq, gt, eq
    beq L_8006AE1C
    lfs f0, lbl_803775B4(r0)
    fcmpo cr0, f30, f0
    cror eq, lt, eq
    bne L_8006AD8C
    addi r0, r30, 0x78
    lfs f1, lbl_803775B8(r0)
    addi r3, r1, 0x118
    extsb r4, r0
    bl fn_8020AE58
    b L_8006ADFC
    L_8006AD8C:
    mr r3, r29
    addi r4, r1, 0x20
    addi r5, r1, 0x2c
    bl fn_8020BDE8
    lfs f1, 0x2c(r1)
    lfs f0, 0x30(r1)
    fmuls f1, f1, f1
    lfs f2, 0x34(r1)
    fmuls f0, f0, f0
    lfs f3, lbl_803775AC(r0)
    fmuls f2, f2, f2
    fadds f0, f1, f0
    fadds f0, f2, f0
    fcmpu cr0, f3, f0
    bne L_8006ADD4
    addi r3, r1, 0x118
    bl fn_8020AB1C
    b L_8006ADFC
    L_8006ADD4:
    addi r3, r1, 0x2c
    mr r4, r3
    bl fn_8020BD40
    fmr f1, f30
    bl fn_802414D8
    frsp f0, f1
    addi r3, r1, 0x118
    addi r4, r1, 0x2c
    fneg f1, f0
    bl fn_8020B028
    L_8006ADFC:
    addi r4, r1, 0x1fc
    addi r3, r1, 0x118
    mr r5, r4
    bl fn_8020AB7C
    addi r4, r1, 0xe8
    addi r3, r1, 0x118
    mr r5, r4
    bl fn_8020AB7C
    L_8006AE1C:
    addi r30, r30, 0x1
    addi r29, r29, 0xc
    cmpwi r30, 0x3
    blt L_8006AD00
    addi r3, r1, 0x1fc
    addi r4, r1, 0x1cc
    addi r5, r1, 0x49c
    bl fn_8020AB7C
    addi r3, r1, 0x61c
    mr r4, r31
    mr r5, r3
    bl fn_8020AB7C
    lfs f1, 0x628(r1)
    addi r3, r1, 0x4cc
    lfs f2, 0x638(r1)
    lfs f3, 0x648(r1)
    bl fn_8020B098
    mr r3, r31
    addi r4, r1, 0x4fc
    bl fn_8020AB48
    lfs f0, lbl_803775AC(r0)
    stfs f0, 0x508(r1)
    stfs f0, 0x518(r1)
    stfs f0, 0x528(r1)
    bl fn_80067F0C
    addi r4, r1, 0x46c
    bl fn_8020AC48
    addi r3, r1, 0x49c
    addi r4, r1, 0x4fc
    addi r5, r1, 0x61c
    bl fn_8020AB7C
    addi r4, r1, 0x61c
    addi r3, r1, 0x46c
    mr r5, r4
    bl fn_8020AB7C
    addi r4, r1, 0x61c
    addi r3, r1, 0x4cc
    mr r5, r4
    bl fn_8020AB7C
    b L_8006B330
    L_8006AEBC:
    lha r0, 0xc(r20)
    addi r3, r1, 0x61c
    addi r5, r1, 0x37c
    mulli r0, r0, 0x30
    add r29, r22, r0
    mr r4, r29
    bl fn_8020AB7C
    lfs f1, 0x388(r1)
    addi r3, r1, 0x3ac
    lfs f2, 0x398(r1)
    lfs f3, 0x3a8(r1)
    bl fn_8020B098
    mr r3, r29
    addi r4, r1, 0x40c
    bl fn_8020AB48
    addi r3, r1, 0x61c
    addi r4, r1, 0x43c
    bl fn_8020AB48
    lfs f0, lbl_803775AC(r0)
    stfs f0, 0x418(r1)
    stfs f0, 0x428(r1)
    stfs f0, 0x438(r1)
    stfs f0, 0x448(r1)
    stfs f0, 0x458(r1)
    stfs f0, 0x468(r1)
    bl fn_80068478
    mr r4, r3
    addi r5, r1, 0x44
    addi r3, r4, 0xe0
    addi r4, r4, 0xd4
    bl fn_8020BD00
    addi r3, r1, 0x61c
    addi r4, r1, 0x37c
    bl fn_8020AC48
    addi r4, r1, 0x44
    addi r3, r1, 0x37c
    mr r5, r4
    bl fn_8020B51C
    lfs f0, lbl_803775AC(r0)
    lfs f1, 0x44(r1)
    fcmpu cr0, f0, f1
    bne L_8006AF70
    addi r3, r1, 0x3dc
    bl fn_8020AB1C
    b L_8006AFB4
    L_8006AF70:
    lfs f0, 0x4c(r1)
    fdivs f1, f0, f1
    bl fn_80240BE0
    lfs f2, 0x44(r1)
    frsp f1, f1
    lfs f0, lbl_803775AC(r0)
    addi r3, r1, 0x3dc
    li r4, 0x59
    fcmpo cr0, f2, f0
    bge L_8006AFA4
    lfs f0, lbl_803775BC(r0)
    fsubs f1, f0, f1
    b L_8006AFB0
    L_8006AFA4:
    fneg f1, f1
    lfs f0, lbl_803775BC(r0)
    fsubs f1, f1, f0
    L_8006AFB0:
    bl fn_8020AE58
    L_8006AFB4:
    addi r3, r1, 0x3dc
    addi r4, r1, 0x40c
    addi r5, r1, 0x37c
    bl fn_8020AB7C
    addi r4, r1, 0x37c
    addi r3, r1, 0x43c
    mr r5, r4
    bl fn_8020AB7C
    addi r3, r1, 0x3ac
    addi r4, r1, 0x37c
    addi r5, r1, 0x61c
    bl fn_8020AB7C
    b L_8006B330
    L_8006AFE8:
    lha r0, 0xc(r20)
    addi r3, r1, 0x61c
    addi r4, r1, 0x16c
    mulli r0, r0, 0x30
    add r31, r22, r0
    bl fn_8020AB48
    lfs f0, lbl_803775AC(r0)
    addi r3, r1, 0x16c
    addi r4, r1, 0x64
    stfs f0, 0x178(r1)
    stfs f0, 0x188(r1)
    stfs f0, 0x198(r1)
    bl fn_8020AB48
    lfs f0, lbl_803775AC(r0)
    addi r3, r1, 0x19c
    stfs f0, 0x70(r1)
    stfs f0, 0x80(r1)
    stfs f0, 0x90(r1)
    bl fn_8020AB1C
    lis r3, lbl_80274648@ha
    lfs f31, lbl_803775AC(r0)
    addi r11, r3, lbl_80274648@l
    addi r29, r1, 0xc4
    lwz r10, 0x0(r11)
    li r30, 0x0
    lwz r9, 0x4(r11)
    lwz r8, 0x8(r11)
    lwz r7, 0xc(r11)
    lwz r6, 0x10(r11)
    lwz r5, 0x14(r11)
    lwz r4, 0x18(r11)
    lwz r3, 0x1c(r11)
    lwz r0, 0x20(r11)
    stw r10, 0xc4(r1)
    stw r9, 0xc8(r1)
    stw r8, 0xcc(r1)
    stw r7, 0xd0(r1)
    stw r6, 0xd4(r1)
    stw r5, 0xd8(r1)
    stw r4, 0xdc(r1)
    stw r3, 0xe0(r1)
    stw r0, 0xe4(r1)
    L_8006B090:
    mr r4, r29
    addi r3, r1, 0x64
    addi r5, r1, 0x8
    bl fn_8020B51C
    lfs f1, 0x8(r1)
    lfs f0, 0xc(r1)
    fmuls f1, f1, f1
    lfs f2, 0x10(r1)
    fmuls f0, f0, f0
    fmuls f2, f2, f2
    fadds f0, f1, f0
    fadds f0, f2, f0
    fcmpu cr0, f31, f0
    beq L_8006B1AC
    addi r3, r1, 0x8
    mr r4, r3
    bl fn_8020BD40
    mr r3, r29
    addi r4, r1, 0x8
    bl fn_8020BDC8
    fmr f30, f1
    lfs f0, lbl_803775B0(r0)
    fcmpo cr0, f30, f0
    cror eq, gt, eq
    beq L_8006B1AC
    lfs f0, lbl_803775B4(r0)
    fcmpo cr0, f30, f0
    cror eq, lt, eq
    bne L_8006B11C
    addi r0, r30, 0x78
    lfs f1, lbl_803775B8(r0)
    addi r3, r1, 0x94
    extsb r4, r0
    bl fn_8020AE58
    b L_8006B18C
    L_8006B11C:
    mr r3, r29
    addi r4, r1, 0x8
    addi r5, r1, 0x14
    bl fn_8020BDE8
    lfs f1, 0x14(r1)
    lfs f0, 0x18(r1)
    fmuls f1, f1, f1
    lfs f2, 0x1c(r1)
    fmuls f0, f0, f0
    lfs f3, lbl_803775AC(r0)
    fmuls f2, f2, f2
    fadds f0, f1, f0
    fadds f0, f2, f0
    fcmpu cr0, f3, f0
    bne L_8006B164
    addi r3, r1, 0x94
    bl fn_8020AB1C
    b L_8006B18C
    L_8006B164:
    addi r3, r1, 0x14
    mr r4, r3
    bl fn_8020BD40
    fmr f1, f30
    bl fn_802414D8
    frsp f0, f1
    addi r3, r1, 0x94
    addi r4, r1, 0x14
    fneg f1, f0
    bl fn_8020B028
    L_8006B18C:
    addi r4, r1, 0x19c
    addi r3, r1, 0x94
    mr r5, r4
    bl fn_8020AB7C
    addi r4, r1, 0x64
    addi r3, r1, 0x94
    mr r5, r4
    bl fn_8020AB7C
    L_8006B1AC:
    addi r30, r30, 0x1
    addi r29, r29, 0xc
    cmpwi r30, 0x3
    blt L_8006B090
    addi r3, r1, 0x19c
    addi r4, r1, 0x16c
    addi r5, r1, 0x31c
    bl fn_8020AB7C
    lfs f1, 0x628(r1)
    addi r3, r1, 0x34c
    lfs f2, 0x638(r1)
    lfs f3, 0x648(r1)
    bl fn_8020B098
    bl fn_80067F0C
    addi r4, r1, 0x2ec
    bl fn_8020AC48
    mr r4, r31
    addi r3, r1, 0x31c
    addi r5, r1, 0x61c
    bl fn_8020AB7C
    addi r4, r1, 0x61c
    addi r3, r1, 0x2ec
    mr r5, r4
    bl fn_8020AB7C
    addi r4, r1, 0x61c
    addi r3, r1, 0x34c
    mr r5, r4
    bl fn_8020AB7C
    b L_8006B330
    L_8006B220:
    lha r0, 0xc(r20)
    addi r3, r1, 0x25c
    lfs f1, 0x628(r1)
    mulli r0, r0, 0x30
    lfs f2, 0x638(r1)
    lfs f3, 0x648(r1)
    add r29, r22, r0
    bl fn_8020B098
    addi r3, r1, 0x61c
    addi r4, r1, 0x2bc
    bl fn_8020AB48
    lfs f0, lbl_803775AC(r0)
    stfs f0, 0x2c8(r1)
    stfs f0, 0x2d8(r1)
    stfs f0, 0x2e8(r1)
    bl fn_80068478
    mr r4, r3
    addi r5, r1, 0x38
    addi r3, r4, 0xe0
    addi r4, r4, 0xd4
    bl fn_8020BD00
    addi r3, r1, 0x61c
    addi r4, r1, 0x22c
    bl fn_8020AC48
    addi r4, r1, 0x38
    addi r3, r1, 0x22c
    mr r5, r4
    bl fn_8020B51C
    lfs f1, lbl_803775AC(r0)
    lfs f2, 0x38(r1)
    fcmpu cr0, f1, f2
    beq L_8006B2D8
    lfs f0, 0x40(r1)
    fdivs f1, f0, f2
    bl fn_80240BE0
    lfs f2, 0x38(r1)
    frsp f1, f1
    lfs f0, lbl_803775AC(r0)
    fcmpo cr0, f2, f0
    bge L_8006B2CC
    lfs f0, lbl_803775BC(r0)
    fsubs f1, f0, f1
    b L_8006B2D8
    L_8006B2CC:
    fneg f1, f1
    lfs f0, lbl_803775BC(r0)
    fsubs f1, f1, f0
    L_8006B2D8:
    addi r3, r1, 0x28c
    li r4, 0x59
    bl fn_8020AE58
    mr r4, r29
    addi r3, r1, 0x28c
    addi r5, r1, 0x61c
    bl fn_8020AB7C
    addi r4, r1, 0x61c
    addi r3, r1, 0x2bc
    mr r5, r4
    bl fn_8020AB7C
    addi r4, r1, 0x61c
    addi r3, r1, 0x25c
    mr r5, r4
    bl fn_8020AB7C
    b L_8006B330
    L_8006B318:
    lha r0, 0xc(r20)
    addi r3, r1, 0x61c
    mr r5, r3
    mulli r0, r0, 0x30
    add r4, r22, r0
    bl fn_8020AB7C
    L_8006B330:
    bl fn_80067F0C
    addi r4, r1, 0x61c
    mr r5, r4
    bl fn_8020AB7C
    lha r4, 0x0(r28)
    addi r3, r1, 0x61c
    bl fn_8022DAD8
    addi r3, r1, 0x61c
    mr r4, r3
    bl fn_8020AD90
    lha r4, 0x0(r28)
    addi r3, r1, 0x61c
    bl fn_8022DB28
    lha r0, 0x0(r28)
    addi r28, r28, 0x2
    sth r24, 0x0(r27)
    addi r27, r27, 0x2
    addi r23, r23, 0x1
    sth r0, 0xe(r20)
    L_8006B37C:
    lwz r20, 0x4(r20)
    L_8006B380:
    cmplwi r20, 0x0
    beq L_8006B390
    cmpwi r23, 0xa
    blt L_8006A8CC
    L_8006B390:
    psq_l f31, 0x698(r1), 0, 0
    lfd f31, 0x690(r1)
    psq_l f30, 0x688(r1), 0, 0
    lfd f30, 0x680(r1)
    lmw r20, 0x650(r1)
    lwz r0, 0x6a4(r1)
    mtlr r0
    addi r1, r1, 0x6a0
    blr
}

asm void fn_8006B3B4(...) {
    nofralloc
    stwu r1, -0x7e0(r1)
    mflr r0
    stw r0, 0x7e4(r1)
    stfd f31, 0x7d0(r1)
    psq_st f31, 0x7d8(r1), 0, 0
    stfd f30, 0x7c0(r1)
    psq_st f30, 0x7c8(r1), 0, 0
    stmw r20, 0x790(r1)
    mr r30, r4
    mr r29, r3
    mr r31, r5
    mr r3, r30
    bl fn_800605B8
    lwz r4, 0x1c(r29)
    mr r25, r3
    cmplwi r4, 0x0
    bne L_8006B730
    lis r3, lbl_8028FE60@ha
    addi r21, r30, 0x10
    addi r20, r3, lbl_8028FE60@l
    li r22, 0x0
    L_8006B408:
    lwz r0, 0xc(r30)
    cmplwi r0, 0x8
    bgt L_8006B66C
    lis r3, jumptable_8028FEE0@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_8028FEE0@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    lfs f1, lbl_803775A8(r0)
    addi r3, r1, 0x668
    lfs f0, 0x1c(r30)
    li r4, 0x58
    fmuls f1, f1, f0
    bl fn_8020AE58
    lfs f1, lbl_803775A8(r0)
    addi r3, r1, 0x698
    lfs f0, 0x20(r30)
    li r4, 0x59
    fmuls f1, f1, f0
    bl fn_8020AE58
    lfs f1, lbl_803775A8(r0)
    addi r3, r1, 0x6c8
    lfs f0, 0x24(r30)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl fn_8020AE58
    b L_8006B680
    lfs f1, lbl_803775A8(r0)
    addi r3, r1, 0x668
    lfs f0, 0x20(r30)
    li r4, 0x59
    fmuls f1, f1, f0
    bl fn_8020AE58
    lfs f1, lbl_803775A8(r0)
    addi r3, r1, 0x698
    lfs f0, 0x24(r30)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl fn_8020AE58
    lfs f1, lbl_803775A8(r0)
    addi r3, r1, 0x6c8
    lfs f0, 0x1c(r30)
    li r4, 0x58
    fmuls f1, f1, f0
    bl fn_8020AE58
    b L_8006B680
    lfs f1, lbl_803775A8(r0)
    addi r3, r1, 0x668
    lfs f0, 0x24(r30)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl fn_8020AE58
    lfs f1, lbl_803775A8(r0)
    addi r3, r1, 0x698
    lfs f0, 0x1c(r30)
    li r4, 0x58
    fmuls f1, f1, f0
    bl fn_8020AE58
    lfs f1, lbl_803775A8(r0)
    addi r3, r1, 0x6c8
    lfs f0, 0x20(r30)
    li r4, 0x59
    fmuls f1, f1, f0
    bl fn_8020AE58
    b L_8006B680
    lfs f1, lbl_803775A8(r0)
    addi r3, r1, 0x668
    lfs f0, 0x1c(r30)
    li r4, 0x58
    fmuls f1, f1, f0
    bl fn_8020AE58
    lfs f1, lbl_803775A8(r0)
    addi r3, r1, 0x698
    lfs f0, 0x24(r30)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl fn_8020AE58
    lfs f1, lbl_803775A8(r0)
    addi r3, r1, 0x6c8
    lfs f0, 0x20(r30)
    li r4, 0x59
    fmuls f1, f1, f0
    bl fn_8020AE58
    b L_8006B680
    lfs f1, lbl_803775A8(r0)
    addi r3, r1, 0x668
    lfs f0, 0x20(r30)
    li r4, 0x59
    fmuls f1, f1, f0
    bl fn_8020AE58
    lfs f1, lbl_803775A8(r0)
    addi r3, r1, 0x698
    lfs f0, 0x1c(r30)
    li r4, 0x58
    fmuls f1, f1, f0
    bl fn_8020AE58
    lfs f1, lbl_803775A8(r0)
    addi r3, r1, 0x6c8
    lfs f0, 0x24(r30)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl fn_8020AE58
    b L_8006B680
    lfs f1, lbl_803775A8(r0)
    addi r3, r1, 0x668
    lfs f0, 0x24(r30)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl fn_8020AE58
    lfs f1, lbl_803775A8(r0)
    addi r3, r1, 0x698
    lfs f0, 0x20(r30)
    li r4, 0x59
    fmuls f1, f1, f0
    bl fn_8020AE58
    lfs f1, lbl_803775A8(r0)
    addi r3, r1, 0x6c8
    lfs f0, 0x1c(r30)
    li r4, 0x58
    fmuls f1, f1, f0
    bl fn_8020AE58
    b L_8006B680
    lfs f1, 0x28(r30)
    addi r3, r1, 0x608
    lfs f2, 0x2c(r30)
    lfs f3, 0x30(r30)
    bl fn_8020B118
    lfs f1, 0x10(r30)
    addi r3, r1, 0x638
    lfs f2, 0x14(r30)
    lfs f3, 0x18(r30)
    bl fn_8020B098
    mr r3, r21
    addi r4, r1, 0x668
    bl fn_8020BF04
    addi r3, r1, 0x668
    addi r4, r1, 0x608
    addi r5, r1, 0x758
    bl fn_8020AB7C
    addi r4, r1, 0x758
    addi r3, r1, 0x668
    mr r5, r4
    bl fn_8020AB7C
    addi r4, r1, 0x758
    addi r3, r1, 0x638
    mr r5, r4
    bl fn_8020AB7C
    b L_8006B6E8
    mr r3, r21
    addi r4, r1, 0x758
    bl fn_8020AB48
    b L_8006B6E8
    L_8006B66C:
    lis r3, lbl_8027466C@ha
    li r4, 0xb8
    addi r3, r3, lbl_8027466C@l
    addi r5, r3, 0x8
    bl fn_8006E67C
    L_8006B680:
    lfs f1, 0x28(r30)
    addi r3, r1, 0x608
    lfs f2, 0x2c(r30)
    lfs f3, 0x30(r30)
    bl fn_8020B118
    lfs f1, 0x10(r30)
    addi r3, r1, 0x638
    lfs f2, 0x14(r30)
    lfs f3, 0x18(r30)
    bl fn_8020B098
    addi r3, r1, 0x668
    addi r4, r1, 0x608
    addi r5, r1, 0x758
    bl fn_8020AB7C
    addi r4, r1, 0x758
    addi r3, r1, 0x698
    mr r5, r4
    bl fn_8020AB7C
    addi r4, r1, 0x758
    addi r3, r1, 0x6c8
    mr r5, r4
    bl fn_8020AB7C
    addi r4, r1, 0x758
    addi r3, r1, 0x638
    mr r5, r4
    bl fn_8020AB7C
    L_8006B6E8:
    bl fn_80067F0C
    addi r4, r1, 0x758
    mr r5, r4
    bl fn_8020AB7C
    lha r4, 0x0(r20)
    addi r3, r1, 0x758
    bl fn_8022DAD8
    addi r3, r1, 0x758
    mr r4, r3
    bl fn_8020AD90
    lha r4, 0x0(r20)
    addi r3, r1, 0x758
    bl fn_8022DB28
    addi r22, r22, 0x1
    addi r20, r20, 0x2
    cmpwi r22, 0xa
    blt L_8006B408
    b L_8006C20C
    L_8006B730:
    lbz r0, 0x0(r4)
    addi r20, r4, 0x2
    lbz r26, 0x1(r4)
    cmpwi r0, 0x10
    beq L_8006B75C
    lis r3, lbl_8027466C@ha
    li r4, 0x2ff
    addi r5, r3, lbl_8027466C@l
    addi r3, r5, 0x27
    addi r5, r5, 0x30
    bl fn_8006E67C
    L_8006B75C:
    cmpwi r26, 0xa
    ble L_8006B77C
    lis r3, lbl_8027466C@ha
    li r4, 0x300
    addi r5, r3, lbl_8027466C@l
    addi r3, r5, 0x27
    addi r5, r5, 0x50
    bl fn_8006E67C
    L_8006B77C:
    lwz r0, 0x8(r25)
    cmpwi r0, 0x100
    blt L_8006B7A0
    lis r3, lbl_8027466C@ha
    li r4, 0x301
    addi r5, r3, lbl_8027466C@l
    addi r3, r5, 0x27
    addi r5, r5, 0x76
    bl fn_8006E67C
    L_8006B7A0:
    lis r3, lbl_8028FE60@ha
    addi r22, r30, 0x10
    addi r23, r3, lbl_8028FE60@l
    li r21, 0x0
    lis r28, 0x4000
    b L_8006C204
    L_8006B7B8:
    lbz r27, 0x0(r20)
    addi r20, r20, 0x1
    lwz r0, 0xc(r30)
    mulli r3, r27, 0xf4
    lwz r4, 0xc(r25)
    cmplwi r0, 0x8
    add r24, r4, r3
    bgt L_8006BA30
    lis r3, jumptable_8028FEBC@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_8028FEBC@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    lfs f1, lbl_803775A8(r0)
    addi r3, r1, 0x578
    lfs f0, 0x1c(r30)
    li r4, 0x58
    fmuls f1, f1, f0
    bl fn_8020AE58
    lfs f1, lbl_803775A8(r0)
    addi r3, r1, 0x5a8
    lfs f0, 0x20(r30)
    li r4, 0x59
    fmuls f1, f1, f0
    bl fn_8020AE58
    lfs f1, lbl_803775A8(r0)
    addi r3, r1, 0x5d8
    lfs f0, 0x24(r30)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl fn_8020AE58
    b L_8006BA44
    lfs f1, lbl_803775A8(r0)
    addi r3, r1, 0x578
    lfs f0, 0x20(r30)
    li r4, 0x59
    fmuls f1, f1, f0
    bl fn_8020AE58
    lfs f1, lbl_803775A8(r0)
    addi r3, r1, 0x5a8
    lfs f0, 0x24(r30)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl fn_8020AE58
    lfs f1, lbl_803775A8(r0)
    addi r3, r1, 0x5d8
    lfs f0, 0x1c(r30)
    li r4, 0x58
    fmuls f1, f1, f0
    bl fn_8020AE58
    b L_8006BA44
    lfs f1, lbl_803775A8(r0)
    addi r3, r1, 0x578
    lfs f0, 0x24(r30)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl fn_8020AE58
    lfs f1, lbl_803775A8(r0)
    addi r3, r1, 0x5a8
    lfs f0, 0x1c(r30)
    li r4, 0x58
    fmuls f1, f1, f0
    bl fn_8020AE58
    lfs f1, lbl_803775A8(r0)
    addi r3, r1, 0x5d8
    lfs f0, 0x20(r30)
    li r4, 0x59
    fmuls f1, f1, f0
    bl fn_8020AE58
    b L_8006BA44
    lfs f1, lbl_803775A8(r0)
    addi r3, r1, 0x578
    lfs f0, 0x1c(r30)
    li r4, 0x58
    fmuls f1, f1, f0
    bl fn_8020AE58
    lfs f1, lbl_803775A8(r0)
    addi r3, r1, 0x5a8
    lfs f0, 0x24(r30)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl fn_8020AE58
    lfs f1, lbl_803775A8(r0)
    addi r3, r1, 0x5d8
    lfs f0, 0x20(r30)
    li r4, 0x59
    fmuls f1, f1, f0
    bl fn_8020AE58
    b L_8006BA44
    lfs f1, lbl_803775A8(r0)
    addi r3, r1, 0x578
    lfs f0, 0x20(r30)
    li r4, 0x59
    fmuls f1, f1, f0
    bl fn_8020AE58
    lfs f1, lbl_803775A8(r0)
    addi r3, r1, 0x5a8
    lfs f0, 0x1c(r30)
    li r4, 0x58
    fmuls f1, f1, f0
    bl fn_8020AE58
    lfs f1, lbl_803775A8(r0)
    addi r3, r1, 0x5d8
    lfs f0, 0x24(r30)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl fn_8020AE58
    b L_8006BA44
    lfs f1, lbl_803775A8(r0)
    addi r3, r1, 0x578
    lfs f0, 0x24(r30)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl fn_8020AE58
    lfs f1, lbl_803775A8(r0)
    addi r3, r1, 0x5a8
    lfs f0, 0x20(r30)
    li r4, 0x59
    fmuls f1, f1, f0
    bl fn_8020AE58
    lfs f1, lbl_803775A8(r0)
    addi r3, r1, 0x5d8
    lfs f0, 0x1c(r30)
    li r4, 0x58
    fmuls f1, f1, f0
    bl fn_8020AE58
    b L_8006BA44
    lfs f1, 0x28(r30)
    addi r3, r1, 0x518
    lfs f2, 0x2c(r30)
    lfs f3, 0x30(r30)
    bl fn_8020B118
    lfs f1, 0x10(r30)
    addi r3, r1, 0x548
    lfs f2, 0x14(r30)
    lfs f3, 0x18(r30)
    bl fn_8020B098
    mr r3, r22
    addi r4, r1, 0x578
    bl fn_8020BF04
    addi r3, r1, 0x578
    addi r4, r1, 0x518
    addi r5, r1, 0x728
    bl fn_8020AB7C
    addi r4, r1, 0x728
    addi r3, r1, 0x578
    mr r5, r4
    bl fn_8020AB7C
    addi r4, r1, 0x728
    addi r3, r1, 0x548
    mr r5, r4
    bl fn_8020AB7C
    b L_8006BAAC
    mr r3, r22
    addi r4, r1, 0x728
    bl fn_8020AB48
    b L_8006BAAC
    L_8006BA30:
    lis r3, lbl_8027466C@ha
    li r4, 0xb8
    addi r3, r3, lbl_8027466C@l
    addi r5, r3, 0x8
    bl fn_8006E67C
    L_8006BA44:
    lfs f1, 0x28(r30)
    addi r3, r1, 0x518
    lfs f2, 0x2c(r30)
    lfs f3, 0x30(r30)
    bl fn_8020B118
    lfs f1, 0x10(r30)
    addi r3, r1, 0x548
    lfs f2, 0x14(r30)
    lfs f3, 0x18(r30)
    bl fn_8020B098
    addi r3, r1, 0x578
    addi r4, r1, 0x518
    addi r5, r1, 0x728
    bl fn_8020AB7C
    addi r4, r1, 0x728
    addi r3, r1, 0x5a8
    mr r5, r4
    bl fn_8020AB7C
    addi r4, r1, 0x728
    addi r3, r1, 0x5d8
    mr r5, r4
    bl fn_8020AB7C
    addi r4, r1, 0x728
    addi r3, r1, 0x548
    mr r5, r4
    bl fn_8020AB7C
    L_8006BAAC:
    lwz r0, 0xc(r24)
    rlwinm. r0, r0, 0, 30, 30
    beq L_8006BAD0
    mulli r0, r27, 0x30
    addi r4, r24, 0x10
    addi r5, r1, 0x6f8
    add r3, r31, r0
    bl fn_8020AB7C
    b L_8006BAE0
    L_8006BAD0:
    mulli r0, r27, 0x30
    addi r4, r1, 0x6f8
    add r3, r31, r0
    bl fn_8020AB48
    L_8006BAE0:
    lwz r0, 0x10(r29)
    clrrwi r4, r0, 29
    cmpw r4, r28
    beq L_8006BD80
    bge L_8006BB18
    lis r0, 0x2000
    cmpw r4, r0
    beq L_8006BB28
    bge L_8006C1B8
    lis r3, 0x8000
    addi r0, r3, 0x1
    cmpw r4, r0
    bge L_8006C1B8
    b L_8006C0CC
    L_8006BB18:
    lis r0, 0x6000
    cmpw r4, r0
    beq L_8006BEA0
    b L_8006C1B8
    L_8006BB28:
    addi r3, r1, 0x728
    addi r4, r1, 0x1b8
    bl fn_8020AB48
    lfs f0, lbl_803775AC(r0)
    addi r3, r1, 0x1b8
    addi r4, r1, 0xd4
    stfs f0, 0x1c4(r1)
    stfs f0, 0x1d4(r1)
    stfs f0, 0x1e4(r1)
    bl fn_8020AB48
    lfs f0, lbl_803775AC(r0)
    addi r3, r1, 0x1e8
    stfs f0, 0xe0(r1)
    stfs f0, 0xf0(r1)
    stfs f0, 0x100(r1)
    bl fn_8020AB1C
    lis r3, lbl_80274648@ha
    lfs f31, lbl_803775AC(r0)
    addi r11, r3, lbl_80274648@l
    addi r24, r1, 0x134
    lwz r10, 0x0(r11)
    li r27, 0x0
    lwz r9, 0x4(r11)
    lwz r8, 0x8(r11)
    lwz r7, 0xc(r11)
    lwz r6, 0x10(r11)
    lwz r5, 0x14(r11)
    lwz r4, 0x18(r11)
    lwz r3, 0x1c(r11)
    lwz r0, 0x20(r11)
    stw r10, 0x134(r1)
    stw r9, 0x138(r1)
    stw r8, 0x13c(r1)
    stw r7, 0x140(r1)
    stw r6, 0x144(r1)
    stw r5, 0x148(r1)
    stw r4, 0x14c(r1)
    stw r3, 0x150(r1)
    stw r0, 0x154(r1)
    L_8006BBC4:
    mr r4, r24
    addi r3, r1, 0xd4
    addi r5, r1, 0x20
    bl fn_8020B51C
    lfs f1, 0x20(r1)
    lfs f0, 0x24(r1)
    fmuls f1, f1, f1
    lfs f2, 0x28(r1)
    fmuls f0, f0, f0
    fmuls f2, f2, f2
    fadds f0, f1, f0
    fadds f0, f2, f0
    fcmpu cr0, f31, f0
    beq L_8006BCE0
    addi r3, r1, 0x20
    mr r4, r3
    bl fn_8020BD40
    mr r3, r24
    addi r4, r1, 0x20
    bl fn_8020BDC8
    fmr f30, f1
    lfs f0, lbl_803775B0(r0)
    fcmpo cr0, f30, f0
    cror eq, gt, eq
    beq L_8006BCE0
    lfs f0, lbl_803775B4(r0)
    fcmpo cr0, f30, f0
    cror eq, lt, eq
    bne L_8006BC50
    addi r0, r27, 0x78
    lfs f1, lbl_803775B8(r0)
    addi r3, r1, 0x104
    extsb r4, r0
    bl fn_8020AE58
    b L_8006BCC0
    L_8006BC50:
    mr r3, r24
    addi r4, r1, 0x20
    addi r5, r1, 0x2c
    bl fn_8020BDE8
    lfs f1, 0x2c(r1)
    lfs f0, 0x30(r1)
    fmuls f1, f1, f1
    lfs f2, 0x34(r1)
    fmuls f0, f0, f0
    lfs f3, lbl_803775AC(r0)
    fmuls f2, f2, f2
    fadds f0, f1, f0
    fadds f0, f2, f0
    fcmpu cr0, f3, f0
    bne L_8006BC98
    addi r3, r1, 0x104
    bl fn_8020AB1C
    b L_8006BCC0
    L_8006BC98:
    addi r3, r1, 0x2c
    mr r4, r3
    bl fn_8020BD40
    fmr f1, f30
    bl fn_802414D8
    frsp f0, f1
    addi r3, r1, 0x104
    addi r4, r1, 0x2c
    fneg f1, f0
    bl fn_8020B028
    L_8006BCC0:
    addi r4, r1, 0x1e8
    addi r3, r1, 0x104
    mr r5, r4
    bl fn_8020AB7C
    addi r4, r1, 0xd4
    addi r3, r1, 0x104
    mr r5, r4
    bl fn_8020AB7C
    L_8006BCE0:
    addi r27, r27, 0x1
    addi r24, r24, 0xc
    cmpwi r27, 0x3
    blt L_8006BBC4
    addi r3, r1, 0x1e8
    addi r4, r1, 0x1b8
    addi r5, r1, 0x488
    bl fn_8020AB7C
    addi r3, r1, 0x728
    addi r4, r1, 0x6f8
    addi r5, r1, 0x758
    bl fn_8020AB7C
    lfs f1, 0x764(r1)
    addi r3, r1, 0x4b8
    lfs f2, 0x774(r1)
    lfs f3, 0x784(r1)
    bl fn_8020B098
    addi r3, r1, 0x6f8
    addi r4, r1, 0x4e8
    bl fn_8020AB48
    lfs f0, lbl_803775AC(r0)
    stfs f0, 0x4f4(r1)
    stfs f0, 0x504(r1)
    stfs f0, 0x514(r1)
    bl fn_80067F0C
    addi r4, r1, 0x458
    bl fn_8020AC48
    addi r3, r1, 0x488
    addi r4, r1, 0x4e8
    addi r5, r1, 0x758
    bl fn_8020AB7C
    addi r4, r1, 0x758
    addi r3, r1, 0x458
    mr r5, r4
    bl fn_8020AB7C
    addi r4, r1, 0x758
    addi r3, r1, 0x4b8
    mr r5, r4
    bl fn_8020AB7C
    b L_8006C1C8
    L_8006BD80:
    addi r3, r1, 0x728
    addi r4, r1, 0x6f8
    addi r5, r1, 0x368
    bl fn_8020AB7C
    lfs f1, 0x374(r1)
    addi r3, r1, 0x398
    lfs f2, 0x384(r1)
    lfs f3, 0x394(r1)
    bl fn_8020B098
    addi r3, r1, 0x6f8
    addi r4, r1, 0x3f8
    bl fn_8020AB48
    addi r3, r1, 0x728
    addi r4, r1, 0x428
    bl fn_8020AB48
    lfs f0, lbl_803775AC(r0)
    stfs f0, 0x404(r1)
    stfs f0, 0x414(r1)
    stfs f0, 0x424(r1)
    stfs f0, 0x434(r1)
    stfs f0, 0x444(r1)
    stfs f0, 0x454(r1)
    bl fn_80068478
    mr r4, r3
    addi r5, r1, 0x44
    addi r3, r4, 0xe0
    addi r4, r4, 0xd4
    bl fn_8020BD00
    addi r3, r1, 0x728
    addi r4, r1, 0x368
    bl fn_8020AC48
    addi r4, r1, 0x44
    addi r3, r1, 0x368
    mr r5, r4
    bl fn_8020B51C
    lfs f0, lbl_803775AC(r0)
    lfs f1, 0x44(r1)
    fcmpu cr0, f0, f1
    bne L_8006BE28
    addi r3, r1, 0x3c8
    bl fn_8020AB1C
    b L_8006BE6C
    L_8006BE28:
    lfs f0, 0x4c(r1)
    fdivs f1, f0, f1
    bl fn_80240BE0
    lfs f2, 0x44(r1)
    frsp f1, f1
    lfs f0, lbl_803775AC(r0)
    addi r3, r1, 0x3c8
    li r4, 0x59
    fcmpo cr0, f2, f0
    bge L_8006BE5C
    lfs f0, lbl_803775BC(r0)
    fsubs f1, f0, f1
    b L_8006BE68
    L_8006BE5C:
    fneg f1, f1
    lfs f0, lbl_803775BC(r0)
    fsubs f1, f1, f0
    L_8006BE68:
    bl fn_8020AE58
    L_8006BE6C:
    addi r3, r1, 0x3c8
    addi r4, r1, 0x3f8
    addi r5, r1, 0x368
    bl fn_8020AB7C
    addi r4, r1, 0x368
    addi r3, r1, 0x428
    mr r5, r4
    bl fn_8020AB7C
    addi r3, r1, 0x398
    addi r4, r1, 0x368
    addi r5, r1, 0x758
    bl fn_8020AB7C
    b L_8006C1C8
    L_8006BEA0:
    addi r3, r1, 0x728
    addi r4, r1, 0x158
    bl fn_8020AB48
    lfs f0, lbl_803775AC(r0)
    addi r3, r1, 0x158
    addi r4, r1, 0x50
    stfs f0, 0x164(r1)
    stfs f0, 0x174(r1)
    stfs f0, 0x184(r1)
    bl fn_8020AB48
    lfs f0, lbl_803775AC(r0)
    addi r3, r1, 0x188
    stfs f0, 0x5c(r1)
    stfs f0, 0x6c(r1)
    stfs f0, 0x7c(r1)
    bl fn_8020AB1C
    lis r3, lbl_80274648@ha
    lfs f31, lbl_803775AC(r0)
    addi r11, r3, lbl_80274648@l
    addi r24, r1, 0xb0
    lwz r10, 0x0(r11)
    li r27, 0x0
    lwz r9, 0x4(r11)
    lwz r8, 0x8(r11)
    lwz r7, 0xc(r11)
    lwz r6, 0x10(r11)
    lwz r5, 0x14(r11)
    lwz r4, 0x18(r11)
    lwz r3, 0x1c(r11)
    lwz r0, 0x20(r11)
    stw r10, 0xb0(r1)
    stw r9, 0xb4(r1)
    stw r8, 0xb8(r1)
    stw r7, 0xbc(r1)
    stw r6, 0xc0(r1)
    stw r5, 0xc4(r1)
    stw r4, 0xc8(r1)
    stw r3, 0xcc(r1)
    stw r0, 0xd0(r1)
    L_8006BF3C:
    mr r4, r24
    addi r3, r1, 0x50
    addi r5, r1, 0x8
    bl fn_8020B51C
    lfs f1, 0x8(r1)
    lfs f0, 0xc(r1)
    fmuls f1, f1, f1
    lfs f2, 0x10(r1)
    fmuls f0, f0, f0
    fmuls f2, f2, f2
    fadds f0, f1, f0
    fadds f0, f2, f0
    fcmpu cr0, f31, f0
    beq L_8006C058
    addi r3, r1, 0x8
    mr r4, r3
    bl fn_8020BD40
    mr r3, r24
    addi r4, r1, 0x8
    bl fn_8020BDC8
    fmr f30, f1
    lfs f0, lbl_803775B0(r0)
    fcmpo cr0, f30, f0
    cror eq, gt, eq
    beq L_8006C058
    lfs f0, lbl_803775B4(r0)
    fcmpo cr0, f30, f0
    cror eq, lt, eq
    bne L_8006BFC8
    addi r0, r27, 0x78
    lfs f1, lbl_803775B8(r0)
    addi r3, r1, 0x80
    extsb r4, r0
    bl fn_8020AE58
    b L_8006C038
    L_8006BFC8:
    mr r3, r24
    addi r4, r1, 0x8
    addi r5, r1, 0x14
    bl fn_8020BDE8
    lfs f1, 0x14(r1)
    lfs f0, 0x18(r1)
    fmuls f1, f1, f1
    lfs f2, 0x1c(r1)
    fmuls f0, f0, f0
    lfs f3, lbl_803775AC(r0)
    fmuls f2, f2, f2
    fadds f0, f1, f0
    fadds f0, f2, f0
    fcmpu cr0, f3, f0
    bne L_8006C010
    addi r3, r1, 0x80
    bl fn_8020AB1C
    b L_8006C038
    L_8006C010:
    addi r3, r1, 0x14
    mr r4, r3
    bl fn_8020BD40
    fmr f1, f30
    bl fn_802414D8
    frsp f0, f1
    addi r3, r1, 0x80
    addi r4, r1, 0x14
    fneg f1, f0
    bl fn_8020B028
    L_8006C038:
    addi r4, r1, 0x188
    addi r3, r1, 0x80
    mr r5, r4
    bl fn_8020AB7C
    addi r4, r1, 0x50
    addi r3, r1, 0x80
    mr r5, r4
    bl fn_8020AB7C
    L_8006C058:
    addi r27, r27, 0x1
    addi r24, r24, 0xc
    cmpwi r27, 0x3
    blt L_8006BF3C
    addi r3, r1, 0x188
    addi r4, r1, 0x158
    addi r5, r1, 0x308
    bl fn_8020AB7C
    lfs f1, 0x734(r1)
    addi r3, r1, 0x338
    lfs f2, 0x744(r1)
    lfs f3, 0x754(r1)
    bl fn_8020B098
    bl fn_80067F0C
    addi r4, r1, 0x2d8
    bl fn_8020AC48
    addi r3, r1, 0x308
    addi r4, r1, 0x6f8
    addi r5, r1, 0x758
    bl fn_8020AB7C
    addi r4, r1, 0x758
    addi r3, r1, 0x2d8
    mr r5, r4
    bl fn_8020AB7C
    addi r4, r1, 0x758
    addi r3, r1, 0x338
    mr r5, r4
    bl fn_8020AB7C
    b L_8006C1C8
    L_8006C0CC:
    lfs f1, 0x734(r1)
    addi r3, r1, 0x248
    lfs f2, 0x744(r1)
    lfs f3, 0x754(r1)
    bl fn_8020B098
    addi r3, r1, 0x728
    addi r4, r1, 0x2a8
    bl fn_8020AB48
    lfs f0, lbl_803775AC(r0)
    stfs f0, 0x2b4(r1)
    stfs f0, 0x2c4(r1)
    stfs f0, 0x2d4(r1)
    bl fn_80068478
    mr r4, r3
    addi r5, r1, 0x38
    addi r3, r4, 0xe0
    addi r4, r4, 0xd4
    bl fn_8020BD00
    addi r3, r1, 0x728
    addi r4, r1, 0x218
    bl fn_8020AC48
    addi r4, r1, 0x38
    addi r3, r1, 0x218
    mr r5, r4
    bl fn_8020B51C
    lfs f1, lbl_803775AC(r0)
    lfs f2, 0x38(r1)
    fcmpu cr0, f1, f2
    beq L_8006C178
    lfs f0, 0x40(r1)
    fdivs f1, f0, f2
    bl fn_80240BE0
    lfs f2, 0x38(r1)
    frsp f1, f1
    lfs f0, lbl_803775AC(r0)
    fcmpo cr0, f2, f0
    bge L_8006C16C
    lfs f0, lbl_803775BC(r0)
    fsubs f1, f0, f1
    b L_8006C178
    L_8006C16C:
    fneg f1, f1
    lfs f0, lbl_803775BC(r0)
    fsubs f1, f1, f0
    L_8006C178:
    addi r3, r1, 0x278
    li r4, 0x59
    bl fn_8020AE58
    addi r3, r1, 0x278
    addi r4, r1, 0x6f8
    addi r5, r1, 0x758
    bl fn_8020AB7C
    addi r4, r1, 0x758
    addi r3, r1, 0x2a8
    mr r5, r4
    bl fn_8020AB7C
    addi r4, r1, 0x758
    addi r3, r1, 0x248
    mr r5, r4
    bl fn_8020AB7C
    b L_8006C1C8
    L_8006C1B8:
    addi r3, r1, 0x728
    addi r4, r1, 0x6f8
    addi r5, r1, 0x758
    bl fn_8020AB7C
    L_8006C1C8:
    bl fn_80067F0C
    addi r4, r1, 0x758
    mr r5, r4
    bl fn_8020AB7C
    lha r4, 0x0(r23)
    addi r3, r1, 0x758
    bl fn_8022DAD8
    addi r3, r1, 0x758
    mr r4, r3
    bl fn_8020AD90
    lha r4, 0x0(r23)
    addi r3, r1, 0x758
    bl fn_8022DB28
    addi r23, r23, 0x2
    addi r21, r21, 0x1
    L_8006C204:
    cmpw r21, r26
    blt L_8006B7B8
    L_8006C20C:
    psq_l f31, 0x7d8(r1), 0, 0
    lfd f31, 0x7d0(r1)
    psq_l f30, 0x7c8(r1), 0, 0
    lfd f30, 0x7c0(r1)
    lmw r20, 0x790(r1)
    lwz r0, 0x7e4(r1)
    mtlr r0
    addi r1, r1, 0x7e0
    blr
}

asm void fn_8006C230(...) {
    nofralloc
    stwu r1, -0x140(r1)
    mflr r0
    stw r0, 0x144(r1)
    stfd f31, 0x130(r1)
    psq_st f31, 0x138(r1), 0, 0
    stfd f30, 0x120(r1)
    psq_st f30, 0x128(r1), 0, 0
    stw r31, 0x11c(r1)
    stw r30, 0x118(r1)
    stw r29, 0x114(r1)
    mr r29, r4
    addi r4, r1, 0xa4
    bl fn_8020AB48
    lfs f0, lbl_803775AC(r0)
    addi r3, r1, 0xa4
    addi r4, r1, 0x20
    stfs f0, 0xb0(r1)
    stfs f0, 0xc0(r1)
    stfs f0, 0xd0(r1)
    bl fn_8020AB48
    lfs f0, lbl_803775AC(r0)
    addi r3, r1, 0xd4
    stfs f0, 0x2c(r1)
    stfs f0, 0x3c(r1)
    stfs f0, 0x4c(r1)
    bl fn_8020AB1C
    lis r3, lbl_80274648@ha
    lfs f31, lbl_803775AC(r0)
    addi r11, r3, lbl_80274648@l
    addi r30, r1, 0x80
    lwz r10, 0x0(r11)
    li r31, 0x0
    lwz r9, 0x4(r11)
    lwz r8, 0x8(r11)
    lwz r7, 0xc(r11)
    lwz r6, 0x10(r11)
    lwz r5, 0x14(r11)
    lwz r4, 0x18(r11)
    lwz r3, 0x1c(r11)
    lwz r0, 0x20(r11)
    stw r10, 0x80(r1)
    stw r9, 0x84(r1)
    stw r8, 0x88(r1)
    stw r7, 0x8c(r1)
    stw r6, 0x90(r1)
    stw r5, 0x94(r1)
    stw r4, 0x98(r1)
    stw r3, 0x9c(r1)
    stw r0, 0xa0(r1)
    L_8006C2F4:
    mr r4, r30
    addi r3, r1, 0x20
    addi r5, r1, 0x8
    bl fn_8020B51C
    lfs f1, 0x8(r1)
    lfs f0, 0xc(r1)
    fmuls f1, f1, f1
    lfs f2, 0x10(r1)
    fmuls f0, f0, f0
    fmuls f2, f2, f2
    fadds f0, f1, f0
    fadds f0, f2, f0
    fcmpu cr0, f31, f0
    beq L_8006C410
    addi r3, r1, 0x8
    mr r4, r3
    bl fn_8020BD40
    mr r3, r30
    addi r4, r1, 0x8
    bl fn_8020BDC8
    fmr f30, f1
    lfs f0, lbl_803775B0(r0)
    fcmpo cr0, f30, f0
    cror eq, gt, eq
    beq L_8006C410
    lfs f0, lbl_803775B4(r0)
    fcmpo cr0, f30, f0
    cror eq, lt, eq
    bne L_8006C380
    addi r0, r31, 0x78
    lfs f1, lbl_803775B8(r0)
    addi r3, r1, 0x50
    extsb r4, r0
    bl fn_8020AE58
    b L_8006C3F0
    L_8006C380:
    mr r3, r30
    addi r4, r1, 0x8
    addi r5, r1, 0x14
    bl fn_8020BDE8
    lfs f1, 0x14(r1)
    lfs f0, 0x18(r1)
    fmuls f1, f1, f1
    lfs f2, 0x1c(r1)
    fmuls f0, f0, f0
    lfs f3, lbl_803775AC(r0)
    fmuls f2, f2, f2
    fadds f0, f1, f0
    fadds f0, f2, f0
    fcmpu cr0, f3, f0
    bne L_8006C3C8
    addi r3, r1, 0x50
    bl fn_8020AB1C
    b L_8006C3F0
    L_8006C3C8:
    addi r3, r1, 0x14
    mr r4, r3
    bl fn_8020BD40
    fmr f1, f30
    bl fn_802414D8
    frsp f0, f1
    addi r3, r1, 0x50
    addi r4, r1, 0x14
    fneg f1, f0
    bl fn_8020B028
    L_8006C3F0:
    addi r4, r1, 0xd4
    addi r3, r1, 0x50
    mr r5, r4
    bl fn_8020AB7C
    addi r4, r1, 0x20
    addi r3, r1, 0x50
    mr r5, r4
    bl fn_8020AB7C
    L_8006C410:
    addi r31, r31, 0x1
    addi r30, r30, 0xc
    cmpwi r31, 0x3
    blt L_8006C2F4
    mr r5, r29
    addi r3, r1, 0xd4
    addi r4, r1, 0xa4
    bl fn_8020AB7C
    psq_l f31, 0x138(r1), 0, 0
    lfd f31, 0x130(r1)
    psq_l f30, 0x128(r1), 0, 0
    lfd f30, 0x120(r1)
    lwz r31, 0x11c(r1)
    lwz r30, 0x118(r1)
    lwz r0, 0x144(r1)
    lwz r29, 0x114(r1)
    mtlr r0
    addi r1, r1, 0x140
    blr
}

asm void fn_8006C45C(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stmw r21, 0x14(r1)
    mr r23, r3
    mr r24, r4
    bl fn_80060560
    mr r30, r3
    mr r3, r23
    bl fn_8006058C
    mr r0, r3
    mr r3, r23
    mr r29, r0
    bl fn_80060508
    mr r31, r3
    mr r3, r23
    bl fn_800603C4
    lwz r4, 0x30(r30)
    mr r28, r3
    li r26, -0x1
    li r3, 0xb
    li r5, 0x4
    bl fn_80228EB0
    lwz r4, 0x30(r30)
    li r3, 0xc
    li r5, 0x4
    bl fn_80228EB0
    lwz r4, 0x2c(r30)
    li r3, 0xd
    li r5, 0x4
    bl fn_80228EB0
    lwz r4, 0x2c(r30)
    li r3, 0xe
    li r5, 0x4
    bl fn_80228EB0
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
    cmpwi r24, 0x1
    beq L_8006C544
    bge L_8006C530
    cmpwi r24, 0x0
    bge L_8006C53C
    b L_8006C554
    L_8006C530:
    cmpwi r24, 0x3
    bge L_8006C554
    b L_8006C54C
    L_8006C53C:
    lwz r27, 0x3c(r30)
    b L_8006C56C
    L_8006C544:
    lwz r27, 0x40(r30)
    b L_8006C56C
    L_8006C54C:
    lwz r27, 0x44(r30)
    b L_8006C56C
    L_8006C554:
    lis r5, lbl_8027466C@ha
    li r4, 0x162
    addi r5, r5, lbl_8027466C@l
    addi r3, r5, 0x27
    addi r5, r5, 0x9d
    bl fn_8006E67C
    L_8006C56C:
    mr r3, r23
    mr r4, r24
    li r25, 0x1
    bl fn_8006C904
    mr r4, r27
    li r0, -0x1
    b L_8006C590
    L_8006C588:
    sth r0, 0xe(r4)
    lwz r4, 0x4(r4)
    L_8006C590:
    cmplwi r4, 0x0
    bne L_8006C588
    b L_8006C860
    L_8006C59C:
    lhz r4, 0x8(r27)
    rlwinm. r0, r4, 0, 21, 21
    bne L_8006C85C
    lwz r0, 0x0(r23)
    rlwinm. r0, r0, 0, 9, 9
    beq L_8006C5BC
    rlwinm. r0, r4, 0, 16, 16
    beq L_8006C85C
    L_8006C5BC:
    rlwinm. r0, r4, 0, 30, 30
    beq L_8006C5DC
    mr r3, r27
    mr r4, r23
    mr r5, r28
    bl fn_8006B3B4
    bl fn_8006E550
    b L_8006C600
    L_8006C5DC:
    lha r0, 0xe(r27)
    cmpwi r0, 0x0
    bge L_8006C5F8
    mr r3, r27
    mr r4, r23
    mr r5, r28
    bl fn_8006A850
    L_8006C5F8:
    lha r3, 0xe(r27)
    bl fn_8006E55C
    L_8006C600:
    lhz r4, 0x8(r27)
    rlwinm. r0, r4, 0, 23, 26
    beq L_8006C678
    rlwinm. r0, r4, 0, 25, 25
    beq L_8006C628
    li r3, 0x1
    li r4, 0x4
    li r5, 0x1
    li r6, 0x0
    bl fn_8006E110
    L_8006C628:
    lhz r0, 0x8(r27)
    rlwinm. r0, r0, 0, 24, 24
    beq L_8006C648
    li r3, 0x3
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    bl fn_8006E110
    L_8006C648:
    lhz r0, 0x8(r27)
    rlwinm. r0, r0, 0, 23, 23
    beq L_8006C664
    li r3, 0x0
    li r4, 0x3
    li r5, 0x0
    bl fn_8006E468
    L_8006C664:
    lhz r0, 0x8(r27)
    rlwinm. r0, r0, 0, 26, 26
    beq L_8006C678
    li r3, 0x0
    bl fn_800673C0
    L_8006C678:
    stw r23, lbl_803755A0(r0)
    stw r27, lbl_803755A4(r0)
    lwz r0, 0x10(r27)
    clrlwi r22, r0, 4
    cmplw r26, r22
    beq L_8006C7D4
    lhz r0, 0x8(r27)
    mr r26, r22
    clrlwi. r0, r0, 31
    beq L_8006C71C
    lwz r4, 0x48(r30)
    mr r3, r22
    lbz r6, 0x5e(r30)
    li r5, 0x0
    lbz r4, 0xc(r4)
    li r7, 0x1
    bl fn_8006A5E8
    mr r3, r23
    bl fn_80060448
    mr r4, r3
    li r3, 0x9
    li r5, 0xc
    bl fn_80228EB0
    rlwinm. r0, r22, 0, 20, 20
    beq L_8006C6FC
    mr r3, r23
    bl fn_80060448
    mr r4, r3
    li r3, 0x19
    addi r4, r4, 0x6
    li r5, 0xc
    bl fn_80228EB0
    b L_8006C7D4
    L_8006C6FC:
    mr r3, r23
    bl fn_80060448
    mr r4, r3
    li r3, 0xa
    addi r4, r4, 0x6
    li r5, 0xc
    bl fn_80228EB0
    b L_8006C7D4
    L_8006C71C:
    lbz r4, 0x5c(r30)
    mr r3, r22
    lbz r5, 0x5d(r30)
    li r7, 0x0
    lbz r6, 0x5e(r30)
    bl fn_8006A5E8
    cmplwi r31, 0x0
    bne L_8006C77C
    lwz r4, 0x24(r30)
    li r3, 0x9
    li r5, 0x6
    bl fn_80228EB0
    rlwinm. r0, r22, 0, 20, 20
    beq L_8006C768
    lwz r4, 0x28(r30)
    li r3, 0x19
    li r5, 0x3
    bl fn_80228EB0
    b L_8006C7D4
    L_8006C768:
    lwz r4, 0x28(r30)
    li r3, 0xa
    li r5, 0x3
    bl fn_80228EB0
    b L_8006C7D4
    L_8006C77C:
    mr r3, r23
    bl fn_8006041C
    mr r0, r3
    mr r3, r23
    mr r21, r0
    bl fn_800603F0
    mr r4, r21
    mr r21, r3
    li r3, 0x9
    li r5, 0x6
    bl fn_80228EB0
    rlwinm. r0, r22, 0, 20, 20
    beq L_8006C7C4
    mr r4, r21
    li r3, 0x19
    li r5, 0x3
    bl fn_80228EB0
    b L_8006C7D4
    L_8006C7C4:
    mr r4, r21
    li r3, 0xa
    li r5, 0x3
    bl fn_80228EB0
    L_8006C7D4:
    lwz r0, 0x0(r23)
    rlwinm. r0, r0, 0, 8, 9
    bne L_8006C7EC
    lhz r0, 0x8(r27)
    rlwinm. r0, r0, 0, 29, 29
    bne L_8006C810
    L_8006C7EC:
    lha r0, 0xa(r27)
    mr r3, r23
    lwz r6, 0x34(r30)
    mr r4, r29
    slwi r0, r0, 5
    mr r5, r27
    add r6, r6, r0
    bl fn_80068CB4
    mr r25, r3
    L_8006C810:
    clrlwi. r0, r25, 24
    beq L_8006C824
    lwz r3, 0x14(r27)
    lwz r4, 0x18(r27)
    bl fn_8022D7C4
    L_8006C824:
    lhz r0, 0x8(r27)
    rlwinm. r0, r0, 0, 23, 26
    bne L_8006C838
    li r0, 0x0
    b L_8006C844
    L_8006C838:
    li r3, -0x1
    bl fn_80066C30
    li r0, 0x1
    L_8006C844:
    clrlwi. r0, r0, 24
    beq L_8006C858
    mr r3, r23
    mr r4, r24
    bl fn_8006C904
    L_8006C858:
    bl fn_80069BB8
    L_8006C85C:
    lwz r27, 0x4(r27)
    L_8006C860:
    cmplwi r27, 0x0
    bne L_8006C59C
    lis r4, 0xf026
    lwz r5, 0x0(r23)
    subi r0, r4, 0x37e0
    and. r0, r5, r0
    beq L_8006C8A0
    clrrwi. r0, r5, 31
    beq L_8006C898
    lwz r12, 0x94(r23)
    mr r3, r23
    li r4, 0x1
    mtctr r12
    bctrl
    L_8006C898:
    li r3, -0x1
    bl fn_80066C30
    L_8006C8A0:
    lmw r21, 0x14(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8006C8B4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, 0xf026
    stw r0, 0x14(r1)
    subi r0, r4, 0x37e0
    lwz r5, 0x0(r3)
    and. r0, r5, r0
    beq L_8006C8F4
    clrrwi. r0, r5, 31
    beq L_8006C8EC
    lwz r12, 0x94(r3)
    li r4, 0x1
    mtctr r12
    bctrl
    L_8006C8EC:
    li r3, -0x1
    bl fn_80066C30
    L_8006C8F4:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8006C904(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lis r3, 0xf026
    stw r30, 0x8(r1)
    subi r0, r3, 0x37e0
    lwz r30, 0x0(r31)
    and. r0, r30, r0
    beq L_8006CAE8
    lis r3, 0x20
    addi r0, r3, 0x20
    and. r0, r30, r0
    beq L_8006C994
    cmpwi r4, 0x1
    beq L_8006C97C
    bge L_8006C994
    cmpwi r4, 0x0
    bge L_8006C958
    b L_8006C994
    L_8006C958:
    li r3, 0x1
    li r4, 0x4
    li r5, 0x5
    li r6, 0x7
    bl fn_8006E110
    li r3, 0x1
    li r4, 0x3
    li r5, 0x1
    bl fn_8006E468
    L_8006C97C:
    li r3, 0x4
    li r4, 0x0
    li r5, 0x1
    li r6, 0x0
    li r7, 0x0
    bl fn_8006E4B4
    L_8006C994:
    rlwinm. r0, r30, 0, 16, 16
    beq L_8006C9BC
    li r3, 0x4
    li r4, 0x0
    li r5, 0x1
    li r6, 0x0
    li r7, 0x0
    bl fn_8006E4B4
    li r3, 0x1
    bl fn_8022D3B4
    L_8006C9BC:
    rlwinm. r0, r30, 0, 17, 17
    beq L_8006C9CC
    li r3, 0x0
    bl fn_8022D388
    L_8006C9CC:
    rlwinm. r0, r30, 0, 20, 20
    beq L_8006C9E8
    li r3, 0x1
    li r4, 0x4
    li r5, 0x1
    li r6, 0x0
    bl fn_8006E110
    L_8006C9E8:
    rlwinm. r0, r30, 0, 13, 13
    beq L_8006C9F8
    li r3, 0x0
    bl fn_800673C0
    L_8006C9F8:
    rlwinm. r0, r30, 0, 15, 15
    beq L_8006CA14
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    bl fn_8006E110
    L_8006CA14:
    rlwinm r3, r30, 0, 1, 3
    lis r0, 0x3000
    cmpw r3, r0
    beq L_8006CA90
    bge L_8006CA48
    lis r0, 0x2000
    cmpw r3, r0
    beq L_8006CA7C
    bge L_8006CAC8
    lis r0, 0x1000
    cmpw r3, r0
    beq L_8006CA68
    b L_8006CAC8
    L_8006CA48:
    lis r0, 0x5000
    cmpw r3, r0
    beq L_8006CAA4
    bge L_8006CAC8
    lis r0, 0x4000
    cmpw r3, r0
    beq L_8006CAB8
    b L_8006CAC8
    L_8006CA68:
    li r3, 0x0
    li r4, 0x7
    li r5, 0x0
    bl fn_8006E468
    b L_8006CAC8
    L_8006CA7C:
    li r3, 0x1
    li r4, 0x4
    li r5, 0x0
    bl fn_8006E468
    b L_8006CAC8
    L_8006CA90:
    li r3, 0x1
    li r4, 0x5
    li r5, 0x0
    bl fn_8006E468
    b L_8006CAC8
    L_8006CAA4:
    li r3, 0x1
    li r4, 0x3
    li r5, 0x1
    bl fn_8006E468
    b L_8006CAC8
    L_8006CAB8:
    li r3, 0x1
    li r4, 0x3
    li r5, 0x0
    bl fn_8006E468
    L_8006CAC8:
    lwz r0, 0x0(r31)
    clrrwi. r0, r0, 31
    beq L_8006CAE8
    lwz r12, 0x94(r31)
    mr r3, r31
    li r4, 0x0
    mtctr r12
    bctrl
    L_8006CAE8:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8006CB00(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    lbz r30, 0xb(r3)
    lwz r31, 0x0(r3)
    cmplwi r30, 0x0
    beq L_8006CB88
    lis r3, 0x8fff
    li r0, 0xff
    addi r4, r3, 0x7fdf
    li r3, 0x0
    and r4, r31, r4
    stw r4, 0x0(r29)
    lwz r4, 0x0(r29)
    oris r4, r4, 0x5000
    ori r4, r4, 0x4000
    stw r4, 0x0(r29)
    stb r0, 0xb(r29)
    bl fn_8006E50C
    li r3, 0x6
    li r4, 0x80
    li r5, 0x1
    li r6, 0x0
    li r7, 0x0
    bl fn_8006E4B4
    mr r3, r29
    li r4, 0x1
    bl fn_8006C45C
    stb r30, 0xb(r29)
    stw r31, 0x0(r29)
    L_8006CB88:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8006CBA4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    lbz r30, 0xb(r3)
    lwz r31, 0x0(r3)
    cmplwi r30, 0x0
    beq L_8006CC08
    lis r4, 0x8fff
    li r0, 0xff
    addi r5, r4, 0x7fdf
    li r4, 0x0
    and r5, r31, r5
    stw r5, 0x0(r29)
    lwz r5, 0x0(r29)
    oris r5, r5, 0x5000
    ori r5, r5, 0x6000
    stw r5, 0x0(r29)
    stb r0, 0xb(r29)
    bl fn_8006C45C
    stb r30, 0xb(r29)
    stw r31, 0x0(r29)
    L_8006CC08:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
