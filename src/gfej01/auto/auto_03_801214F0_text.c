extern void fn_801214F0(...);
extern void fn_80121BF8(...);
extern void fn_80121ED0(...);
extern void fn_801220B8(...);
extern void fn_80122150(...);
extern void fn_8012262C(...);
extern void fn_80122904(...);
extern void fn_80122B5C(...);
extern void fn_80122DA8(...);
extern void fn_80122DF8(...);
extern void fn_801230E8(...);
extern void fn_801231B4(...);
extern void fn_80123268(...);
extern void fn_80123284(...);
extern void fn_801234AC(...);
extern void fn_80123530(...);
extern void fn_8012358C(...);
extern void fn_80123610(...);
extern void fn_8012369C(...);
extern void DCFlushRange(...);
extern void fn_800067B4(...);
extern void fn_800072B0(...);
extern void fn_800075D8(...);
extern void fn_80007818(...);
extern void fn_80007838(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009D44(...);
extern void fn_80009F60(...);
extern void fn_8000A218(...);
extern void fn_8000A228(...);
extern void fn_8000C090(...);
extern void fn_8000C158(...);
extern void fn_8000CAC0(...);
extern void fn_8000CD30(...);
extern void fn_800227C8(...);
extern void fn_8003FB1C(...);
extern void fn_800455B8(...);
extern void fn_8004561C(...);
extern void fn_80059224(...);
extern void fn_800594A8(...);
extern void fn_80065F90(...);
extern void fn_80066998(...);
extern void fn_8006727C(...);
extern void fn_800677CC(...);
extern void fn_80068FDC(...);
extern void fn_80069040(...);
extern void fn_8006909C(...);
extern void fn_8006912C(...);
extern void fn_80069608(...);
extern void fn_8006CB6C(...);
extern void fn_8006CBCC(...);
extern void fn_8006DF50(...);
extern void fn_800A84D8(...);
extern void fn_800C21AC(...);
extern void fn_800C21CC(...);
extern void fn_800C21EC(...);
extern void fn_800C2218(...);
extern void fn_801236E0(...);
extern void fn_801452CC(...);
extern void fn_801454A4(...);
extern void fn_801FC97C(...);
extern void fn_801FCC58(...);
extern void fn_801FCE98(...);
extern void fn_801FCF18(...);
extern void fn_801FD03C(...);
extern void fn_801FD294(...);
extern void fn_801FDB24(...);
extern void fn_801FDB84(...);
extern void fn_80219C98(...);
extern void fn_8021A36C(...);
extern void fn_8021A3A4(...);
extern void fn_8021A908(...);
extern void fn_8021A95C(...);
extern void fn_8021ABDC(...);
extern void fn_8021B5A0(...);
extern void fn_8021B6F8(...);
extern void fn_8021B738(...);
extern void fn_8021B778(...);
extern void fn_8021B7C0(...);
extern void fn_8021C918(...);
extern void fn_8021CA00(...);
extern void fn_8021CAE8(...);
extern void fn_8021CB24(...);
extern void fn_8021D404(...);
extern void fn_8021E184(...);
extern void fn_8021E210(...);
extern void fn_8021E254(...);
extern void fn_8021E298(...);
extern void fn_8021E300(...);
extern void fn_8021E6E0(...);
extern void fn_8021E87C(...);
extern void fn_8021ED8C(...);
extern void fn_8021EE38(...);
extern void fn_8021F530(...);
extern void fn_8021F5D0(...);
extern void fn_8021F604(...);
extern void fn_80226BC4(...);
extern void fn_80232D20(...);
extern unsigned char lbl_8026E950;
extern unsigned char lbl_8026E980;
extern unsigned char lbl_8026E98C;
extern unsigned char lbl_8026E9A4;
extern unsigned char lbl_8028AE98;
extern unsigned char lbl_8028AEF8;
extern unsigned char lbl_802C8618;
extern unsigned char lbl_80367D30;
extern unsigned char lbl_80367D34;
extern unsigned char lbl_80367D38;
extern unsigned char lbl_80367D3C;
extern unsigned char lbl_80367D40;
extern unsigned char lbl_80367D44;
extern unsigned char lbl_80367D48;
extern unsigned char lbl_80367D4C;
extern unsigned char lbl_80367D50;
extern unsigned char lbl_80367D54;
extern unsigned char lbl_80367D58;
extern unsigned char lbl_80367D5C;
extern unsigned char lbl_80367D60;
extern unsigned char lbl_80367D68;
extern unsigned char lbl_80367D6C;
extern unsigned char lbl_80367D70;
extern unsigned char lbl_80367D78;
extern unsigned char lbl_80367D7C;
extern unsigned char lbl_80367D80;
extern unsigned char lbl_80367D84;
extern unsigned char lbl_80367D88;
extern unsigned char lbl_80367D8C;
extern unsigned char lbl_80367D90;
extern unsigned char lbl_80367D94;
extern unsigned char lbl_80367D98;
extern unsigned char lbl_80367D9C;
extern unsigned char lbl_80367DA0;
extern unsigned char lbl_80367DA4;
extern unsigned char lbl_80367DA8;
extern unsigned char lbl_80367DAC;
extern unsigned char lbl_80367DB0;
extern unsigned char lbl_80367DB4;
extern unsigned char lbl_80367DB8;
extern unsigned char lbl_80367DBC;
extern unsigned char lbl_80367DC0;
extern unsigned char lbl_80367DC4;
extern unsigned char lbl_80367DC8;
extern unsigned char lbl_80367DCC;
extern unsigned char lbl_80367DD0;
extern unsigned char lbl_80367DD4;
extern unsigned char lbl_80367DD8;
extern unsigned char lbl_80367DDC;
extern unsigned char lbl_80367DE0;
extern unsigned char lbl_80367DE4;
extern unsigned char lbl_80367DE8;
extern unsigned char lbl_80367DF0;
extern unsigned char lbl_80367DF8;
extern unsigned char lbl_80367DFC;
extern unsigned char lbl_80367E00;

asm void fn_801214F0(...) {
    nofralloc
    stwu r1, -0x1e0(r1)
    mflr r0
    stw r0, 0x1e4(r1)
    stfd f31, 0x1d0(r1)
    psq_st f31, 0x1d8(r1), 0, 0
    stmw r23, 0x1ac(r1)
    mr r26, r3
    addi r4, r1, 0x18
    lwz r3, 0x58(r3)
    li r5, 0x8
    bl fn_8006DF50
    bl fn_800067B4
    lbz r4, 0x4e(r26)
    lis r0, 0x4330
    lbz r27, 0x4f(r26)
    clrlwi r31, r3, 29
    extsb r3, r4
    stw r0, 0x188(r1)
    xoris r4, r3, 0x8000
    lfd f3, lbl_80367D60(r0)
    stw r4, 0x18c(r1)
    extsb r27, r27
    lhz r30, 0x54(r26)
    addi r3, r1, 0x158
    lfd f0, 0x188(r1)
    stw r4, 0x194(r1)
    fsubs f1, f0, f3
    lhz r29, 0x56(r26)
    stw r0, 0x190(r1)
    lbz r28, 0x52(r26)
    lfd f0, 0x190(r1)
    stw r4, 0x19c(r1)
    fsubs f2, f0, f3
    stw r0, 0x198(r1)
    lfd f0, 0x198(r1)
    fsubs f3, f0, f3
    bl fn_801FCF18
    bl fn_8003FB1C
    addi r4, r1, 0x158
    addi r3, r3, 0x70
    mr r5, r4
    bl fn_801FC97C
    bl fn_8006727C
    addi r4, r1, 0x158
    mr r5, r4
    bl fn_801FC97C
    lfs f1, lbl_80367D50(r0)
    addi r3, r1, 0xf8
    lfs f2, lbl_80367D54(r0)
    fmr f3, f1
    bl fn_801FCF18
    lfs f1, lbl_80367D4C(r0)
    addi r3, r1, 0xc8
    lfs f2, lbl_80367D58(r0)
    fmr f3, f1
    bl fn_801FCE98
    addi r3, r1, 0xf8
    addi r4, r1, 0xc8
    addi r5, r1, 0x128
    bl fn_801FC97C
    addi r4, r1, 0x128
    addi r3, r1, 0x158
    mr r5, r4
    bl fn_801FC97C
    addi r3, r1, 0x128
    li r4, 0x0
    bl fn_8021F530
    li r3, 0x0
    bl fn_8021F5D0
    bl fn_8021A36C
    li r3, 0x9
    li r4, 0x1
    bl fn_80219C98
    li r3, 0xb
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
    li r4, 0xb
    li r5, 0x1
    li r6, 0x5
    li r7, 0x0
    bl fn_8021A3A4
    li r3, 0x0
    li r4, 0xd
    li r5, 0x1
    li r6, 0x0
    li r7, 0x0
    bl fn_8021A3A4
    li r3, 0x1
    bl fn_8021ABDC
    li r3, 0x0
    li r4, 0x1
    li r5, 0x4
    li r6, 0x3c
    li r7, 0x0
    li r8, 0x7d
    bl fn_8021A95C
    addi r3, r1, 0x18
    li r4, 0x0
    bl fn_8021D404
    li r3, 0x1
    bl fn_8021CAE8
    li r3, 0x4
    li r4, 0x0
    li r5, 0x1
    li r6, 0x1
    li r7, 0x0
    li r8, 0x0
    li r9, 0x2
    bl fn_8021CB24
    li r3, 0x1
    bl fn_8021E87C
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x4
    bl fn_8021E6E0
    li r3, 0x0
    li r4, 0x0
    bl fn_8021E184
    li r3, 0x1
    li r4, 0x4
    li r5, 0x5
    li r6, 0x0
    bl fn_8021ED8C
    li r3, 0x1
    li r4, 0x3
    li r5, 0x0
    bl fn_8021EE38
    li r3, 0x0
    bl fn_8021B7C0
    clrlslwi r5, r30, 21, 5
    li r3, 0x80
    li r4, 0x0
    bl fn_8021B5A0
    lis r3, 0x51ec
    li r11, 0x7
    subi r6, r3, 0x7ae1
    li r7, 0xd9
    lis r4, 0xcc01
    L_80121744:
    subfic r0, r7, 0xff
    subi r9, r30, 0x1
    clrlwi r3, r0, 24
    addi r0, r11, 0x1
    mullw r8, r3, r27
    lwz r10, 0x5c(r26)
    slwi r3, r0, 2
    addi r0, r9, 0x1
    extsh r5, r3
    mulhw r8, r6, r8
    mullw r3, r30, r31
    srawi r8, r8, 5
    srwi r12, r8, 31
    mulli r3, r3, 0x6
    add r8, r8, r12
    clrlwi r8, r8, 24
    add r10, r10, r3
    mtctr r0
    cmpwi r9, 0x0
    blt L_8012188C
    L_80121794:
    lha r12, 0x0(r10)
    li r3, 0xff
    lha r23, 0x2(r10)
    li r0, 0x0
    lha r24, 0x4(r10)
    subf r12, r5, r12
    subf r25, r5, r23
    li r23, 0x1
    sth r12, -0x8000(r4)
    subi r9, r9, 0x1
    sth r24, -0x8000(r4)
    sth r25, -0x8000(r4)
    stb r3, -0x8000(r4)
    stb r3, -0x8000(r4)
    stb r3, -0x8000(r4)
    stb r8, -0x8000(r4)
    stb r0, -0x8000(r4)
    stb r0, -0x8000(r4)
    lha r12, 0x0(r10)
    lha r25, 0x2(r10)
    lha r24, 0x4(r10)
    add r12, r12, r5
    subf r25, r5, r25
    sth r12, -0x8000(r4)
    sth r24, -0x8000(r4)
    sth r25, -0x8000(r4)
    stb r3, -0x8000(r4)
    stb r3, -0x8000(r4)
    stb r3, -0x8000(r4)
    stb r8, -0x8000(r4)
    stb r23, -0x8000(r4)
    stb r0, -0x8000(r4)
    lha r12, 0x0(r10)
    lha r25, 0x2(r10)
    lha r24, 0x4(r10)
    add r12, r12, r5
    add r25, r25, r5
    sth r12, -0x8000(r4)
    sth r24, -0x8000(r4)
    sth r25, -0x8000(r4)
    stb r3, -0x8000(r4)
    stb r3, -0x8000(r4)
    stb r3, -0x8000(r4)
    stb r8, -0x8000(r4)
    stb r23, -0x8000(r4)
    stb r23, -0x8000(r4)
    lha r12, 0x0(r10)
    lha r24, 0x2(r10)
    lha r25, 0x4(r10)
    subf r12, r5, r12
    add r24, r24, r5
    addi r10, r10, 0x6
    sth r12, -0x8000(r4)
    sth r25, -0x8000(r4)
    sth r24, -0x8000(r4)
    stb r3, -0x8000(r4)
    stb r3, -0x8000(r4)
    stb r3, -0x8000(r4)
    stb r8, -0x8000(r4)
    stb r0, -0x8000(r4)
    stb r23, -0x8000(r4)
    bdnz L_80121794
    L_8012188C:
    subic. r11, r11, 0x1
    addi r0, r31, 0x1
    clrlwi r31, r0, 29
    subi r7, r7, 0x1f
    bge L_80121744
    bl fn_8021A36C
    li r3, 0x9
    li r4, 0x3
    bl fn_80219C98
    li r3, 0x0
    li r4, 0x9
    li r5, 0x1
    li r6, 0x3
    li r7, 0x0
    bl fn_8021A3A4
    lwz r4, 0x60(r26)
    li r3, 0x9
    li r5, 0x6
    bl fn_8021A908
    li r3, 0x1
    bl fn_8021CAE8
    lis r3, 0x51ec
    lwz r5, lbl_80367D40(r0)
    slwi r0, r27, 5
    addi r4, r1, 0x14
    subi r3, r3, 0x7ae1
    stw r5, 0x10(r1)
    mulhw r0, r3, r0
    li r3, 0x4
    srawi r0, r0, 5
    srwi r5, r0, 31
    add r23, r0, r5
    stb r23, 0x13(r1)
    lwz r0, 0x10(r1)
    stw r0, 0x14(r1)
    bl fn_8021CA00
    lwz r0, lbl_80367D44(r0)
    addi r4, r1, 0xc
    li r3, 0x4
    stw r0, 0x8(r1)
    stb r23, 0xb(r1)
    lwz r0, 0x8(r1)
    stw r0, 0xc(r1)
    bl fn_8021C918
    li r3, 0x4
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    li r8, 0x0
    li r9, 0x2
    bl fn_8021CB24
    li r3, 0x0
    bl fn_8021ABDC
    li r3, 0x1
    bl fn_8021E87C
    li r3, 0x0
    li r4, 0x0
    li r5, 0xff
    li r6, 0x4
    bl fn_8021E6E0
    li r3, 0x0
    li r4, 0x4
    bl fn_8021E184
    lbz r4, 0x50(r26)
    lis r5, 0x4330
    lbz r0, 0x51(r26)
    addi r3, r1, 0x68
    extsb r7, r4
    stw r5, 0x198(r1)
    srwi r6, r7, 31
    extsb r4, r0
    add r6, r6, r7
    stw r5, 0x190(r1)
    srwi r0, r4, 31
    lfd f3, lbl_80367D60(r0)
    srawi r5, r6, 1
    lwz r27, 0x64(r26)
    add r0, r0, r4
    lfs f2, lbl_80367D4C(r0)
    srawi r0, r0, 1
    xoris r4, r5, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0x19c(r1)
    stw r0, 0x194(r1)
    lfd f1, 0x198(r1)
    lfd f0, 0x190(r1)
    fsubs f1, f1, f3
    fsubs f3, f0, f3
    bl fn_801FCE98
    lbz r5, 0x50(r26)
    lis r4, 0x4330
    lbz r0, 0x51(r26)
    addi r3, r1, 0x38
    extsb r5, r5
    stw r4, 0x188(r1)
    neg r6, r5
    extsb r0, r0
    srwi r5, r6, 31
    stw r4, 0x1a0(r1)
    neg r4, r0
    lfd f3, lbl_80367D60(r0)
    add r5, r5, r6
    lfs f2, lbl_80367D4C(r0)
    srwi r0, r4, 31
    srawi r5, r5, 1
    add r0, r0, r4
    srawi r0, r0, 1
    xoris r4, r5, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0x18c(r1)
    stw r0, 0x1a4(r1)
    lfd f1, 0x188(r1)
    lfd f0, 0x1a0(r1)
    fsubs f1, f1, f3
    fsubs f3, f0, f3
    bl fn_801FCE98
    lfs f1, lbl_80367D50(r0)
    addi r3, r1, 0xf8
    lfs f2, lbl_80367D54(r0)
    fmr f3, f1
    bl fn_801FCF18
    li r3, 0x6
    li r4, 0x0
    bl fn_8021B6F8
    slwi r25, r29, 1
    lfs f31, lbl_80367D4C(r0)
    mr r23, r27
    li r26, 0x0
    subi r24, r25, 0x1
    b L_80121BD4
    L_80121A98:
    lfs f2, 0x4(r23)
    fcmpo cr0, f2, f31
    blt L_80121BCC
    fmr f1, f31
    addi r3, r1, 0xc8
    fmr f3, f31
    bl fn_801FCE98
    lfs f1, lbl_80367D5C(r0)
    addi r3, r1, 0x98
    lfs f0, 0x0(r23)
    li r4, 0x59
    fmuls f1, f1, f0
    bl fn_801FCC58
    addi r3, r1, 0xc8
    addi r4, r1, 0xf8
    addi r5, r1, 0x128
    bl fn_801FC97C
    addi r4, r1, 0x128
    addi r3, r1, 0x38
    mr r5, r4
    bl fn_801FC97C
    addi r4, r1, 0x128
    addi r3, r1, 0x98
    mr r5, r4
    bl fn_801FC97C
    addi r4, r1, 0x128
    addi r3, r1, 0x68
    mr r5, r4
    bl fn_801FC97C
    addi r4, r1, 0x128
    addi r3, r1, 0x158
    mr r5, r4
    bl fn_801FC97C
    addi r3, r1, 0x128
    li r4, 0x0
    bl fn_8021F530
    li r3, 0x0
    bl fn_8021F5D0
    clrlwi r5, r25, 16
    li r3, 0xa8
    li r4, 0x0
    bl fn_8021B5A0
    cmpwi r24, 0x0
    mr r5, r24
    addi r3, r24, 0x1
    lis r4, 0xcc01
    blt L_80121BBC
    srwi. r0, r3, 3
    mtctr r0
    beq L_80121BAC
    L_80121B60:
    sth r5, -0x8000(r4)
    subi r5, r5, 0x1
    sth r5, -0x8000(r4)
    subi r5, r5, 0x1
    sth r5, -0x8000(r4)
    subi r5, r5, 0x1
    sth r5, -0x8000(r4)
    subi r5, r5, 0x1
    sth r5, -0x8000(r4)
    subi r5, r5, 0x1
    sth r5, -0x8000(r4)
    subi r5, r5, 0x1
    sth r5, -0x8000(r4)
    subi r5, r5, 0x1
    sth r5, -0x8000(r4)
    subi r5, r5, 0x1
    bdnz L_80121B60
    andi. r3, r3, 0x7
    beq L_80121BBC
    L_80121BAC:
    mtctr r3
    L_80121BB0:
    sth r5, -0x8000(r4)
    subi r5, r5, 0x1
    bdnz L_80121BB0
    L_80121BBC:
    lfs f1, 0x4(r23)
    lfs f0, lbl_80367D48(r0)
    fsubs f0, f1, f0
    stfs f0, 0x4(r23)
    L_80121BCC:
    addi r23, r23, 0x8
    addi r26, r26, 0x1
    L_80121BD4:
    cmpw r26, r28
    blt L_80121A98
    psq_l f31, 0x1d8(r1), 0, 0
    lfd f31, 0x1d0(r1)
    lmw r23, 0x1ac(r1)
    lwz r0, 0x1e4(r1)
    mtlr r0
    addi r1, r1, 0x1e0
    blr
}

asm void fn_80121BF8(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stfd f31, 0x30(r1)
    psq_st f31, 0x38(r1), 0, 0
    stmw r26, 0x18(r1)
    mr r27, r3
    lbz r3, 0x50(r3)
    lbz r0, 0x51(r27)
    extsb r4, r3
    extsb r3, r0
    addi r4, r4, 0x10
    addi r0, r3, 0x10
    slwi r30, r4, 8
    slwi r31, r0, 8
    bl fn_800067B4
    lhz r4, 0x54(r27)
    clrlwi r3, r3, 29
    lbz r0, 0x4d(r27)
    mullw r3, r4, r3
    lwz r4, 0x5c(r27)
    cmplwi r0, 0x0
    mulli r0, r3, 0x6
    add r28, r4, r0
    beq L_80121CB4
    li r29, 0x0
    li r26, 0x0
    b L_80121CA4
    L_80121C68:
    bl fn_8000CD30
    divwu r0, r3, r30
    mullw r0, r0, r30
    subf r3, r0, r3
    subi r0, r3, 0x800
    sth r0, 0x0(r28)
    bl fn_8000CD30
    divwu r0, r3, r31
    addi r29, r29, 0x1
    mullw r0, r0, r31
    subf r3, r0, r3
    subi r0, r3, 0x800
    sth r0, 0x2(r28)
    sth r26, 0x4(r28)
    addi r28, r28, 0x6
    L_80121CA4:
    lhz r0, 0x54(r27)
    cmpw r29, r0
    blt L_80121C68
    b L_80121D44
    L_80121CB4:
    lis r3, lbl_802C8618@ha
    lfs f31, lbl_80367D68(r0)
    addi r26, r3, lbl_802C8618@l
    li r29, 0x0
    b L_80121D38
    L_80121CC8:
    bl fn_8000CD30
    divwu r0, r3, r30
    mullw r0, r0, r30
    subf r3, r0, r3
    subi r0, r3, 0x800
    sth r0, 0x0(r28)
    bl fn_8000CD30
    divwu r0, r3, r31
    li r6, 0x0
    mullw r0, r0, r31
    subf r4, r0, r3
    mr r3, r26
    subi r0, r4, 0x800
    sth r0, 0x2(r28)
    lha r4, 0x0(r28)
    lha r0, 0x2(r28)
    srawi r4, r4, 8
    srawi r0, r0, 8
    extsb r4, r4
    extsb r5, r0
    bl fn_800227C8
    fmuls f0, f31, f1
    addi r29, r29, 0x1
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r0, 0xc(r1)
    sth r0, 0x4(r28)
    addi r28, r28, 0x6
    L_80121D38:
    lhz r0, 0x54(r27)
    cmpw r29, r0
    blt L_80121CC8
    L_80121D44:
    lbz r0, 0x4c(r27)
    cmplwi r0, 0x0
    beq L_80121E0C
    li r29, 0x0
    lfs f31, lbl_80367D4C(r0)
    mr r31, r29
    mr r30, r29
    b L_80121DF4
    L_80121D64:
    lwz r4, 0x64(r27)
    addi r5, r31, 0x4
    lfsx f0, r4, r5
    fcmpo cr0, f0, f31
    cror eq, gt, eq
    beq L_80121DE8
    divw r3, r30, r0
    lis r0, 0x4330
    stw r0, 0x8(r1)
    lfd f1, lbl_80367D60(r0)
    xoris r0, r3, 0x8000
    stw r0, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    stfsx f0, r4, r5
    bl fn_8000CD30
    lis r4, 0x6c17
    lis r0, 0x4330
    subi r4, r4, 0x3e93
    stw r0, 0x10(r1)
    mulhwu r5, r4, r3
    lfd f1, lbl_80367D70(r0)
    lwz r4, 0x64(r27)
    subf r0, r5, r3
    srwi r0, r0, 1
    add r0, r0, r5
    srwi r0, r0, 8
    mulli r0, r0, 0x168
    subf r0, r0, r3
    stw r0, 0x14(r1)
    lfd f0, 0x10(r1)
    fsubs f0, f0, f1
    stfsx f0, r4, r31
    L_80121DE8:
    addi r31, r31, 0x8
    addi r30, r30, 0x28
    addi r29, r29, 0x1
    L_80121DF4:
    lbz r0, 0x52(r27)
    cmpw r29, r0
    blt L_80121D64
    li r0, 0x0
    stb r0, 0x4c(r27)
    b L_80121EB4
    L_80121E0C:
    bl fn_800067B4
    clrlwi. r0, r3, 30
    bne L_80121EB4
    lbz r0, 0x52(r27)
    li r5, 0x0
    mr r3, r5
    lfs f0, lbl_80367D4C(r0)
    mtctr r0
    cmpwi r0, 0x0
    ble L_80121EB4
    L_80121E34:
    lwz r4, 0x64(r27)
    addi r0, r3, 0x4
    lfsx f1, r4, r0
    fcmpo cr0, f1, f0
    cror eq, gt, eq
    beq L_80121EA8
    slwi r26, r5, 3
    lfs f0, lbl_80367D6C(r0)
    add r3, r4, r26
    stfs f0, 0x4(r3)
    bl fn_8000CD30
    lis r4, 0x6c17
    lis r0, 0x4330
    subi r4, r4, 0x3e93
    stw r0, 0x10(r1)
    mulhwu r5, r4, r3
    lfd f1, lbl_80367D70(r0)
    lwz r4, 0x64(r27)
    subf r0, r5, r3
    srwi r0, r0, 1
    add r0, r0, r5
    srwi r0, r0, 8
    mulli r0, r0, 0x168
    subf r0, r0, r3
    stw r0, 0x14(r1)
    lfd f0, 0x10(r1)
    fsubs f0, f0, f1
    stfsx f0, r4, r26
    b L_80121EB4
    L_80121EA8:
    addi r3, r3, 0x8
    addi r5, r5, 0x1
    bdnz L_80121E34
    L_80121EB4:
    psq_l f31, 0x38(r1), 0, 0
    lfd f31, 0x30(r1)
    lmw r26, 0x18(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_80121ED0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    li r0, 0x1
    stmw r26, 0x8(r1)
    mr r27, r3
    stb r0, 0x4c(r3)
    li r3, 0x100
    li r0, 0x10
    sth r3, 0x56(r27)
    sth r3, 0x54(r27)
    stb r0, 0x52(r27)
    bl fn_8003FB1C
    lbz r0, 0x68(r3)
    cmplwi r0, 0x1
    bne L_80121F34
    li r0, 0x1
    li r4, 0x20
    stb r0, 0x4d(r27)
    li r3, 0x18
    li r0, 0x5
    stb r4, 0x50(r27)
    stb r3, 0x51(r27)
    stb r0, 0x4e(r27)
    b L_80121F5C
    L_80121F34:
    li r0, 0x0
    lis r3, lbl_802C8618@ha
    stb r0, 0x4d(r27)
    addi r4, r3, lbl_802C8618@l
    li r0, 0x1
    lwz r3, 0x0(r4)
    stb r3, 0x50(r27)
    lwz r3, 0x4(r4)
    stb r3, 0x51(r27)
    stb r0, 0x4e(r27)
    L_80121F5C:
    lis r3, lbl_8026E9A4@ha
    addi r3, r3, lbl_8026E9A4@l
    addi r3, r3, 0x84
    bl fn_8006CBCC
    stw r3, 0x58(r27)
    lhz r0, 0x54(r27)
    slwi r0, r0, 3
    mulli r3, r0, 0x6
    bl fn_800C21EC
    stw r3, 0x5c(r27)
    lhz r0, 0x56(r27)
    slwi r0, r0, 1
    mulli r3, r0, 0x6
    bl fn_800C21EC
    stw r3, 0x60(r27)
    lis r3, 0xaaab
    subi r26, r3, 0x5555
    li r28, 0x0
    lbz r3, 0x50(r27)
    lbz r0, 0x51(r27)
    extsb r4, r3
    lwz r31, 0x60(r27)
    extsb r3, r0
    addi r4, r4, 0x10
    addi r0, r3, 0x10
    slwi r30, r4, 8
    slwi r29, r0, 8
    b L_80122030
    L_80121FCC:
    bl fn_8000CD30
    divwu r0, r3, r30
    mullw r0, r0, r30
    subf r3, r0, r3
    subi r0, r3, 0x800
    sth r0, 0x6(r31)
    sth r0, 0x0(r31)
    bl fn_8000CD30
    divwu r0, r3, r29
    mullw r0, r0, r29
    subf r3, r0, r3
    subi r0, r3, 0x800
    sth r0, 0xa(r31)
    sth r0, 0x4(r31)
    bl fn_8000CD30
    mulhwu r0, r26, r3
    addi r28, r28, 0x2
    srwi r0, r0, 9
    mulli r0, r0, 0x300
    subf r0, r0, r3
    sth r0, 0x2(r31)
    lha r3, 0x2(r31)
    addi r0, r3, 0x100
    sth r0, 0x8(r31)
    addi r31, r31, 0xc
    L_80122030:
    lhz r3, 0x56(r27)
    slwi r0, r3, 1
    cmpw r28, r0
    blt L_80121FCC
    mulli r4, r3, 0xc
    lwz r3, 0x60(r27)
    bl DCFlushRange
    lbz r0, 0x52(r27)
    slwi r3, r0, 3
    bl fn_800C21EC
    stw r3, 0x64(r27)
    li r5, 0x0
    lfs f0, lbl_80367D78(r0)
    li r4, 0x0
    b L_80122080
    L_8012206C:
    lwz r3, 0x64(r27)
    addi r0, r4, 0x4
    addi r4, r4, 0x8
    addi r5, r5, 0x1
    stfsx f0, r3, r0
    L_80122080:
    lbz r0, 0x52(r27)
    cmpw r5, r0
    blt L_8012206C
    lis r3, lbl_8026E9A4@ha
    li r4, 0x32
    addi r3, r3, lbl_8026E9A4@l
    li r5, 0x1
    addi r3, r3, 0x72
    bl fn_801454A4
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801220B8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r31, 0x58(r3)
    cmplwi r31, 0x0
    beq L_8012211C
    lwz r3, 0x0(r31)
    cmplwi r3, 0x0
    beq L_801220FC
    beq L_801220F4
    subi r3, r3, 0x10
    bl fn_800C21AC
    L_801220F4:
    li r0, 0x0
    stw r0, 0x0(r31)
    L_801220FC:
    lwz r3, 0x4(r31)
    cmplwi r3, 0x0
    beq L_80122114
    bl fn_800C21AC
    li r0, 0x0
    stw r0, 0x4(r31)
    L_80122114:
    mr r3, r31
    bl fn_800C21CC
    L_8012211C:
    lis r3, lbl_8026E9A4@ha
    li r4, 0xfa
    addi r3, r3, lbl_8026E9A4@l
    addi r3, r3, 0x94
    bl fn_801452CC
    lwz r3, 0x54(r30)
    bl fn_8006CB6C
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80122150(...) {
    nofralloc
    stwu r1, -0xb0(r1)
    mflr r0
    stw r0, 0xb4(r1)
    stmw r20, 0x80(r1)
    mr r26, r3
    li r3, 0x4
    li r28, 0x1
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
    lbz r0, 0x4e(r26)
    cmplwi r0, 0x0
    beq L_801221A8
    li r28, 0x3c
    L_801221A8:
    li r0, 0x0
    addi r3, r26, 0x38
    stb r0, 0x4e(r26)
    bl fn_801FDB84
    lfs f0, 0x50(r26)
    lfs f2, lbl_80367D7C(r0)
    fdivs f4, f1, f0
    lfs f1, lbl_80367D4C(r0)
    lfs f3, lbl_80367D48(r0)
    bl fn_80059224
    lfs f2, lbl_80367D7C(r0)
    lfs f0, lbl_80367D80(r0)
    fsubs f1, f2, f1
    fcmpo cr0, f1, f0
    cror eq, lt, eq
    bne L_801221EC
    fmr f1, f0
    L_801221EC:
    lfs f0, lbl_80367D7C(r0)
    fcmpo cr0, f1, f0
    cror eq, gt, eq
    bne L_80122200
    fmr f1, f0
    L_80122200:
    fctiwz f0, f1
    stfd f0, 0x60(r1)
    lwz r0, 0x64(r1)
    stb r0, 0x4d(r26)
    bl fn_8003FB1C
    lis r4, 0x807
    mr r31, r3
    addi r30, r4, 0x807
    li r27, 0x0
    b L_801225F8
    L_80122228:
    lbz r0, 0x68(r31)
    cmpwi r0, 0x1
    beq L_80122318
    bge L_801223BC
    cmpwi r0, 0x0
    bge L_80122244
    b L_801223BC
    L_80122244:
    bl fn_800A84D8
    clrlwi. r0, r3, 24
    beq L_80122618
    lha r6, 0x0(r31)
    lis r5, 0x4330
    lha r4, 0x2(r31)
    li r29, 0x0
    addi r6, r6, 0x8
    lfs f5, lbl_80367D84(r0)
    addi r0, r4, 0x8
    stw r5, 0x60(r1)
    xoris r4, r6, 0x8000
    lfd f4, lbl_80367D60(r0)
    xoris r0, r0, 0x8000
    stw r4, 0x64(r1)
    lfs f1, lbl_80367D88(r0)
    lfd f3, 0x60(r1)
    lfs f2, 0x50(r26)
    lfs f0, lbl_80367D6C(r0)
    fsubs f3, f3, f4
    fmuls f1, f1, f2
    stw r0, 0x6c(r1)
    fmuls f0, f0, f2
    stw r5, 0x68(r1)
    lfd f2, 0x68(r1)
    stfs f5, 0x50(r1)
    fsubs f2, f2, f4
    stfs f5, 0x54(r1)
    lwz r23, 0x50(r1)
    stfs f3, 0x44(r1)
    lwz r22, 0x54(r1)
    stfs f2, 0x48(r1)
    lwz r20, 0x44(r1)
    stfs f1, 0x58(r1)
    lwz r25, 0x48(r1)
    stfs f0, 0x4c(r1)
    lwz r21, 0x58(r1)
    lwz r24, 0x4c(r1)
    b L_8012230C
    L_801222E0:
    stw r20, 0x2c(r1)
    mr r3, r26
    addi r4, r1, 0x38
    addi r5, r1, 0x2c
    stw r25, 0x30(r1)
    stw r24, 0x34(r1)
    stw r23, 0x38(r1)
    stw r22, 0x3c(r1)
    stw r21, 0x40(r1)
    bl fn_8012262C
    addi r29, r29, 0x1
    L_8012230C:
    lbz r0, 0x48(r26)
    cmpw r29, r0
    blt L_801222E0
    L_80122318:
    lfs f2, lbl_80367D8C(r0)
    li r20, 0x0
    lfs f6, 0x50(r26)
    lfs f1, lbl_80367D90(r0)
    lfs f0, lbl_80367D94(r0)
    fmuls f5, f2, f6
    lfs f2, lbl_80367D98(r0)
    fmuls f4, f1, f6
    lfs f1, lbl_80367D80(r0)
    fmuls f3, f0, f6
    lfs f0, lbl_80367D6C(r0)
    fmuls f2, f2, f6
    stfs f5, 0x50(r1)
    fmuls f1, f1, f6
    fmuls f0, f0, f6
    stfs f4, 0x54(r1)
    lwz r24, 0x50(r1)
    stfs f3, 0x44(r1)
    lwz r25, 0x54(r1)
    stfs f2, 0x48(r1)
    lwz r21, 0x44(r1)
    stfs f1, 0x58(r1)
    lwz r22, 0x48(r1)
    stfs f0, 0x4c(r1)
    lwz r29, 0x58(r1)
    lwz r23, 0x4c(r1)
    b L_801223B0
    L_80122384:
    stw r21, 0x14(r1)
    mr r3, r26
    addi r4, r1, 0x20
    addi r5, r1, 0x14
    stw r22, 0x18(r1)
    stw r23, 0x1c(r1)
    stw r24, 0x20(r1)
    stw r25, 0x24(r1)
    stw r29, 0x28(r1)
    bl fn_8012262C
    addi r20, r20, 0x1
    L_801223B0:
    lbz r0, 0x48(r26)
    cmpw r20, r0
    blt L_80122384
    L_801223BC:
    li r29, 0x0
    b L_801225D4
    L_801223C4:
    lbz r6, 0x49(r26)
    mtspr 917, r30
    psq_l f0, 0xe(r29), 1, 5
    stfs f0, 0x8(r1)
    psq_l f1, 0x10(r29), 1, 5
    stfs f1, 0xc(r1)
    psq_l f6, 0x12(r29), 1, 5
    frsp f5, f0
    lha r4, 0x8(r29)
    frsp f3, f1
    lfs f4, 0x38(r26)
    frsp f1, f6
    lfs f2, 0x3c(r26)
    lfs f0, 0x40(r26)
    addi r0, r4, 0x1
    fadds f4, f5, f4
    stfs f6, 0x10(r1)
    fadds f2, f3, f2
    sth r0, 0x8(r29)
    fadds f0, f1, f0
    lha r7, 0x8(r29)
    lha r5, 0xa(r29)
    stfs f4, 0x8(r1)
    cmpw r7, r5
    stfs f2, 0xc(r1)
    stfs f0, 0x10(r1)
    blt L_80122438
    li r0, 0x0
    b L_80122550
    L_80122438:
    lis r4, 0x6666
    addi r0, r4, 0x6667
    mulhw r0, r0, r5
    srawi r0, r0, 1
    srwi r4, r0, 31
    add r0, r0, r4
    cmpw r7, r0
    bge L_801224B8
    lis r5, 0x4330
    xoris r4, r0, 0x8000
    xoris r0, r7, 0x8000
    stw r6, 0x6c(r1)
    lfd f1, lbl_80367D70(r0)
    stw r5, 0x68(r1)
    lfd f4, lbl_80367D60(r0)
    lfd f0, 0x68(r1)
    stw r4, 0x64(r1)
    fsubs f2, f0, f1
    lfs f1, lbl_80367D4C(r0)
    stw r5, 0x60(r1)
    lfd f0, 0x60(r1)
    stw r0, 0x74(r1)
    fsubs f3, f0, f4
    stw r5, 0x70(r1)
    lfd f0, 0x70(r1)
    fsubs f4, f0, f4
    bl fn_80059224
    fctiwz f0, f1
    stfd f0, 0x78(r1)
    lwz r0, 0x7c(r1)
    stb r0, 0xc(r29)
    b L_8012251C
    L_801224B8:
    subf r4, r0, r5
    subf r0, r0, r7
    lis r5, 0x4330
    stw r6, 0x7c(r1)
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r5, 0x78(r1)
    lfd f1, lbl_80367D70(r0)
    lfd f0, 0x78(r1)
    stw r4, 0x74(r1)
    lfd f4, lbl_80367D60(r0)
    fsubs f1, f0, f1
    stw r5, 0x70(r1)
    lfs f2, lbl_80367D4C(r0)
    lfd f0, 0x70(r1)
    stw r0, 0x6c(r1)
    fsubs f3, f0, f4
    stw r5, 0x68(r1)
    lfd f0, 0x68(r1)
    fsubs f4, f0, f4
    bl fn_80059224
    fctiwz f0, f1
    stfd f0, 0x60(r1)
    lwz r0, 0x64(r1)
    stb r0, 0xc(r29)
    L_8012251C:
    lfs f2, 0x14(r29)
    li r0, 0x1
    lfs f0, 0x8(r1)
    lfs f1, 0xc(r1)
    fadds f2, f2, f0
    lfs f0, 0x10(r1)
    stfs f2, 0x14(r29)
    lfs f2, 0x18(r29)
    fadds f1, f2, f1
    stfs f1, 0x18(r29)
    lfs f1, 0x1c(r29)
    fadds f0, f1, f0
    stfs f0, 0x1c(r29)
    L_80122550:
    clrlwi. r0, r0, 24
    bne L_801225D4
    cmplwi r29, 0x0
    lwz r5, 0x58(r26)
    beq L_801225D4
    lwz r4, 0x0(r29)
    cmplwi r4, 0x0
    beq L_80122578
    lwz r0, 0x4(r29)
    stw r0, 0x4(r4)
    L_80122578:
    lwz r4, 0x4(r29)
    cmplwi r4, 0x0
    beq L_8012258C
    lwz r0, 0x0(r29)
    stw r0, 0x0(r4)
    L_8012258C:
    lwz r0, 0xc(r5)
    cmplw r29, r0
    bne L_801225A0
    lwz r0, 0x0(r29)
    stw r0, 0xc(r5)
    L_801225A0:
    lwz r0, 0x10(r5)
    cmplw r29, r0
    bne L_801225B4
    lwz r0, 0x4(r29)
    stw r0, 0x10(r5)
    L_801225B4:
    lwz r4, 0x8(r5)
    subi r0, r4, 0x4
    stw r0, 0x8(r5)
    lwz r4, 0x14(r5)
    subi r0, r4, 0x1
    stw r0, 0x14(r5)
    lwz r4, 0x8(r5)
    stw r29, 0x0(r4)
    L_801225D4:
    cmplwi r29, 0x0
    lwz r4, 0x58(r26)
    bne L_801225E8
    lwz r29, 0xc(r4)
    b L_801225EC
    L_801225E8:
    lwz r29, 0x0(r29)
    L_801225EC:
    cmplwi r29, 0x0
    bne L_801223C4
    addi r27, r27, 0x1
    L_801225F8:
    cmpw r27, r28
    blt L_80122228
    lis r4, fn_80122B5C@ha
    mr r6, r26
    addi r5, r4, fn_80122B5C@l
    li r3, 0x2
    li r4, 0x3
    bl fn_80066998
    L_80122618:
    lmw r20, 0x80(r1)
    lwz r0, 0xb4(r1)
    mtlr r0
    addi r1, r1, 0xb0
    blr
}

asm void fn_8012262C(...) {
    nofralloc
    stwu r1, -0xc0(r1)
    mflr r0
    stw r0, 0xc4(r1)
    stfd f31, 0xb0(r1)
    psq_st f31, 0xb8(r1), 0, 0
    stfd f30, 0xa0(r1)
    psq_st f30, 0xa8(r1), 0, 0
    stfd f29, 0x90(r1)
    psq_st f29, 0x98(r1), 0, 0
    stfd f28, 0x80(r1)
    psq_st f28, 0x88(r1), 0, 0
    stfd f27, 0x70(r1)
    psq_st f27, 0x78(r1), 0, 0
    stfd f26, 0x60(r1)
    psq_st f26, 0x68(r1), 0, 0
    stfd f25, 0x50(r1)
    psq_st f25, 0x58(r1), 0, 0
    stfd f24, 0x40(r1)
    psq_st f24, 0x48(r1), 0, 0
    stw r31, 0x3c(r1)
    stw r30, 0x38(r1)
    stw r29, 0x34(r1)
    stw r28, 0x30(r1)
    mr r30, r3
    mr r28, r4
    lwz r4, 0x58(r3)
    mr r29, r5
    lwz r3, 0x8(r4)
    lwz r31, 0x0(r3)
    cmplwi r31, 0x0
    bne L_801226B0
    li r31, 0x0
    b L_801226FC
    L_801226B0:
    lwz r3, 0x10(r4)
    li r0, 0x0
    stw r3, 0x4(r31)
    stw r0, 0x0(r31)
    lwz r3, 0x10(r4)
    cmplwi r3, 0x0
    beq L_801226D0
    stw r31, 0x0(r3)
    L_801226D0:
    lwz r0, 0xc(r4)
    cmplwi r0, 0x0
    bne L_801226E0
    stw r31, 0xc(r4)
    L_801226E0:
    stw r31, 0x10(r4)
    lwz r3, 0x8(r4)
    addi r0, r3, 0x4
    stw r0, 0x8(r4)
    lwz r3, 0x14(r4)
    addi r0, r3, 0x1
    stw r0, 0x14(r4)
    L_801226FC:
    cmplwi r31, 0x0
    beq L_801228A4
    bl fn_8000CD30
    lis r5, 0x51ec
    lis r4, 0x7
    subi r5, r5, 0x7ae1
    lbz r0, 0x4d(r30)
    mulhwu r6, r5, r3
    addi r7, r4, 0x7
    srwi r6, r6, 6
    mulli r4, r6, 0xc8
    subf r3, r4, r3
    addi r3, r3, 0xc8
    mullw r0, r0, r3
    mulhwu r0, r5, r0
    srwi r30, r0, 5
    mtspr 917, r7
    lfs f1, 0x0(r29)
    lfs f0, 0x0(r28)
    lfs f3, 0x4(r29)
    lfs f2, 0x4(r28)
    fsubs f28, f1, f0
    lfs f1, 0x8(r29)
    lfs f0, 0x8(r28)
    fsubs f24, f3, f2
    fsubs f27, f1, f0
    psq_st f28, 0x24(r1), 1, 5
    lha r0, 0x24(r1)
    sth r0, 0xc(r1)
    psq_st f24, 0x20(r1), 1, 5
    lha r0, 0x20(r1)
    sth r0, 0xa(r1)
    psq_st f27, 0x1c(r1), 1, 5
    lha r0, 0x1c(r1)
    sth r0, 0x8(r1)
    bl fn_8000CD30
    lha r0, 0xc(r1)
    mulli r4, r0, 0xa
    divwu r0, r3, r4
    mullw r0, r0, r4
    subf r0, r0, r3
    sth r0, 0xc(r1)
    bl fn_8000CD30
    lha r0, 0xa(r1)
    mulli r4, r0, 0xa
    divwu r0, r3, r4
    mullw r0, r0, r4
    subf r0, r0, r3
    sth r0, 0xa(r1)
    bl fn_8000CD30
    lha r0, 0x8(r1)
    mulli r4, r0, 0xa
    divwu r0, r3, r4
    mullw r0, r0, r4
    subf r0, r0, r3
    sth r0, 0x8(r1)
    psq_l f4, 0xc(r1), 1, 5
    psq_l f5, 0xa(r1), 1, 5
    psq_l f6, 0x8(r1), 1, 5
    lfs f3, lbl_80367D9C(r0)
    lfs f2, 0x0(r28)
    lfs f1, 0x8(r28)
    lfs f0, 0x4(r28)
    fmadds f26, f3, f4, f2
    fmadds f25, f3, f6, f1
    fmadds f24, f3, f5, f0
    bl fn_8000CD30
    lis r4, 0x51ec
    subi r0, r4, 0x7ae1
    mulhwu r0, r0, r3
    srwi r0, r0, 5
    mulli r0, r0, 0x64
    subf r0, r0, r3
    sth r0, 0xc(r1)
    bl fn_8000CD30
    lis r4, 0x51ec
    subi r0, r4, 0x7ae1
    mulhwu r0, r0, r3
    srwi r0, r0, 5
    mulli r0, r0, 0x64
    subf r0, r0, r3
    sth r0, 0x8(r1)
    psq_l f1, 0xc(r1), 1, 5
    psq_l f2, 0x8(r1), 1, 5
    lis r3, 0x807
    lfs f0, lbl_80367DA0(r0)
    addi r0, r3, 0x807
    stfs f26, 0x14(r31)
    fmuls f31, f0, f1
    lfs f30, lbl_80367D4C(r0)
    stfs f25, 0x18(r31)
    fmuls f29, f0, f2
    stfs f24, 0x1c(r31)
    mtspr 917, r0
    psq_st f31, 0x18(r1), 1, 5
    lha r0, 0x18(r1)
    sth r0, 0xe(r31)
    psq_st f30, 0x14(r1), 1, 5
    lha r0, 0x14(r1)
    sth r0, 0x10(r31)
    psq_st f29, 0x10(r1), 1, 5
    li r0, 0x0
    lha r3, 0x10(r1)
    sth r3, 0x12(r31)
    sth r30, 0xa(r31)
    sth r0, 0x8(r31)
    L_801228A4:
    psq_l f31, 0xb8(r1), 0, 0
    lfd f31, 0xb0(r1)
    psq_l f30, 0xa8(r1), 0, 0
    lfd f30, 0xa0(r1)
    psq_l f29, 0x98(r1), 0, 0
    lfd f29, 0x90(r1)
    psq_l f28, 0x88(r1), 0, 0
    lfd f28, 0x80(r1)
    psq_l f27, 0x78(r1), 0, 0
    lfd f27, 0x70(r1)
    psq_l f26, 0x68(r1), 0, 0
    lfd f26, 0x60(r1)
    psq_l f25, 0x58(r1), 0, 0
    lfd f25, 0x50(r1)
    psq_l f24, 0x48(r1), 0, 0
    lfd f24, 0x40(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    lwz r0, 0xc4(r1)
    lwz r28, 0x30(r1)
    mtlr r0
    addi r1, r1, 0xc0
    blr
}

asm void fn_80122904(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    lbz r0, 0x4c(r3)
    cmpwi r0, 0x6
    beq L_8012294C
    bge L_80122940
    cmpwi r0, 0x5
    bge L_8012296C
    b L_801229F4
    L_80122940:
    cmpwi r0, 0x8
    bge L_801229F4
    b L_801229A4
    L_8012294C:
    li r0, 0x1
    lfs f1, lbl_80367DA4(r0)
    stb r0, 0x48(r30)
    lfs f0, lbl_80367DA8(r0)
    stfs f1, 0x38(r30)
    stfs f0, 0x3c(r30)
    stfs f1, 0x40(r30)
    b L_801229F4
    L_8012296C:
    li r0, 0x2
    lis r3, lbl_8026E9A4@ha
    stb r0, 0x48(r30)
    addi r3, r3, lbl_8026E9A4@l
    lfs f1, lbl_80367DAC(r0)
    addi r3, r3, 0x94
    lfs f0, lbl_80367DB0(r0)
    li r4, 0x32
    stfs f1, 0x38(r30)
    li r5, 0x1
    stfs f0, 0x3c(r30)
    stfs f1, 0x40(r30)
    bl fn_801454A4
    b L_801229F4
    L_801229A4:
    li r0, 0x32
    lis r3, lbl_8028AEF8@ha
    stb r0, 0x48(r30)
    addi r3, r3, lbl_8028AEF8@l
    lfs f0, lbl_80367D48(r0)
    mr r4, r30
    lfs f1, lbl_80367DB4(r0)
    stfs f0, 0x38(r30)
    lfs f0, lbl_80367DB8(r0)
    stfs f1, 0x3c(r30)
    stfs f0, 0x40(r30)
    bl fn_8000CAC0
    li r0, 0x1
    lis r4, lbl_8026E9A4@ha
    stb r0, 0x4c(r3)
    addi r3, r4, lbl_8026E9A4@l
    addi r3, r3, 0xa6
    li r4, 0x32
    li r5, 0x1
    bl fn_801454A4
    L_801229F4:
    bl fn_8003FB1C
    lfs f0, 0x6c(r3)
    addi r3, r30, 0x38
    mr r4, r3
    stfs f0, 0x50(r30)
    lfs f1, 0x50(r30)
    bl fn_801FDB24
    lfs f0, lbl_80367D4C(r0)
    lis r3, lbl_8026E9A4@ha
    addi r3, r3, lbl_8026E9A4@l
    li r0, 0xc0
    stfs f0, 0x34(r30)
    addi r3, r3, 0x84
    stb r0, 0x49(r30)
    bl fn_8006CBCC
    stw r3, 0x54(r30)
    li r3, 0x1c
    bl fn_800C2218
    cmplwi r3, 0x0
    beq L_80122A60
    li r0, 0x0
    stw r0, 0x0(r3)
    stw r0, 0x4(r3)
    stw r0, 0x8(r3)
    stw r0, 0x14(r3)
    stw r0, 0xc(r3)
    stw r0, 0x10(r3)
    L_80122A60:
    stw r3, 0x58(r30)
    li r0, 0x7d0
    lwz r31, 0x58(r30)
    stw r0, 0x18(r31)
    lwz r28, 0x18(r31)
    slwi r29, r28, 5
    addi r3, r29, 0x10
    bl fn_800C21EC
    lis r4, fn_801236E0@ha
    mr r7, r28
    addi r4, r4, fn_801236E0@l
    li r5, 0x0
    li r6, 0x20
    bl fn_80226BC4
    stw r3, 0x0(r31)
    lwz r3, 0x18(r31)
    addi r0, r3, 0x1
    slwi r3, r0, 2
    bl fn_800C21EC
    stw r3, 0x4(r31)
    mr r4, r29
    lwz r3, 0x0(r31)
    bl DCFlushRange
    lwz r4, 0x18(r31)
    lwz r3, 0x4(r31)
    addi r0, r4, 0x1
    slwi r4, r0, 2
    bl DCFlushRange
    li r4, 0x0
    stw r4, 0x14(r31)
    mr r5, r4
    mr r6, r4
    b L_80122B00
    L_80122AE4:
    lwz r0, 0x0(r31)
    addi r4, r4, 0x1
    lwz r3, 0x4(r31)
    add r0, r0, r5
    addi r5, r5, 0x20
    stwx r0, r3, r6
    addi r6, r6, 0x4
    L_80122B00:
    lwz r0, 0x18(r31)
    cmpw r4, r0
    blt L_80122AE4
    lwz r4, 0x4(r31)
    slwi r0, r0, 2
    li r5, 0x0
    li r3, 0x1
    stwx r5, r4, r0
    li r0, 0x64
    lwz r4, 0x4(r31)
    stw r4, 0x8(r31)
    stw r5, 0xc(r31)
    stw r5, 0x10(r31)
    stb r3, 0x4e(r30)
    stb r0, 0x4d(r30)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80122B5C(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    stw r0, 0x84(r1)
    stfd f31, 0x70(r1)
    psq_st f31, 0x78(r1), 0, 0
    stw r31, 0x6c(r1)
    stw r30, 0x68(r1)
    stw r29, 0x64(r1)
    mr r29, r3
    addi r4, r1, 0x8
    lwz r3, 0x54(r3)
    li r5, 0x7
    bl fn_8006DF50
    addi r3, r1, 0x8
    li r4, 0x0
    bl fn_8021D404
    bl fn_8021A36C
    li r3, 0x9
    li r4, 0x1
    bl fn_80219C98
    li r3, 0xb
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
    li r4, 0xb
    li r5, 0x1
    li r6, 0x5
    li r7, 0x0
    bl fn_8021A3A4
    li r3, 0x0
    li r4, 0xd
    li r5, 0x1
    li r6, 0x4
    li r7, 0x0
    bl fn_8021A3A4
    li r3, 0x1
    bl fn_8021ABDC
    li r3, 0x0
    li r4, 0x1
    li r5, 0x4
    li r6, 0x3c
    li r7, 0x0
    li r8, 0x7d
    bl fn_8021A95C
    li r3, 0x1
    bl fn_8021CAE8
    li r3, 0x4
    li r4, 0x0
    li r5, 0x1
    li r6, 0x1
    li r7, 0x0
    li r8, 0x0
    li r9, 0x2
    bl fn_8021CB24
    li r3, 0x1
    bl fn_8021E87C
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x4
    bl fn_8021E6E0
    li r3, 0x0
    li r4, 0x0
    bl fn_8021E184
    li r3, 0x1
    li r4, 0x4
    li r5, 0x5
    li r6, 0x0
    bl fn_8021ED8C
    li r3, 0x1
    li r4, 0x3
    li r5, 0x0
    bl fn_8021EE38
    li r3, 0x2
    bl fn_8021B7C0
    bl fn_8003FB1C
    mr r31, r3
    bl fn_8006727C
    addi r4, r31, 0x70
    addi r5, r1, 0x28
    bl fn_801FC97C
    addi r3, r1, 0x28
    li r4, 0x0
    bl fn_8021F530
    li r3, 0x0
    bl fn_8021F5D0
    li r3, 0x0
    li r4, 0x0
    li r5, 0x1
    bl fn_8021B778
    li r3, 0x30
    li r4, 0x5
    bl fn_8021B738
    lfs f31, lbl_80367D4C(r0)
    li r30, 0x0
    lis r31, 0xcc01
    b L_80122D4C
    L_80122D04:
    li r3, 0xb8
    li r4, 0x0
    li r5, 0x1
    bl fn_8021B5A0
    lfs f2, 0x1c(r30)
    li r0, 0xff
    lfs f1, 0x18(r30)
    lfs f0, 0x14(r30)
    stfs f0, -0x8000(r31)
    stfs f1, -0x8000(r31)
    stfs f2, -0x8000(r31)
    lbz r3, 0xc(r30)
    stb r0, -0x8000(r31)
    stb r0, -0x8000(r31)
    stb r0, -0x8000(r31)
    stb r3, -0x8000(r31)
    stfs f31, -0x8000(r31)
    stfs f31, -0x8000(r31)
    L_80122D4C:
    cmplwi r30, 0x0
    lwz r3, 0x58(r29)
    bne L_80122D60
    lwz r30, 0xc(r3)
    b L_80122D64
    L_80122D60:
    lwz r30, 0x0(r30)
    L_80122D64:
    cmplwi r30, 0x0
    bne L_80122D04
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    bl fn_8021B778
    li r3, -0x1
    bl fn_80065F90
    psq_l f31, 0x78(r1), 0, 0
    lwz r0, 0x84(r1)
    lfd f31, 0x70(r1)
    lwz r31, 0x6c(r1)
    lwz r30, 0x68(r1)
    lwz r29, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}

asm void fn_80122DA8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lbz r0, 0x4c(r3)
    cmplwi r0, 0x0
    bne L_80122DDC
    lis r3, lbl_8026E9A4@ha
    li r4, 0xfa
    addi r3, r3, lbl_8026E9A4@l
    addi r3, r3, 0xbb
    bl fn_801452CC
    L_80122DDC:
    lwz r3, 0x6c(r31)
    bl fn_8006CB6C
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80122DF8(...) {
    nofralloc
    stwu r1, -0xe0(r1)
    mflr r0
    stw r0, 0xe4(r1)
    stfd f31, 0xd0(r1)
    psq_st f31, 0xd8(r1), 0, 0
    stfd f30, 0xc0(r1)
    psq_st f30, 0xc8(r1), 0, 0
    stfd f29, 0xb0(r1)
    psq_st f29, 0xb8(r1), 0, 0
    stfd f28, 0xa0(r1)
    psq_st f28, 0xa8(r1), 0, 0
    stfd f27, 0x90(r1)
    psq_st f27, 0x98(r1), 0, 0
    stfd f26, 0x80(r1)
    psq_st f26, 0x88(r1), 0, 0
    stfd f25, 0x70(r1)
    psq_st f25, 0x78(r1), 0, 0
    stfd f24, 0x60(r1)
    psq_st f24, 0x68(r1), 0, 0
    stw r31, 0x5c(r1)
    stw r30, 0x58(r1)
    stw r29, 0x54(r1)
    stw r28, 0x50(r1)
    lis r5, lbl_8026E980@ha
    lis r4, lbl_8026E98C@ha
    addi r6, r5, lbl_8026E980@l
    mr r31, r3
    addi r5, r4, lbl_8026E98C@l
    lwz r8, 0x0(r6)
    lwz r7, 0x4(r6)
    lwz r6, 0x8(r6)
    lwz r4, 0x0(r5)
    lwz r3, 0x4(r5)
    lwz r0, 0x8(r5)
    stw r8, 0x24(r1)
    stw r7, 0x28(r1)
    stw r6, 0x2c(r1)
    stw r4, 0x18(r1)
    stw r3, 0x1c(r1)
    stw r0, 0x20(r1)
    lbz r0, 0x4d(r31)
    cmplwi r0, 0x0
    bne L_80122F10
    bl fn_800A84D8
    clrlwi. r0, r3, 24
    beq L_80123088
    bl fn_800677CC
    mr r30, r3
    addi r5, r1, 0x24
    addi r4, r30, 0xe0
    li r3, 0x0
    bl fn_800594A8
    addi r4, r31, 0x60
    addi r5, r1, 0x18
    li r3, 0x0
    bl fn_800594A8
    lfs f3, 0x24(r1)
    lfs f2, 0x18(r1)
    lfs f1, 0x28(r1)
    lfs f0, 0x1c(r1)
    fsubs f2, f3, f2
    fsubs f0, f1, f0
    stfs f2, 0x24(r1)
    stfs f0, 0x28(r1)
    lfs f0, 0xe0(r30)
    stfs f0, 0x60(r31)
    lfs f0, 0xe4(r30)
    stfs f0, 0x64(r31)
    lfs f0, 0xe8(r30)
    stfs f0, 0x68(r31)
    L_80122F10:
    bl fn_8000A228
    lfs f1, lbl_80367D4C(r0)
    lfs f3, lbl_80367DBC(r0)
    fmr f2, f1
    lfs f4, lbl_80367D48(r0)
    bl fn_80009D44
    lwz r3, 0x6c(r31)
    li r4, 0x6
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    lfs f31, lbl_80367D48(r0)
    mr r29, r31
    lfs f26, lbl_80367DC0(r0)
    li r28, 0x0
    lfd f27, lbl_80367D60(r0)
    lis r30, 0x4330
    lfs f28, lbl_80367DCC(r0)
    lfs f29, lbl_80367DD0(r0)
    lfs f30, lbl_80367DD4(r0)
    L_80122F60:
    lfs f1, 0x38(r31)
    li r3, 0x3
    lfs f0, 0x24(r1)
    lfs f2, 0x50(r29)
    fmsubs f0, f1, f31, f0
    stw r30, 0x38(r1)
    stw r30, 0x48(r1)
    fadds f0, f2, f0
    stfs f0, 0x50(r29)
    lfs f1, 0x3c(r31)
    lfs f0, 0x28(r1)
    lfs f2, 0x58(r29)
    fmsubs f0, f1, f31, f0
    fadds f0, f2, f0
    stfs f0, 0x58(r29)
    lfs f1, 0x50(r29)
    fmuls f0, f1, f26
    fctiwz f0, f0
    stfd f0, 0x30(r1)
    lwz r0, 0x34(r1)
    slwi r0, r0, 7
    xoris r0, r0, 0x8000
    stw r0, 0x3c(r1)
    lfd f0, 0x38(r1)
    fsubs f0, f0, f27
    fsubs f0, f1, f0
    stfs f0, 0x50(r29)
    lfs f1, 0x58(r29)
    fmuls f0, f1, f26
    fctiwz f0, f0
    stfd f0, 0x40(r1)
    lwz r0, 0x44(r1)
    slwi r0, r0, 7
    xoris r0, r0, 0x8000
    stw r0, 0x4c(r1)
    lfd f0, 0x48(r1)
    fsubs f0, f0, f27
    fsubs f0, f1, f0
    stfs f0, 0x58(r29)
    lfs f1, 0x50(r29)
    lfs f0, 0x58(r29)
    fneg f25, f1
    fneg f24, f0
    bl fn_80007898
    lfs f1, lbl_80367D4C(r0)
    fmr f3, f25
    fmr f4, f24
    fmr f2, f1
    bl fn_80007838
    fadds f3, f25, f28
    lfs f1, lbl_80367DC4(r0)
    fadds f4, f24, f29
    lfs f2, lbl_80367DC8(r0)
    bl fn_80007818
    lwz r9, lbl_80367D3C(r0)
    addi r3, r1, 0x14
    lwz r8, lbl_80367D38(r0)
    addi r4, r1, 0x10
    lwz r7, lbl_80367D34(r0)
    addi r5, r1, 0xc
    lwz r0, lbl_80367D30(r0)
    addi r6, r1, 0x8
    stw r9, 0x8(r1)
    stw r8, 0xc(r1)
    stw r7, 0x10(r1)
    stw r0, 0x14(r1)
    bl fn_800072B0
    bl fn_800075D8
    bl fn_80007884
    addi r28, r28, 0x1
    fmuls f31, f31, f30
    cmpwi r28, 0x2
    addi r29, r29, 0x4
    blt L_80122F60
    L_80123088:
    psq_l f31, 0xd8(r1), 0, 0
    lfd f31, 0xd0(r1)
    psq_l f30, 0xc8(r1), 0, 0
    lfd f30, 0xc0(r1)
    psq_l f29, 0xb8(r1), 0, 0
    lfd f29, 0xb0(r1)
    psq_l f28, 0xa8(r1), 0, 0
    lfd f28, 0xa0(r1)
    psq_l f27, 0x98(r1), 0, 0
    lfd f27, 0x90(r1)
    psq_l f26, 0x88(r1), 0, 0
    lfd f26, 0x80(r1)
    psq_l f25, 0x78(r1), 0, 0
    lfd f25, 0x70(r1)
    psq_l f24, 0x68(r1), 0, 0
    lfd f24, 0x60(r1)
    lwz r31, 0x5c(r1)
    lwz r30, 0x58(r1)
    lwz r29, 0x54(r1)
    lwz r0, 0xe4(r1)
    lwz r28, 0x50(r1)
    mtlr r0
    addi r1, r1, 0xe0
    blr
}

asm void fn_801230E8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8026E9A4@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_8026E9A4@l
    addi r3, r3, 0x84
    bl fn_8006CBCC
    stw r3, 0x6c(r31)
    li r0, 0x40
    lfs f0, lbl_80367D4C(r0)
    stb r0, 0x49(r31)
    stfs f0, 0x60(r31)
    stfs f0, 0x64(r31)
    stfs f0, 0x68(r31)
    stfs f0, 0x50(r31)
    stfs f0, 0x58(r31)
    stfs f0, 0x54(r31)
    stfs f0, 0x5c(r31)
    lbz r0, 0x4c(r31)
    cmplwi r0, 0x0
    bne L_8012315C
    lis r3, lbl_8026E9A4@ha
    li r4, 0x32
    addi r3, r3, lbl_8026E9A4@l
    li r5, 0x1
    addi r3, r3, 0xbb
    bl fn_801454A4
    L_8012315C:
    bl fn_8003FB1C
    lbz r0, 0x68(r3)
    cmplwi r0, 0x1
    bne L_80123188
    li r0, 0x1
    lfs f1, lbl_80367DD8(r0)
    stb r0, 0x4d(r31)
    lfs f0, lbl_80367DB8(r0)
    stfs f1, 0x38(r31)
    stfs f0, 0x3c(r31)
    b L_801231A0
    L_80123188:
    li r0, 0x0
    lfs f1, lbl_80367DDC(r0)
    stb r0, 0x4d(r31)
    lfs f0, lbl_80367D48(r0)
    stfs f1, 0x38(r31)
    stfs f0, 0x3c(r31)
    L_801231A0:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801231B4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stfd f31, 0x10(r1)
    psq_st f31, 0x18(r1), 0, 0
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_800A84D8
    clrlwi. r0, r3, 24
    beq L_8012324C
    lfs f2, 0x4c(r31)
    lfs f1, 0x34(r31)
    lfs f0, lbl_80367DE0(r0)
    fadds f1, f2, f1
    stfs f1, 0x4c(r31)
    lfs f1, 0x4c(r31)
    fcmpo cr0, f1, f0
    cror eq, gt, eq
    bne L_80123208
    fsubs f0, f1, f0
    stfs f0, 0x4c(r31)
    L_80123208:
    lfs f1, lbl_80367D4C(r0)
    lfs f2, lbl_80367DE4(r0)
    lfs f3, lbl_80367DE0(r0)
    lfs f4, 0x4c(r31)
    bl fn_80059224
    bl fn_80232D20
    frsp f3, f1
    lfd f1, lbl_80367DE8(r0)
    lfs f2, 0x30(r31)
    lfd f0, lbl_80367DF0(r0)
    fadd f1, f1, f3
    fmul f1, f2, f1
    fmul f31, f1, f0
    frsp f31, f31
    bl fn_8003FB1C
    lwz r3, 0x30(r3)
    stfs f31, 0x48(r3)
    L_8012324C:
    psq_l f31, 0x18(r1), 0, 0
    lwz r0, 0x24(r1)
    lfd f31, 0x10(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80123268(...) {
    nofralloc
    lfs f0, lbl_80367D4C(r0)
    lfs f1, lbl_80367DF8(r0)
    stfs f0, 0x4c(r3)
    lfs f0, lbl_80367D9C(r0)
    stfs f1, 0x34(r3)
    stfs f0, 0x30(r3)
    blr
}

asm void fn_80123284(...) {
    nofralloc
    stwu r1, -0x150(r1)
    mflr r0
    lis r3, lbl_8028AE98@ha
    lis r4, lbl_8026E950@ha
    stw r0, 0x154(r1)
    addi r3, r3, lbl_8028AE98@l
    stmw r25, 0x134(r1)
    addi r30, r4, lbl_8026E950@l
    bl fn_8000C090
    mr. r31, r3
    bne L_801232B8
    li r3, 0x1
    b L_80123498
    L_801232B8:
    addi r3, r1, 0x64
    bl fn_80069608
    bl fn_80069040
    mr r28, r3
    bl fn_8006912C
    mr r29, r3
    bl fn_8006909C
    mr r27, r3
    bl fn_80068FDC
    lfs f2, lbl_80367DFC(r0)
    mr r26, r3
    lfs f1, 0x4c(r31)
    addi r3, r1, 0x94
    lfs f0, 0x50(r31)
    addi r4, r1, 0x2c
    lwz r8, 0xc(r30)
    fadds f1, f2, f1
    lwz r7, 0x10(r30)
    fadds f0, f2, f0
    stw r8, 0x14(r1)
    addi r5, r1, 0x20
    lwz r0, 0x18(r30)
    stw r7, 0x18(r1)
    addi r6, r1, 0x38
    lwz r25, 0x14(r30)
    stw r0, 0x8(r1)
    lwz r11, 0x20(r30)
    lwz r9, 0x1c(r30)
    stfs f0, 0x18(r1)
    lwz r8, 0x24(r30)
    stw r9, 0xc(r1)
    lwz r7, 0x28(r30)
    stfs f1, 0x8(r1)
    lwz r0, 0x2c(r30)
    stfs f1, 0x14(r1)
    lwz r12, 0x18(r1)
    stfs f0, 0xc(r1)
    lwz r30, 0x14(r1)
    lwz r10, 0x8(r1)
    lwz r9, 0xc(r1)
    stw r25, 0x1c(r1)
    stw r30, 0x38(r1)
    stw r12, 0x3c(r1)
    stw r25, 0x40(r1)
    stw r11, 0x10(r1)
    stw r10, 0x2c(r1)
    stw r9, 0x30(r1)
    stw r11, 0x34(r1)
    stw r8, 0x20(r1)
    stw r7, 0x24(r1)
    stw r0, 0x28(r1)
    bl fn_801FD03C
    lfs f2, lbl_80367DFC(r0)
    addi r3, r1, 0xc4
    lfs f5, lbl_80367DB8(r0)
    fneg f1, f2
    fmr f4, f2
    fmr f6, f5
    fmr f3, f1
    fmr f7, f5
    fmr f8, f5
    bl fn_801FD294
    addi r3, r1, 0x94
    addi r4, r1, 0x64
    mr r5, r3
    bl fn_801FC97C
    addi r3, r1, 0xc4
    addi r4, r1, 0x94
    addi r5, r1, 0xf4
    bl fn_801FC97C
    mr r4, r26
    addi r3, r1, 0xf4
    li r5, 0x0
    bl fn_8021F604
    lwz r3, 0x54(r31)
    addi r4, r1, 0x44
    li r5, 0x5
    bl fn_8006DF50
    mr r4, r27
    addi r3, r1, 0x44
    bl fn_8021D404
    mr r3, r28
    mr r6, r26
    li r4, 0x0
    li r5, 0x0
    li r7, 0x0
    li r8, 0x7d
    bl fn_8021A95C
    mr r3, r29
    mr r4, r28
    mr r5, r27
    li r6, 0x4
    bl fn_8021E6E0
    mr r3, r29
    li r4, 0xf
    li r5, 0x0
    li r6, 0x8
    li r7, 0xf
    bl fn_8021E210
    mr r3, r29
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x1
    li r8, 0x0
    bl fn_8021E298
    mr r3, r29
    li r4, 0x7
    li r5, 0x7
    li r6, 0x7
    li r7, 0x0
    bl fn_8021E254
    mr r3, r29
    li r4, 0x1
    li r5, 0x0
    li r6, 0x0
    li r7, 0x1
    li r8, 0x0
    bl fn_8021E300
    li r3, 0x1
    L_80123498:
    lmw r25, 0x134(r1)
    lwz r0, 0x154(r1)
    mtlr r0
    addi r1, r1, 0x150
    blr
}

asm void fn_801234AC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_800A84D8
    clrlwi. r0, r3, 24
    beq L_8012351C
    lbz r3, 0x49(r31)
    subi r0, r3, 0x1
    stb r0, 0x49(r31)
    lbz r0, 0x49(r31)
    cmplwi r0, 0x0
    bne L_801234F4
    li r0, 0x0
    mr r3, r31
    stb r0, 0x49(r31)
    bl fn_8000C158
    L_801234F4:
    lfs f2, 0x38(r31)
    lfs f1, 0x34(r31)
    lfs f0, 0x4c(r31)
    fmadds f0, f2, f1, f0
    stfs f0, 0x4c(r31)
    lfs f2, 0x3c(r31)
    lfs f1, 0x34(r31)
    lfs f0, 0x50(r31)
    fmadds f0, f2, f1, f0
    stfs f0, 0x50(r31)
    L_8012351C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80123530(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_800A84D8
    clrlwi. r0, r3, 24
    beq L_80123578
    lfs f2, 0x38(r31)
    lfs f1, 0x34(r31)
    lfs f0, 0x4c(r31)
    fmadds f0, f2, f1, f0
    stfs f0, 0x4c(r31)
    lfs f2, 0x3c(r31)
    lfs f1, 0x34(r31)
    lfs f0, 0x50(r31)
    fmadds f0, f2, f1, f0
    stfs f0, 0x50(r31)
    L_80123578:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8012358C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_800A84D8
    clrlwi. r0, r3, 24
    beq L_801235FC
    lbz r3, 0x49(r31)
    addi r0, r3, 0x1
    stb r0, 0x49(r31)
    lbz r0, 0x49(r31)
    cmplwi r0, 0x80
    blt L_801235D4
    li r0, 0x80
    mr r3, r31
    stb r0, 0x49(r31)
    bl fn_8000C158
    L_801235D4:
    lfs f2, 0x38(r31)
    lfs f1, 0x34(r31)
    lfs f0, 0x4c(r31)
    fmadds f0, f2, f1, f0
    stfs f0, 0x4c(r31)
    lfs f2, 0x3c(r31)
    lfs f1, 0x34(r31)
    lfs f0, 0x50(r31)
    fmadds f0, f2, f1, f0
    stfs f0, 0x50(r31)
    L_801235FC:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80123610(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lfs f2, lbl_80367D4C(r0)
    stw r0, 0x14(r1)
    li r0, 0x0
    lfs f1, lbl_80367D9C(r0)
    stw r31, 0xc(r1)
    mr r31, r3
    lis r3, lbl_8026E9A4@ha
    lfs f0, lbl_80367E00(r0)
    stfs f2, 0x4c(r31)
    addi r3, r3, lbl_8026E9A4@l
    addi r3, r3, 0x84
    stfs f2, 0x50(r31)
    stfs f1, 0x34(r31)
    stfs f1, 0x38(r31)
    stfs f0, 0x3c(r31)
    stfs f2, 0x40(r31)
    stb r0, 0x49(r31)
    bl fn_8006CBCC
    stw r3, 0x54(r31)
    bl fn_8003FB1C
    lis r4, fn_80123284@ha
    lis r6, 0x1
    addi r5, r4, fn_80123284@l
    li r7, 0x80
    addi r8, r6, -0x8000
    li r4, 0x0
    li r6, 0x0
    bl fn_8004561C
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8012369C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8003FB1C
    lis r5, fn_80123284@ha
    li r4, 0x0
    addi r5, r5, fn_80123284@l
    bl fn_800455B8
    lwz r3, 0x54(r31)
    bl fn_8006CB6C
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
