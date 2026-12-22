extern void fn_80137E54(...);
extern void fn_80138148(...);
extern void fn_80138668(...);
extern void fn_80009CC0(...);
extern void fn_80009CE8(...);
extern void fn_80009D34(...);
extern void fn_8000A29C(...);
extern void fn_8000A370(...);
extern void fn_8000A380(...);
extern void fn_8000E20C(...);
extern void fn_80010164(...);
extern void fn_800102C4(...);
extern void fn_800103E4(...);
extern void fn_80010CA0(...);
extern void fn_8001CEEC(...);
extern void fn_8001E718(...);
extern void fn_800388E8(...);
extern void fn_80038A68(...);
extern void fn_8003A2B4(...);
extern void fn_8003A380(...);
extern void fn_8003A538(...);
extern void fn_8003A754(...);
extern void fn_8003A918(...);
extern void fn_8003ABE0(...);
extern void fn_8003AE98(...);
extern void fn_8003B050(...);
extern void fn_8003B0C8(...);
extern void fn_8003B140(...);
extern void fn_8003B3F8(...);
extern void fn_8003B470(...);
extern void fn_8003B630(...);
extern void fn_8003B674(...);
extern void fn_8003B6B8(...);
extern void fn_8003B6E8(...);
extern void fn_8003B72C(...);
extern void fn_8003B770(...);
extern void fn_8003B7B4(...);
extern void fn_8003B7F8(...);
extern void fn_8005A4D0(...);
extern void fn_8005ADE4(...);
extern void fn_8007C0F0(...);
extern void fn_8007C5A8(...);
extern void fn_8007C664(...);
extern void fn_8007D900(...);
extern void fn_800940F4(...);
extern void fn_80106398(...);
extern void fn_8014071C(...);
extern void fn_801408F4(...);
extern void fn_801556C0(...);
extern void fn_80155A00(...);
extern unsigned char lbl_8027FEA8;
extern unsigned char lbl_802FA7E8;
extern unsigned char lbl_8033BFB8;
extern unsigned char lbl_803789A0;
extern unsigned char lbl_803789A4;
extern unsigned char lbl_803789A8;
extern unsigned char lbl_803789AC;
extern unsigned char lbl_803789B4;
extern unsigned char lbl_803789B8;
extern unsigned char lbl_803789BC;
extern unsigned char lbl_803789C0;
extern unsigned char lbl_803789C8;

asm void fn_80137E54(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stmw r22, 0x18(r1)
    mr r30, r3
    mr r22, r4
    lwz r12, 0x0(r3)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    lha r8, 0xa(r30)
    li r3, 0x0
    lha r5, 0xe(r30)
    li r4, 0x0
    lha r6, 0xc(r30)
    li r7, 0x10
    lha r0, 0x10(r30)
    subf r5, r8, r5
    extsh r5, r5
    subf r0, r6, r0
    extsh r6, r0
    bl fn_80155A00
    mr r3, r30
    mr r4, r22
    lwz r12, 0x0(r30)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    bl fn_8000A380
    lfs f1, lbl_803789B4(r0)
    bl fn_80009D34
    bl fn_8000A370
    lis r3, lbl_8033BFB8@ha
    li r23, 0x0
    addi r28, r3, lbl_8033BFB8@l
    li r31, 0x0
    L_80137EE4:
    lwz r3, lbl_803789A0(r0)
    clrlwi r27, r31, 24
    lwz r6, lbl_803789A4(r0)
    mr r4, r27
    lwz r5, lbl_803789A8(r0)
    lwz r0, lbl_803789AC(r0)
    lwz r26, 0x3c(r30)
    stw r3, 0x8(r1)
    lwz r22, 0x34(r30)
    mr r3, r26
    stw r6, 0xc(r1)
    stw r5, 0x10(r1)
    stw r0, 0x14(r1)
    bl fn_800940F4
    bl fn_8001CEEC
    lbz r0, 0x0(r3)
    mr r24, r3
    cmpwi r0, 0x2d
    beq L_80138088
    extsb r25, r23
    extsb r0, r31
    slwi r5, r25, 1
    addi r3, r1, 0x10
    addi r4, r1, 0x8
    cmpwi r0, 0x7
    lhax r23, r3, r5
    lhax r29, r4, r5
    bne L_80137F84
    addi r3, r26, 0x1bc
    li r4, 0x23
    bl fn_80106398
    clrlwi. r0, r3, 24
    beq L_80137F84
    lis r3, lbl_8027FEA8@ha
    li r26, 0x53
    addi r3, r3, lbl_8027FEA8@l
    addi r3, r3, 0x54
    bl fn_8000E20C
    mr r27, r3
    b L_80137FAC
    L_80137F84:
    lis r3, lbl_802FA7E8@ha
    mr r4, r27
    addi r3, r3, lbl_802FA7E8@l
    li r5, 0x0
    bl fn_8005A4D0
    clrlwi r26, r3, 24
    mr r3, r27
    li r4, 0x0
    bl fn_8001E718
    mr r27, r3
    L_80137FAC:
    lfs f1, lbl_803789B8(r0)
    li r3, -0x1
    bl fn_800103E4
    subi r0, r3, 0x18
    lis r3, lbl_802FA7E8@ha
    extsh r29, r29
    clrlwi r6, r26, 24
    srawi r5, r0, 1
    extsh r0, r23
    addi r3, r3, lbl_802FA7E8@l
    mr r4, r29
    add r5, r0, r5
    bl fn_8005ADE4
    bl fn_8000A380
    ori r0, r22, 0x3
    li r3, 0x0
    clrlwi r4, r0, 16
    bl fn_8000A29C
    bl fn_8000A370
    lbz r0, 0x44(r28)
    cmplwi r0, 0x0
    bne L_80138064
    lfs f1, lbl_803789B8(r0)
    mr r3, r27
    li r4, -0x1
    bl fn_80010CA0
    addi r0, r3, 0x8
    extsh r22, r0
    cmpwi r22, 0x18
    bge L_80138028
    li r22, 0x18
    L_80138028:
    addi r26, r29, 0x18
    mr r4, r23
    mr r6, r27
    li r5, 0x2
    extsh r3, r26
    crclr 6
    bl fn_800102C4
    add r0, r22, r26
    mr r4, r23
    mr r6, r24
    li r5, 0x2
    extsh r3, r0
    crclr 6
    bl fn_800102C4
    b L_80138080
    L_80138064:
    addi r0, r29, 0x20
    mr r4, r23
    mr r6, r24
    li r5, 0x2
    extsh r3, r0
    crclr 6
    bl fn_800102C4
    L_80138080:
    addi r0, r25, 0x1
    extsb r23, r0
    L_80138088:
    addi r31, r31, 0x1
    cmpwi r31, 0x8
    blt L_80137EE4
    bl fn_8000A380
    lwz r0, 0x34(r30)
    li r3, 0x0
    ori r0, r0, 0x3
    clrlwi r4, r0, 16
    bl fn_8000A29C
    bl fn_8000A370
    lwz r3, 0x3c(r30)
    bl fn_8003A538
    lis r4, lbl_8027FEA8@ha
    extsb r7, r3
    addi r5, r4, lbl_8027FEA8@l
    li r3, 0xe0
    addi r6, r5, 0x5d
    li r4, 0x12
    li r5, 0x2
    crclr 6
    bl fn_800102C4
    lwz r3, 0x3c(r30)
    bl fn_8003A380
    lis r4, lbl_8027FEA8@ha
    extsb r7, r3
    addi r5, r4, lbl_8027FEA8@l
    li r3, 0xe0
    addi r6, r5, 0x5d
    li r4, 0x34
    li r5, 0x2
    crclr 6
    bl fn_800102C4
    lwz r3, 0x3c(r30)
    bl fn_8003A754
    lis r4, lbl_8027FEA8@ha
    extsb r7, r3
    addi r5, r4, lbl_8027FEA8@l
    li r3, 0xe0
    addi r6, r5, 0x5d
    li r4, 0x54
    li r5, 0x2
    crclr 6
    bl fn_800102C4
    lmw r22, 0x18(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_80138148(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    mr r28, r4
    lwz r12, 0x0(r3)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    lha r8, 0xa(r31)
    li r3, 0x0
    lha r5, 0xe(r31)
    li r4, 0x0
    lha r6, 0xc(r31)
    li r7, 0xff
    lha r0, 0x10(r31)
    subf r5, r8, r5
    extsh r5, r5
    li r8, 0x10
    subf r0, r6, r0
    extsh r6, r0
    bl fn_801556C0
    mr r3, r31
    mr r4, r28
    lwz r12, 0x0(r31)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    lha r8, 0x14(r31)
    li r0, 0x0
    lha r5, 0x18(r31)
    addi r4, r31, 0x3c
    lha r7, 0x12(r31)
    mr r3, r31
    lha r6, 0x16(r31)
    subf r8, r8, r5
    mr r5, r4
    sth r0, 0x3c(r31)
    subf r6, r7, r6
    sth r0, 0x3e(r31)
    sth r6, 0x40(r31)
    sth r8, 0x42(r31)
    bl fn_8014071C
    addi r4, r31, 0x40
    mr r3, r31
    mr r5, r4
    bl fn_8014071C
    bl fn_8000A380
    lis r3, fn_801408F4@ha
    addi r4, r31, 0x3c
    addi r3, r3, fn_801408F4@l
    bl fn_80009CE8
    lfs f1, lbl_803789B4(r0)
    bl fn_80009D34
    lwz r0, 0x34(r31)
    li r3, 0x0
    ori r0, r0, 0x3
    clrlwi r4, r0, 16
    bl fn_8000A29C
    bl fn_8000A370
    lwz r30, 0x44(r31)
    mr r3, r30
    bl fn_8003B470
    mr r28, r3
    mr r3, r30
    bl fn_8003B7F8
    lwz r4, 0x18c(r30)
    lis r5, lbl_8027FEA8@ha
    lwz r12, 0x0(r31)
    addi r5, r5, lbl_8027FEA8@l
    lbz r0, 0x4c(r4)
    mr r7, r3
    lwz r12, 0x2c(r12)
    addi r6, r5, 0x61
    mr r3, r31
    mr r8, r28
    extsb r9, r0
    li r4, 0xc
    li r5, 0x22
    mtctr r12
    bctrl
    mr r3, r30
    bl fn_8003B3F8
    mr r28, r3
    mr r3, r30
    bl fn_8003B7B4
    lwz r4, 0x18c(r30)
    lis r5, lbl_8027FEA8@ha
    lwz r12, 0x0(r31)
    addi r5, r5, lbl_8027FEA8@l
    lbz r0, 0x4d(r4)
    mr r7, r3
    lwz r12, 0x2c(r12)
    addi r6, r5, 0x67
    mr r3, r31
    mr r8, r28
    extsb r9, r0
    li r4, 0xc
    li r5, 0x42
    mtctr r12
    bctrl
    mr r3, r30
    bl fn_8003B140
    mr r28, r3
    mr r3, r30
    bl fn_8003B770
    lwz r4, 0x18c(r30)
    lis r5, lbl_8027FEA8@ha
    lwz r12, 0x0(r31)
    addi r5, r5, lbl_8027FEA8@l
    lbz r0, 0x4e(r4)
    mr r7, r3
    lwz r12, 0x2c(r12)
    addi r6, r5, 0x6e
    mr r3, r31
    mr r8, r28
    extsb r9, r0
    li r4, 0xc
    li r5, 0x62
    mtctr r12
    bctrl
    mr r3, r30
    bl fn_8003B0C8
    mr r28, r3
    mr r3, r30
    bl fn_8003B72C
    lwz r4, 0x18c(r30)
    lis r5, lbl_8027FEA8@ha
    lwz r12, 0x0(r31)
    addi r5, r5, lbl_8027FEA8@l
    lbz r0, 0x4f(r4)
    mr r7, r3
    lwz r12, 0x2c(r12)
    addi r6, r5, 0x76
    mr r3, r31
    mr r8, r28
    extsb r9, r0
    li r4, 0xc
    li r5, 0x82
    mtctr r12
    bctrl
    mr r3, r30
    bl fn_8003A538
    mr r29, r3
    mr r3, r30
    bl fn_8003A538
    mr r28, r3
    mr r3, r30
    bl fn_800388E8
    lwz r12, 0x0(r31)
    subf r0, r3, r28
    lis r4, lbl_8027FEA8@ha
    mr r3, r31
    lwz r12, 0x2c(r12)
    addi r5, r4, lbl_8027FEA8@l
    addi r6, r5, 0x7e
    extsb r7, r0
    mr r8, r29
    li r4, 0xc
    li r5, 0xa2
    li r9, 0x14
    mtctr r12
    bctrl
    mr r3, r30
    bl fn_8003B050
    mr r28, r3
    mr r3, r30
    bl fn_8003B6E8
    lwz r4, 0x18c(r30)
    lis r5, lbl_8027FEA8@ha
    lwz r12, 0x0(r31)
    addi r5, r5, lbl_8027FEA8@l
    lbz r0, 0x50(r4)
    mr r7, r3
    lwz r12, 0x2c(r12)
    addi r6, r5, 0x85
    mr r3, r31
    mr r8, r28
    extsb r9, r0
    li r4, 0x8c
    li r5, 0x22
    mtctr r12
    bctrl
    mr r3, r30
    bl fn_8003AE98
    mr r28, r3
    mr r3, r30
    bl fn_8003B6B8
    lwz r12, 0x0(r31)
    lis r4, lbl_8027FEA8@ha
    addi r4, r4, lbl_8027FEA8@l
    mr r7, r3
    lwz r12, 0x2c(r12)
    addi r6, r4, 0x8e
    mr r3, r31
    mr r8, r28
    li r4, 0x8c
    li r5, 0x42
    li r9, 0x28
    mtctr r12
    bctrl
    mr r3, r30
    bl fn_8003ABE0
    mr r28, r3
    mr r3, r30
    bl fn_8003B674
    lwz r4, 0x18c(r30)
    lis r5, lbl_8027FEA8@ha
    lwz r12, 0x0(r31)
    addi r5, r5, lbl_8027FEA8@l
    lbz r0, 0x52(r4)
    mr r7, r3
    lwz r12, 0x2c(r12)
    addi r6, r5, 0x96
    mr r3, r31
    mr r8, r28
    extsb r9, r0
    li r4, 0x8c
    li r5, 0x62
    mtctr r12
    bctrl
    mr r3, r30
    bl fn_8003A918
    mr r28, r3
    mr r3, r30
    bl fn_8003B630
    lwz r4, 0x18c(r30)
    lis r5, lbl_8027FEA8@ha
    lwz r12, 0x0(r31)
    addi r5, r5, lbl_8027FEA8@l
    lbz r0, 0x53(r4)
    mr r7, r3
    lwz r12, 0x2c(r12)
    addi r6, r5, 0x9d
    mr r3, r31
    mr r8, r28
    extsb r9, r0
    li r4, 0x8c
    li r5, 0x82
    mtctr r12
    bctrl
    mr r3, r30
    bl fn_8003A754
    mr r28, r3
    mr r3, r30
    bl fn_8003A754
    mr r29, r3
    mr r3, r30
    bl fn_80038A68
    lwz r12, 0x0(r31)
    subf r0, r3, r29
    lis r4, lbl_8027FEA8@ha
    mr r3, r31
    lwz r12, 0x2c(r12)
    addi r5, r4, lbl_8027FEA8@l
    addi r6, r5, 0xa5
    extsb r7, r0
    mr r8, r28
    li r4, 0x8c
    li r5, 0xa2
    li r9, 0x63
    mtctr r12
    bctrl
    lbz r0, 0x48(r31)
    cmplwi r0, 0x0
    beq L_8013863C
    bl fn_8000A380
    lfs f1, lbl_803789BC(r0)
    bl fn_80009D34
    bl fn_8000A370
    mr r3, r30
    bl fn_8003A2B4
    li r4, 0x100
    bl fn_8007C664
    lha r5, 0xa(r31)
    mr r30, r3
    lha r4, 0xe(r31)
    li r7, 0x130
    lhz r0, 0x46(r3)
    mr r6, r30
    subf r3, r5, r4
    extsh r3, r3
    rlwinm r0, r0, 0, 16, 30
    srawi r3, r3, 1
    sth r0, 0x46(r30)
    add r0, r5, r3
    li r5, 0x7f
    extsh r0, r0
    lhz r3, 0x46(r30)
    xor r0, r7, r0
    srawi r4, r0, 1
    and r0, r0, r7
    subf r0, r0, r4
    srwi r0, r0, 31
    or r0, r3, r0
    sth r0, 0x46(r30)
    lha r8, 0x12(r31)
    lha r0, 0x16(r31)
    lwz r3, 0x34(r30)
    subf r0, r8, r0
    lha r7, 0x14(r31)
    extsh r8, r0
    lha r4, 0x18(r31)
    lha r0, 0x1e(r3)
    subf r3, r7, r4
    srawi r4, r8, 1
    extsh r3, r3
    add r0, r3, r0
    extsh r3, r4
    extsh r4, r0
    bl fn_8007C0F0
    mr r3, r30
    bl fn_8007C5A8
    L_8013863C:
    bl fn_8000A380
    bl fn_80009CC0
    bl fn_8000A370
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80138668(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stmw r25, 0x24(r1)
    mr r25, r3
    mr r26, r4
    mr r27, r5
    mr r28, r6
    mr r31, r7
    mr r29, r8
    mr r30, r9
    bl fn_8000A380
    lwz r0, 0x34(r25)
    li r3, 0x0
    ori r0, r0, 0x3
    clrlwi r4, r0, 16
    bl fn_8000A29C
    bl fn_8000A370
    mr r3, r28
    bl fn_8000E20C
    lfs f1, lbl_803789B8(r0)
    mr r8, r3
    lfs f2, lbl_803789C0(r0)
    mr r3, r26
    mr r4, r27
    li r5, 0x6
    li r6, 0x1
    li r7, 0x0
    crset 6
    bl fn_80010164
    extsb r3, r31
    extsb r0, r30
    cmpw r3, r0
    li r5, 0x22
    bge L_801386F8
    li r5, 0x1
    L_801386F8:
    extsh r30, r26
    lis r3, lbl_8027FEA8@ha
    addi r0, r30, 0x2f
    extsb r31, r31
    addi r6, r3, lbl_8027FEA8@l
    lfs f1, lbl_803789B8(r0)
    lfs f2, lbl_803789C0(r0)
    mr r4, r27
    mr r9, r31
    extsh r3, r0
    clrlwi r5, r5, 24
    addi r8, r6, 0x5d
    li r6, 0x1
    li r7, 0x0
    crset 6
    bl fn_80010164
    extsh r3, r27
    lis r5, 0x4330
    addi r4, r30, 0x46
    extsb r0, r29
    addi r3, r3, 0x4
    stw r5, 0x8(r1)
    xoris r6, r4, 0x8000
    lfd f2, lbl_803789C8(r0)
    xoris r4, r3, 0x8000
    stw r6, 0xc(r1)
    subf r3, r31, r0
    lfd f0, 0x8(r1)
    stw r4, 0x14(r1)
    fsubs f1, f0, f2
    stw r5, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f2, f0, f2
    bl fn_8007D900
    lmw r25, 0x24(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}
