extern void fn_801AF6AC(...);
extern void fn_801AF89C(...);
extern void fn_801AF91C(...);
extern void fn_801AFC94(...);
extern void fn_801B008C(...);
extern void fn_801B00E8(...);
extern void fn_801B01E8(...);
extern void fn_801B01F8(...);
extern void fn_801B04C8(...);
extern void fn_801B06A0(...);
extern void fn_801B07F0(...);
extern void fn_801B0884(...);
extern void fn_801B0904(...);
extern void fn_801B09F0(...);
extern void fn_801B0B98(...);
extern void fn_801B0C2C(...);
extern void fn_8000C040(...);
extern void fn_8000C158(...);
extern void fn_80014ABC(...);
extern void fn_8001BF18(...);
extern void fn_8001C81C(...);
extern void fn_8001CD88(...);
extern void fn_80023790(...);
extern void fn_80091500(...);
extern void fn_800C1C88(...);
extern void fn_800C2218(...);
extern void fn_800C70B0(...);
extern void fn_8011AFCC(...);
extern void fn_8011B108(...);
extern void fn_801319B0(...);
extern void fn_80131B28(...);
extern void fn_80132450(...);
extern void fn_801325B0(...);
extern void fn_801394F0(...);
extern void fn_8013D680(...);
extern void fn_8013D7E0(...);
extern void fn_8013D874(...);
extern void fn_8013D9D4(...);
extern void fn_8013DB38(...);
extern void fn_8013DB5C(...);
extern void fn_8013DBA4(...);
extern void fn_8013DBC4(...);
extern void fn_80144F04(...);
extern void fn_80162D90(...);
extern void fn_80164234(...);
extern void fn_80164278(...);
extern void fn_801645C0(...);
extern void fn_80164800(...);
extern void fn_8016489C(...);
extern void fn_801649BC(...);
extern void fn_8018E3B0(...);
extern unsigned char lbl_80275248;
extern unsigned char lbl_8028A920;
extern unsigned char lbl_8028C2C8;
extern unsigned char lbl_8028C340;
extern unsigned char lbl_8028CDA0;
extern unsigned char lbl_8028E780;
extern unsigned char lbl_8028E7AC;
extern unsigned char lbl_80290CEC;
extern unsigned char lbl_80290D50;
extern unsigned char lbl_80290D84;
extern unsigned char lbl_802AF5E4;
extern unsigned char lbl_802ED5C8;
extern unsigned char lbl_8031E16C;
extern unsigned char lbl_8032E788;
extern unsigned char lbl_8032EDB8;
extern unsigned char lbl_80364B10;
extern unsigned char lbl_80364C40;
extern unsigned char lbl_80365C28;
extern unsigned char lbl_80366784;
extern unsigned char lbl_80368B88;
extern unsigned char lbl_80368B90;
extern unsigned char lbl_80368B98;
extern void strlen(...);

asm void fn_801AF6AC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_802ED5C8@ha
    stw r0, 0x24(r1)
    addi r4, r4, lbl_802ED5C8@l
    stw r31, 0x1c(r1)
    mr r31, r3
    stw r30, 0x18(r1)
    lbz r0, 0x8(r4)
    cmpwi r0, 0x81
    beq L_801AF884
    bge L_801AF884
    cmpwi r0, 0x80
    bge L_801AF6E8
    b L_801AF884
    L_801AF6E8:
    lwz r4, 0x4c(r31)
    li r0, 0x260
    addi r5, r1, 0x14
    li r6, 0x0
    lha r7, 0xc(r4)
    sth r0, 0x14(r1)
    sth r7, 0x16(r1)
    bl fn_8013DB38
    lwz r3, 0x4c(r31)
    cmplwi r3, 0x0
    beq L_801AF748
    lwz r4, 0x4(r3)
    subic. r0, r4, 0x1
    stw r0, 0x4(r3)
    bne L_801AF740
    cmplwi r3, 0x0
    beq L_801AF740
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L_801AF740:
    li r0, 0x0
    stw r0, 0x4c(r31)
    L_801AF748:
    lwz r3, 0x40(r31)
    lha r0, 0x3e(r3)
    cmpwi r0, 0x4
    beq L_801AF7C8
    lwz r3, 0x50(r31)
    li r4, 0x0
    bl fn_8018E3B0
    lwz r4, 0x50(r31)
    li r0, 0x260
    mr r3, r31
    addi r5, r1, 0x10
    lha r7, 0xc(r4)
    li r6, 0x0
    sth r0, 0x10(r1)
    sth r7, 0x12(r1)
    bl fn_8013DB38
    lwz r3, 0x50(r31)
    cmplwi r3, 0x0
    beq L_801AF7C8
    lwz r4, 0x4(r3)
    subic. r0, r4, 0x1
    stw r0, 0x4(r3)
    bne L_801AF7C0
    cmplwi r3, 0x0
    beq L_801AF7C0
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L_801AF7C0:
    li r0, 0x0
    stw r0, 0x50(r31)
    L_801AF7C8:
    lwz r30, 0x40(r31)
    mr r3, r31
    mr r4, r30
    bl fn_8013D9D4
    lha r7, 0xc(r30)
    li r0, 0x138
    mr r3, r31
    mr r4, r30
    sth r0, 0xc(r1)
    addi r5, r1, 0xc
    li r6, 0x0
    sth r7, 0xe(r1)
    bl fn_8013DB5C
    lwz r30, 0x44(r31)
    li r0, 0x8
    mr r3, r31
    sth r0, 0x24(r30)
    mr r4, r30
    bl fn_8013D9D4
    lha r7, 0xc(r30)
    li r0, 0x118
    mr r3, r31
    mr r4, r30
    sth r0, 0x8(r1)
    addi r5, r1, 0x8
    li r6, 0x0
    sth r7, 0xa(r1)
    bl fn_8013DB5C
    mr r3, r31
    mr r4, r30
    bl fn_8013D7E0
    lwz r3, 0x6c(r31)
    lwz r3, 0xc(r3)
    bl fn_8011AFCC
    lwz r6, 0x6c(r31)
    mr r3, r31
    li r4, -0x1000
    li r5, 0x0
    lwz r30, 0x6c(r6)
    bl fn_8013D874
    cmplwi r3, 0x0
    beq L_801AF878
    mr r4, r30
    bl fn_80162D90
    L_801AF878:
    mr r3, r31
    li r4, 0x7
    bl fn_8000C040
    L_801AF884:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801AF89C(...) {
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
    beq L_801AF908
    mr r4, r31
    bl fn_80162D90
    L_801AF908:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801AF91C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    lwz r0, 0x4c(r3)
    cmplwi r0, 0x0
    bne L_801AFA80
    li r3, 0x50
    bl fn_800C2218
    mr. r31, r3
    beq L_801AFA28
    lis r4, lbl_8028A920@ha
    lis r5, lbl_8028CDA0@ha
    addi r0, r4, lbl_8028A920@l
    li r11, 0x0
    stw r0, 0x0(r31)
    addi r6, r5, lbl_8028CDA0@l
    li r5, -0x1
    li r0, 0x260
    stw r11, 0x4(r31)
    li r10, 0x74
    li r9, 0x368
    li r8, 0x108
    stw r6, 0x0(r31)
    li r7, 0xff
    li r6, 0xbe
    lfs f0, lbl_80368B88(r0)
    sth r5, 0x8(r31)
    lis r4, lbl_80290D84@ha
    addi r5, r4, lbl_80290D84@l
    sth r0, 0xa(r31)
    li r4, 0x20
    li r0, 0x14
    sth r10, 0xc(r31)
    sth r9, 0xe(r31)
    sth r10, 0x10(r31)
    sth r11, 0x12(r31)
    sth r11, 0x14(r31)
    sth r8, 0x16(r31)
    sth r11, 0x18(r31)
    sth r11, 0x1a(r31)
    sth r11, 0x1c(r31)
    stb r7, 0x1e(r31)
    stb r7, 0x1f(r31)
    stb r7, 0x20(r31)
    stb r7, 0x21(r31)
    sth r6, 0x22(r31)
    sth r11, 0x24(r31)
    stfs f0, 0x28(r31)
    stfs f0, 0x2c(r31)
    stfs f0, 0x30(r31)
    stw r11, 0x34(r31)
    stw r11, 0x38(r31)
    stw r5, 0x0(r31)
    stw r11, 0x3c(r31)
    stw r11, 0x40(r31)
    stb r11, 0x44(r31)
    sth r4, 0x46(r31)
    stb r11, 0x48(r31)
    sth r0, 0x4a(r31)
    sth r11, 0x4c(r31)
    lwz r12, 0x0(r3)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    L_801AFA28:
    stw r31, 0x4c(r30)
    lwz r4, 0x4c(r30)
    cmplwi r4, 0x0
    beq L_801AFA44
    lwz r3, 0x4(r4)
    addi r0, r3, 0x1
    stw r0, 0x4(r4)
    L_801AFA44:
    lwz r3, 0x4c(r30)
    li r0, 0x4
    li r6, 0x8
    li r5, 0x1
    sth r0, 0x8(r3)
    li r4, 0x0
    la r0, lbl_80365C28
    lwz r3, 0x4c(r30)
    sth r6, 0x24(r3)
    lwz r3, 0x4c(r30)
    stb r5, 0x48(r3)
    lwz r3, 0x4c(r30)
    stb r4, 0x44(r3)
    lwz r3, 0x4c(r30)
    stw r0, 0x3c(r3)
    L_801AFA80:
    mr r3, r30
    li r4, 0x4
    li r5, 0x0
    bl fn_8013D874
    cmplwi r3, 0x0
    bne L_801AFAA4
    lwz r4, 0x4c(r30)
    mr r3, r30
    bl fn_8013D9D4
    L_801AFAA4:
    lwz r3, 0x4c(r30)
    la r0, lbl_80365C28
    stw r0, 0x3c(r3)
    lwz r4, 0x4c(r30)
    lha r0, 0xa(r4)
    cmpwi r0, 0x138
    beq L_801AFAE0
    lha r7, 0xc(r4)
    li r0, 0x138
    mr r3, r30
    addi r5, r1, 0xc
    sth r0, 0xc(r1)
    li r6, 0x0
    sth r7, 0xe(r1)
    bl fn_8013DB5C
    L_801AFAE0:
    lwz r3, 0x40(r30)
    lha r0, 0x3e(r3)
    cmpwi r0, 0x4
    beq L_801AFC70
    lwz r0, 0x50(r30)
    cmplwi r0, 0x0
    bne L_801AFC10
    li r3, 0x58
    bl fn_800C2218
    mr. r31, r3
    beq L_801AFBDC
    lis r4, lbl_8028A920@ha
    lis r5, lbl_8028CDA0@ha
    addi r0, r4, lbl_8028A920@l
    li r12, 0x0
    stw r0, 0x0(r31)
    addi r6, r5, lbl_8028CDA0@l
    lis r4, lbl_80290D50@ha
    li r5, -0x1
    stw r12, 0x4(r31)
    li r0, 0x260
    li r11, 0xa8
    li r10, 0x368
    stw r6, 0x0(r31)
    li r9, 0x120
    li r8, 0x108
    li r7, 0x78
    sth r5, 0x8(r31)
    li r6, 0xff
    li r5, 0x1f4
    lfs f0, lbl_80368B88(r0)
    sth r0, 0xa(r31)
    addi r4, r4, lbl_80290D50@l
    li r0, 0x1
    sth r11, 0xc(r31)
    sth r10, 0xe(r31)
    sth r9, 0x10(r31)
    sth r12, 0x12(r31)
    sth r12, 0x14(r31)
    sth r8, 0x16(r31)
    sth r7, 0x18(r31)
    sth r12, 0x1a(r31)
    sth r12, 0x1c(r31)
    stb r6, 0x1e(r31)
    stb r6, 0x1f(r31)
    stb r6, 0x20(r31)
    stb r6, 0x21(r31)
    sth r5, 0x22(r31)
    sth r12, 0x24(r31)
    stfs f0, 0x28(r31)
    stfs f0, 0x2c(r31)
    stfs f0, 0x30(r31)
    stw r12, 0x34(r31)
    stw r12, 0x38(r31)
    stw r4, 0x0(r31)
    stw r12, 0x3c(r31)
    stw r12, 0x40(r31)
    stb r0, 0x44(r31)
    stw r12, 0x54(r31)
    lwz r12, 0x0(r3)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    L_801AFBDC:
    stw r31, 0x50(r30)
    lwz r4, 0x50(r30)
    cmplwi r4, 0x0
    beq L_801AFBF8
    lwz r3, 0x4(r4)
    addi r0, r3, 0x1
    stw r0, 0x4(r4)
    L_801AFBF8:
    lwz r3, 0x50(r30)
    li r4, 0x5
    li r0, 0x8
    sth r4, 0x8(r3)
    lwz r3, 0x50(r30)
    sth r0, 0x24(r3)
    L_801AFC10:
    lwz r3, 0x50(r30)
    la r4, lbl_80365C28
    bl fn_8018E3B0
    mr r3, r30
    li r4, 0x5
    li r5, 0x0
    bl fn_8013D874
    cmplwi r3, 0x0
    bne L_801AFC40
    lwz r4, 0x50(r30)
    mr r3, r30
    bl fn_8013D9D4
    L_801AFC40:
    lwz r4, 0x50(r30)
    lha r0, 0xa(r4)
    cmpwi r0, 0x138
    beq L_801AFC70
    lha r7, 0xc(r4)
    li r0, 0x138
    mr r3, r30
    addi r5, r1, 0x8
    sth r0, 0x8(r1)
    li r6, 0x0
    sth r7, 0xa(r1)
    bl fn_8013DB5C
    L_801AFC70:
    lwz r3, 0x6c(r30)
    lwz r3, 0x10(r3)
    bl fn_8011AFCC
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801AFC94(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    li r4, 0x2
    li r5, 0x0
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    stw r30, 0x38(r1)
    mr r30, r3
    stw r29, 0x34(r1)
    bl fn_8013D874
    mr r31, r3
    lwz r3, 0x44(r30)
    bl fn_801319B0
    lwz r4, 0x44(r30)
    mr r5, r3
    li r0, 0x1
    mr r3, r30
    stb r0, 0x3c(r4)
    mr r29, r5
    bl fn_8013D680
    lwz r3, 0x44(r30)
    bl fn_801319B0
    cmplw r29, r3
    beq L_801AFD94
    lwz r3, 0x44(r30)
    bl fn_801319B0
    lwz r0, lbl_80365C28(r0)
    mr r29, r3
    cmplw r0, r29
    beq L_801AFD18
    mr r4, r29
    la r3, lbl_80365C28
    bl fn_8001CD88
    L_801AFD18:
    lis r3, lbl_8032EDB8@ha
    addi r3, r3, lbl_8032EDB8@l
    bl fn_80164234
    clrlwi. r0, r3, 24
    beq L_801AFD94
    lwz r4, 0x44(r30)
    addi r3, r1, 0x14
    lwz r12, 0x0(r4)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    lwz r0, 0x14(r1)
    lis r5, 0x4330
    lis r3, lbl_8032EDB8@ha
    stw r5, 0x20(r1)
    lfd f2, lbl_80368B90(r0)
    addi r3, r3, lbl_8032EDB8@l
    stw r0, 0x1c(r1)
    la r4, lbl_80365C28
    lha r6, 0x1c(r1)
    lha r0, 0x1e(r1)
    xoris r6, r6, 0x8000
    stw r5, 0x28(r1)
    xoris r0, r0, 0x8000
    stw r6, 0x24(r1)
    stw r0, 0x2c(r1)
    lfd f1, 0x20(r1)
    lfd f0, 0x28(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_80164278
    L_801AFD94:
    lwz r0, lbl_80365C28(r0)
    cmplw r0, r29
    beq L_801AFDAC
    mr r4, r29
    la r3, lbl_80365C28
    bl fn_8001CD88
    L_801AFDAC:
    la r3, lbl_80365C28
    bl fn_8001C81C
    clrlwi r0, r3, 16
    li r3, 0x0
    stw r0, 0x3c(r31)
    lwz r4, lbl_80364B10(r0)
    rlwinm. r0, r4, 0, 27, 27
    beq L_801AFDD8
    rlwinm. r0, r4, 0, 26, 26
    bne L_801AFDD8
    li r3, 0x1
    L_801AFDD8:
    clrlwi. r0, r3, 24
    bne L_801B0070
    lwz r3, lbl_80364C40(r0)
    lwz r4, 0x4(r3)
    lwz r0, 0x8(r3)
    xor r0, r0, r4
    and r29, r4, r0
    rlwinm. r0, r29, 0, 23, 23
    beq L_801AFEF0
    lis r3, lbl_8032EDB8@ha
    addi r3, r3, lbl_8032EDB8@l
    bl fn_80164234
    clrlwi. r0, r3, 24
    bne L_801AFEF0
    lis r3, lbl_8032E788@ha
    lwz r4, 0x3c(r31)
    addi r3, r3, lbl_8032E788@l
    lwz r0, 0x18(r3)
    cmpw r4, r0
    ble L_801AFE80
    lis r3, lbl_80275248@ha
    li r4, 0x64
    addi r3, r3, lbl_80275248@l
    addi r3, r3, 0x37d
    bl fn_80144F04
    lwz r3, 0x6c(r30)
    lwz r3, 0x38(r3)
    bl fn_8011AFCC
    lwz r6, 0x6c(r30)
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    lwz r29, 0x84(r6)
    bl fn_8013D874
    cmplwi r3, 0x0
    beq L_801AFE70
    mr r4, r29
    bl fn_80162D90
    L_801AFE70:
    mr r3, r30
    li r4, 0x1c
    bl fn_8000C040
    b L_801B0070
    L_801AFE80:
    lis r3, lbl_80275248@ha
    li r4, 0x64
    addi r3, r3, lbl_80275248@l
    addi r3, r3, 0x34b
    bl fn_80144F04
    lwz r4, 0x40(r30)
    li r0, 0x260
    mr r3, r30
    addi r5, r1, 0x10
    lha r7, 0xc(r4)
    li r6, 0x0
    sth r0, 0x10(r1)
    sth r7, 0x12(r1)
    bl fn_8013DB38
    lwz r4, 0x44(r30)
    li r5, 0x8
    li r0, 0x260
    mr r3, r30
    sth r5, 0x24(r4)
    addi r5, r1, 0xc
    li r6, 0x0
    lha r7, 0xc(r4)
    sth r0, 0xc(r1)
    sth r7, 0xe(r1)
    bl fn_8013DB38
    mr r3, r30
    bl fn_8000C158
    b L_801B0070
    L_801AFEF0:
    rlwinm. r0, r29, 0, 20, 20
    beq L_801AFF94
    lis r3, lbl_8032EDB8@ha
    addi r3, r3, lbl_8032EDB8@l
    bl fn_80164234
    clrlwi. r0, r3, 24
    bne L_801AFF94
    lwz r4, 0x44(r30)
    addi r3, r1, 0x8
    lwz r12, 0x0(r4)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    lwz r0, 0x8(r1)
    lis r6, 0x4330
    lis r3, lbl_8032EDB8@ha
    stw r6, 0x28(r1)
    lfd f2, lbl_80368B90(r0)
    addi r3, r3, lbl_8032EDB8@l
    stw r0, 0x18(r1)
    mr r4, r30
    la r5, lbl_80365C28
    lha r7, 0x18(r1)
    lha r0, 0x1a(r1)
    xoris r7, r7, 0x8000
    stw r6, 0x20(r1)
    xoris r0, r0, 0x8000
    stw r7, 0x2c(r1)
    stw r0, 0x24(r1)
    lfd f1, 0x28(r1)
    lfd f0, 0x20(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_8016489C
    lis r3, lbl_8032EDB8@ha
    lwz r0, lbl_80366784(r0)
    addi r4, r3, lbl_8032EDB8@l
    lwz r3, 0x0(r4)
    or r0, r3, r0
    stw r0, 0x0(r4)
    b L_801B0070
    L_801AFF94:
    andi. r0, r29, 0xa00
    beq L_801AFFC0
    lis r3, lbl_8032EDB8@ha
    addi r3, r3, lbl_8032EDB8@l
    bl fn_80164234
    clrlwi. r0, r3, 24
    beq L_801AFFC0
    lis r3, lbl_8032EDB8@ha
    addi r3, r3, lbl_8032EDB8@l
    bl fn_80164800
    b L_801B0070
    L_801AFFC0:
    rlwinm. r0, r29, 0, 22, 22
    beq L_801B0070
    lis r3, lbl_8032EDB8@ha
    addi r3, r3, lbl_8032EDB8@l
    bl fn_80164234
    clrlwi. r0, r3, 24
    bne L_801B0070
    lwz r4, 0x44(r30)
    li r0, 0x4
    mr r3, r30
    li r5, 0x0
    sth r0, 0x24(r4)
    li r6, 0x1
    lwz r4, 0x44(r30)
    bl fn_8013DBA4
    lwz r3, 0x44(r30)
    cmplwi r3, 0x0
    beq L_801B003C
    lwz r4, 0x4(r3)
    subic. r0, r4, 0x1
    stw r0, 0x4(r3)
    bne L_801B0034
    cmplwi r3, 0x0
    beq L_801B0034
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L_801B0034:
    li r0, 0x0
    stw r0, 0x44(r30)
    L_801B003C:
    lwz r4, 0x40(r30)
    mr r3, r30
    lfs f0, lbl_80368B88(r0)
    stfs f0, 0x30(r4)
    bl fn_8013D7E0
    mr r3, r30
    li r4, 0x3
    bl fn_8000C040
    lis r3, lbl_80275248@ha
    li r4, 0x64
    addi r3, r3, lbl_80275248@l
    addi r3, r3, 0x36d
    bl fn_80144F04
    L_801B0070:
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_801B008C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r3, 0x6c(r3)
    lwz r3, 0xc(r3)
    bl fn_8011AFCC
    lwz r6, 0x6c(r31)
    mr r3, r31
    li r4, -0x1000
    li r5, 0x0
    lwz r31, 0x6c(r6)
    bl fn_8013D874
    cmplwi r3, 0x0
    beq L_801B00D4
    mr r4, r31
    bl fn_80162D90
    L_801B00D4:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801B00E8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    li r3, 0x54
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    lwz r30, 0x40(r31)
    lha r5, 0xa(r30)
    lha r4, 0xc(r30)
    subi r5, r5, 0x20
    addi r0, r4, 0x20
    extsh r29, r5
    extsh r28, r0
    bl fn_800C2218
    mr. r0, r3
    beq L_801B0154
    lha r4, 0x3e(r30)
    mr r5, r29
    mr r6, r28
    li r7, 0x108
    li r8, 0xd0
    li r9, 0x1f4
    bl fn_80131B28
    mr r0, r3
    L_801B0154:
    stw r0, 0x44(r31)
    lwz r4, 0x44(r31)
    cmplwi r4, 0x0
    beq L_801B0170
    lwz r3, 0x4(r4)
    addi r0, r3, 0x1
    stw r0, 0x4(r4)
    L_801B0170:
    lwz r3, 0x44(r31)
    li r4, 0x1
    li r0, 0x30
    sth r4, 0x8(r3)
    lwz r3, 0x44(r31)
    sth r0, 0x46(r3)
    lwz r3, 0x44(r31)
    bl fn_80132450
    lwz r4, 0x44(r31)
    li r5, 0x4
    li r0, 0x0
    mr r3, r31
    sth r5, 0x24(r4)
    lwz r4, 0x44(r31)
    stb r0, 0x3c(r4)
    lwz r4, 0x44(r31)
    bl fn_8013D9D4
    lwz r4, 0x44(r31)
    mr r3, r31
    li r5, 0x0
    li r6, 0x1
    bl fn_8013DBC4
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801B01E8(...) {
    nofralloc
    lfs f0, lbl_80368B98(r0)
    lwz r3, 0x40(r3)
    stfs f0, 0x30(r3)
    blr
}

asm void fn_801B01F8(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    li r4, 0x2
    li r5, 0x0
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    stw r30, 0x38(r1)
    stw r29, 0x34(r1)
    mr r29, r3
    stw r28, 0x30(r1)
    lwz r31, 0x40(r3)
    bl fn_8013D874
    lha r28, 0x3e(r31)
    mr r4, r3
    li r0, 0x1
    mr r3, r29
    stb r0, 0x3c(r31)
    mr r30, r4
    bl fn_8013D680
    lha r0, 0x3e(r31)
    cmpw r28, r0
    beq L_801B02E0
    lis r3, lbl_8032EDB8@ha
    addi r3, r3, lbl_8032EDB8@l
    bl fn_80164234
    clrlwi. r0, r3, 24
    beq L_801B02E0
    mr r4, r31
    addi r3, r1, 0x10
    lwz r12, 0x0(r31)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    mr r3, r31
    lwz r0, 0x10(r1)
    lwz r12, 0x0(r31)
    stw r0, 0x18(r1)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    lha r4, 0x18(r1)
    lis r5, 0x4330
    lha r0, 0x1a(r1)
    lis r7, lbl_8032EDB8@ha
    xoris r6, r4, 0x8000
    mr r4, r3
    stw r6, 0x24(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_80368B90(r0)
    addi r3, r7, lbl_8032EDB8@l
    stw r5, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r0, 0x2c(r1)
    fsubs f1, f0, f2
    stw r5, 0x28(r1)
    lfd f0, 0x28(r1)
    fsubs f2, f0, f2
    bl fn_801645C0
    L_801B02E0:
    li r0, -0x1
    li r3, 0x0
    stw r0, 0x3c(r30)
    lwz r4, lbl_80364B10(r0)
    rlwinm. r0, r4, 0, 27, 27
    beq L_801B0304
    rlwinm. r0, r4, 0, 26, 26
    bne L_801B0304
    li r3, 0x1
    L_801B0304:
    clrlwi. r0, r3, 24
    bne L_801B04A8
    lwz r3, lbl_80364C40(r0)
    lwz r4, 0x4(r3)
    lwz r0, 0x8(r3)
    xor r0, r0, r4
    and r28, r4, r0
    rlwinm. r0, r28, 0, 23, 23
    beq L_801B035C
    lis r3, lbl_8032EDB8@ha
    addi r3, r3, lbl_8032EDB8@l
    bl fn_80164234
    clrlwi. r0, r3, 24
    bne L_801B035C
    lis r3, lbl_80275248@ha
    li r4, 0x64
    addi r3, r3, lbl_80275248@l
    addi r3, r3, 0x34b
    bl fn_80144F04
    mr r3, r29
    bl fn_8000C158
    b L_801B04A8
    L_801B035C:
    rlwinm. r0, r28, 0, 20, 20
    beq L_801B0414
    lis r3, lbl_8032EDB8@ha
    addi r3, r3, lbl_8032EDB8@l
    bl fn_80164234
    clrlwi. r0, r3, 24
    bne L_801B0414
    mr r4, r31
    addi r3, r1, 0xc
    lwz r12, 0x0(r31)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    mr r3, r31
    lwz r0, 0xc(r1)
    lwz r12, 0x0(r31)
    stw r0, 0x14(r1)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    lha r4, 0x14(r1)
    lis r6, 0x4330
    lha r0, 0x16(r1)
    lis r7, lbl_8032EDB8@ha
    xoris r4, r4, 0x8000
    mr r5, r3
    stw r4, 0x2c(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_80368B90(r0)
    addi r3, r7, lbl_8032EDB8@l
    stw r6, 0x28(r1)
    mr r4, r29
    lfd f0, 0x28(r1)
    stw r0, 0x24(r1)
    fsubs f1, f0, f2
    stw r6, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f2, f0, f2
    bl fn_801649BC
    lis r3, lbl_8032EDB8@ha
    lwz r0, lbl_80366784(r0)
    addi r4, r3, lbl_8032EDB8@l
    lwz r3, 0x0(r4)
    or r0, r3, r0
    stw r0, 0x0(r4)
    b L_801B04A8
    L_801B0414:
    andi. r0, r28, 0xa00
    beq L_801B0440
    lis r3, lbl_8032EDB8@ha
    addi r3, r3, lbl_8032EDB8@l
    bl fn_80164234
    clrlwi. r0, r3, 24
    beq L_801B0440
    lis r3, lbl_8032EDB8@ha
    addi r3, r3, lbl_8032EDB8@l
    bl fn_80164800
    b L_801B04A8
    L_801B0440:
    rlwinm. r0, r28, 0, 22, 22
    beq L_801B04A8
    lis r3, lbl_8032EDB8@ha
    addi r3, r3, lbl_8032EDB8@l
    bl fn_80164234
    clrlwi. r0, r3, 24
    bne L_801B04A8
    li r3, 0x0
    li r0, 0x260
    stb r3, 0x3c(r31)
    mr r3, r29
    mr r4, r30
    addi r5, r1, 0x8
    lha r7, 0xc(r30)
    li r6, 0x0
    sth r0, 0x8(r1)
    sth r7, 0xa(r1)
    bl fn_8013DB38
    mr r3, r29
    li r4, 0x24
    bl fn_8000C040
    lis r3, lbl_80275248@ha
    li r4, 0x64
    addi r3, r3, lbl_80275248@l
    addi r3, r3, 0x36d
    bl fn_80144F04
    L_801B04A8:
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    lwz r28, 0x30(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_801B04C8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r4, 0x0
    li r5, 0x0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    stw r28, 0x10(r1)
    bl fn_8013D874
    mr. r30, r3
    bne L_801B050C
    lwz r30, 0x40(r29)
    mr r3, r29
    mr r4, r30
    bl fn_8013D9D4
    L_801B050C:
    lha r0, 0xa(r30)
    cmpwi r0, 0x138
    beq L_801B053C
    lha r7, 0xc(r30)
    li r0, 0x138
    mr r3, r29
    mr r4, r30
    sth r0, 0xc(r1)
    addi r5, r1, 0xc
    li r6, 0x0
    sth r7, 0xe(r1)
    bl fn_8013DB5C
    L_801B053C:
    li r3, 0x44
    bl fn_800C2218
    mr. r31, r3
    beq L_801B060C
    lis r4, lbl_8028A920@ha
    lis r5, lbl_8028CDA0@ha
    addi r0, r4, lbl_8028A920@l
    li r28, 0x0
    stw r0, 0x0(r31)
    addi r5, r5, lbl_8028CDA0@l
    li r12, -0x1
    li r0, 0x260
    stw r28, 0x4(r31)
    li r11, 0x148
    li r10, 0x349
    li r9, 0x18f
    stw r5, 0x0(r31)
    li r8, 0xe9
    li r7, 0x47
    li r6, 0xff
    sth r12, 0x8(r31)
    li r5, 0x226
    lfs f0, lbl_80368B88(r0)
    lis r4, lbl_80290CEC@ha
    sth r0, 0xa(r31)
    addi r0, r4, lbl_80290CEC@l
    sth r11, 0xc(r31)
    sth r10, 0xe(r31)
    sth r9, 0x10(r31)
    sth r28, 0x12(r31)
    sth r28, 0x14(r31)
    sth r8, 0x16(r31)
    sth r7, 0x18(r31)
    sth r28, 0x1a(r31)
    sth r28, 0x1c(r31)
    stb r6, 0x1e(r31)
    stb r6, 0x1f(r31)
    stb r6, 0x20(r31)
    stb r6, 0x21(r31)
    sth r5, 0x22(r31)
    sth r28, 0x24(r31)
    stfs f0, 0x28(r31)
    stfs f0, 0x2c(r31)
    stfs f0, 0x30(r31)
    stw r28, 0x34(r31)
    stw r28, 0x38(r31)
    stw r0, 0x0(r31)
    stw r12, 0x3c(r31)
    lwz r12, 0x0(r3)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    L_801B060C:
    li r3, 0x2
    li r0, 0x8
    sth r3, 0x8(r31)
    mr r3, r29
    mr r4, r31
    sth r0, 0x24(r31)
    bl fn_8013D9D4
    lha r7, 0xc(r31)
    li r0, 0x158
    mr r3, r29
    mr r4, r31
    sth r0, 0x8(r1)
    addi r5, r1, 0x8
    li r6, 0x0
    sth r7, 0xa(r1)
    bl fn_8013DB5C
    mr r3, r29
    mr r4, r30
    bl fn_8013D7E0
    lwz r6, 0x6c(r29)
    mr r3, r29
    li r4, -0x1000
    li r5, 0x0
    lwz r28, 0x6c(r6)
    bl fn_8013D874
    cmplwi r3, 0x0
    beq L_801B0680
    mr r4, r28
    bl fn_80162D90
    L_801B0680:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801B06A0(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    li r4, 0x0
    li r5, 0x0
    stw r0, 0x34(r1)
    addi r0, r1, 0x10
    li r6, 0x0
    li r7, 0x0
    stw r31, 0x2c(r1)
    mr r31, r3
    li r3, 0x1
    li r8, 0x1
    stw r30, 0x28(r1)
    li r30, 0x0
    li r9, 0x0
    li r10, 0x0
    stw r29, 0x24(r1)
    stw r0, 0x8(r1)
    bl fn_80014ABC
    li r29, 0x1
    L_801B06F0:
    clrlwi. r3, r29, 24
    beq L_801B0710
    subi r0, r3, 0x1
    lis r3, lbl_802AF5E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802AF5E4@l
    add r3, r0, r4
    b L_801B0714
    L_801B0710:
    li r3, 0x0
    L_801B0714:
    lwz r0, 0x188(r3)
    cmplwi r0, 0x0
    beq L_801B0750
    lwz r5, 0x190(r3)
    addi r4, r1, 0x10
    lbz r0, 0x8(r5)
    lbzx r0, r4, r0
    cmplwi r0, 0x0
    beq L_801B0750
    bl fn_80091500
    clrlwi r0, r3, 24
    cmplwi r0, 0x4
    bge L_801B0750
    li r30, 0x1
    b L_801B075C
    L_801B0750:
    addi r29, r29, 0x1
    cmpwi r29, 0x9f
    ble L_801B06F0
    L_801B075C:
    clrlwi. r0, r30, 24
    bne L_801B077C
    lis r3, lbl_8031E16C@ha
    addi r3, r3, lbl_8031E16C@l
    bl fn_800C1C88
    cmpwi r3, 0x0
    blt L_801B077C
    li r30, 0x1
    L_801B077C:
    clrlwi. r0, r30, 24
    beq L_801B0794
    lwz r3, 0x6c(r31)
    lwz r3, 0x8(r3)
    bl fn_8011AFCC
    b L_801B07D4
    L_801B0794:
    lwz r3, 0x6c(r31)
    lwz r3, 0x5c(r3)
    bl fn_8011AFCC
    lwz r6, 0x6c(r31)
    mr r3, r31
    li r4, -0x1000
    li r5, 0x0
    lwz r30, 0x84(r6)
    bl fn_8013D874
    cmplwi r3, 0x0
    beq L_801B07C8
    mr r4, r30
    bl fn_80162D90
    L_801B07C8:
    mr r3, r31
    li r4, 0x20
    bl fn_8000C040
    L_801B07D4:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801B07F0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802ED5C8@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    addi r3, r4, lbl_802ED5C8@l
    lbz r0, 0x8(r3)
    cmpwi r0, 0x81
    beq L_801B086C
    bge L_801B086C
    cmpwi r0, 0x80
    bge L_801B082C
    b L_801B086C
    L_801B082C:
    lwz r3, 0x6c(r30)
    lwz r3, 0x58(r3)
    bl fn_8011AFCC
    lwz r6, 0x6c(r30)
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    lwz r31, 0x88(r6)
    bl fn_8013D874
    cmplwi r3, 0x0
    beq L_801B0860
    mr r4, r31
    bl fn_80162D90
    L_801B0860:
    mr r3, r30
    li r4, 0x25
    bl fn_8000C040
    L_801B086C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801B0884(...) {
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
    beq L_801B08F0
    mr r4, r31
    bl fn_80162D90
    L_801B08F0:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801B0904(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    li r3, 0x4c
    bl fn_800C2218
    mr. r0, r3
    beq L_801B0944
    li r4, 0x138
    li r5, 0x6c
    li r6, 0x108
    li r7, 0xd0
    li r8, 0x226
    bl fn_801B0C2C
    mr r0, r3
    L_801B0944:
    stw r0, 0x40(r31)
    lwz r4, 0x40(r31)
    cmplwi r4, 0x0
    beq L_801B0960
    lwz r3, 0x4(r4)
    addi r0, r3, 0x1
    stw r0, 0x4(r4)
    L_801B0960:
    lwz r3, 0x40(r31)
    li r4, 0x0
    li r0, 0x38
    sth r4, 0x8(r3)
    lwz r3, 0x40(r31)
    sth r0, 0x46(r3)
    lwz r3, 0x40(r31)
    bl fn_80132450
    lwz r4, 0x40(r31)
    li r5, 0x8
    li r0, 0x0
    mr r3, r31
    sth r5, 0x24(r4)
    lwz r4, 0x40(r31)
    stb r0, 0x3c(r4)
    lwz r4, 0x40(r31)
    bl fn_8013D9D4
    lwz r3, 0x6c(r31)
    mr r4, r31
    lwz r3, 0x4(r3)
    bl fn_8011B108
    lwz r6, 0x6c(r31)
    mr r3, r31
    li r4, -0x1000
    li r5, 0x0
    lwz r31, 0x80(r6)
    bl fn_8013D874
    cmplwi r3, 0x0
    beq L_801B09DC
    mr r4, r31
    bl fn_80162D90
    L_801B09DC:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801B09F0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    li r3, 0x5c
    bl fn_800C2218
    mr. r31, r3
    beq L_801B0B00
    lis r3, lbl_8028A920@ha
    lis r5, lbl_8028CDA0@ha
    addi r0, r3, lbl_8028A920@l
    lis r4, lbl_8028E7AC@ha
    stw r0, 0x0(r31)
    li r12, 0x0
    lis r3, lbl_8028E780@ha
    addi r5, r5, lbl_8028CDA0@l
    stw r12, 0x4(r31)
    li r0, -0x1
    li r11, 0x190
    li r10, 0x260
    stw r5, 0x0(r31)
    li r9, 0x1c0
    li r8, 0x30
    li r7, 0xff
    sth r0, 0x8(r31)
    li r6, 0x5a
    lfs f0, lbl_80368B88(r0)
    addi r5, r4, lbl_8028E7AC@l
    sth r12, 0xa(r31)
    li r4, 0x1
    addi r0, r3, lbl_8028E780@l
    sth r11, 0xc(r31)
    sth r10, 0xe(r31)
    sth r9, 0x10(r31)
    sth r12, 0x12(r31)
    sth r12, 0x14(r31)
    sth r10, 0x16(r31)
    sth r8, 0x18(r31)
    sth r12, 0x1a(r31)
    sth r12, 0x1c(r31)
    stb r7, 0x1e(r31)
    stb r7, 0x1f(r31)
    stb r7, 0x20(r31)
    stb r7, 0x21(r31)
    sth r6, 0x22(r31)
    sth r12, 0x24(r31)
    stfs f0, 0x28(r31)
    stfs f0, 0x2c(r31)
    stfs f0, 0x30(r31)
    stw r12, 0x34(r31)
    stw r12, 0x38(r31)
    stw r5, 0x0(r31)
    stw r12, 0x3c(r31)
    stw r12, 0x40(r31)
    stw r12, 0x44(r31)
    stw r12, 0x40(r31)
    stw r12, 0x48(r31)
    stb r4, 0x4c(r31)
    sth r12, 0x4e(r31)
    sth r12, 0x50(r31)
    sth r12, 0x52(r31)
    sth r12, 0x54(r31)
    stw r0, 0x0(r31)
    stw r4, 0x58(r31)
    sth r8, 0x4e(r31)
    sth r8, 0x52(r31)
    L_801B0B00:
    li r0, -0x1000
    lis r3, lbl_80275248@ha
    sth r0, 0x8(r31)
    li r0, 0x1
    addi r3, r3, lbl_80275248@l
    stw r0, 0x48(r31)
    addi r3, r3, 0x38b
    bl strlen
    lis r4, lbl_80275248@ha
    mr r5, r3
    addi r4, r4, lbl_80275248@l
    addi r3, r31, 0x3c
    addi r4, r4, 0x38b
    bl fn_800C70B0
    lwz r5, 0x34(r31)
    li r0, 0x1
    mr r3, r30
    mr r4, r31
    ori r5, r5, 0x10
    stw r5, 0x34(r31)
    stw r0, 0x58(r31)
    bl fn_8013D9D4
    lwz r6, 0x6c(r30)
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    lwz r30, 0x80(r6)
    bl fn_8013D874
    cmplwi r3, 0x0
    beq L_801B0B80
    mr r4, r30
    bl fn_80162D90
    L_801B0B80:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801B0B98(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_801325B0
    lis r3, lbl_8028C2C8@ha
    li r4, 0x0
    addi r3, r3, lbl_8028C2C8@l
    li r0, 0x1
    stw r3, 0x0(r31)
    addi r3, r31, 0x60
    stw r4, 0x4c(r31)
    stb r0, 0x50(r31)
    bl fn_8001BF18
    lha r8, 0xc(r31)
    li r4, 0x2
    lha r7, 0x10(r31)
    li r0, 0x8
    lha r6, 0xa(r31)
    mr r3, r31
    lha r5, 0xe(r31)
    subf r7, r8, r7
    extsh r7, r7
    sth r4, 0x12(r31)
    subf r4, r6, r5
    extsh r4, r4
    subi r5, r7, 0x8
    sth r0, 0x14(r31)
    subi r4, r4, 0x2
    sth r4, 0x16(r31)
    sth r5, 0x18(r31)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801B0C2C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_801325B0
    lis r4, lbl_8028C340@ha
    mr r3, r31
    addi r0, r4, lbl_8028C340@l
    stw r0, 0x0(r31)
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
