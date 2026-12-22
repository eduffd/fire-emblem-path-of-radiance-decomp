extern void fn_8012938C(...);
extern void fn_801294E8(...);
extern void fn_801298A4(...);
extern void fn_80129B1C(...);
extern void fn_80129D94(...);
extern void fn_80129DE0(...);
extern void fn_80129E4C(...);
extern void fn_80129E84(...);
extern void fn_80129F7C(...);
extern void fn_80129FA8(...);
extern void fn_80129FFC(...);
extern void fn_8012A03C(...);
extern void fn_8012A128(...);
extern void fn_8012A17C(...);
extern void fn_8012A1BC(...);
extern void fn_8012A2A8(...);
extern void fn_8012A31C(...);
extern void fn_8012A3A4(...);
extern void fn_8012A468(...);
extern void fn_8012A4A4(...);
extern void fn_8012A518(...);
extern void fn_8012A5A0(...);
extern void fn_8012A664(...);
extern void fn_8012A6C8(...);
extern void fn_8012A988(...);
extern void fn_8012A9C4(...);
extern void fn_800056A0(...);
extern void fn_8000C028(...);
extern void fn_8000C2B0(...);
extern void fn_8000CBC8(...);
extern void fn_8000CC18(...);
extern void fn_8001625C(...);
extern void fn_80019F0C(...);
extern void fn_8001F034(...);
extern void fn_8001FDC8(...);
extern void fn_80023134(...);
extern void fn_800257C4(...);
extern void fn_8002F7F8(...);
extern void fn_80040130(...);
extern void fn_80040158(...);
extern void fn_800409EC(...);
extern void fn_80040A0C(...);
extern void fn_80044618(...);
extern void fn_800465E0(...);
extern void fn_800470F4(...);
extern void fn_800473FC(...);
extern void fn_8004934C(...);
extern void fn_80049A7C(...);
extern void fn_80049CF4(...);
extern void fn_80049D50(...);
extern void fn_80049DAC(...);
extern void fn_80049E08(...);
extern void fn_80049E8C(...);
extern void fn_80049F08(...);
extern void fn_80049F30(...);
extern void fn_80049F44(...);
extern void fn_80053838(...);
extern void fn_80053C70(...);
extern void fn_80053DB8(...);
extern void fn_80055A60(...);
extern void fn_8005A124(...);
extern void fn_8005F6D8(...);
extern void fn_800937B0(...);
extern void fn_80094830(...);
extern void fn_800BEF7C(...);
extern void fn_800C4888(...);
extern void fn_800C48D4(...);
extern void fn_800C4BB4(...);
extern void fn_800FC150(...);
extern void fn_80100914(...);
extern void fn_80100990(...);
extern void fn_801009C8(...);
extern void fn_8010137C(...);
extern void fn_80101C94(...);
extern void fn_80106398(...);
extern void fn_80110610(...);
extern void fn_801106F4(...);
extern void fn_801485BC(...);
extern void fn_8018EE24(...);
extern void fn_8020AB1C(...);
extern void fn_8020AB7C(...);
extern void fn_8020B028(...);
extern void fn_8020B098(...);
extern void fn_8020B118(...);
extern void fn_8023D1A0(...);
extern unsigned char lbl_8027EBE0;
extern unsigned char lbl_8029A9F0;
extern unsigned char lbl_8029AA38;
extern unsigned char lbl_8029AAD8;
extern unsigned char lbl_8029AB34;
extern unsigned char lbl_8029AB68;
extern unsigned char lbl_8029AB9C;
extern unsigned char lbl_8029ABC8;
extern unsigned char lbl_8029ABF4;
extern unsigned char lbl_802D49F8;
extern unsigned char lbl_802F99A8;
extern unsigned char lbl_802F99C0;
extern unsigned char lbl_803353C0;
extern unsigned char lbl_80335B58;
extern unsigned char lbl_803754E0;
extern unsigned char lbl_803787A0;
extern unsigned char lbl_803787A4;
extern unsigned char lbl_803787A8;
extern unsigned char lbl_803787B0;
extern unsigned char lbl_803787B8;
extern unsigned char lbl_803787BC;
extern unsigned char lbl_803787C0;
extern unsigned char lbl_803787C4;
extern unsigned char lbl_803787C8;
extern unsigned char lbl_803787CC;
extern unsigned char lbl_803787D0;
extern unsigned char lbl_803787D4;
extern unsigned char lbl_803787D8;
extern unsigned char lbl_803787DC;
extern unsigned char lbl_803787E0;

asm void fn_8012938C(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    mr r30, r4
    stw r29, 0x24(r1)
    stw r28, 0x20(r1)
    mr r28, r3
    lwz r0, 0x254(r3)
    rlwinm. r0, r0, 0, 3, 3
    bne L_801293C4
    li r3, 0x0
    b L_801294C8
    L_801293C4:
    addi r5, r1, 0x12
    addi r6, r1, 0x10
    li r4, 0x0
    bl fn_80100990
    clrlwi. r0, r3, 24
    bne L_801293E4
    li r3, 0x0
    b L_801294C8
    L_801293E4:
    lis r3, lbl_803353C0@ha
    lha r4, 0x12(r1)
    addi r3, r3, lbl_803353C0@l
    lha r5, 0x10(r1)
    lhz r7, 0x4(r3)
    mr r3, r28
    li r6, 0x1
    li r8, 0x0
    li r9, 0x0
    li r10, -0x1
    bl fn_80101C94
    lis r3, lbl_803353C0@ha
    addi r31, r3, lbl_803353C0@l
    lbz r0, 0x21c(r31)
    cmplwi r0, 0x0
    beq L_801294C4
    lis r3, lbl_802F99A8@ha
    lha r4, 0x12(r1)
    addi r29, r3, lbl_802F99A8@l
    lbz r0, 0xd(r29)
    extsb r0, r0
    cmpw r4, r0
    bne L_801294C4
    lbz r0, 0xe(r29)
    lha r3, 0x10(r1)
    extsb r0, r0
    cmpw r3, r0
    bne L_801294C4
    lis r3, lbl_802F99C0@ha
    li r4, 0x0
    addi r3, r3, lbl_802F99C0@l
    bl fn_8002F7F8
    lbz r28, 0x0(r3)
    lis r3, lbl_802F99C0@ha
    addi r3, r3, lbl_802F99C0@l
    li r4, 0x0
    extsb r28, r28
    bl fn_8002F7F8
    lbz r8, 0x1(r3)
    li r0, 0x0
    lis r3, lbl_802F99A8@ha
    cmpwi r30, 0x0
    stw r0, 0x8(r1)
    addi r3, r3, lbl_802F99A8@l
    extsb r8, r8
    mr r7, r28
    lwz r6, 0x4(r3)
    addi r0, r30, 0x4
    lbz r4, 0xd(r29)
    li r3, 0xb
    lbz r5, 0xe(r29)
    bge L_801294B8
    mr r0, r30
    L_801294B8:
    extsb r9, r0
    li r10, 0x0
    bl fn_800FC150
    L_801294C4:
    lbz r3, 0x21c(r31)
    L_801294C8:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    lwz r28, 0x20(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801294E8(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r26, 0x18(r1)
    mr r26, r3
    mr r27, r4
    lwz r0, 0x254(r3)
    rlwinm. r0, r0, 0, 2, 2
    bne L_80129514
    li r3, 0x0
    b L_80129890
    L_80129514:
    addi r3, r26, 0x1bc
    li r4, 0x5b
    bl fn_80106398
    clrlwi. r0, r3, 24
    beq L_80129788
    mr r3, r26
    addi r5, r1, 0x12
    addi r6, r1, 0x10
    li r4, 0x100
    bl fn_80100914
    clrlwi. r0, r3, 24
    bne L_8012954C
    li r3, 0x0
    b L_80129890
    L_8012954C:
    lis r3, lbl_802D49F8@ha
    addi r28, r3, lbl_802D49F8@l
    lwz r3, 0x0(r28)
    lwz r0, 0x4(r28)
    mullw r3, r3, r0
    bl fn_800C48D4
    stw r3, 0x14(r1)
    li r3, 0x0
    li r4, 0x3
    bl fn_80040158
    lis r3, lbl_802D49F8@ha
    lwzu r7, lbl_802D49F8@l(r3)
    lwz r0, 0x4(r28)
    lha r4, 0x12(r1)
    mullw r7, r7, r0
    lha r6, 0x10(r1)
    extsb r5, r4
    lwz r4, 0x14(r1)
    extsb r6, r6
    bl fn_8001FDC8
    mr r28, r3
    bl fn_80040130
    lbz r29, 0x19e(r26)
    lis r3, lbl_802D49F8@ha
    lbz r30, 0x19f(r26)
    addi r31, r3, lbl_802D49F8@l
    extsb r29, r29
    extsb r30, r30
    b L_80129698
    L_801295C0:
    cmpwi r0, 0x4
    beq L_80129608
    bge L_801295E4
    cmpwi r0, 0x2
    beq L_801295F8
    bge L_8012960C
    cmpwi r0, 0x1
    bge L_801295F0
    b L_8012960C
    L_801295E4:
    cmpwi r0, 0x8
    beq L_80129600
    b L_8012960C
    L_801295F0:
    subi r29, r29, 0x1
    b L_8012960C
    L_801295F8:
    addi r29, r29, 0x1
    b L_8012960C
    L_80129600:
    subi r30, r30, 0x1
    b L_8012960C
    L_80129608:
    addi r30, r30, 0x1
    L_8012960C:
    lbz r0, 0x8(r31)
    extsh r4, r29
    li r5, 0x0
    extsb r0, r0
    cmpw r4, r0
    blt L_80129660
    lbz r0, 0xa(r31)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r0, r4
    blt L_80129660
    lbz r0, 0x9(r31)
    extsh r4, r30
    extsb r0, r0
    cmpw r4, r0
    blt L_80129660
    lbz r0, 0xb(r31)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r0, r4
    bge L_80129664
    L_80129660:
    li r5, 0x1
    L_80129664:
    clrlwi. r0, r5, 24
    bne L_80129694
    extsb r4, r29
    extsb r5, r30
    li r3, 0xb
    bl fn_800BEF7C
    clrlwi. r0, r3, 24
    beq L_80129694
    sth r29, 0x12(r1)
    li r0, 0x1
    sth r30, 0x10(r1)
    b L_801296A8
    L_80129694:
    addi r28, r28, 0x1
    L_80129698:
    lbz r0, 0x0(r28)
    cmplwi r0, 0x10
    bne L_801295C0
    li r0, 0x0
    L_801296A8:
    clrlwi. r0, r0, 24
    beq L_8012977C
    lis r3, lbl_803353C0@ha
    lha r4, 0x12(r1)
    addi r3, r3, lbl_803353C0@l
    lha r5, 0x10(r1)
    lhz r7, 0x4(r3)
    mr r3, r26
    li r6, 0x1
    li r8, 0x0
    li r9, 0x0
    li r10, -0x1
    bl fn_80101C94
    lis r3, lbl_803353C0@ha
    addi r28, r3, lbl_803353C0@l
    lbz r0, 0x21c(r28)
    cmplwi r0, 0x0
    beq L_80129768
    lis r4, lbl_802F99A8@ha
    lha r3, 0x12(r1)
    addi r26, r4, lbl_802F99A8@l
    lha r4, 0x10(r1)
    lbz r5, 0xd(r26)
    lbz r6, 0xe(r26)
    extsb r5, r5
    extsb r6, r6
    bl fn_8010137C
    clrlwi. r0, r3, 24
    beq L_80129768
    li r0, 0x0
    lis r3, lbl_802F99A8@ha
    stw r0, 0x8(r1)
    addi r9, r3, lbl_802F99A8@l
    cmpwi r27, 0x0
    addi r0, r27, 0x4
    lha r5, 0x12(r1)
    li r3, 0xb
    lha r6, 0x10(r1)
    lbz r4, 0xd(r26)
    extsb r7, r5
    lbz r5, 0xe(r26)
    extsb r8, r6
    lwz r6, 0x4(r9)
    bge L_8012975C
    mr r0, r27
    L_8012975C:
    extsb r9, r0
    li r10, 0x0
    bl fn_800FC150
    L_80129768:
    lbz r26, 0x21c(r28)
    lwz r3, 0x14(r1)
    bl fn_800C4888
    mr r3, r26
    b L_80129890
    L_8012977C:
    lwz r3, 0x14(r1)
    bl fn_800C4888
    b L_801297AC
    L_80129788:
    mr r3, r26
    addi r5, r1, 0x12
    addi r6, r1, 0x10
    li r4, 0x0
    bl fn_80100914
    clrlwi. r0, r3, 24
    bne L_801297AC
    li r3, 0x0
    b L_80129890
    L_801297AC:
    li r28, 0x0
    li r4, 0x0
    b L_801297C8
    L_801297B8:
    li r4, 0x0
    bl fn_8002F7F8
    mr r28, r3
    b L_801297D8
    L_801297C8:
    lis r3, lbl_802F99C0@ha
    lwzu r0, lbl_802F99C0@l(r3)
    cmpw r4, r0
    blt L_801297B8
    L_801297D8:
    cmplwi r28, 0x0
    bne L_801297E8
    li r3, 0x0
    b L_80129890
    L_801297E8:
    lis r3, lbl_803353C0@ha
    lha r4, 0x12(r1)
    addi r3, r3, lbl_803353C0@l
    lha r5, 0x10(r1)
    lhz r7, 0x4(r3)
    mr r3, r26
    li r6, 0x1
    li r8, 0x0
    li r9, 0x0
    li r10, -0x1
    bl fn_80101C94
    lis r3, lbl_803353C0@ha
    addi r26, r3, lbl_803353C0@l
    lbz r0, 0x21c(r26)
    cmplwi r0, 0x0
    beq L_8012988C
    lis r3, lbl_802F99A8@ha
    lha r5, 0x12(r1)
    addi r6, r3, lbl_802F99A8@l
    lbz r4, 0xd(r6)
    extsb r0, r4
    cmpw r5, r0
    bne L_8012988C
    lbz r5, 0xe(r6)
    lha r3, 0x10(r1)
    extsb r0, r5
    cmpw r3, r0
    bne L_8012988C
    li r0, 0x0
    cmpwi r27, 0x0
    stw r0, 0x8(r1)
    addi r0, r27, 0x4
    li r3, 0xc
    lwz r6, 0x4(r6)
    lbz r7, 0x0(r28)
    lbz r8, 0x1(r28)
    bge L_80129880
    mr r0, r27
    L_80129880:
    extsb r9, r0
    li r10, 0x0
    bl fn_800FC150
    L_8012988C:
    lbz r3, 0x21c(r26)
    L_80129890:
    lmw r26, 0x18(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801298A4(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r4, lbl_803353C0@ha
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    mr r29, r3
    addi r3, r4, lbl_803353C0@l
    stw r28, 0x20(r1)
    lbz r0, 0x1(r3)
    rlwinm. r0, r0, 0, 30, 30
    bne L_801298E4
    lwz r0, 0x254(r29)
    rlwinm. r0, r0, 0, 6, 7
    beq L_801298EC
    L_801298E4:
    li r3, 0x0
    b L_80129AFC
    L_801298EC:
    addi r3, r29, 0x1bc
    li r4, 0x5b
    bl fn_80106398
    clrlwi. r0, r3, 24
    bne L_80129908
    li r0, 0x0
    b L_80129A30
    L_80129908:
    lwz r0, 0x254(r29)
    mr r3, r29
    lwz r30, 0x254(r29)
    li r4, -0x1
    oris r0, r0, 0x3000
    stw r0, 0x254(r29)
    bl fn_801294E8
    clrlwi. r0, r3, 24
    bne L_80129A20
    lwz r0, 0x254(r29)
    rlwinm. r0, r0, 0, 3, 3
    beq L_80129A20
    mr r3, r29
    addi r5, r1, 0x10
    addi r6, r1, 0x12
    li r4, 0x0
    bl fn_80100990
    clrlwi. r0, r3, 24
    beq L_80129A20
    lis r3, lbl_803353C0@ha
    lha r4, 0x10(r1)
    addi r3, r3, lbl_803353C0@l
    lha r5, 0x12(r1)
    lhz r7, 0x4(r3)
    mr r3, r29
    li r6, 0x1
    li r8, 0x0
    li r9, 0x0
    li r10, -0x1
    bl fn_80101C94
    lis r3, lbl_803353C0@ha
    addi r3, r3, lbl_803353C0@l
    lbz r0, 0x21c(r3)
    cmplwi r0, 0x0
    beq L_80129A20
    lis r3, lbl_802F99A8@ha
    lha r4, 0x10(r1)
    addi r31, r3, lbl_802F99A8@l
    lbz r0, 0xd(r31)
    extsb r0, r0
    cmpw r4, r0
    bne L_80129A20
    lbz r0, 0xe(r31)
    lha r3, 0x12(r1)
    extsb r0, r0
    cmpw r3, r0
    bne L_80129A20
    lis r3, lbl_802F99C0@ha
    li r4, 0x0
    addi r3, r3, lbl_802F99C0@l
    bl fn_8002F7F8
    lis r4, lbl_802F99C0@ha
    lbz r28, 0x0(r3)
    addi r3, r4, lbl_802F99C0@l
    li r4, 0x0
    bl fn_8002F7F8
    li r0, 0x0
    lis r4, lbl_802F99A8@ha
    stw r0, 0x8(r1)
    addi r6, r4, lbl_802F99A8@l
    extsb r7, r28
    li r9, -0x1
    lbz r0, 0x1(r3)
    li r3, 0xb
    lbz r4, 0xd(r31)
    li r10, 0x0
    lbz r5, 0xe(r31)
    extsb r8, r0
    lwz r6, 0x4(r6)
    bl fn_800FC150
    L_80129A20:
    lis r3, lbl_803353C0@ha
    stw r30, 0x254(r29)
    addi r3, r3, lbl_803353C0@l
    lbz r0, 0x21c(r3)
    L_80129A30:
    clrlwi. r0, r0, 24
    bne L_80129AF0
    li r31, 0x0
    mr r28, r29
    L_80129A40:
    lwz r3, 0x1ec(r28)
    cmplwi r3, 0x0
    beq L_80129AF0
    bl fn_801009C8
    clrlwi. r0, r3, 24
    mr r4, r3
    beq L_80129AE0
    mr r3, r29
    bl fn_800937B0
    cmpw r31, r3
    bne L_80129AE0
    lwz r30, 0x1ec(r28)
    mr r3, r29
    mr r4, r30
    bl fn_80094830
    clrlwi. r0, r3, 24
    beq L_80129AB8
    lis r3, lbl_8029A9F0@ha
    addi r3, r3, lbl_8029A9F0@l
    b L_80129AAC
    L_80129A90:
    cmplw r30, r0
    bne L_80129AA8
    lwz r0, 0x8(r3)
    cmplwi r0, 0x0
    beq L_80129AA8
    b L_80129ABC
    L_80129AA8:
    addi r3, r3, 0xc
    L_80129AAC:
    lwz r0, 0x4(r3)
    cmplwi r0, 0x0
    bne L_80129A90
    L_80129AB8:
    li r3, 0x0
    L_80129ABC:
    cmplwi r3, 0x0
    beq L_80129AE0
    lwz r12, 0x8(r3)
    mr r3, r29
    mr r4, r31
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    bne L_80129AF0
    L_80129AE0:
    addi r31, r31, 0x1
    addi r28, r28, 0x8
    cmpwi r31, 0x4
    blt L_80129A40
    L_80129AF0:
    lis r3, lbl_803353C0@ha
    addi r3, r3, lbl_803353C0@l
    lbz r3, 0x21c(r3)
    L_80129AFC:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    lwz r28, 0x20(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80129B1C(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r4, lbl_803353C0@ha
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    mr r29, r3
    addi r3, r4, lbl_803353C0@l
    stw r28, 0x20(r1)
    lbz r0, 0x1(r3)
    rlwinm. r0, r0, 0, 30, 30
    bne L_80129B5C
    lwz r0, 0x254(r29)
    rlwinm. r0, r0, 0, 6, 7
    beq L_80129B64
    L_80129B5C:
    li r3, 0x0
    b L_80129D74
    L_80129B64:
    addi r3, r29, 0x1bc
    li r4, 0x5b
    bl fn_80106398
    clrlwi. r0, r3, 24
    bne L_80129B80
    li r0, 0x0
    b L_80129CA8
    L_80129B80:
    lwz r0, 0x254(r29)
    mr r3, r29
    lwz r30, 0x254(r29)
    li r4, -0x1
    oris r0, r0, 0x3000
    stw r0, 0x254(r29)
    bl fn_801294E8
    clrlwi. r0, r3, 24
    bne L_80129C98
    lwz r0, 0x254(r29)
    rlwinm. r0, r0, 0, 3, 3
    beq L_80129C98
    mr r3, r29
    addi r5, r1, 0x10
    addi r6, r1, 0x12
    li r4, 0x0
    bl fn_80100990
    clrlwi. r0, r3, 24
    beq L_80129C98
    lis r3, lbl_803353C0@ha
    lha r4, 0x10(r1)
    addi r3, r3, lbl_803353C0@l
    lha r5, 0x12(r1)
    lhz r7, 0x4(r3)
    mr r3, r29
    li r6, 0x1
    li r8, 0x0
    li r9, 0x0
    li r10, -0x1
    bl fn_80101C94
    lis r3, lbl_803353C0@ha
    addi r3, r3, lbl_803353C0@l
    lbz r0, 0x21c(r3)
    cmplwi r0, 0x0
    beq L_80129C98
    lis r3, lbl_802F99A8@ha
    lha r4, 0x10(r1)
    addi r31, r3, lbl_802F99A8@l
    lbz r0, 0xd(r31)
    extsb r0, r0
    cmpw r4, r0
    bne L_80129C98
    lbz r0, 0xe(r31)
    lha r3, 0x12(r1)
    extsb r0, r0
    cmpw r3, r0
    bne L_80129C98
    lis r3, lbl_802F99C0@ha
    li r4, 0x0
    addi r3, r3, lbl_802F99C0@l
    bl fn_8002F7F8
    lis r4, lbl_802F99C0@ha
    lbz r28, 0x0(r3)
    addi r3, r4, lbl_802F99C0@l
    li r4, 0x0
    bl fn_8002F7F8
    li r0, 0x0
    lis r4, lbl_802F99A8@ha
    stw r0, 0x8(r1)
    addi r6, r4, lbl_802F99A8@l
    extsb r7, r28
    li r9, -0x1
    lbz r0, 0x1(r3)
    li r3, 0xb
    lbz r4, 0xd(r31)
    li r10, 0x0
    lbz r5, 0xe(r31)
    extsb r8, r0
    lwz r6, 0x4(r6)
    bl fn_800FC150
    L_80129C98:
    lis r3, lbl_803353C0@ha
    stw r30, 0x254(r29)
    addi r3, r3, lbl_803353C0@l
    lbz r0, 0x21c(r3)
    L_80129CA8:
    clrlwi. r0, r0, 24
    bne L_80129D68
    li r31, 0x0
    mr r28, r29
    L_80129CB8:
    lwz r3, 0x1ec(r28)
    cmplwi r3, 0x0
    beq L_80129D68
    bl fn_801009C8
    clrlwi. r0, r3, 24
    mr r4, r3
    beq L_80129CE4
    mr r3, r29
    bl fn_800937B0
    cmpw r31, r3
    bne L_80129D58
    L_80129CE4:
    lwz r30, 0x1ec(r28)
    mr r3, r29
    mr r4, r30
    bl fn_80094830
    clrlwi. r0, r3, 24
    beq L_80129D30
    lis r3, lbl_8029A9F0@ha
    addi r3, r3, lbl_8029A9F0@l
    b L_80129D24
    L_80129D08:
    cmplw r30, r0
    bne L_80129D20
    lwz r0, 0x8(r3)
    cmplwi r0, 0x0
    beq L_80129D20
    b L_80129D34
    L_80129D20:
    addi r3, r3, 0xc
    L_80129D24:
    lwz r0, 0x4(r3)
    cmplwi r0, 0x0
    bne L_80129D08
    L_80129D30:
    li r3, 0x0
    L_80129D34:
    cmplwi r3, 0x0
    beq L_80129D58
    lwz r12, 0x8(r3)
    mr r3, r29
    mr r4, r31
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    bne L_80129D68
    L_80129D58:
    addi r31, r31, 0x1
    addi r28, r28, 0x8
    cmpwi r31, 0x4
    blt L_80129CB8
    L_80129D68:
    lis r3, lbl_803353C0@ha
    addi r3, r3, lbl_803353C0@l
    lbz r3, 0x21c(r3)
    L_80129D74:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    lwz r28, 0x20(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80129D94(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8029A9F0@ha
    stw r0, 0x14(r1)
    addi r0, r3, lbl_8029A9F0@l
    stw r31, 0xc(r1)
    mr r31, r0
    b L_80129DC0
    L_80129DB4:
    bl fn_80019F0C
    stw r3, 0x4(r31)
    addi r31, r31, 0xc
    L_80129DC0:
    lwz r3, 0x0(r31)
    cmplwi r3, 0x0
    bne L_80129DB4
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80129DE0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8029AA38@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    addi r31, r3, lbl_8029AA38@l
    addi r3, r31, 0x1bc
    bl fn_8000C028
    addi r3, r31, 0x190
    bl fn_8000C028
    addi r3, r31, 0x164
    bl fn_8000C028
    addi r3, r31, 0x130
    bl fn_8000C028
    addi r3, r31, 0xfc
    bl fn_8000C028
    addi r3, r31, 0xa0
    bl fn_8000C028
    addi r3, r31, 0x18
    bl fn_8000C028
    addi r3, r31, 0x60
    bl fn_8000C028
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80129E4C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_8029ABF4@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r5, lbl_8029ABF4@l
    bl fn_8000CBC8
    stw r31, 0x30(r3)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80129E84(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stfd f31, 0x40(r1)
    psq_st f31, 0x48(r1), 0, 0
    stfd f30, 0x30(r1)
    psq_st f30, 0x38(r1), 0, 0
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    mr r29, r3
    lwz r3, 0x30(r3)
    li r5, 0x0
    lbz r31, 0x0(r3)
    mr r4, r29
    lbz r30, 0x1(r3)
    extsb r31, r31
    extsb r30, r30
    bl fn_80049A7C
    lis r3, lbl_8027EBE0@ha
    mr r4, r29
    addi r3, r3, lbl_8027EBE0@l
    addi r3, r3, 0x15b
    bl fn_80053DB8
    lis r6, 0x4330
    xoris r0, r30, 0x8000
    stw r0, 0xc(r1)
    xoris r5, r31, 0x8000
    lis r4, lbl_802D49F8@ha
    lfd f2, lbl_803787B0(r0)
    stw r6, 0x8(r1)
    addi r0, r4, lbl_802D49F8@l
    mr r30, r3
    lfs f3, lbl_803787A8(r0)
    lfd f0, 0x8(r1)
    mr r3, r0
    stw r5, 0x14(r1)
    fsubs f1, f0, f2
    stw r6, 0x10(r1)
    lfd f0, 0x10(r1)
    fadds f31, f3, f1
    fsubs f0, f0, f2
    fmr f2, f31
    fadds f30, f3, f0
    fmr f1, f30
    bl fn_80023134
    fmr f3, f1
    mr r3, r30
    fmr f1, f30
    fmr f2, f31
    bl fn_80053838
    psq_l f31, 0x48(r1), 0, 0
    lfd f31, 0x40(r1)
    psq_l f30, 0x38(r1), 0, 0
    lfd f30, 0x30(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r0, 0x54(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_80129F7C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8027EBE0@ha
    addi r3, r3, lbl_8027EBE0@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x15b
    bl fn_80055A60
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80129FA8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmplwi r4, 0x0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    beq L_80129FD4
    lis r3, lbl_8029ABC8@ha
    addi r3, r3, lbl_8029ABC8@l
    bl fn_8000CBC8
    b L_80129FE4
    L_80129FD4:
    lis r3, lbl_8029ABC8@ha
    li r4, 0x3
    addi r3, r3, lbl_8029ABC8@l
    bl fn_8000CC18
    L_80129FE4:
    stw r31, 0x30(r3)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80129FFC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_800409EC
    clrlwi. r0, r3, 24
    beq L_8012A028
    lwz r3, 0x30(r31)
    li r4, 0x1
    bl fn_80049CF4
    L_8012A028:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8012A03C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    lwz r3, 0x30(r3)
    lbz r0, 0x2(r3)
    rlwinm r0, r0, 0, 31, 29
    stb r0, 0x2(r3)
    bl fn_80040A0C
    li r4, 0x1
    bl fn_80044618
    bl fn_8001625C
    lwz r3, 0x30(r29)
    mr r4, r29
    li r5, 0x1
    bl fn_80049A7C
    lwz r30, 0x30(r29)
    lbz r31, 0x1(r30)
    extsb r31, r31
    bl fn_80040A0C
    lbz r4, 0x0(r30)
    mr r5, r31
    li r6, 0x800
    li r7, 0x0
    extsb r4, r4
    bl fn_800470F4
    mr. r30, r3
    beq L_8012A10C
    bl fn_80049F44
    clrlwi. r0, r3, 24
    beq L_8012A10C
    cmplwi r29, 0x0
    beq L_8012A0E4
    lis r3, lbl_8029AB68@ha
    mr r4, r29
    addi r3, r3, lbl_8029AB68@l
    bl fn_8000CBC8
    mr r31, r3
    b L_8012A0F8
    L_8012A0E4:
    lis r3, lbl_8029AB68@ha
    li r4, 0x3
    addi r3, r3, lbl_8029AB68@l
    bl fn_8000CC18
    mr r31, r3
    L_8012A0F8:
    bl fn_80040A0C
    mr r4, r30
    addi r5, r31, 0x30
    bl fn_800465E0
    stw r3, 0x50(r31)
    L_8012A10C:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8012A128(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmplwi r4, 0x0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    beq L_8012A154
    lis r3, lbl_8029AB9C@ha
    addi r3, r3, lbl_8029AB9C@l
    bl fn_8000CBC8
    b L_8012A164
    L_8012A154:
    lis r3, lbl_8029AB9C@ha
    li r4, 0x3
    addi r3, r3, lbl_8029AB9C@l
    bl fn_8000CC18
    L_8012A164:
    stw r31, 0x30(r3)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8012A17C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_800409EC
    clrlwi. r0, r3, 24
    beq L_8012A1A8
    lwz r3, 0x30(r31)
    li r4, 0x1
    bl fn_80049D50
    L_8012A1A8:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8012A1BC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    lwz r3, 0x30(r3)
    lbz r0, 0x2(r3)
    ori r0, r0, 0x2
    stb r0, 0x2(r3)
    bl fn_80040A0C
    li r4, 0x1
    bl fn_80044618
    bl fn_8001625C
    lwz r3, 0x30(r29)
    mr r4, r29
    li r5, 0x0
    bl fn_80049A7C
    lwz r30, 0x30(r29)
    lbz r31, 0x1(r30)
    extsb r31, r31
    bl fn_80040A0C
    lbz r4, 0x0(r30)
    mr r5, r31
    li r6, 0x800
    li r7, 0x10
    extsb r4, r4
    bl fn_800470F4
    mr. r30, r3
    beq L_8012A28C
    bl fn_80049F30
    clrlwi. r0, r3, 24
    beq L_8012A28C
    cmplwi r29, 0x0
    beq L_8012A264
    lis r3, lbl_8029AB34@ha
    mr r4, r29
    addi r3, r3, lbl_8029AB34@l
    bl fn_8000CBC8
    mr r31, r3
    b L_8012A278
    L_8012A264:
    lis r3, lbl_8029AB34@ha
    li r4, 0x3
    addi r3, r3, lbl_8029AB34@l
    bl fn_8000CC18
    mr r31, r3
    L_8012A278:
    bl fn_80040A0C
    mr r4, r30
    addi r5, r31, 0x30
    bl fn_800465E0
    stw r3, 0x50(r31)
    L_8012A28C:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8012A2A8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmplwi r4, 0x0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    beq L_8012A2DC
    lis r3, lbl_8029AB68@ha
    addi r3, r3, lbl_8029AB68@l
    bl fn_8000CBC8
    mr r31, r3
    b L_8012A2F0
    L_8012A2DC:
    lis r3, lbl_8029AB68@ha
    li r4, 0x3
    addi r3, r3, lbl_8029AB68@l
    bl fn_8000CC18
    mr r31, r3
    L_8012A2F0:
    bl fn_80040A0C
    mr r4, r30
    addi r5, r31, 0x30
    bl fn_800465E0
    stw r3, 0x50(r31)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8012A31C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    bl fn_800409EC
    clrlwi. r0, r3, 24
    beq L_8012A388
    mr r31, r29
    li r30, 0x0
    b L_8012A37C
    L_8012A350:
    subi r0, r3, 0x1
    lwz r3, 0x30(r31)
    cmpw r30, r0
    bne L_8012A36C
    li r4, 0x1
    bl fn_80049DAC
    b L_8012A374
    L_8012A36C:
    li r4, 0x0
    bl fn_80049DAC
    L_8012A374:
    addi r31, r31, 0x4
    addi r30, r30, 0x1
    L_8012A37C:
    lwz r3, 0x50(r29)
    cmpw r30, r3
    blt L_8012A350
    L_8012A388:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8012A3A4(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stfd f31, 0x30(r1)
    psq_st f31, 0x38(r1), 0, 0
    stmw r27, 0x1c(r1)
    mr r27, r3
    lfd f31, lbl_803787B0(r0)
    lwz r3, 0x54(r3)
    mr r30, r27
    li r29, 0x0
    lis r31, 0x4330
    addi r0, r3, 0x1
    stw r0, 0x54(r27)
    b L_8012A42C
    L_8012A3E0:
    lwz r0, 0x54(r27)
    lwz r3, 0x30(r30)
    xoris r0, r0, 0x8000
    stw r31, 0x8(r1)
    lfs f1, lbl_803787B8(r0)
    addi r28, r3, 0x14
    stw r0, 0xc(r1)
    lfs f2, lbl_803787BC(r0)
    lfd f0, 0x8(r1)
    lfs f3, lbl_803787C0(r0)
    fsubs f4, f0, f31
    bl fn_8005A124
    fctiwz f0, f1
    mr r3, r28
    stfd f0, 0x10(r1)
    lwz r4, 0x14(r1)
    bl fn_8005F6D8
    addi r30, r30, 0x4
    addi r29, r29, 0x1
    L_8012A42C:
    lwz r0, 0x50(r27)
    cmpw r29, r0
    blt L_8012A3E0
    lwz r0, 0x54(r27)
    cmpwi r0, 0x3c
    bne L_8012A44C
    mr r3, r27
    bl fn_8000C2B0
    L_8012A44C:
    psq_l f31, 0x38(r1), 0, 0
    lfd f31, 0x30(r1)
    lmw r27, 0x1c(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8012A468(...) {
    nofralloc
    li r0, 0x0
    mr r5, r3
    stw r0, 0x54(r3)
    li r6, 0x0
    b L_8012A494
    L_8012A47C:
    lwz r4, 0x30(r5)
    addi r5, r5, 0x4
    addi r6, r6, 0x1
    lbz r0, 0x2(r4)
    rlwinm r0, r0, 0, 24, 29
    stb r0, 0x2(r4)
    L_8012A494:
    lwz r0, 0x50(r3)
    cmpw r6, r0
    blt L_8012A47C
    blr
}

asm void fn_8012A4A4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmplwi r4, 0x0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    beq L_8012A4D8
    lis r3, lbl_8029AB34@ha
    addi r3, r3, lbl_8029AB34@l
    bl fn_8000CBC8
    mr r31, r3
    b L_8012A4EC
    L_8012A4D8:
    lis r3, lbl_8029AB34@ha
    li r4, 0x3
    addi r3, r3, lbl_8029AB34@l
    bl fn_8000CC18
    mr r31, r3
    L_8012A4EC:
    bl fn_80040A0C
    mr r4, r30
    addi r5, r31, 0x30
    bl fn_800465E0
    stw r3, 0x50(r31)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8012A518(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    bl fn_800409EC
    clrlwi. r0, r3, 24
    beq L_8012A584
    mr r31, r29
    li r30, 0x0
    b L_8012A578
    L_8012A54C:
    subi r0, r3, 0x1
    lwz r3, 0x30(r31)
    cmpw r30, r0
    bne L_8012A568
    li r4, 0x1
    bl fn_80049E08
    b L_8012A570
    L_8012A568:
    li r4, 0x0
    bl fn_80049E08
    L_8012A570:
    addi r31, r31, 0x4
    addi r30, r30, 0x1
    L_8012A578:
    lwz r3, 0x50(r29)
    cmpw r30, r3
    blt L_8012A54C
    L_8012A584:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8012A5A0(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stfd f31, 0x30(r1)
    psq_st f31, 0x38(r1), 0, 0
    stmw r27, 0x1c(r1)
    mr r27, r3
    lfd f31, lbl_803787B0(r0)
    lwz r3, 0x54(r3)
    mr r30, r27
    li r29, 0x0
    lis r31, 0x4330
    addi r0, r3, 0x1
    stw r0, 0x54(r27)
    b L_8012A628
    L_8012A5DC:
    lwz r0, 0x54(r27)
    lwz r3, 0x30(r30)
    xoris r0, r0, 0x8000
    stw r31, 0x8(r1)
    lfs f1, lbl_803787BC(r0)
    addi r28, r3, 0x14
    stw r0, 0xc(r1)
    lfs f2, lbl_803787B8(r0)
    lfd f0, 0x8(r1)
    lfs f3, lbl_803787C0(r0)
    fsubs f4, f0, f31
    bl fn_8005A124
    fctiwz f0, f1
    mr r3, r28
    stfd f0, 0x10(r1)
    lwz r4, 0x14(r1)
    bl fn_8005F6D8
    addi r30, r30, 0x4
    addi r29, r29, 0x1
    L_8012A628:
    lwz r0, 0x50(r27)
    cmpw r29, r0
    blt L_8012A5DC
    lwz r0, 0x54(r27)
    cmpwi r0, 0x3c
    bne L_8012A648
    mr r3, r27
    bl fn_8000C2B0
    L_8012A648:
    psq_l f31, 0x38(r1), 0, 0
    lfd f31, 0x30(r1)
    lmw r27, 0x1c(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8012A664(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r5, r3
    li r6, 0x0
    stw r0, 0x14(r1)
    li r0, 0x0
    stw r0, 0x54(r3)
    b L_8012A69C
    L_8012A684:
    lwz r4, 0x30(r5)
    addi r5, r5, 0x4
    addi r6, r6, 0x1
    lbz r0, 0x2(r4)
    ori r0, r0, 0x2
    stb r0, 0x2(r4)
    L_8012A69C:
    lwz r0, 0x50(r3)
    cmpw r6, r0
    blt L_8012A684
    bl fn_80040A0C
    li r4, 0x1
    bl fn_80044618
    bl fn_8001625C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8012A6C8(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    clrlwi r0, r5, 24
    cmpwi r0, 0x2
    stmw r27, 0x2c(r1)
    mr r28, r6
    mr r29, r7
    mr r31, r8
    beq L_8012A708
    bge L_8012A710
    cmpwi r0, 0x1
    bge L_8012A700
    b L_8012A710
    L_8012A700:
    li r5, -0x1
    b L_8012A714
    L_8012A708:
    li r5, 0x1
    b L_8012A714
    L_8012A710:
    li r5, 0x0
    L_8012A714:
    cmpwi r0, 0x8
    add r27, r3, r5
    beq L_8012A738
    bge L_8012A740
    cmpwi r0, 0x4
    beq L_8012A730
    b L_8012A740
    L_8012A730:
    li r0, 0x1
    b L_8012A744
    L_8012A738:
    li r0, -0x1
    b L_8012A744
    L_8012A740:
    li r0, 0x0
    L_8012A744:
    add r30, r4, r0
    lis r3, lbl_80335B58@ha
    subi r0, r27, 0x1
    li r6, 0xa
    addi r3, r3, lbl_80335B58@l
    extsb r5, r30
    extsb r4, r0
    bl fn_80110610
    lis r3, lbl_80335B58@ha
    addi r0, r27, 0x1
    addi r3, r3, lbl_80335B58@l
    extsb r5, r30
    extsb r4, r0
    li r6, 0xa
    bl fn_80110610
    lis r3, lbl_80335B58@ha
    subi r0, r30, 0x1
    addi r3, r3, lbl_80335B58@l
    extsb r4, r27
    extsb r5, r0
    li r6, 0xa
    bl fn_80110610
    lis r3, lbl_80335B58@ha
    addi r0, r30, 0x1
    addi r3, r3, lbl_80335B58@l
    extsb r4, r27
    extsb r5, r0
    li r6, 0xa
    bl fn_80110610
    lis r3, lbl_80335B58@ha
    extsb r4, r27
    addi r3, r3, lbl_80335B58@l
    extsb r5, r30
    li r6, 0x27
    li r7, 0x0
    bl fn_801106F4
    bl fn_80040A0C
    mr r4, r27
    mr r5, r30
    lis r6, 0x1
    li r7, 0x0
    bl fn_800473FC
    mr. r30, r3
    bne L_8012A800
    li r3, 0x0
    bl fn_800056A0
    b L_8012A974
    L_8012A800:
    cmplwi r31, 0x0
    beq L_8012A820
    lis r3, lbl_8029AAD8@ha
    mr r4, r31
    addi r3, r3, lbl_8029AAD8@l
    bl fn_8000CBC8
    mr r31, r3
    b L_8012A834
    L_8012A820:
    lis r3, lbl_8029AAD8@ha
    li r4, 0x3
    addi r3, r3, lbl_8029AAD8@l
    bl fn_8000CC18
    mr r31, r3
    L_8012A834:
    lis r4, lbl_8027EBE0@ha
    li r3, -0xac
    addi r4, r4, lbl_8027EBE0@l
    li r5, 0x0
    addi r4, r4, 0x164
    bl fn_800C4BB4
    stw r3, 0x30(r31)
    lis r3, 0x4330
    lfd f4, lbl_803787B0(r0)
    li r0, 0x0
    lwz r4, 0x30(r31)
    stw r3, 0x10(r1)
    lfs f2, lbl_803787C4(r0)
    stw r30, 0x0(r4)
    lfs f1, lbl_803787B8(r0)
    lwz r4, 0x30(r31)
    stw r3, 0x18(r1)
    lfs f0, lbl_803787C8(r0)
    stw r29, 0x34(r4)
    lbz r4, 0x0(r30)
    lwz r3, 0x30(r31)
    extsb r4, r4
    xoris r4, r4, 0x8000
    stw r4, 0x14(r1)
    lfd f3, 0x10(r1)
    fsubs f3, f3, f4
    stfs f3, 0x10(r3)
    lbz r4, 0x1(r30)
    lwz r3, 0x30(r31)
    extsb r4, r4
    xoris r4, r4, 0x8000
    stw r4, 0x1c(r1)
    lfd f3, 0x18(r1)
    fsubs f3, f3, f4
    stfs f3, 0x14(r3)
    lfs f3, 0xc(r30)
    lwz r3, 0x30(r31)
    stfs f3, 0x18(r3)
    lwz r3, 0x30(r31)
    stfs f2, 0x1c(r3)
    lwz r3, 0x30(r31)
    stb r0, 0xb(r3)
    lwz r3, 0x30(r31)
    stfs f1, 0x38(r3)
    lwz r3, 0x30(r31)
    stfs f0, 0x2c(r3)
    lwz r3, 0x30(r31)
    stfs f1, 0x30(r3)
    lwz r3, 0x30(r31)
    addi r3, r3, 0x3c
    bl fn_8020AB1C
    lwz r3, 0x30(r31)
    mr r4, r28
    addi r3, r3, 0x6c
    bl fn_8023D1A0
    lwz r3, 0x30(r31)
    addi r3, r3, 0x6c
    bl fn_8001F034
    lwz r3, 0x30(r31)
    lwz r3, 0x0(r3)
    bl fn_80049F08
    lwz r0, lbl_803787A0(r0)
    addi r4, r1, 0x8
    stw r0, 0x8(r1)
    lwz r3, 0x30(r31)
    lwz r3, 0x0(r3)
    bl fn_80049E8C
    lwz r5, 0x30(r31)
    lis r3, lbl_8027EBE0@ha
    addi r3, r3, lbl_8027EBE0@l
    lis r4, lbl_802F99A8@ha
    lwz r5, 0x0(r5)
    addi r3, r3, 0x165
    lbz r0, 0x2(r5)
    rlwinm r0, r0, 0, 24, 30
    stb r0, 0x2(r5)
    lwz r0, lbl_802F99A8@l(r4)
    lwz r4, 0x30(r31)
    stw r0, 0x4(r4)
    bl fn_80055A60
    L_8012A974:
    lmw r27, 0x2c(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8012A988(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r4, r3
    li r6, 0xa
    stw r0, 0x14(r1)
    addi r5, r1, 0x8
    lwz r0, lbl_803787A4(r0)
    stw r0, 0x8(r1)
    lwz r3, 0x30(r3)
    lwz r3, 0x0(r3)
    bl fn_8004934C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8012A9C4(...) {
    nofralloc
    stwu r1, -0x100(r1)
    mflr r0
    stw r0, 0x104(r1)
    stfd f31, 0xf0(r1)
    psq_st f31, 0xf8(r1), 0, 0
    stw r31, 0xec(r1)
    stw r30, 0xe8(r1)
    stw r29, 0xe4(r1)
    mr r31, r3
    lfs f0, lbl_803787B8(r0)
    lwz r3, 0x30(r3)
    stfs f0, 0x2c(r3)
    lwz r3, 0x30(r31)
    addi r3, r3, 0x3c
    bl fn_8020AB1C
    bl fn_80040A0C
    lwz r5, 0x30(r31)
    mr r29, r3
    lfs f1, lbl_803787CC(r0)
    addi r3, r1, 0x38
    lfs f0, 0x2c(r5)
    addi r4, r5, 0x20
    lwz r30, 0x0(r5)
    fmuls f1, f1, f0
    bl fn_8020B028
    lwz r4, 0x30(r31)
    addi r3, r1, 0x38
    addi r4, r4, 0x3c
    mr r5, r4
    bl fn_8020AB7C
    lfs f1, lbl_803787D0(r0)
    addi r3, r1, 0x68
    lfs f2, lbl_803787D4(r0)
    fmr f3, f1
    bl fn_8020B098
    lwz r3, 0x30(r31)
    addi r4, r1, 0x68
    addi r5, r1, 0x38
    addi r3, r3, 0x3c
    bl fn_8020AB7C
    lfs f1, lbl_803787D8(r0)
    addi r3, r1, 0x68
    lfs f2, lbl_803787DC(r0)
    fmr f3, f1
    bl fn_8020B098
    addi r3, r1, 0x68
    addi r4, r1, 0x38
    addi r5, r1, 0x98
    bl fn_8020AB7C
    lfs f31, 0x6c(r29)
    addi r3, r1, 0x8
    fmr f1, f31
    fmr f2, f31
    fmr f3, f31
    bl fn_8020B118
    addi r4, r1, 0x98
    addi r3, r1, 0x8
    mr r5, r4
    bl fn_8020AB7C
    lwz r4, 0x30(r31)
    addi r3, r1, 0x68
    lfs f4, lbl_803787C8(r0)
    lfs f0, 0x18(r4)
    lfs f2, 0x10(r4)
    fneg f1, f0
    lfs f0, 0x14(r4)
    fmuls f3, f2, f31
    fmuls f0, f0, f31
    fmuls f2, f1, f31
    fmuls f1, f4, f3
    fmuls f3, f4, f0
    fmuls f2, f4, f2
    bl fn_8020B098
    addi r4, r1, 0x98
    addi r3, r1, 0x68
    mr r5, r4
    bl fn_8020AB7C
    addi r3, r29, 0x70
    addi r4, r1, 0x98
    addi r5, r30, 0x24
    bl fn_8020AB7C
    lwz r4, 0x30(r31)
    lfs f3, lbl_803787E0(r0)
    lfs f4, 0x38(r4)
    lfs f1, 0x2c(r4)
    fdivs f2, f4, f3
    lfs f0, lbl_803787B8(r0)
    fadds f1, f4, f1
    fctiwz f2, f2
    fcmpu cr0, f0, f4
    fdivs f0, f1, f3
    stfd f2, 0xc8(r1)
    lwz r3, 0xcc(r1)
    fctiwz f0, f0
    stfd f0, 0xd0(r1)
    lwz r0, 0xd4(r1)
    beq L_8012AB50
    cmpw r3, r0
    beq L_8012AB7C
    L_8012AB50:
    lfs f2, lbl_803787A8(r0)
    lis r3, lbl_8027EBE0@ha
    lfs f1, 0x10(r4)
    addi r3, r3, lbl_8027EBE0@l
    lfs f0, 0x14(r4)
    addi r3, r3, 0x16f
    fadds f1, f2, f1
    lfs f3, 0x18(r4)
    fadds f2, f2, f0
    li r4, 0x64
    bl fn_801485BC
    L_8012AB7C:
    lwz r3, 0x30(r31)
    mr r4, r31
    li r5, 0x0
    lfs f1, 0x38(r3)
    lfs f0, 0x2c(r3)
    fadds f0, f1, f0
    stfs f0, 0x38(r3)
    lwz r3, 0x30(r31)
    lwz r3, 0x0(r3)
    bl fn_80049A7C
    lwz r5, 0x30(r31)
    lis r3, lbl_8027EBE0@ha
    addi r3, r3, lbl_8027EBE0@l
    lfs f2, lbl_803787A8(r0)
    lfs f1, 0x10(r5)
    addi r3, r3, 0x182
    lfs f0, 0x14(r5)
    li r4, 0x64
    fadds f1, f2, f1
    lfs f3, 0x18(r5)
    fadds f2, f2, f0
    bl fn_801485BC
    lwz r3, lbl_803754E0(r0)
    li r4, 0x8
    bl fn_800257C4
    mr r7, r31
    li r3, 0x1e
    li r4, 0x6
    li r5, 0x2
    li r6, 0x0
    bl fn_8018EE24
    lis r3, lbl_8027EBE0@ha
    mr r4, r31
    addi r3, r3, lbl_8027EBE0@l
    addi r3, r3, 0x165
    bl fn_80053C70
    lwz r4, 0x30(r31)
    mr r31, r3
    lfs f2, lbl_803787A8(r0)
    lfs f1, 0x10(r4)
    lfs f0, 0x14(r4)
    fadds f1, f2, f1
    lfs f3, 0x18(r4)
    fadds f2, f2, f0
    bl fn_80053838
    lfs f0, lbl_803787A8(r0)
    lwz r3, 0x30(r31)
    stfs f0, 0x18(r3)
    psq_l f31, 0xf8(r1), 0, 0
    lwz r0, 0x104(r1)
    lfd f31, 0xf0(r1)
    lwz r31, 0xec(r1)
    lwz r30, 0xe8(r1)
    lwz r29, 0xe4(r1)
    mtlr r0
    addi r1, r1, 0x100
    blr
}
