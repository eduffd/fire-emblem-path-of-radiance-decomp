extern void fn_800BD6F8(...);
extern void fn_800BD8D8(...);
extern void fn_800BDA34(...);
extern void fn_800BDB6C(...);
extern void fn_800BDD04(...);
extern void fn_800BDF28(...);
extern void fn_800BDF8C(...);
extern void fn_800BE068(...);
extern void fn_800BE250(...);
extern void fn_800BE28C(...);
extern void fn_800BE394(...);
extern void fn_800BE49C(...);
extern void fn_800BE50C(...);
extern void fn_800BE570(...);
extern void fn_800BE60C(...);
extern void fn_800BE6E4(...);
extern void fn_800BE718(...);
extern void fn_800BE74C(...);
extern void fn_800BE810(...);
extern void fn_800BE8D8(...);
extern void fn_800BE96C(...);
extern void fn_800BE9E4(...);
extern void fn_800BEA40(...);
extern void fn_800BEA60(...);
extern void fn_800BEAA4(...);
extern void fn_800BEAE4(...);
extern void fn_800BEB20(...);
extern void fn_800BEB74(...);
extern void fn_800BEB88(...);
extern void fn_800BEB9C(...);
extern void fn_800BEC54(...);
extern void fn_800BEC80(...);
extern void fn_800BECC4(...);
extern void fn_800BECFC(...);
extern void fn_800BED4C(...);
extern void fn_8000BC74(...);
extern void fn_8000BD68(...);
extern void fn_8000BED0(...);
extern void fn_8000C040(...);
extern void fn_8000C090(...);
extern void fn_8000C158(...);
extern void fn_8000C5DC(...);
extern void fn_8000CA70(...);
extern void fn_8000CAC0(...);
extern void fn_8000D330(...);
extern void fn_80012F44(...);
extern void fn_8001304C(...);
extern void fn_8001332C(...);
extern void fn_80013A84(...);
extern void fn_80013AA0(...);
extern void fn_80014AE4(...);
extern void fn_800182A8(...);
extern void fn_800182B8(...);
extern void fn_80019650(...);
extern void fn_80027834(...);
extern void fn_80087B18(...);
extern void fn_80087B34(...);
extern void fn_80088774(...);
extern void fn_800A6AA8(...);
extern void fn_800B89EC(...);
extern void fn_800B8A3C(...);
extern void fn_800BBC24(...);
extern void fn_800BBCC4(...);
extern void fn_800BBD64(...);
extern void fn_800C07E4(...);
extern void fn_800C24C8(...);
extern void fn_80103538(...);
extern void fn_8011B108(...);
extern void fn_80124778(...);
extern void fn_80125198(...);
extern void fn_801A2470(...);
extern unsigned char lbl_80269840;
extern unsigned char lbl_8027F628;
extern unsigned char lbl_8027F988;
extern unsigned char lbl_8027F9D0;
extern unsigned char lbl_80288090;
extern unsigned char lbl_802880B8;
extern unsigned char lbl_80288104;
extern unsigned char lbl_80288178;
extern unsigned char lbl_802AF5E4;
extern unsigned char lbl_802C8618;
extern unsigned char lbl_802ED5C8;
extern unsigned char lbl_8031E100;
extern unsigned char lbl_8031E140;
extern unsigned char lbl_8032E788;
extern unsigned char lbl_8032EEFC;
extern unsigned char lbl_80364B10;
extern unsigned char lbl_80364C40;
extern unsigned char lbl_80365240;
extern unsigned char lbl_80365244;

asm void fn_800BD6F8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r27, r3
    li r3, 0x0
    bl fn_8001332C
    lis r4, lbl_8032E788@ha
    lis r5, lbl_802C8618@ha
    addi r6, r4, lbl_8032E788@l
    mr r29, r3
    lis r4, lbl_802ED5C8@ha
    addi r30, r5, lbl_802C8618@l
    addi r28, r6, 0xb4
    addi r31, r4, lbl_802ED5C8@l
    b L_800BD880
    L_800BD738:
    lbz r0, 0xc(r29)
    cmpwi r0, 0x4
    bne L_800BD874
    lis r3, lbl_802ED5C8@ha
    addi r3, r3, lbl_802ED5C8@l
    lwz r3, 0x0(r3)
    lbz r0, 0x1a8(r3)
    extsb. r0, r0
    bne L_800BD764
    li r0, 0x0
    b L_800BD864
    L_800BD764:
    lha r4, 0x1c(r29)
    extsh. r0, r4
    blt L_800BD788
    lwz r3, 0x190(r3)
    lbz r0, 0x8(r3)
    cmpw r4, r0
    beq L_800BD788
    li r0, 0x0
    b L_800BD864
    L_800BD788:
    lha r0, 0x1e(r29)
    mr r3, r29
    clrlwi r4, r0, 16
    bl fn_800C07E4
    mr r4, r3
    mr r3, r28
    bl fn_800BBD64
    clrlwi. r0, r3, 24
    beq L_800BD7B4
    li r0, 0x0
    b L_800BD864
    L_800BD7B4:
    lha r0, 0x18(r29)
    lha r4, 0x14(r29)
    lha r3, 0x16(r29)
    extsb. r5, r0
    lha r0, 0x1a(r29)
    extsb r7, r4
    extsb r6, r3
    extsb r4, r0
    bgt L_800BD7F0
    lis r3, lbl_802C8618@ha
    addi r3, r3, lbl_802C8618@l
    lwz r3, 0x0(r3)
    subi r0, r3, 0x1
    subf r0, r5, r0
    extsb r5, r0
    L_800BD7F0:
    extsb. r0, r4
    bgt L_800BD808
    lwz r3, 0x4(r30)
    subi r0, r3, 0x1
    subf r0, r4, r0
    extsb r4, r0
    L_800BD808:
    lbz r0, 0xd(r31)
    extsb r3, r0
    cmpw r7, r3
    ble L_800BD820
    li r0, 0x0
    b L_800BD864
    L_800BD820:
    extsb r0, r5
    cmpw r3, r0
    ble L_800BD834
    li r0, 0x0
    b L_800BD864
    L_800BD834:
    lbz r0, 0xe(r31)
    extsb r3, r0
    cmpw r6, r3
    ble L_800BD84C
    li r0, 0x0
    b L_800BD864
    L_800BD84C:
    extsb r0, r4
    cmpw r3, r0
    ble L_800BD860
    li r0, 0x0
    b L_800BD864
    L_800BD860:
    li r0, 0x1
    L_800BD864:
    clrlwi. r0, r0, 24
    beq L_800BD874
    li r0, 0x1
    b L_800BD88C
    L_800BD874:
    mr r3, r29
    bl fn_8001332C
    mr r29, r3
    L_800BD880:
    cmplwi r29, 0x0
    bne L_800BD738
    li r0, 0x0
    L_800BD88C:
    clrlwi. r0, r0, 24
    bne L_800BD89C
    li r3, 0x0
    b L_800BD8C4
    L_800BD89C:
    lis r3, lbl_80288104@ha
    mr r4, r27
    addi r3, r3, lbl_80288104@l
    bl fn_8000CA70
    li r0, 0x4
    lis r4, fn_800BD8D8@ha
    stw r0, 0x34(r3)
    addi r0, r4, fn_800BD8D8@l
    stw r0, 0x38(r3)
    li r3, 0x1
    L_800BD8C4:
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800BD8D8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802ED5C8@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_802ED5C8@l
    lwz r3, 0x0(r3)
    lbz r0, 0x1a8(r3)
    extsb. r0, r0
    bne L_800BD90C
    li r3, 0x0
    b L_800BDA20
    L_800BD90C:
    lha r4, 0x1c(r31)
    extsh. r0, r4
    blt L_800BD930
    lwz r3, 0x190(r3)
    lbz r0, 0x8(r3)
    cmpw r4, r0
    beq L_800BD930
    li r3, 0x0
    b L_800BDA20
    L_800BD930:
    lha r0, 0x1e(r31)
    mr r3, r31
    clrlwi r4, r0, 16
    bl fn_800C07E4
    lis r4, lbl_8032E788@ha
    addi r5, r4, lbl_8032E788@l
    mr r4, r3
    addi r3, r5, 0xb4
    bl fn_800BBD64
    clrlwi. r0, r3, 24
    beq L_800BD964
    li r3, 0x0
    b L_800BDA20
    L_800BD964:
    lha r0, 0x18(r31)
    lha r4, 0x14(r31)
    lha r3, 0x16(r31)
    extsb. r7, r0
    lha r0, 0x1a(r31)
    extsb r5, r4
    extsb r6, r3
    extsb r8, r0
    bgt L_800BD9A0
    lis r3, lbl_802C8618@ha
    addi r3, r3, lbl_802C8618@l
    lwz r3, 0x0(r3)
    subi r0, r3, 0x1
    subf r0, r7, r0
    extsb r7, r0
    L_800BD9A0:
    extsb. r0, r8
    bgt L_800BD9C0
    lis r3, lbl_802C8618@ha
    addi r3, r3, lbl_802C8618@l
    lwz r3, 0x4(r3)
    subi r0, r3, 0x1
    subf r0, r8, r0
    extsb r8, r0
    L_800BD9C0:
    lis r3, lbl_802ED5C8@ha
    addi r4, r3, lbl_802ED5C8@l
    lbz r0, 0xd(r4)
    extsb r3, r0
    cmpw r5, r3
    ble L_800BD9E0
    li r3, 0x0
    b L_800BDA20
    L_800BD9E0:
    extsb r0, r7
    cmpw r3, r0
    ble L_800BD9F4
    li r3, 0x0
    b L_800BDA20
    L_800BD9F4:
    lbz r0, 0xe(r4)
    extsb r5, r0
    cmpw r6, r5
    ble L_800BDA0C
    li r3, 0x0
    b L_800BDA20
    L_800BDA0C:
    extsb r0, r8
    srwi r3, r5, 31
    srawi r4, r0, 31
    subfc r0, r5, r0
    adde r3, r4, r3
    L_800BDA20:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BDA34(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_8032EEFC@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    addi r3, r4, lbl_8032EEFC@l
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    lwz r0, 0xcac(r3)
    rlwinm. r0, r0, 0, 19, 19
    bne L_800BDA6C
    li r3, 0x0
    b L_800BDB50
    L_800BDA6C:
    lwz r30, 0x280(r3)
    li r4, 0x54
    addi r3, r30, 0x1bc
    bl fn_80103538
    clrlwi. r0, r3, 24
    beq L_800BDAC8
    lis r4, lbl_8032E788@ha
    lis r3, lbl_80269840@ha
    addi r4, r4, lbl_8032E788@l
    addi r29, r4, 0xb4
    addi r4, r3, lbl_80269840@l
    mr r3, r29
    addi r4, r4, 0x118
    bl fn_800BBD64
    clrlwi. r0, r3, 24
    beq L_800BDAB4
    li r3, 0x0
    b L_800BDB50
    L_800BDAB4:
    lis r4, lbl_80269840@ha
    mr r3, r29
    addi r4, r4, lbl_80269840@l
    addi r4, r4, 0x118
    bl fn_800BBCC4
    L_800BDAC8:
    addi r3, r30, 0x1bc
    li r4, 0x55
    bl fn_80103538
    clrlwi. r0, r3, 24
    beq L_800BDB20
    lis r4, lbl_8032E788@ha
    lis r3, lbl_80269840@ha
    addi r4, r4, lbl_8032E788@l
    addi r29, r4, 0xb4
    addi r4, r3, lbl_80269840@l
    mr r3, r29
    addi r4, r4, 0x120
    bl fn_800BBD64
    clrlwi. r0, r3, 24
    beq L_800BDB0C
    li r3, 0x0
    b L_800BDB50
    L_800BDB0C:
    lis r4, lbl_80269840@ha
    mr r3, r29
    addi r4, r4, lbl_80269840@l
    addi r4, r4, 0x120
    bl fn_800BBCC4
    L_800BDB20:
    lwz r3, 0x188(r30)
    bl fn_800A6AA8
    mr r29, r3
    bl fn_8000D330
    cmplwi r3, 0x0
    bne L_800BDB40
    li r3, 0x0
    b L_800BDB50
    L_800BDB40:
    mr r3, r29
    mr r4, r31
    bl fn_8011B108
    li r3, 0x1
    L_800BDB50:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800BDB6C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8032EEFC@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_8032EEFC@l
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    bl fn_801A2470
    cmplwi r3, 0x0
    bne L_800BDB9C
    li r3, 0x0
    b L_800BDCEC
    L_800BDB9C:
    li r3, 0x0
    bl fn_8001332C
    mr r30, r3
    b L_800BDC18
    L_800BDBAC:
    lbz r0, 0xc(r30)
    cmpwi r0, 0xb
    bne L_800BDC0C
    lha r0, 0x14(r30)
    mr r3, r30
    clrlwi r4, r0, 16
    bl fn_800C07E4
    bl fn_80019650
    lis r4, lbl_8032EEFC@ha
    mr r31, r3
    addi r3, r4, lbl_8032EEFC@l
    bl fn_801A2470
    cmplwi r3, 0x0
    bne L_800BDBEC
    li r0, 0x0
    b L_800BDBFC
    L_800BDBEC:
    lwz r0, 0x188(r3)
    subf r0, r0, r31
    cntlzw r0, r0
    srwi r0, r0, 5
    L_800BDBFC:
    clrlwi. r0, r0, 24
    beq L_800BDC0C
    li r0, 0x1
    b L_800BDC24
    L_800BDC0C:
    mr r3, r30
    bl fn_8001332C
    mr r30, r3
    L_800BDC18:
    cmplwi r30, 0x0
    bne L_800BDBAC
    li r0, 0x0
    L_800BDC24:
    clrlwi. r0, r0, 24
    beq L_800BDC34
    li r3, 0x1
    b L_800BDCEC
    L_800BDC34:
    lis r3, lbl_8032E788@ha
    addi r3, r3, lbl_8032E788@l
    lbz r0, 0x9f(r3)
    extrwi. r0, r0, 1, 28
    beq L_800BDC50
    li r3, 0x0
    b L_800BDCEC
    L_800BDC50:
    li r3, 0x0
    bl fn_8001332C
    mr r30, r3
    b L_800BDCCC
    L_800BDC60:
    lbz r0, 0xc(r30)
    cmpwi r0, 0xa
    bne L_800BDCC0
    lha r0, 0x14(r30)
    mr r3, r30
    clrlwi r4, r0, 16
    bl fn_800C07E4
    bl fn_80019650
    lis r4, lbl_8032EEFC@ha
    mr r31, r3
    addi r3, r4, lbl_8032EEFC@l
    bl fn_801A2470
    cmplwi r3, 0x0
    bne L_800BDCA0
    li r0, 0x0
    b L_800BDCB0
    L_800BDCA0:
    lwz r0, 0x188(r3)
    subf r0, r0, r31
    cntlzw r0, r0
    srwi r0, r0, 5
    L_800BDCB0:
    clrlwi. r0, r0, 24
    beq L_800BDCC0
    li r0, 0x1
    b L_800BDCD8
    L_800BDCC0:
    mr r3, r30
    bl fn_8001332C
    mr r30, r3
    L_800BDCCC:
    cmplwi r30, 0x0
    bne L_800BDC60
    li r0, 0x0
    L_800BDCD8:
    clrlwi. r0, r0, 24
    beq L_800BDCE8
    li r3, 0x1
    b L_800BDCEC
    L_800BDCE8:
    bl fn_800B89EC
    L_800BDCEC:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BDD04(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_8032EEFC@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    addi r3, r4, lbl_8032EEFC@l
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    bl fn_801A2470
    cmplwi r3, 0x0
    bne L_800BDD3C
    li r3, 0x0
    b L_800BDF0C
    L_800BDD3C:
    li r3, 0x0
    bl fn_8001332C
    mr r29, r3
    b L_800BDDB8
    L_800BDD4C:
    lbz r0, 0xc(r29)
    cmpwi r0, 0xb
    bne L_800BDDAC
    lha r0, 0x14(r29)
    mr r3, r29
    clrlwi r4, r0, 16
    bl fn_800C07E4
    bl fn_80019650
    lis r4, lbl_8032EEFC@ha
    mr r30, r3
    addi r3, r4, lbl_8032EEFC@l
    bl fn_801A2470
    cmplwi r3, 0x0
    bne L_800BDD8C
    li r0, 0x0
    b L_800BDD9C
    L_800BDD8C:
    lwz r0, 0x188(r3)
    subf r0, r0, r30
    cntlzw r0, r0
    srwi r0, r0, 5
    L_800BDD9C:
    clrlwi. r0, r0, 24
    beq L_800BDDAC
    li r0, 0x1
    b L_800BDDC4
    L_800BDDAC:
    mr r3, r29
    bl fn_8001332C
    mr r29, r3
    L_800BDDB8:
    cmplwi r29, 0x0
    bne L_800BDD4C
    li r0, 0x0
    L_800BDDC4:
    clrlwi. r0, r0, 24
    beq L_800BDE04
    lis r3, lbl_80288104@ha
    mr r4, r31
    addi r3, r3, lbl_80288104@l
    bl fn_8000CA70
    li r0, 0xb
    lis r4, fn_800BDF28@ha
    stw r0, 0x34(r3)
    addi r0, r4, fn_800BDF28@l
    stw r0, 0x38(r3)
    li r3, 0x1
    lwz r0, lbl_80364B10(r0)
    ori r0, r0, 0x4
    stw r0, lbl_80364B10(r0)
    b L_800BDF0C
    L_800BDE04:
    lis r3, lbl_8032E788@ha
    addi r3, r3, lbl_8032E788@l
    lbz r0, 0x9f(r3)
    extrwi. r0, r0, 1, 28
    beq L_800BDE20
    li r3, 0x0
    b L_800BDF0C
    L_800BDE20:
    li r3, 0x0
    bl fn_8001332C
    mr r29, r3
    b L_800BDE9C
    L_800BDE30:
    lbz r0, 0xc(r29)
    cmpwi r0, 0xa
    bne L_800BDE90
    lha r0, 0x14(r29)
    mr r3, r29
    clrlwi r4, r0, 16
    bl fn_800C07E4
    bl fn_80019650
    lis r4, lbl_8032EEFC@ha
    mr r30, r3
    addi r3, r4, lbl_8032EEFC@l
    bl fn_801A2470
    cmplwi r3, 0x0
    bne L_800BDE70
    li r0, 0x0
    b L_800BDE80
    L_800BDE70:
    lwz r0, 0x188(r3)
    subf r0, r0, r30
    cntlzw r0, r0
    srwi r0, r0, 5
    L_800BDE80:
    clrlwi. r0, r0, 24
    beq L_800BDE90
    li r0, 0x1
    b L_800BDEA8
    L_800BDE90:
    mr r3, r29
    bl fn_8001332C
    mr r29, r3
    L_800BDE9C:
    cmplwi r29, 0x0
    bne L_800BDE30
    li r0, 0x0
    L_800BDEA8:
    clrlwi. r0, r0, 24
    beq L_800BDEE8
    lis r3, lbl_80288104@ha
    mr r4, r31
    addi r3, r3, lbl_80288104@l
    bl fn_8000CA70
    li r0, 0xa
    lis r4, fn_800BDF28@ha
    stw r0, 0x34(r3)
    addi r0, r4, fn_800BDF28@l
    stw r0, 0x38(r3)
    li r3, 0x1
    lwz r0, lbl_80364B10(r0)
    ori r0, r0, 0x4
    stw r0, lbl_80364B10(r0)
    b L_800BDF0C
    L_800BDEE8:
    bl fn_800B8A3C
    neg r0, r3
    or r0, r0, r3
    srwi. r0, r0, 31
    mr r3, r0
    beq L_800BDF0C
    lwz r0, lbl_80364B10(r0)
    ori r0, r0, 0x4
    stw r0, lbl_80364B10(r0)
    L_800BDF0C:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800BDF28(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    lha r0, 0x14(r3)
    clrlwi r4, r0, 16
    bl fn_800C07E4
    bl fn_80019650
    lis r4, lbl_8032EEFC@ha
    mr r31, r3
    addi r3, r4, lbl_8032EEFC@l
    bl fn_801A2470
    cmplwi r3, 0x0
    bne L_800BDF68
    li r3, 0x0
    b L_800BDF78
    L_800BDF68:
    lwz r0, 0x188(r3)
    subf r0, r0, r31
    cntlzw r0, r0
    srwi r3, r0, 5
    L_800BDF78:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BDF8C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    li r3, 0x0
    bl fn_8001332C
    lis r4, lbl_8032E788@ha
    mr r31, r3
    addi r4, r4, lbl_8032E788@l
    addi r30, r4, 0xb4
    b L_800BE008
    L_800BDFC4:
    lbz r0, 0xc(r31)
    cmpwi r0, 0x2
    bne L_800BDFFC
    lha r0, 0x14(r31)
    mr r3, r31
    clrlwi r4, r0, 16
    bl fn_800C07E4
    mr r4, r3
    mr r3, r30
    bl fn_800BBD64
    clrlwi. r0, r3, 24
    beq L_800BDFFC
    li r0, 0x1
    b L_800BE014
    L_800BDFFC:
    mr r3, r31
    bl fn_8001332C
    mr r31, r3
    L_800BE008:
    cmplwi r31, 0x0
    bne L_800BDFC4
    li r0, 0x0
    L_800BE014:
    clrlwi. r0, r0, 24
    bne L_800BE024
    li r3, 0x0
    b L_800BE04C
    L_800BE024:
    lis r3, lbl_80288104@ha
    mr r4, r29
    addi r3, r3, lbl_80288104@l
    bl fn_8000CA70
    li r0, 0x2
    lis r4, fn_800BE250@ha
    stw r0, 0x34(r3)
    addi r0, r4, fn_800BE250@l
    stw r0, 0x38(r3)
    li r3, 0x1
    L_800BE04C:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800BE068(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    li r3, 0x0
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    bl fn_8001332C
    lis r4, lbl_8032E788@ha
    mr r30, r3
    addi r4, r4, lbl_8032E788@l
    addi r29, r4, 0xb4
    b L_800BE0E4
    L_800BE0A0:
    lbz r0, 0xc(r30)
    cmpwi r0, 0x1
    bne L_800BE0D8
    lha r0, 0x14(r30)
    mr r3, r30
    clrlwi r4, r0, 16
    bl fn_800C07E4
    mr r4, r3
    mr r3, r29
    bl fn_800BBD64
    clrlwi. r0, r3, 24
    beq L_800BE0D8
    li r0, 0x1
    b L_800BE0F0
    L_800BE0D8:
    mr r3, r30
    bl fn_8001332C
    mr r30, r3
    L_800BE0E4:
    cmplwi r30, 0x0
    bne L_800BE0A0
    li r0, 0x0
    L_800BE0F0:
    clrlwi. r0, r0, 24
    bne L_800BE100
    li r3, 0x0
    b L_800BE234
    L_800BE100:
    addi r4, r1, 0x8
    li r3, 0x3
    bl fn_80014AE4
    lis r3, lbl_802AF5E4@ha
    li r0, 0x35
    addi r5, r3, lbl_802AF5E4@l
    addi r3, r1, 0x8
    li r7, 0x1
    mtctr r0
    L_800BE124:
    clrlwi. r4, r7, 24
    beq L_800BE13C
    subi r0, r4, 0x1
    mulli r0, r0, 0x280
    add r6, r5, r0
    b L_800BE140
    L_800BE13C:
    li r6, 0x0
    L_800BE140:
    lwz r0, 0x188(r6)
    cmplwi r0, 0x0
    beq L_800BE16C
    lwz r4, 0x190(r6)
    lbz r0, 0x8(r4)
    lbzx r0, r3, r0
    cmplwi r0, 0x0
    beq L_800BE16C
    lwz r0, 0x1a0(r6)
    clrrwi r0, r0, 1
    stw r0, 0x1a0(r6)
    L_800BE16C:
    addi r7, r7, 0x1
    clrlwi. r4, r7, 24
    beq L_800BE188
    subi r0, r4, 0x1
    mulli r0, r0, 0x280
    add r6, r5, r0
    b L_800BE18C
    L_800BE188:
    li r6, 0x0
    L_800BE18C:
    lwz r0, 0x188(r6)
    cmplwi r0, 0x0
    beq L_800BE1B8
    lwz r4, 0x190(r6)
    lbz r0, 0x8(r4)
    lbzx r0, r3, r0
    cmplwi r0, 0x0
    beq L_800BE1B8
    lwz r0, 0x1a0(r6)
    clrrwi r0, r0, 1
    stw r0, 0x1a0(r6)
    L_800BE1B8:
    addi r7, r7, 0x1
    clrlwi. r4, r7, 24
    beq L_800BE1D4
    subi r0, r4, 0x1
    mulli r0, r0, 0x280
    add r6, r5, r0
    b L_800BE1D8
    L_800BE1D4:
    li r6, 0x0
    L_800BE1D8:
    lwz r0, 0x188(r6)
    cmplwi r0, 0x0
    beq L_800BE204
    lwz r4, 0x190(r6)
    lbz r0, 0x8(r4)
    lbzx r0, r3, r0
    cmplwi r0, 0x0
    beq L_800BE204
    lwz r0, 0x1a0(r6)
    clrrwi r0, r0, 1
    stw r0, 0x1a0(r6)
    L_800BE204:
    addi r7, r7, 0x1
    bdnz L_800BE124
    lis r3, lbl_80288104@ha
    mr r4, r31
    addi r3, r3, lbl_80288104@l
    bl fn_8000CA70
    li r0, 0x1
    lis r4, fn_800BE250@ha
    stw r0, 0x34(r3)
    addi r0, r4, fn_800BE250@l
    stw r0, 0x38(r3)
    li r3, 0x1
    L_800BE234:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800BE250(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lha r0, 0x14(r3)
    clrlwi r4, r0, 16
    bl fn_800C07E4
    lis r4, lbl_8032E788@ha
    addi r5, r4, lbl_8032E788@l
    mr r4, r3
    addi r3, r5, 0xb4
    bl fn_800BBD64
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BE28C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    li r3, 0x0
    stw r30, 0x8(r1)
    bl fn_8001332C
    lis r4, lbl_8032E788@ha
    addi r30, r4, lbl_8032E788@l
    b L_800BE338
    L_800BE2B8:
    lbz r0, 0xc(r3)
    cmpwi r0, 0x6
    bne L_800BE334
    lha r4, 0x18(r3)
    extsh. r0, r4
    blt L_800BE2E4
    lbz r0, 0x11(r30)
    cmpw r4, r0
    beq L_800BE2E4
    li r0, 0x0
    b L_800BE324
    L_800BE2E4:
    lha r4, 0x14(r3)
    extsh. r0, r4
    bne L_800BE2F8
    li r0, 0x1
    b L_800BE324
    L_800BE2F8:
    lha r5, 0x12(r30)
    cmpw r4, r5
    ble L_800BE30C
    li r0, 0x0
    b L_800BE324
    L_800BE30C:
    lha r0, 0x16(r3)
    cmpw r0, r5
    bge L_800BE320
    li r0, 0x0
    b L_800BE324
    L_800BE320:
    li r0, 0x1
    L_800BE324:
    clrlwi. r0, r0, 24
    beq L_800BE334
    li r0, 0x1
    b L_800BE344
    L_800BE334:
    bl fn_8001332C
    L_800BE338:
    cmplwi r3, 0x0
    bne L_800BE2B8
    li r0, 0x0
    L_800BE344:
    clrlwi. r0, r0, 24
    bne L_800BE354
    li r3, 0x0
    b L_800BE37C
    L_800BE354:
    lis r3, lbl_80288104@ha
    mr r4, r31
    addi r3, r3, lbl_80288104@l
    bl fn_8000CA70
    li r0, 0x6
    lis r4, fn_800BE49C@ha
    stw r0, 0x34(r3)
    addi r0, r4, fn_800BE49C@l
    stw r0, 0x38(r3)
    li r3, 0x1
    L_800BE37C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BE394(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    li r3, 0x0
    stw r30, 0x8(r1)
    bl fn_8001332C
    lis r4, lbl_8032E788@ha
    addi r30, r4, lbl_8032E788@l
    b L_800BE440
    L_800BE3C0:
    lbz r0, 0xc(r3)
    cmpwi r0, 0x3
    bne L_800BE43C
    lha r4, 0x18(r3)
    extsh. r0, r4
    blt L_800BE3EC
    lbz r0, 0x11(r30)
    cmpw r4, r0
    beq L_800BE3EC
    li r0, 0x0
    b L_800BE42C
    L_800BE3EC:
    lha r4, 0x14(r3)
    extsh. r0, r4
    bne L_800BE400
    li r0, 0x1
    b L_800BE42C
    L_800BE400:
    lha r5, 0x12(r30)
    cmpw r4, r5
    ble L_800BE414
    li r0, 0x0
    b L_800BE42C
    L_800BE414:
    lha r0, 0x16(r3)
    cmpw r0, r5
    bge L_800BE428
    li r0, 0x0
    b L_800BE42C
    L_800BE428:
    li r0, 0x1
    L_800BE42C:
    clrlwi. r0, r0, 24
    beq L_800BE43C
    li r0, 0x1
    b L_800BE44C
    L_800BE43C:
    bl fn_8001332C
    L_800BE440:
    cmplwi r3, 0x0
    bne L_800BE3C0
    li r0, 0x0
    L_800BE44C:
    clrlwi. r0, r0, 24
    bne L_800BE45C
    li r3, 0x0
    b L_800BE484
    L_800BE45C:
    lis r3, lbl_80288104@ha
    mr r4, r31
    addi r3, r3, lbl_80288104@l
    bl fn_8000CA70
    li r0, 0x3
    lis r4, fn_800BE49C@ha
    stw r0, 0x34(r3)
    addi r0, r4, fn_800BE49C@l
    stw r0, 0x38(r3)
    li r3, 0x1
    L_800BE484:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BE49C(...) {
    nofralloc
    lha r5, 0x18(r3)
    extsh. r0, r5
    blt L_800BE4C4
    lis r4, lbl_8032E788@ha
    addi r4, r4, lbl_8032E788@l
    lbz r0, 0x11(r4)
    cmpw r5, r0
    beq L_800BE4C4
    li r3, 0x0
    blr
    L_800BE4C4:
    lha r5, 0x14(r3)
    extsh. r0, r5
    bne L_800BE4D8
    li r3, 0x1
    blr
    L_800BE4D8:
    lis r4, lbl_8032E788@ha
    addi r4, r4, lbl_8032E788@l
    lha r6, 0x12(r4)
    cmpw r5, r6
    ble L_800BE4F4
    li r3, 0x0
    blr
    L_800BE4F4:
    lha r0, 0x16(r3)
    srwi r3, r6, 31
    srawi r4, r0, 31
    subfc r0, r6, r0
    adde r3, r4, r3
    blr
}

asm void fn_800BE50C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    li r31, 0x0
    stw r30, 0x8(r1)
    mr r30, r3
    li r3, 0x0
    bl fn_8001332C
    b L_800BE54C
    L_800BE534:
    lbz r0, 0xc(r3)
    extsb r0, r0
    cmpw r0, r30
    bne L_800BE548
    addi r31, r31, 0x1
    L_800BE548:
    bl fn_8001332C
    L_800BE54C:
    cmplwi r3, 0x0
    bne L_800BE534
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BE570(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    li r31, 0x0
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r4
    stw r28, 0x10(r1)
    mr r28, r3
    li r3, 0x0
    bl fn_8001332C
    mr r30, r3
    b L_800BE5E0
    L_800BE5A8:
    lbz r0, 0xc(r30)
    extsb r0, r0
    cmpw r0, r28
    bne L_800BE5D4
    mr r12, r29
    mr r3, r30
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq L_800BE5D4
    addi r31, r31, 0x1
    L_800BE5D4:
    mr r3, r30
    bl fn_8001332C
    mr r30, r3
    L_800BE5E0:
    cmplwi r30, 0x0
    bne L_800BE5A8
    lwz r0, 0x24(r1)
    mr r3, r31
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800BE60C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    b L_800BE6B8
    L_800BE628:
    lbz r4, 0xc(r3)
    lwz r0, 0x34(r30)
    extsb r4, r4
    cmpw r4, r0
    bne L_800BE6AC
    lwz r12, 0x38(r30)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq L_800BE6AC
    lis r3, lbl_802880B8@ha
    lwz r31, 0x30(r30)
    addi r3, r3, lbl_802880B8@l
    mr r4, r30
    bl fn_8000CA70
    lis r5, lbl_8032E788@ha
    lis r4, lbl_80269840@ha
    addi r4, r4, lbl_80269840@l
    stw r31, 0x30(r3)
    addi r3, r5, lbl_8032E788@l
    addi r3, r3, 0xb4
    addi r4, r4, 0x10c
    bl fn_800BBC24
    lwz r0, lbl_80364B10(r0)
    clrrwi r0, r0, 1
    stw r0, lbl_80364B10(r0)
    lwz r3, 0x30(r30)
    bl fn_8001332C
    stw r3, 0x30(r30)
    lwz r0, 0x30(r30)
    cmplwi r0, 0x0
    beq L_800BE6C4
    b L_800BE6CC
    L_800BE6AC:
    lwz r3, 0x30(r30)
    bl fn_8001332C
    stw r3, 0x30(r30)
    L_800BE6B8:
    lwz r3, 0x30(r30)
    cmplwi r3, 0x0
    bne L_800BE628
    L_800BE6C4:
    mr r3, r30
    bl fn_8000C158
    L_800BE6CC:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BE6E4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    li r3, 0x0
    bl fn_8001332C
    stw r3, 0x30(r31)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BE718(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802880B8@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802880B8@l
    bl fn_8000C090
    cmplwi r3, 0x0
    bne L_800BE73C
    bl fn_80124778
    L_800BE73C:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BE74C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802ED5C8@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802ED5C8@l
    stw r31, 0xc(r1)
    bl fn_80027834
    bl fn_80125198
    lwz r4, lbl_80364B10(r0)
    li r0, -0x891
    lis r3, lbl_8027F9D0@ha
    and r0, r4, r0
    stw r0, lbl_80364B10(r0)
    addi r3, r3, lbl_8027F9D0@l
    bl fn_8000C090
    lwz r0, lbl_80365240(r0)
    mr r31, r3
    cmplwi r0, 0x0
    beq L_800BE7A0
    stw r0, 0x4(r31)
    b L_800BE7AC
    L_800BE7A0:
    lis r3, lbl_8027F9D0@ha
    addi r3, r3, lbl_8027F9D0@l
    bl fn_8000BED0
    L_800BE7AC:
    lwz r0, lbl_80365244(r0)
    cmplwi r0, 0x0
    beq L_800BE7D0
    lis r3, lbl_8027F628@ha
    mr r4, r31
    addi r3, r3, lbl_8027F628@l
    bl fn_8000CA70
    lwz r0, lbl_80365244(r0)
    stw r0, 0x4(r3)
    L_800BE7D0:
    lis r3, lbl_8031E100@ha
    addi r3, r3, lbl_8031E100@l
    bl fn_80013AA0
    bl fn_80124778
    lis r5, lbl_802880B8@ha
    mr r4, r3
    addi r3, r5, lbl_802880B8@l
    bl fn_8000CA70
    li r4, 0x0
    bl fn_8000C040
    bl fn_800182A8
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BE810(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8027F9D0@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_8027F9D0@l
    lwz r0, lbl_80364B10(r0)
    ori r0, r0, 0x10
    stw r0, lbl_80364B10(r0)
    bl fn_8000C090
    cmplwi r3, 0x0
    beq L_800BE844
    lwz r0, 0x4(r3)
    b L_800BE848
    L_800BE844:
    li r0, 0x0
    L_800BE848:
    cmplwi r3, 0x0
    stw r0, lbl_80365240(r0)
    bne L_800BE884
    lis r3, lbl_80269840@ha
    addi r3, r3, lbl_80269840@l
    addi r3, r3, 0x128
    bl fn_8000BC74
    lis r5, lbl_8027F9D0@ha
    mr r4, r3
    addi r3, r5, lbl_8027F9D0@l
    bl fn_8000CA70
    lis r5, lbl_8027F988@ha
    mr r4, r3
    addi r3, r5, lbl_8027F988@l
    bl fn_8000CAC0
    L_800BE884:
    lis r3, lbl_8027F628@ha
    addi r3, r3, lbl_8027F628@l
    bl fn_8000C090
    cmplwi r3, 0x0
    beq L_800BE8A0
    lwz r0, 0x4(r3)
    b L_800BE8A4
    L_800BE8A0:
    li r0, 0x0
    L_800BE8A4:
    lis r3, lbl_80269840@ha
    stw r0, lbl_80365244(r0)
    addi r3, r3, lbl_80269840@l
    addi r3, r3, 0xd3
    bl fn_8000BD68
    lis r3, lbl_8031E140@ha
    addi r3, r3, lbl_8031E140@l
    bl fn_80013AA0
    bl fn_800182B8
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BE8D8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802880B8@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    addi r3, r4, lbl_802880B8@l
    bl fn_8000C090
    mr. r31, r3
    beq L_800BE954
    clrlwi. r0, r30, 24
    beq L_800BE94C
    lis r4, lbl_8032E788@ha
    lis r3, lbl_80269840@ha
    addi r5, r4, lbl_8032E788@l
    addi r4, r3, lbl_80269840@l
    addi r3, r5, 0xb4
    addi r4, r4, 0x10c
    bl fn_800BBC24
    lwz r0, lbl_80364B10(r0)
    li r3, 0x0
    li r4, 0x0
    clrrwi r0, r0, 1
    stw r0, lbl_80364B10(r0)
    bl fn_80087B34
    li r3, 0x0
    li r4, 0x0
    bl fn_80088774
    L_800BE94C:
    mr r3, r31
    bl fn_8000C5DC
    L_800BE954:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BE96C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r4
    bl fn_8000D330
    mr. r31, r3
    beq L_800BE9CC
    lis r3, lbl_802880B8@ha
    mr r4, r30
    addi r3, r3, lbl_802880B8@l
    bl fn_8000CA70
    lis r5, lbl_8032E788@ha
    lis r4, lbl_80269840@ha
    addi r4, r4, lbl_80269840@l
    stw r31, 0x30(r3)
    addi r3, r5, lbl_8032E788@l
    addi r3, r3, 0xb4
    addi r4, r4, 0x10c
    bl fn_800BBC24
    lwz r0, lbl_80364B10(r0)
    clrrwi r0, r0, 1
    stw r0, lbl_80364B10(r0)
    L_800BE9CC:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BE9E4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8032E788@ha
    lis r3, lbl_80269840@ha
    addi r5, r4, lbl_8032E788@l
    stw r0, 0x14(r1)
    addi r4, r3, lbl_80269840@l
    addi r3, r5, 0xb4
    addi r4, r4, 0x10c
    bl fn_800BBC24
    lwz r0, lbl_80364B10(r0)
    li r3, 0x0
    li r4, 0x0
    clrrwi r0, r0, 1
    stw r0, lbl_80364B10(r0)
    bl fn_80087B34
    li r3, 0x0
    li r4, 0x0
    bl fn_80088774
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BEA40(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_800182A8
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BEA60(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_80087B18
    clrlwi r0, r3, 16
    cmplwi r0, 0x6
    bne L_800BEA94
    li r3, 0x2
    li r4, 0x85
    bl fn_80087B34
    li r3, 0x0
    li r4, 0x0
    bl fn_80088774
    L_800BEA94:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BEAA4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8001304C
    bl fn_80013A84
    cmpwi r3, 0x6
    beq L_800BEAD0
    mr r3, r31
    bl fn_8000C158
    L_800BEAD0:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BEAE4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r4, r3
    li r3, 0x0
    stw r0, 0x14(r1)
    lwz r4, 0x30(r4)
    bl fn_80012F44
    bl fn_800182B8
    lwz r0, lbl_80364B10(r0)
    rlwinm r0, r0, 0, 30, 28
    stw r0, lbl_80364B10(r0)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BEB20(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r0, lbl_80364B10(r0)
    andi. r0, r0, 0x84
    bne L_800BEB64
    lwz r4, lbl_80364C40(r0)
    lwz r5, 0x4(r4)
    lwz r0, 0x8(r4)
    xor r0, r0, r5
    and r0, r5, r0
    rlwinm. r0, r0, 0, 19, 19
    beq L_800BEB64
    lis r5, lbl_80288090@ha
    mr r4, r3
    addi r3, r5, lbl_80288090@l
    bl fn_8000CA70
    L_800BEB64:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BEB74(...) {
    nofralloc
    lwz r0, lbl_80364B10(r0)
    li r3, 0x1
    rlwinm r0, r0, 0, 30, 28
    stw r0, lbl_80364B10(r0)
    blr
}

asm void fn_800BEB88(...) {
    nofralloc
    lwz r0, lbl_80364B10(r0)
    li r3, 0x1
    ori r0, r0, 0x4
    stw r0, lbl_80364B10(r0)
    blr
}

asm void fn_800BEB9C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r0, lbl_80364B10(r0)
    clrlwi. r0, r0, 31
    bne L_800BEBF4
    lis r4, lbl_8032E788@ha
    lis r3, lbl_80269840@ha
    addi r5, r4, lbl_8032E788@l
    addi r4, r3, lbl_80269840@l
    addi r3, r5, 0xb4
    addi r4, r4, 0x10c
    bl fn_800BBD64
    clrlwi. r0, r3, 24
    bne L_800BEBF4
    lis r3, lbl_80288090@ha
    addi r3, r3, lbl_80288090@l
    bl fn_8000C090
    cmplwi r3, 0x0
    bne L_800BEBF4
    li r3, 0x0
    b L_800BEC44
    L_800BEBF4:
    lis r3, lbl_80288090@ha
    addi r3, r3, lbl_80288090@l
    bl fn_8000BED0
    lis r4, lbl_8032E788@ha
    lis r3, lbl_80269840@ha
    addi r5, r4, lbl_8032E788@l
    addi r4, r3, lbl_80269840@l
    addi r3, r5, 0xb4
    addi r4, r4, 0x10c
    bl fn_800BBC24
    lwz r0, lbl_80364B10(r0)
    li r3, 0x0
    li r4, 0x0
    clrrwi r0, r0, 1
    stw r0, lbl_80364B10(r0)
    bl fn_80087B34
    li r3, 0x0
    li r4, 0x0
    bl fn_80088774
    li r3, 0x1
    L_800BEC44:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BEC54(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_80288090@ha
    mr r4, r3
    stw r0, 0x14(r1)
    addi r3, r5, lbl_80288090@l
    bl fn_8000CA70
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BEC80(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8032E788@ha
    lis r3, lbl_80269840@ha
    addi r5, r4, lbl_8032E788@l
    stw r0, 0x14(r1)
    addi r4, r3, lbl_80269840@l
    addi r3, r5, 0xb4
    addi r4, r4, 0x10c
    bl fn_800BBCC4
    lwz r0, lbl_80364B10(r0)
    ori r0, r0, 0x1
    stw r0, lbl_80364B10(r0)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BECC4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_80087B18
    clrlwi r0, r3, 16
    cmplwi r0, 0x6
    beq L_800BECEC
    li r3, 0x3
    li r4, 0x85
    bl fn_80087B34
    L_800BECEC:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BECFC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80288178@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_80288178@l
    bl fn_8000C090
    cmplwi r3, 0x0
    beq L_800BED2C
    lis r3, lbl_80288178@ha
    addi r3, r3, lbl_80288178@l
    bl fn_8000BED0
    b L_800BED3C
    L_800BED2C:
    lis r3, lbl_80288178@ha
    li r4, 0x7
    addi r3, r3, lbl_80288178@l
    bl fn_8000CAC0
    L_800BED3C:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BED4C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r3, 0x50(r3)
    bl fn_800C24C8
    li r0, 0x0
    stw r0, 0x50(r31)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
