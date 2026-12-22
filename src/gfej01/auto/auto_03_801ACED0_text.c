extern void fn_801ACED0(...);
extern void fn_801AD100(...);
extern void fn_801AD7A4(...);
extern void fn_801AD9E0(...);
extern void fn_801ADF3C(...);
extern void fn_801ADFA8(...);
extern void fn_801AE3BC(...);
extern void fn_801AE530(...);
extern void fn_801AE6B4(...);
extern void fn_801AE7A0(...);
extern void fn_801AE880(...);
extern void fn_801AE9A8(...);
extern void fn_8000C040(...);
extern void fn_8000C158(...);
extern void fn_8001B408(...);
extern void fn_8001B4A0(...);
extern void fn_8001B4F8(...);
extern void fn_8001C310(...);
extern void fn_8001C840(...);
extern void fn_8001E150(...);
extern void fn_80023790(...);
extern void fn_8009149C(...);
extern void fn_80091500(...);
extern void fn_800C1C88(...);
extern void fn_800C2218(...);
extern void fn_8011AE80(...);
extern void fn_8011AFCC(...);
extern void fn_80136090(...);
extern void fn_80138534(...);
extern void fn_80138650(...);
extern void fn_80138944(...);
extern void fn_801394F0(...);
extern void fn_8013D680(...);
extern void fn_8013D7E0(...);
extern void fn_8013D874(...);
extern void fn_8013D9D4(...);
extern void fn_8013DB38(...);
extern void fn_8013DB5C(...);
extern void fn_8013DB80(...);
extern void fn_80144F04(...);
extern void fn_8014AD04(...);
extern void fn_80162D90(...);
extern void fn_80164234(...);
extern void fn_801645C0(...);
extern void fn_80164800(...);
extern void fn_801649BC(...);
extern void fn_80166980(...);
extern void fn_80166A90(...);
extern void fn_80173EF0(...);
extern void fn_801916AC(...);
extern void fn_80191704(...);
extern void fn_80191914(...);
extern void fn_801CBF78(...);
extern void fn_8022E9A0(...);
extern void fn_8022EAF4(...);
extern unsigned char lbl_80275248;
extern unsigned char lbl_8028A920;
extern unsigned char lbl_8028C5AC;
extern unsigned char lbl_8028CDA0;
extern unsigned char lbl_80290C78;
extern unsigned char lbl_802920C4;
extern unsigned char lbl_802C8364;
extern unsigned char lbl_802ED5C8;
extern unsigned char lbl_8031E16C;
extern unsigned char lbl_8032E788;
extern unsigned char lbl_8032EDB8;
extern unsigned char lbl_8032FC88;
extern unsigned char lbl_80364B10;
extern unsigned char lbl_80364C40;
extern unsigned char lbl_80366784;
extern unsigned char lbl_80368B88;
extern unsigned char lbl_80368B8C;
extern unsigned char lbl_80368B90;

asm void fn_801ACED0(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    li r4, 0x4
    li r5, 0x0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    mr r29, r3
    stw r28, 0x20(r1)
    lwz r30, 0x54(r3)
    bl fn_8013D874
    lha r6, 0xc(r30)
    mr r4, r3
    li r0, 0x260
    mr r3, r29
    sth r0, 0x10(r1)
    mr r28, r4
    mr r4, r30
    addi r5, r1, 0x10
    sth r6, 0x12(r1)
    li r6, 0x0
    bl fn_8013DB38
    li r3, 0x138
    li r0, 0x74
    sth r3, 0xc(r1)
    mr r3, r29
    mr r4, r28
    addi r5, r1, 0xc
    sth r0, 0xe(r1)
    li r6, 0x0
    bl fn_8013DB5C
    lha r5, 0xa(r28)
    li r4, 0x14
    li r0, 0x0
    mr r3, r28
    addi r5, r5, 0x108
    sth r5, 0xe(r28)
    sth r4, 0x4a(r28)
    sth r0, 0x4c(r28)
    lwz r12, 0x0(r28)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    li r3, 0x1
    li r0, 0x2
    stb r3, 0x48(r28)
    li r3, 0x54
    stb r0, 0x44(r28)
    bl fn_800C2218
    mr. r31, r3
    beq L_801AD074
    lis r4, lbl_8028A920@ha
    lis r6, lbl_8028CDA0@ha
    addi r0, r4, lbl_8028A920@l
    lis r5, lbl_8028C5AC@ha
    stw r0, 0x0(r31)
    li r28, 0x0
    addi r7, r6, lbl_8028CDA0@l
    li r6, -0x1
    stw r28, 0x4(r31)
    li r12, 0x260
    li r0, 0xa7
    li r11, 0x368
    stw r7, 0x0(r31)
    li r10, 0xfc
    li r9, 0x108
    li r8, 0x55
    sth r6, 0x8(r31)
    li r7, 0xff
    li r6, 0x190
    lfs f0, lbl_80368B88(r0)
    sth r12, 0xa(r31)
    addi r5, r5, lbl_8028C5AC@l
    lis r4, 0x1
    sth r0, 0xc(r31)
    addi r0, r4, 0x3a
    sth r11, 0xe(r31)
    sth r10, 0x10(r31)
    sth r28, 0x12(r31)
    sth r28, 0x14(r31)
    sth r9, 0x16(r31)
    sth r8, 0x18(r31)
    sth r28, 0x1a(r31)
    sth r28, 0x1c(r31)
    stb r7, 0x1e(r31)
    stb r7, 0x1f(r31)
    stb r7, 0x20(r31)
    stb r7, 0x21(r31)
    sth r6, 0x22(r31)
    sth r28, 0x24(r31)
    stfs f0, 0x28(r31)
    stfs f0, 0x2c(r31)
    stfs f0, 0x30(r31)
    stw r28, 0x34(r31)
    stw r28, 0x38(r31)
    stw r5, 0x0(r31)
    stw r28, 0x3c(r31)
    stw r0, 0x40(r31)
    stw r28, 0x4c(r31)
    stw r28, 0x50(r31)
    lwz r12, 0x0(r3)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    L_801AD074:
    li r3, 0x9
    li r0, 0x8
    sth r3, 0x8(r31)
    mr r3, r30
    sth r0, 0x24(r31)
    lwz r0, 0x34(r31)
    ori r0, r0, 0x10
    stw r0, 0x34(r31)
    bl fn_80138534
    mr r4, r3
    mr r3, r31
    bl fn_80136090
    mr r3, r29
    mr r4, r31
    bl fn_8013D9D4
    lha r7, 0xc(r31)
    li r0, 0x138
    mr r3, r29
    mr r4, r31
    sth r0, 0x8(r1)
    addi r5, r1, 0x8
    li r6, 0x0
    sth r7, 0xa(r1)
    bl fn_8013DB5C
    lwz r3, 0x6c(r29)
    lwz r3, 0x30(r3)
    bl fn_8011AFCC
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    lwz r28, 0x20(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801AD100(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    li r4, 0x4
    li r5, 0x0
    stw r0, 0x54(r1)
    stw r31, 0x4c(r1)
    mr r31, r3
    stw r30, 0x48(r1)
    stw r29, 0x44(r1)
    stw r28, 0x40(r1)
    lwz r28, 0x54(r3)
    bl fn_8013D874
    mr r0, r3
    mr r3, r28
    mr r30, r0
    bl fn_80138534
    mr r29, r3
    mr r3, r31
    bl fn_8013D680
    mr r3, r28
    bl fn_80138534
    cmplw r29, r3
    beq L_801AD2CC
    cmplwi r29, 0x0
    beq L_801AD19C
    mr r3, r28
    bl fn_80138534
    cmplwi r3, 0x0
    beq L_801AD19C
    mr r3, r28
    bl fn_80138534
    mr r0, r3
    lwz r3, 0x60(r31)
    mr r4, r0
    lwz r12, 0x0(r3)
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    b L_801AD2C0
    L_801AD19C:
    cmplwi r29, 0x0
    beq L_801AD22C
    mr r3, r28
    bl fn_80138534
    cmplwi r3, 0x0
    bne L_801AD22C
    lwz r4, 0x60(r31)
    li r0, 0x260
    mr r3, r31
    addi r5, r1, 0x24
    lha r7, 0xc(r4)
    li r6, 0x1
    sth r0, 0x24(r1)
    sth r7, 0x26(r1)
    bl fn_8013DB38
    lis r3, lbl_8032E788@ha
    addi r3, r3, lbl_8032E788@l
    bl fn_8014AD04
    clrlwi. r0, r3, 24
    beq L_801AD21C
    lwz r4, 0x64(r31)
    mr r3, r31
    bl fn_8013D9D4
    lwz r4, 0x64(r31)
    li r0, 0x134
    mr r3, r31
    addi r5, r1, 0x20
    lha r7, 0xc(r4)
    li r6, 0x0
    sth r0, 0x20(r1)
    sth r7, 0x22(r1)
    bl fn_8013DB5C
    L_801AD21C:
    mr r3, r31
    mr r4, r28
    bl fn_8013D7E0
    b L_801AD2C0
    L_801AD22C:
    lwz r4, 0x60(r31)
    mr r3, r31
    bl fn_8013D9D4
    lwz r4, 0x60(r31)
    li r0, 0x138
    mr r3, r31
    addi r5, r1, 0x1c
    lha r7, 0xc(r4)
    li r6, 0x1
    sth r0, 0x1c(r1)
    sth r7, 0x1e(r1)
    bl fn_8013DB5C
    mr r3, r28
    bl fn_80138534
    mr r4, r3
    lwz r3, 0x60(r31)
    lwz r12, 0x0(r3)
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    lis r3, lbl_8032E788@ha
    addi r3, r3, lbl_8032E788@l
    bl fn_8014AD04
    clrlwi. r0, r3, 24
    beq L_801AD2B4
    lwz r4, 0x64(r31)
    li r0, 0x260
    mr r3, r31
    addi r5, r1, 0x18
    lha r7, 0xc(r4)
    li r6, 0x0
    sth r0, 0x18(r1)
    sth r7, 0x1a(r1)
    bl fn_8013DB38
    L_801AD2B4:
    mr r3, r31
    mr r4, r28
    bl fn_8013D7E0
    L_801AD2C0:
    mr r3, r28
    bl fn_80138534
    mr r29, r3
    L_801AD2CC:
    stw r29, 0x40(r30)
    li r3, 0x0
    lwz r4, lbl_80364B10(r0)
    rlwinm. r0, r4, 0, 27, 27
    beq L_801AD2EC
    rlwinm. r0, r4, 0, 26, 26
    bne L_801AD2EC
    li r3, 0x1
    L_801AD2EC:
    clrlwi. r0, r3, 24
    bne L_801AD784
    lwz r3, lbl_80364C40(r0)
    lwz r4, 0x4(r3)
    lwz r0, 0x8(r3)
    xor r0, r0, r4
    and r3, r4, r0
    rlwinm. r0, r3, 0, 23, 23
    beq L_801AD450
    cmplwi r29, 0x0
    beq L_801AD450
    lis r3, lbl_80275248@ha
    lwz r28, 0x3c(r30)
    addi r3, r3, lbl_80275248@l
    li r4, 0x64
    addi r3, r3, 0x34b
    bl fn_80144F04
    mr r3, r28
    bl fn_8001C310
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x5
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_801AD3B8
    mr r3, r29
    bl fn_80091500
    clrlwi r0, r3, 24
    cmplwi r0, 0x4
    blt L_801AD3B8
    lwz r3, 0x6c(r31)
    lwz r3, 0x40(r3)
    bl fn_8011AFCC
    lwz r6, 0x6c(r31)
    mr r3, r31
    li r4, -0x1000
    li r5, 0x0
    lwz r28, 0x84(r6)
    bl fn_8013D874
    cmplwi r3, 0x0
    beq L_801AD3A8
    mr r4, r28
    bl fn_80162D90
    L_801AD3A8:
    mr r3, r31
    li r4, 0x1e
    bl fn_8000C040
    b L_801AD784
    L_801AD3B8:
    mr r3, r28
    bl fn_8001C310
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x18
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_801AD440
    mr r3, r29
    bl fn_8009149C
    clrlwi r0, r3, 24
    cmplwi r0, 0x4
    blt L_801AD440
    lwz r3, 0x6c(r31)
    lwz r3, 0x40(r3)
    bl fn_8011AFCC
    lwz r6, 0x6c(r31)
    mr r3, r31
    li r4, -0x1000
    li r5, 0x0
    lwz r28, 0x84(r6)
    bl fn_8013D874
    cmplwi r3, 0x0
    beq L_801AD430
    mr r4, r28
    bl fn_80162D90
    L_801AD430:
    mr r3, r31
    li r4, 0x1e
    bl fn_8000C040
    b L_801AD784
    L_801AD440:
    mr r3, r31
    li r4, 0x1a
    bl fn_8000C040
    b L_801AD784
    L_801AD450:
    cmplwi r0, 0x0
    beq L_801AD56C
    cmplwi r29, 0x0
    bne L_801AD56C
    lha r0, 0x4e(r28)
    cmpwi r0, 0x7fff
    bne L_801AD56C
    lis r3, lbl_8032E788@ha
    addi r3, r3, lbl_8032E788@l
    bl fn_8014AD04
    clrlwi. r0, r3, 24
    bne L_801AD4F0
    mr r4, r28
    addi r3, r1, 0x14
    lwz r12, 0x0(r28)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    lwz r0, 0x14(r1)
    lis r5, 0x4330
    lis r3, lbl_80275248@ha
    stw r5, 0x30(r1)
    addi r3, r3, lbl_80275248@l
    lfd f2, lbl_80368B90(r0)
    stw r0, 0x28(r1)
    mr r4, r31
    addi r3, r3, 0x35b
    lha r6, 0x28(r1)
    lha r0, 0x2a(r1)
    xoris r6, r6, 0x8000
    stw r5, 0x38(r1)
    xoris r0, r0, 0x8000
    stw r6, 0x34(r1)
    stw r0, 0x3c(r1)
    lfd f1, 0x30(r1)
    lfd f0, 0x38(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_80173EF0
    b L_801AD784
    L_801AD4F0:
    lis r3, lbl_80275248@ha
    li r4, 0x64
    addi r3, r3, lbl_80275248@l
    addi r3, r3, 0x34b
    bl fn_80144F04
    lis r3, lbl_8031E16C@ha
    addi r3, r3, lbl_8031E16C@l
    bl fn_800C1C88
    cmpwi r3, 0x0
    bge L_801AD55C
    lwz r3, 0x6c(r31)
    lwz r3, 0x64(r3)
    bl fn_8011AFCC
    lwz r6, 0x6c(r31)
    mr r3, r31
    li r4, -0x1000
    li r5, 0x0
    lwz r28, 0x7c(r6)
    bl fn_8013D874
    cmplwi r3, 0x0
    beq L_801AD54C
    mr r4, r28
    bl fn_80162D90
    L_801AD54C:
    mr r3, r31
    li r4, 0x21
    bl fn_8000C040
    b L_801AD784
    L_801AD55C:
    mr r3, r31
    li r4, 0x1b
    bl fn_8000C040
    b L_801AD784
    L_801AD56C:
    rlwinm. r0, r3, 0, 20, 20
    beq L_801AD5A4
    cmplwi r29, 0x0
    beq L_801AD5A4
    mr r3, r29
    mr r4, r31
    lis r5, 0x100
    bl fn_80166A90
    li r0, 0x18
    mr r3, r31
    stb r0, 0x68(r31)
    li r4, 0x22
    bl fn_8000C040
    b L_801AD784
    L_801AD5A4:
    rlwinm. r0, r3, 0, 21, 21
    beq L_801AD5D8
    cmplwi r29, 0x0
    beq L_801AD5D8
    mr r3, r29
    mr r4, r31
    bl fn_80166980
    li r0, 0x18
    mr r3, r31
    stb r0, 0x68(r31)
    li r4, 0x23
    bl fn_8000C040
    b L_801AD784
    L_801AD5D8:
    rlwinm. r0, r3, 0, 22, 22
    beq L_801AD784
    lha r7, 0xc(r28)
    li r0, 0x260
    mr r3, r31
    mr r4, r28
    sth r0, 0x10(r1)
    addi r5, r1, 0x10
    li r6, 0x0
    sth r7, 0x12(r1)
    bl fn_8013DB38
    mr r3, r31
    li r4, 0xa
    li r5, 0x0
    bl fn_8013D874
    cmplwi r3, 0x0
    beq L_801AD640
    lwz r4, 0x60(r31)
    li r0, 0x260
    mr r3, r31
    addi r5, r1, 0xc
    lha r7, 0xc(r4)
    li r6, 0x0
    sth r0, 0xc(r1)
    sth r7, 0xe(r1)
    bl fn_8013DB38
    L_801AD640:
    lwz r3, 0x60(r31)
    cmplwi r3, 0x0
    beq L_801AD680
    lwz r4, 0x4(r3)
    subic. r0, r4, 0x1
    stw r0, 0x4(r3)
    bne L_801AD678
    cmplwi r3, 0x0
    beq L_801AD678
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L_801AD678:
    li r0, 0x0
    stw r0, 0x60(r31)
    L_801AD680:
    mr r3, r31
    li r4, 0xb
    li r5, 0x0
    bl fn_8013D874
    cmplwi r3, 0x0
    beq L_801AD6BC
    lwz r4, 0x64(r31)
    li r0, 0x260
    mr r3, r31
    addi r5, r1, 0x8
    lha r7, 0xc(r4)
    li r6, 0x0
    sth r0, 0x8(r1)
    sth r7, 0xa(r1)
    bl fn_8013DB38
    L_801AD6BC:
    lwz r3, 0x64(r31)
    cmplwi r3, 0x0
    beq L_801AD6FC
    lwz r4, 0x4(r3)
    subic. r0, r4, 0x1
    stw r0, 0x4(r3)
    bne L_801AD6F4
    cmplwi r3, 0x0
    beq L_801AD6F4
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L_801AD6F4:
    li r0, 0x0
    stw r0, 0x64(r31)
    L_801AD6FC:
    lha r5, 0xa(r30)
    li r4, 0x14
    li r0, 0x0
    mr r3, r30
    addi r5, r5, 0x108
    sth r5, 0xe(r30)
    sth r4, 0x4a(r30)
    sth r0, 0x4c(r30)
    lwz r12, 0x0(r30)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    li r0, 0x1
    lfs f0, lbl_80368B8C(r0)
    stb r0, 0x48(r30)
    li r0, 0x0
    stfs f0, 0x2c(r30)
    stb r0, 0x44(r30)
    stw r0, 0x40(r30)
    lwz r0, 0x58(r31)
    cmplwi r0, 0x0
    beq L_801AD764
    mr r3, r31
    li r4, 0x13
    bl fn_8000C040
    b L_801AD770
    L_801AD764:
    mr r3, r31
    li r4, 0xe
    bl fn_8000C040
    L_801AD770:
    lis r3, lbl_80275248@ha
    li r4, 0x64
    addi r3, r3, lbl_80275248@l
    addi r3, r3, 0x36d
    bl fn_80144F04
    L_801AD784:
    lwz r0, 0x54(r1)
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    lwz r29, 0x44(r1)
    lwz r28, 0x40(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_801AD7A4(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    li r4, 0x8
    li r5, 0x0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    mr r30, r3
    stw r29, 0x24(r1)
    bl fn_8013D874
    mr. r31, r3
    bne L_801AD7E4
    lwz r31, 0x54(r30)
    mr r3, r30
    mr r4, r31
    bl fn_8013D9D4
    L_801AD7E4:
    lha r0, 0xa(r31)
    cmpwi r0, 0x118
    beq L_801AD814
    lha r7, 0xc(r31)
    li r0, 0x118
    mr r3, r30
    mr r4, r31
    sth r0, 0x14(r1)
    addi r5, r1, 0x14
    li r6, 0x0
    sth r7, 0x16(r1)
    bl fn_8013DB5C
    L_801AD814:
    li r0, 0x1
    stb r0, 0x4c(r31)
    lha r0, 0x4e(r31)
    cmpwi r0, 0x7fff
    beq L_801AD8A4
    mr r3, r30
    li r4, 0xa
    li r5, 0x0
    bl fn_8013D874
    mr. r29, r3
    bne L_801AD850
    lwz r29, 0x60(r30)
    mr r3, r30
    mr r4, r29
    bl fn_8013D9D4
    L_801AD850:
    mr r3, r31
    bl fn_80138534
    lwz r12, 0x0(r29)
    mr r4, r3
    mr r3, r29
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    lha r0, 0xa(r29)
    cmpwi r0, 0x138
    beq L_801AD910
    lha r7, 0xc(r29)
    li r0, 0x138
    mr r3, r30
    mr r4, r29
    sth r0, 0x10(r1)
    addi r5, r1, 0x10
    li r6, 0x0
    sth r7, 0x12(r1)
    bl fn_8013DB5C
    b L_801AD910
    L_801AD8A4:
    lis r3, lbl_8032E788@ha
    addi r3, r3, lbl_8032E788@l
    bl fn_8014AD04
    clrlwi. r0, r3, 24
    beq L_801AD910
    mr r3, r30
    li r4, 0xb
    li r5, 0x0
    bl fn_8013D874
    mr. r29, r3
    bne L_801AD8E0
    lwz r29, 0x64(r30)
    mr r3, r30
    mr r4, r29
    bl fn_8013D9D4
    L_801AD8E0:
    lha r0, 0xa(r29)
    cmpwi r0, 0x134
    beq L_801AD910
    lha r7, 0xc(r29)
    li r0, 0x134
    mr r3, r30
    mr r4, r29
    sth r0, 0xc(r1)
    addi r5, r1, 0xc
    li r6, 0x0
    sth r7, 0xe(r1)
    bl fn_8013DB5C
    L_801AD910:
    mr r3, r30
    li r4, 0x4
    li r5, 0x0
    bl fn_8013D874
    lbz r0, 0x48(r3)
    mr r29, r3
    cmplwi r0, 0x0
    beq L_801AD954
    li r3, 0x14c
    li r0, 0x30
    sth r3, 0x8(r1)
    mr r3, r30
    mr r4, r29
    addi r5, r1, 0x8
    sth r0, 0xa(r1)
    li r6, 0x0
    bl fn_8013DB80
    L_801AD954:
    lha r5, 0xa(r29)
    li r4, 0x8
    li r0, 0x0
    mr r3, r29
    addi r5, r5, 0xe8
    sth r5, 0xe(r29)
    sth r4, 0x4a(r29)
    sth r0, 0x4c(r29)
    lwz r12, 0x0(r29)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    li r0, 0x0
    mr r3, r30
    stb r0, 0x48(r29)
    mr r4, r31
    stb r0, 0x44(r29)
    bl fn_8013D7E0
    lwz r6, 0x6c(r30)
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    lwz r30, 0x70(r6)
    bl fn_8013D874
    cmplwi r3, 0x0
    beq L_801AD9C4
    mr r4, r30
    bl fn_80162D90
    L_801AD9C4:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801AD9E0(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    li r4, 0x4
    li r5, 0x0
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    mr r31, r3
    stw r30, 0x38(r1)
    stw r29, 0x34(r1)
    stw r28, 0x30(r1)
    lwz r6, 0x48(r3)
    addi r29, r6, 0x60
    bl fn_8013D874
    mr. r30, r3
    bne L_801ADA88
    lwz r30, 0x4c(r31)
    mr r3, r31
    mr r4, r30
    bl fn_8013D9D4
    lha r9, 0xa(r30)
    li r7, 0x30
    lha r5, 0xe(r30)
    li r0, 0x14c
    mr r3, r31
    mr r4, r30
    subf r6, r9, r5
    addi r5, r1, 0x20
    extsh r8, r6
    add r8, r9, r8
    li r6, 0x0
    sth r8, 0xe(r30)
    lha r9, 0xc(r30)
    lha r8, 0x10(r30)
    subf r8, r9, r8
    extsh r8, r8
    addi r8, r8, 0x30
    sth r8, 0x10(r30)
    sth r7, 0xc(r30)
    sth r0, 0x20(r1)
    sth r7, 0x22(r1)
    bl fn_8013DB5C
    b L_801ADAAC
    L_801ADA88:
    li r3, 0x14c
    li r0, 0x30
    sth r3, 0x1c(r1)
    mr r3, r31
    mr r4, r30
    addi r5, r1, 0x1c
    sth r0, 0x1e(r1)
    li r6, 0x0
    bl fn_8013DB80
    L_801ADAAC:
    lha r5, 0xa(r30)
    li r4, 0x8
    li r0, 0x0
    mr r3, r30
    addi r5, r5, 0xe8
    sth r5, 0xe(r30)
    sth r4, 0x4a(r30)
    sth r0, 0x4c(r30)
    lwz r12, 0x0(r30)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    li r0, 0x0
    stb r0, 0x48(r30)
    stb r0, 0x44(r30)
    lwz r0, 0x54(r31)
    cmplwi r0, 0x0
    mr r28, r0
    bne L_801ADBFC
    li r3, 0xd8
    bl fn_800C2218
    mr. r0, r3
    beq L_801ADB3C
    li r4, 0x128
    li r8, 0x9a
    li r7, 0x260
    li r0, 0x6c
    sth r4, 0x18(r1)
    addi r4, r1, 0x14
    addi r5, r1, 0x18
    li r6, 0x1f4
    sth r8, 0x1a(r1)
    sth r7, 0x14(r1)
    sth r0, 0x16(r1)
    bl fn_80191914
    mr r0, r3
    L_801ADB3C:
    stw r0, 0x54(r31)
    lwz r4, 0x54(r31)
    cmplwi r4, 0x0
    beq L_801ADB58
    lwz r3, 0x4(r4)
    addi r0, r3, 0x1
    stw r0, 0x4(r4)
    L_801ADB58:
    lwz r28, 0x54(r31)
    li r6, 0x8
    li r5, 0x1a
    li r0, 0x2
    sth r6, 0x8(r28)
    mr r3, r28
    li r4, 0x4
    sth r6, 0x24(r28)
    sth r5, 0x5a(r28)
    sth r0, 0x64(r28)
    lwz r12, 0x0(r28)
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    li r0, 0x2
    lis r3, lbl_802C8364@ha
    sth r0, 0x58(r28)
    lwz r30, lbl_802C8364@l(r3)
    b L_801ADBB4
    L_801ADBA4:
    mr r3, r28
    mr r4, r30
    bl fn_80138944
    lwz r30, 0x184(r30)
    L_801ADBB4:
    cmplwi r30, 0x0
    bne L_801ADBA4
    lis r3, lbl_802C8364@ha
    addi r3, r3, lbl_802C8364@l
    lwz r30, 0x3c(r3)
    b L_801ADBDC
    L_801ADBCC:
    mr r3, r28
    mr r4, r30
    bl fn_80138944
    lwz r30, 0x184(r30)
    L_801ADBDC:
    cmplwi r30, 0x0
    bne L_801ADBCC
    lis r3, lbl_802ED5C8@ha
    lwz r4, lbl_802ED5C8@l(r3)
    cmplwi r4, 0x0
    beq L_801ADBFC
    mr r3, r28
    bl fn_80138650
    L_801ADBFC:
    li r0, 0x0
    mr r3, r31
    stb r0, 0x4c(r28)
    mr r4, r28
    bl fn_8013D9D4
    lha r0, 0xa(r28)
    cmpwi r0, 0x118
    beq L_801ADC40
    lha r7, 0xc(r28)
    li r0, 0x118
    mr r3, r31
    mr r4, r28
    sth r0, 0x10(r1)
    addi r5, r1, 0x10
    li r6, 0x0
    sth r7, 0x12(r1)
    bl fn_8013DB5C
    L_801ADC40:
    mr r3, r29
    bl fn_8001C310
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x5
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_801ADC9C
    li r3, 0x78
    bl fn_800C2218
    mr. r0, r3
    beq L_801ADC94
    li r4, 0x260
    li r5, 0x108
    li r6, 0x1f4
    bl fn_80191704
    mr r0, r3
    L_801ADC94:
    stw r0, 0x60(r31)
    b L_801ADCC4
    L_801ADC9C:
    li r3, 0x78
    bl fn_800C2218
    mr. r0, r3
    beq L_801ADCC0
    li r4, 0x260
    li r5, 0x108
    li r6, 0x1f4
    bl fn_801916AC
    mr r0, r3
    L_801ADCC0:
    stw r0, 0x60(r31)
    L_801ADCC4:
    lwz r4, 0x60(r31)
    cmplwi r4, 0x0
    beq L_801ADCDC
    lwz r3, 0x4(r4)
    addi r0, r3, 0x1
    stw r0, 0x4(r4)
    L_801ADCDC:
    lwz r3, 0x60(r31)
    li r4, 0xa
    li r5, 0x8
    li r0, 0x0
    sth r4, 0x8(r3)
    li r3, 0x48
    lwz r4, 0x60(r31)
    sth r5, 0x24(r4)
    lwz r4, 0x60(r31)
    stb r0, 0x48(r4)
    bl fn_800C2218
    mr. r30, r3
    beq L_801ADDD4
    lis r4, lbl_8028A920@ha
    lis r5, lbl_8028CDA0@ha
    addi r0, r4, lbl_8028A920@l
    li r12, 0x0
    stw r0, 0x0(r30)
    addi r6, r5, lbl_8028CDA0@l
    li r5, -0x1
    li r0, 0x260
    stw r12, 0x4(r30)
    li r11, 0x108
    li r10, 0x370
    li r9, 0x188
    stw r6, 0x0(r30)
    li r8, 0x110
    li r7, 0x80
    li r6, 0xff
    sth r5, 0x8(r30)
    li r5, 0x1f4
    lfs f0, lbl_80368B88(r0)
    lis r4, lbl_80290C78@ha
    sth r0, 0xa(r30)
    addi r0, r4, lbl_80290C78@l
    sth r11, 0xc(r30)
    sth r10, 0xe(r30)
    sth r9, 0x10(r30)
    sth r12, 0x12(r30)
    sth r12, 0x14(r30)
    sth r8, 0x16(r30)
    sth r7, 0x18(r30)
    sth r12, 0x1a(r30)
    sth r12, 0x1c(r30)
    stb r6, 0x1e(r30)
    stb r6, 0x1f(r30)
    stb r6, 0x20(r30)
    stb r6, 0x21(r30)
    sth r5, 0x22(r30)
    sth r12, 0x24(r30)
    stfs f0, 0x28(r30)
    stfs f0, 0x2c(r30)
    stfs f0, 0x30(r30)
    stw r12, 0x34(r30)
    stw r12, 0x38(r30)
    stw r0, 0x0(r30)
    stw r12, 0x3c(r30)
    stw r12, 0x40(r30)
    lwz r12, 0x0(r3)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    L_801ADDD4:
    stw r30, 0x64(r31)
    lwz r4, 0x64(r31)
    cmplwi r4, 0x0
    beq L_801ADDF0
    lwz r3, 0x4(r4)
    addi r0, r3, 0x1
    stw r0, 0x4(r4)
    L_801ADDF0:
    lwz r3, 0x64(r31)
    li r4, 0xb
    li r6, 0x8
    li r0, 0x1
    sth r4, 0x8(r3)
    mr r3, r31
    mr r4, r28
    lwz r5, 0x64(r31)
    sth r6, 0x24(r5)
    lwz r6, 0x0(r29)
    lwz r5, 0x64(r31)
    stw r6, 0x40(r5)
    lwz r5, 0x64(r31)
    stw r0, 0x3c(r5)
    bl fn_8013D7E0
    lha r0, 0x4e(r28)
    cmpwi r0, 0x7fff
    beq L_801ADE98
    lwz r4, 0x60(r31)
    mr r3, r31
    bl fn_8013D9D4
    mr r3, r28
    bl fn_80138534
    mr r4, r3
    lwz r3, 0x60(r31)
    lwz r12, 0x0(r3)
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    lwz r4, 0x60(r31)
    lha r0, 0xa(r4)
    cmpwi r0, 0x138
    beq L_801ADEE8
    lha r7, 0xc(r4)
    li r0, 0x138
    mr r3, r31
    addi r5, r1, 0xc
    sth r0, 0xc(r1)
    li r6, 0x0
    sth r7, 0xe(r1)
    bl fn_8013DB5C
    b L_801ADEE8
    L_801ADE98:
    lis r3, lbl_8032E788@ha
    addi r3, r3, lbl_8032E788@l
    bl fn_8014AD04
    clrlwi. r0, r3, 24
    beq L_801ADEE8
    lwz r4, 0x64(r31)
    mr r3, r31
    bl fn_8013D9D4
    lwz r4, 0x64(r31)
    lha r0, 0xa(r4)
    cmpwi r0, 0x134
    beq L_801ADEE8
    lha r7, 0xc(r4)
    li r0, 0x134
    mr r3, r31
    addi r5, r1, 0x8
    sth r0, 0x8(r1)
    li r6, 0x0
    sth r7, 0xa(r1)
    bl fn_8013DB5C
    L_801ADEE8:
    lwz r3, 0x6c(r31)
    lwz r3, 0x2c(r3)
    bl fn_8011AFCC
    lwz r6, 0x6c(r31)
    mr r3, r31
    li r4, -0x1000
    li r5, 0x0
    lwz r28, 0x70(r6)
    bl fn_8013D874
    cmplwi r3, 0x0
    beq L_801ADF1C
    mr r4, r28
    bl fn_80162D90
    L_801ADF1C:
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    lwz r28, 0x30(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_801ADF3C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r6, 0x0
    stw r0, 0x24(r1)
    li r0, 0x260
    addi r5, r1, 0xc
    stw r31, 0x1c(r1)
    mr r31, r3
    lwz r4, 0x50(r3)
    lha r7, 0xc(r4)
    sth r0, 0xc(r1)
    sth r7, 0xe(r1)
    bl fn_8013DB38
    lwz r4, 0x58(r31)
    li r0, 0x260
    mr r3, r31
    addi r5, r1, 0x8
    lha r7, 0xc(r4)
    li r6, 0x0
    sth r0, 0x8(r1)
    sth r7, 0xa(r1)
    bl fn_8013DB38
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801ADFA8(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    li r0, 0x1
    stw r31, 0x4c(r1)
    mr r31, r3
    stw r30, 0x48(r1)
    stw r29, 0x44(r1)
    stw r28, 0x40(r1)
    lwz r29, 0x50(r3)
    lwz r4, 0x58(r3)
    lwz r30, 0x3c(r29)
    lha r28, 0x3e(r4)
    stb r0, 0x3c(r4)
    bl fn_8013D680
    lwz r4, 0x58(r31)
    extsh r3, r28
    lha r4, 0x3e(r4)
    extsh r0, r4
    cmpw r3, r0
    beq L_801AE090
    lis r3, lbl_8032EDB8@ha
    mr r28, r4
    addi r3, r3, lbl_8032EDB8@l
    bl fn_80164234
    clrlwi. r0, r3, 24
    beq L_801AE090
    lwz r4, 0x58(r31)
    addi r3, r1, 0x18
    lwz r12, 0x0(r4)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    lwz r3, 0x58(r31)
    lwz r0, 0x18(r1)
    lwz r12, 0x0(r3)
    stw r0, 0x24(r1)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    lha r4, 0x24(r1)
    lis r5, 0x4330
    lha r0, 0x26(r1)
    lis r7, lbl_8032EDB8@ha
    xoris r6, r4, 0x8000
    mr r4, r3
    stw r6, 0x2c(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_80368B90(r0)
    addi r3, r7, lbl_8032EDB8@l
    stw r5, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r0, 0x34(r1)
    fsubs f1, f0, f2
    stw r5, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f2, f0, f2
    bl fn_801645C0
    L_801AE090:
    lwz r5, 0x58(r31)
    lis r3, lbl_8032FC88@ha
    addi r4, r3, lbl_8032FC88@l
    mr r3, r30
    lha r5, 0x40(r5)
    addi r0, r5, 0x1
    slwi r0, r0, 2
    lwzx r0, r4, r0
    stw r0, 0x20(r1)
    lbz r4, 0x20(r1)
    lbz r5, 0x21(r1)
    lbz r6, 0x22(r1)
    lbz r7, 0x23(r1)
    bl fn_8001B408
    lwz r4, lbl_80364B10(r0)
    li r3, 0x0
    rlwinm. r0, r4, 0, 27, 27
    beq L_801AE0E4
    rlwinm. r0, r4, 0, 26, 26
    bne L_801AE0E4
    li r3, 0x1
    L_801AE0E4:
    clrlwi. r0, r3, 24
    bne L_801AE39C
    lwz r3, lbl_80364C40(r0)
    lwz r4, 0x4(r3)
    lwz r0, 0x8(r3)
    xor r0, r0, r4
    and r30, r4, r0
    rlwinm. r0, r30, 0, 23, 23
    beq L_801AE1A0
    lis r3, lbl_8032EDB8@ha
    addi r3, r3, lbl_8032EDB8@l
    bl fn_80164234
    clrlwi. r0, r3, 24
    bne L_801AE1A0
    extsh r0, r28
    cmpwi r0, 0x1
    beq L_801AE15C
    bge L_801AE138
    cmpwi r0, 0x0
    bge L_801AE144
    b L_801AE39C
    L_801AE138:
    cmpwi r0, 0x3
    bge L_801AE39C
    b L_801AE180
    L_801AE144:
    lis r3, lbl_80275248@ha
    li r4, 0x64
    addi r3, r3, lbl_80275248@l
    addi r3, r3, 0x37d
    bl fn_80144F04
    b L_801AE39C
    L_801AE15C:
    lwz r5, 0x58(r31)
    li r0, -0x1
    lis r3, lbl_80275248@ha
    li r4, 0x64
    addi r3, r3, lbl_80275248@l
    sth r0, 0x40(r5)
    addi r3, r3, 0x34b
    bl fn_80144F04
    b L_801AE39C
    L_801AE180:
    lis r3, lbl_80275248@ha
    li r4, 0x64
    addi r3, r3, lbl_80275248@l
    addi r3, r3, 0x34b
    bl fn_80144F04
    mr r3, r31
    bl fn_8000C158
    b L_801AE39C
    L_801AE1A0:
    rlwinm. r0, r30, 0, 19, 19
    beq L_801AE1CC
    lis r3, lbl_8032EDB8@ha
    addi r3, r3, lbl_8032EDB8@l
    bl fn_80164234
    clrlwi. r0, r3, 24
    bne L_801AE1CC
    lwz r3, 0x58(r31)
    li r0, 0x2
    sth r0, 0x3e(r3)
    b L_801AE39C
    L_801AE1CC:
    rlwinm. r0, r30, 0, 20, 20
    beq L_801AE284
    lis r3, lbl_8032EDB8@ha
    addi r3, r3, lbl_8032EDB8@l
    bl fn_80164234
    clrlwi. r0, r3, 24
    bne L_801AE284
    lwz r4, 0x58(r31)
    addi r3, r1, 0x14
    lwz r12, 0x0(r4)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    lwz r3, 0x58(r31)
    lwz r0, 0x14(r1)
    lwz r12, 0x0(r3)
    stw r0, 0x1c(r1)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    lha r4, 0x1c(r1)
    lis r6, 0x4330
    lha r0, 0x1e(r1)
    lis r7, lbl_8032EDB8@ha
    xoris r4, r4, 0x8000
    mr r5, r3
    stw r4, 0x34(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_80368B90(r0)
    addi r3, r7, lbl_8032EDB8@l
    stw r6, 0x30(r1)
    mr r4, r31
    lfd f0, 0x30(r1)
    stw r0, 0x2c(r1)
    fsubs f1, f0, f2
    stw r6, 0x28(r1)
    lfd f0, 0x28(r1)
    fsubs f2, f0, f2
    bl fn_801649BC
    lis r3, lbl_8032EDB8@ha
    lwz r0, lbl_80366784(r0)
    addi r4, r3, lbl_8032EDB8@l
    lwz r3, 0x0(r4)
    or r0, r3, r0
    stw r0, 0x0(r4)
    b L_801AE39C
    L_801AE284:
    andi. r0, r30, 0xa00
    beq L_801AE2B0
    lis r3, lbl_8032EDB8@ha
    addi r3, r3, lbl_8032EDB8@l
    bl fn_80164234
    clrlwi. r0, r3, 24
    beq L_801AE2B0
    lis r3, lbl_8032EDB8@ha
    addi r3, r3, lbl_8032EDB8@l
    bl fn_80164800
    b L_801AE39C
    L_801AE2B0:
    rlwinm. r0, r30, 0, 22, 22
    beq L_801AE39C
    lis r3, lbl_8032EDB8@ha
    addi r3, r3, lbl_8032EDB8@l
    bl fn_80164234
    clrlwi. r0, r3, 24
    bne L_801AE39C
    lis r3, lbl_80275248@ha
    li r4, 0x64
    addi r3, r3, lbl_80275248@l
    addi r3, r3, 0x36d
    bl fn_80144F04
    lwz r4, 0x4c(r31)
    li r0, 0x260
    mr r3, r31
    addi r5, r1, 0x10
    lha r7, 0xc(r4)
    li r6, 0x0
    sth r0, 0x10(r1)
    sth r7, 0x12(r1)
    bl fn_8013DB38
    lwz r4, 0x58(r31)
    li r0, 0x260
    mr r3, r31
    addi r5, r1, 0xc
    lha r7, 0xc(r4)
    li r6, 0x0
    sth r0, 0xc(r1)
    sth r7, 0xe(r1)
    bl fn_8013DB38
    lwz r3, 0x58(r31)
    cmplwi r3, 0x0
    beq L_801AE368
    lwz r4, 0x4(r3)
    subic. r0, r4, 0x1
    stw r0, 0x4(r3)
    bne L_801AE360
    cmplwi r3, 0x0
    beq L_801AE360
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L_801AE360:
    li r0, 0x0
    stw r0, 0x58(r31)
    L_801AE368:
    lwz r5, 0x50(r31)
    li r0, 0x260
    mr r3, r31
    mr r4, r29
    lha r7, 0xc(r5)
    addi r5, r1, 0x8
    li r6, 0x0
    sth r0, 0x8(r1)
    sth r7, 0xa(r1)
    bl fn_8013DB38
    mr r3, r31
    li r4, 0x10
    bl fn_8000C040
    L_801AE39C:
    lwz r0, 0x54(r1)
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    lwz r29, 0x44(r1)
    lwz r28, 0x40(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_801AE3BC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r4, 0x4
    li r5, 0x0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    stw r30, 0x18(r1)
    bl fn_8013D874
    mr. r30, r3
    bne L_801AE3F8
    lwz r30, 0x4c(r31)
    mr r3, r31
    mr r4, r30
    bl fn_8013D9D4
    L_801AE3F8:
    lha r0, 0xa(r30)
    cmpwi r0, 0x138
    beq L_801AE428
    li r3, 0x138
    li r0, 0x74
    sth r3, 0x10(r1)
    mr r3, r31
    mr r4, r30
    addi r5, r1, 0x10
    sth r0, 0x12(r1)
    li r6, 0x0
    bl fn_8013DB5C
    L_801AE428:
    mr r3, r31
    li r4, 0x5
    li r5, 0x0
    bl fn_8013D874
    mr. r30, r3
    bne L_801AE450
    lwz r30, 0x50(r31)
    mr r3, r31
    mr r4, r30
    bl fn_8013D9D4
    L_801AE450:
    lha r0, 0xa(r30)
    cmpwi r0, 0x138
    beq L_801AE480
    lha r7, 0xc(r30)
    li r0, 0x138
    mr r3, r31
    mr r4, r30
    sth r0, 0xc(r1)
    addi r5, r1, 0xc
    li r6, 0x0
    sth r7, 0xe(r1)
    bl fn_8013DB5C
    L_801AE480:
    mr r3, r31
    li r4, 0x7
    li r5, 0x0
    bl fn_8013D874
    mr. r30, r3
    bne L_801AE4A8
    lwz r30, 0x58(r31)
    mr r3, r31
    mr r4, r30
    bl fn_8013D9D4
    L_801AE4A8:
    lha r0, 0xa(r30)
    cmpwi r0, 0x138
    beq L_801AE4D8
    lha r7, 0xc(r30)
    li r0, 0x138
    mr r3, r31
    mr r4, r30
    sth r0, 0x8(r1)
    addi r5, r1, 0x8
    li r6, 0x0
    sth r7, 0xa(r1)
    bl fn_8013DB5C
    L_801AE4D8:
    mr r3, r31
    mr r4, r30
    bl fn_8013D7E0
    lwz r3, 0x6c(r31)
    lwz r3, 0x28(r3)
    bl fn_8011AFCC
    lwz r6, 0x6c(r31)
    mr r3, r31
    li r4, -0x1000
    li r5, 0x0
    lwz r31, 0x7c(r6)
    bl fn_8013D874
    cmplwi r3, 0x0
    beq L_801AE518
    mr r4, r31
    bl fn_80162D90
    L_801AE518:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801AE530(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    li r3, 0x48
    stw r29, 0x14(r1)
    bl fn_800C2218
    mr. r31, r3
    beq L_801AE630
    lis r4, lbl_8028A920@ha
    lis r5, lbl_8028CDA0@ha
    addi r0, r4, lbl_8028A920@l
    li r29, 0x0
    stw r0, 0x0(r31)
    addi r5, r5, lbl_8028CDA0@l
    li r12, -0x1
    li r0, 0x260
    stw r29, 0x4(r31)
    li r11, 0x108
    li r10, 0x368
    li r9, 0x180
    stw r5, 0x0(r31)
    lis r4, lbl_802920C4@ha
    addi r5, r4, lbl_802920C4@l
    li r8, 0x78
    sth r12, 0x8(r31)
    li r7, 0xff
    li r6, 0x1f4
    lfs f0, lbl_80368B88(r0)
    sth r0, 0xa(r31)
    li r4, 0x1
    li r0, 0x2
    sth r11, 0xc(r31)
    sth r10, 0xe(r31)
    sth r9, 0x10(r31)
    sth r29, 0x12(r31)
    sth r29, 0x14(r31)
    sth r11, 0x16(r31)
    sth r8, 0x18(r31)
    sth r29, 0x1a(r31)
    sth r29, 0x1c(r31)
    stb r7, 0x1e(r31)
    stb r7, 0x1f(r31)
    stb r7, 0x20(r31)
    stb r7, 0x21(r31)
    sth r6, 0x22(r31)
    sth r29, 0x24(r31)
    stfs f0, 0x28(r31)
    stfs f0, 0x2c(r31)
    stfs f0, 0x30(r31)
    stw r29, 0x34(r31)
    stw r29, 0x38(r31)
    stw r5, 0x0(r31)
    stb r4, 0x3c(r31)
    sth r0, 0x3e(r31)
    sth r12, 0x40(r31)
    sth r12, 0x42(r31)
    sth r12, 0x44(r31)
    lwz r12, 0x0(r3)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    L_801AE630:
    stw r31, 0x58(r30)
    lwz r4, 0x58(r30)
    cmplwi r4, 0x0
    beq L_801AE64C
    lwz r3, 0x4(r4)
    addi r0, r3, 0x1
    stw r0, 0x4(r4)
    L_801AE64C:
    lwz r3, 0x58(r30)
    li r4, 0x7
    li r7, 0x0
    li r0, 0x8
    sth r4, 0x8(r3)
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    lwz r6, 0x58(r30)
    stb r7, 0x3c(r6)
    lwz r6, 0x58(r30)
    sth r0, 0x24(r6)
    lwz r6, 0x6c(r30)
    lwz r29, 0x7c(r6)
    bl fn_8013D874
    cmplwi r3, 0x0
    beq L_801AE698
    mr r4, r29
    bl fn_80162D90
    L_801AE698:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801AE6B4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    mr r28, r3
    lwz r29, 0x48(r3)
    bl fn_8011AE80
    lis r3, lbl_802ED5C8@ha
    addi r3, r3, lbl_802ED5C8@l
    lbz r0, 0x8(r3)
    cmpwi r0, 0x0
    beq L_801AE6F4
    b L_801AE734
    L_801AE6F4:
    lwz r30, 0x60(r29)
    addi r3, r29, 0x60
    bl fn_8001C840
    mr r31, r3
    mr r3, r30
    bl fn_8001E150
    mr r4, r31
    bl fn_8022E9A0
    cmpwi r3, 0x0
    bne L_801AE724
    addi r3, r29, 0x60
    bl fn_8001B4A0
    L_801AE724:
    mr r3, r28
    li r4, 0xe
    bl fn_8000C040
    b L_801AE780
    L_801AE734:
    lwz r30, 0x60(r29)
    addi r3, r29, 0x60
    bl fn_8001C840
    mr r31, r3
    mr r3, r30
    bl fn_8001E150
    mr r4, r31
    bl fn_8022E9A0
    cmpwi r3, 0x0
    bne L_801AE764
    addi r3, r29, 0x60
    bl fn_8001B4A0
    L_801AE764:
    lwz r3, 0x40(r28)
    lha r0, 0x3e(r3)
    cmpwi r0, 0x4
    bne L_801AE780
    mr r3, r28
    li r4, 0x16
    bl fn_8000C040
    L_801AE780:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801AE7A0(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    stw r28, 0x20(r1)
    mr r28, r3
    lwz r29, 0x48(r3)
    addi r3, r29, 0x60
    bl fn_8001C840
    mr r4, r3
    addi r3, r1, 0x8
    li r5, 0xe
    bl fn_8022EAF4
    li r0, 0x0
    addi r3, r29, 0x60
    stb r0, 0x16(r1)
    addi r4, r1, 0x8
    bl fn_8001B4F8
    lwz r3, 0x60(r29)
    cmplwi r3, 0x0
    beq L_801AE804
    lbz r30, 0x15(r3)
    b L_801AE808
    L_801AE804:
    li r30, 0x0
    L_801AE808:
    bl fn_8001E150
    mr r31, r3
    addi r3, r29, 0x60
    bl fn_8001C840
    clrlwi r5, r30, 24
    mr r4, r31
    mr r6, r28
    addi r5, r5, 0x61
    bl fn_801CBF78
    lwz r3, 0x6c(r28)
    lwz r3, 0x24(r3)
    bl fn_8011AFCC
    lwz r6, 0x6c(r28)
    mr r3, r28
    li r4, -0x1000
    li r5, 0x0
    lwz r30, 0x6c(r6)
    bl fn_8013D874
    cmplwi r3, 0x0
    beq L_801AE860
    mr r4, r30
    bl fn_80162D90
    L_801AE860:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    lwz r28, 0x20(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801AE880(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r4, lbl_802ED5C8@ha
    stw r0, 0x34(r1)
    addi r4, r4, lbl_802ED5C8@l
    stw r31, 0x2c(r1)
    mr r31, r3
    lbz r0, 0x8(r4)
    cmpwi r0, 0x81
    beq L_801AE8B8
    bge L_801AE994
    cmpwi r0, 0x80
    bge L_801AE934
    b L_801AE994
    L_801AE8B8:
    lwz r4, 0x4c(r31)
    li r0, 0x260
    addi r5, r1, 0x18
    li r6, 0x0
    lha r7, 0xc(r4)
    sth r0, 0x18(r1)
    sth r7, 0x1a(r1)
    bl fn_8013DB38
    lwz r4, 0x48(r31)
    li r0, 0x260
    mr r3, r31
    addi r5, r1, 0x14
    lha r7, 0xc(r4)
    li r6, 0x0
    sth r0, 0x14(r1)
    sth r7, 0x16(r1)
    bl fn_8013DB38
    lwz r3, 0x40(r31)
    lha r0, 0x3e(r3)
    cmpwi r0, 0x4
    beq L_801AE994
    lwz r4, 0x50(r31)
    li r0, 0x260
    mr r3, r31
    addi r5, r1, 0x10
    lha r7, 0xc(r4)
    li r6, 0x0
    sth r0, 0x10(r1)
    sth r7, 0x12(r1)
    bl fn_8013DB38
    b L_801AE994
    L_801AE934:
    lwz r4, 0x40(r31)
    lha r0, 0x3e(r4)
    cmpwi r0, 0x4
    beq L_801AE964
    lwz r4, 0x50(r31)
    li r0, 0x260
    addi r5, r1, 0xc
    li r6, 0x0
    lha r7, 0xc(r4)
    sth r0, 0xc(r1)
    sth r7, 0xe(r1)
    bl fn_8013DB38
    L_801AE964:
    lwz r4, 0x48(r31)
    li r0, 0x260
    mr r3, r31
    addi r5, r1, 0x8
    lha r7, 0xc(r4)
    li r6, 0x0
    sth r0, 0x8(r1)
    sth r7, 0xa(r1)
    bl fn_8013DB38
    mr r3, r31
    li r4, 0x16
    bl fn_8000C040
    L_801AE994:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801AE9A8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    li r3, 0x0
    bl fn_801394F0
    li r0, 0x178
    li r6, 0x3c
    sth r0, 0x8(r3)
    li r0, 0x1
    mr r4, r31
    li r5, 0x0
    sth r6, 0xa(r3)
    stb r0, 0x24(r3)
    bl fn_80023790
    lwz r6, 0x6c(r31)
    mr r3, r31
    li r4, -0x1000
    li r5, 0x0
    lwz r31, 0x8c(r6)
    bl fn_8013D874
    cmplwi r3, 0x0
    beq L_801AEA14
    mr r4, r31
    bl fn_80162D90
    L_801AEA14:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
