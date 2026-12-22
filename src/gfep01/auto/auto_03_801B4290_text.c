extern void fn_801B4290(...);
extern void fn_801B4480(...);
extern void fn_801B4500(...);
extern void fn_801B4878(...);
extern void fn_801B4C70(...);
extern void fn_801B4CCC(...);
extern void fn_801B4DCC(...);
extern void fn_801B4DDC(...);
extern void fn_801B50AC(...);
extern void fn_801B5284(...);
extern void fn_801B53D4(...);
extern void fn_801B5468(...);
extern void fn_801B54E8(...);
extern void fn_801B55D4(...);
extern void fn_801B577C(...);
extern void fn_801B5810(...);
extern void fn_8000C198(...);
extern void fn_8000C2B0(...);
extern void fn_800153D4(...);
extern void fn_8001C874(...);
extern void fn_8001D3EC(...);
extern void fn_8001D960(...);
extern void fn_80024464(...);
extern void fn_800945B4(...);
extern void fn_800C4344(...);
extern void fn_800C48D4(...);
extern void fn_800C9F5C(...);
extern void fn_8011E1F4(...);
extern void fn_8011E360(...);
extern void fn_801350B0(...);
extern void fn_80135228(...);
extern void fn_80135B18(...);
extern void fn_80135C78(...);
extern void fn_8013CABC(...);
extern void fn_80140D74(...);
extern void fn_80140ED4(...);
extern void fn_80140F68(...);
extern void fn_801410C8(...);
extern void fn_8014122C(...);
extern void fn_80141250(...);
extern void fn_80141298(...);
extern void fn_801412B8(...);
extern void fn_80148640(...);
extern void fn_80166CA8(...);
extern void fn_80168188(...);
extern void fn_801681CC(...);
extern void fn_801685E0(...);
extern void fn_80168820(...);
extern void fn_801688BC(...);
extern void fn_801689EC(...);
extern void fn_801928B8(...);
extern unsigned char lbl_80285910;
extern unsigned char lbl_80299D84;
extern unsigned char lbl_8029B760;
extern unsigned char lbl_8029B7D8;
extern unsigned char lbl_8029C298;
extern unsigned char lbl_8029DD78;
extern unsigned char lbl_8029DDA4;
extern unsigned char lbl_802A02EC;
extern unsigned char lbl_802A0350;
extern unsigned char lbl_802A0384;
extern unsigned char lbl_802BB9C4;
extern unsigned char lbl_802F99A8;
extern unsigned char lbl_8032A0AC;
extern unsigned char lbl_8033A708;
extern unsigned char lbl_8033AD68;
extern unsigned char lbl_803753B0;
extern unsigned char lbl_803754E0;
extern unsigned char lbl_803764E0;
extern unsigned char lbl_803770D4;
extern unsigned char lbl_80379480;
extern unsigned char lbl_80379488;
extern unsigned char lbl_80379490;
extern void strlen(...);

asm void fn_801B4290(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_802F99A8@ha
    stw r0, 0x24(r1)
    addi r4, r4, lbl_802F99A8@l
    stw r31, 0x1c(r1)
    mr r31, r3
    stw r30, 0x18(r1)
    lbz r0, 0x8(r4)
    cmpwi r0, 0x81
    beq L_801B4468
    bge L_801B4468
    cmpwi r0, 0x80
    bge L_801B42CC
    b L_801B4468
    L_801B42CC:
    lwz r4, 0x4c(r31)
    li r0, 0x260
    addi r5, r1, 0x14
    li r6, 0x0
    lha r7, 0xc(r4)
    sth r0, 0x14(r1)
    sth r7, 0x16(r1)
    bl fn_8014122C
    lwz r3, 0x4c(r31)
    cmplwi r3, 0x0
    beq L_801B432C
    lwz r4, 0x4(r3)
    subic. r0, r4, 0x1
    stw r0, 0x4(r3)
    bne L_801B4324
    cmplwi r3, 0x0
    beq L_801B4324
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L_801B4324:
    li r0, 0x0
    stw r0, 0x4c(r31)
    L_801B432C:
    lwz r3, 0x40(r31)
    lha r0, 0x3e(r3)
    cmpwi r0, 0x4
    beq L_801B43AC
    lwz r3, 0x50(r31)
    li r4, 0x0
    bl fn_801928B8
    lwz r4, 0x50(r31)
    li r0, 0x260
    mr r3, r31
    addi r5, r1, 0x10
    lha r7, 0xc(r4)
    li r6, 0x0
    sth r0, 0x10(r1)
    sth r7, 0x12(r1)
    bl fn_8014122C
    lwz r3, 0x50(r31)
    cmplwi r3, 0x0
    beq L_801B43AC
    lwz r4, 0x4(r3)
    subic. r0, r4, 0x1
    stw r0, 0x4(r3)
    bne L_801B43A4
    cmplwi r3, 0x0
    beq L_801B43A4
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L_801B43A4:
    li r0, 0x0
    stw r0, 0x50(r31)
    L_801B43AC:
    lwz r30, 0x40(r31)
    mr r3, r31
    mr r4, r30
    bl fn_801410C8
    lha r7, 0xc(r30)
    li r0, 0x138
    mr r3, r31
    mr r4, r30
    sth r0, 0xc(r1)
    addi r5, r1, 0xc
    li r6, 0x0
    sth r7, 0xe(r1)
    bl fn_80141250
    lwz r30, 0x44(r31)
    li r0, 0x8
    mr r3, r31
    sth r0, 0x24(r30)
    mr r4, r30
    bl fn_801410C8
    lha r7, 0xc(r30)
    li r0, 0x118
    mr r3, r31
    mr r4, r30
    sth r0, 0x8(r1)
    addi r5, r1, 0x8
    li r6, 0x0
    sth r7, 0xa(r1)
    bl fn_80141250
    mr r3, r31
    mr r4, r30
    bl fn_80140ED4
    lwz r3, 0x6c(r31)
    lwz r3, 0xc(r3)
    bl fn_8011E1F4
    lwz r6, 0x6c(r31)
    mr r3, r31
    li r4, -0x1000
    li r5, 0x0
    lwz r30, 0x6c(r6)
    bl fn_80140F68
    cmplwi r3, 0x0
    beq L_801B445C
    mr r4, r30
    bl fn_80166CA8
    L_801B445C:
    mr r3, r31
    li r4, 0x7
    bl fn_8000C198
    L_801B4468:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801B4480(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    li r3, 0x0
    bl fn_8013CABC
    li r0, 0x178
    li r6, 0x3c
    sth r0, 0x8(r3)
    li r0, 0x1
    mr r4, r31
    li r5, 0x0
    sth r6, 0xa(r3)
    stb r0, 0x24(r3)
    bl fn_80024464
    lwz r6, 0x6c(r31)
    mr r3, r31
    li r4, -0x1000
    li r5, 0x0
    lwz r31, 0x8c(r6)
    bl fn_80140F68
    cmplwi r3, 0x0
    beq L_801B44EC
    mr r4, r31
    bl fn_80166CA8
    L_801B44EC:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801B4500(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    lwz r0, 0x4c(r3)
    cmplwi r0, 0x0
    bne L_801B4664
    li r3, 0x50
    bl fn_800C48D4
    mr. r31, r3
    beq L_801B460C
    lis r4, lbl_80299D84@ha
    lis r5, lbl_8029C298@ha
    addi r0, r4, lbl_80299D84@l
    li r11, 0x0
    stw r0, 0x0(r31)
    addi r6, r5, lbl_8029C298@l
    li r5, -0x1
    li r0, 0x260
    stw r11, 0x4(r31)
    li r10, 0x74
    li r9, 0x368
    li r8, 0x108
    stw r6, 0x0(r31)
    li r7, 0xff
    li r6, 0xbe
    lfs f0, lbl_80379480(r0)
    sth r5, 0x8(r31)
    lis r4, lbl_802A0384@ha
    addi r5, r4, lbl_802A0384@l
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
    L_801B460C:
    stw r31, 0x4c(r30)
    lwz r4, 0x4c(r30)
    cmplwi r4, 0x0
    beq L_801B4628
    lwz r3, 0x4(r4)
    addi r0, r3, 0x1
    stw r0, 0x4(r4)
    L_801B4628:
    lwz r3, 0x4c(r30)
    li r0, 0x4
    li r6, 0x8
    li r5, 0x1
    sth r0, 0x8(r3)
    li r4, 0x0
    la r0, lbl_803764E0
    lwz r3, 0x4c(r30)
    sth r6, 0x24(r3)
    lwz r3, 0x4c(r30)
    stb r5, 0x48(r3)
    lwz r3, 0x4c(r30)
    stb r4, 0x44(r3)
    lwz r3, 0x4c(r30)
    stw r0, 0x3c(r3)
    L_801B4664:
    mr r3, r30
    li r4, 0x4
    li r5, 0x0
    bl fn_80140F68
    cmplwi r3, 0x0
    bne L_801B4688
    lwz r4, 0x4c(r30)
    mr r3, r30
    bl fn_801410C8
    L_801B4688:
    lwz r3, 0x4c(r30)
    la r0, lbl_803764E0
    stw r0, 0x3c(r3)
    lwz r4, 0x4c(r30)
    lha r0, 0xa(r4)
    cmpwi r0, 0x138
    beq L_801B46C4
    lha r7, 0xc(r4)
    li r0, 0x138
    mr r3, r30
    addi r5, r1, 0xc
    sth r0, 0xc(r1)
    li r6, 0x0
    sth r7, 0xe(r1)
    bl fn_80141250
    L_801B46C4:
    lwz r3, 0x40(r30)
    lha r0, 0x3e(r3)
    cmpwi r0, 0x4
    beq L_801B4854
    lwz r0, 0x50(r30)
    cmplwi r0, 0x0
    bne L_801B47F4
    li r3, 0x58
    bl fn_800C48D4
    mr. r31, r3
    beq L_801B47C0
    lis r4, lbl_80299D84@ha
    lis r5, lbl_8029C298@ha
    addi r0, r4, lbl_80299D84@l
    li r12, 0x0
    stw r0, 0x0(r31)
    addi r6, r5, lbl_8029C298@l
    lis r4, lbl_802A0350@ha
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
    lfs f0, lbl_80379480(r0)
    sth r0, 0xa(r31)
    addi r4, r4, lbl_802A0350@l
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
    L_801B47C0:
    stw r31, 0x50(r30)
    lwz r4, 0x50(r30)
    cmplwi r4, 0x0
    beq L_801B47DC
    lwz r3, 0x4(r4)
    addi r0, r3, 0x1
    stw r0, 0x4(r4)
    L_801B47DC:
    lwz r3, 0x50(r30)
    li r4, 0x5
    li r0, 0x8
    sth r4, 0x8(r3)
    lwz r3, 0x50(r30)
    sth r0, 0x24(r3)
    L_801B47F4:
    lwz r3, 0x50(r30)
    la r4, lbl_803764E0
    bl fn_801928B8
    mr r3, r30
    li r4, 0x5
    li r5, 0x0
    bl fn_80140F68
    cmplwi r3, 0x0
    bne L_801B4824
    lwz r4, 0x50(r30)
    mr r3, r30
    bl fn_801410C8
    L_801B4824:
    lwz r4, 0x50(r30)
    lha r0, 0xa(r4)
    cmpwi r0, 0x138
    beq L_801B4854
    lha r7, 0xc(r4)
    li r0, 0x138
    mr r3, r30
    addi r5, r1, 0x8
    sth r0, 0x8(r1)
    li r6, 0x0
    sth r7, 0xa(r1)
    bl fn_80141250
    L_801B4854:
    lwz r3, 0x6c(r30)
    lwz r3, 0x10(r3)
    bl fn_8011E1F4
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801B4878(...) {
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
    bl fn_80140F68
    mr r31, r3
    lwz r3, 0x44(r30)
    bl fn_801350B0
    lwz r4, 0x44(r30)
    mr r5, r3
    li r0, 0x1
    mr r3, r30
    stb r0, 0x3c(r4)
    mr r29, r5
    bl fn_80140D74
    lwz r3, 0x44(r30)
    bl fn_801350B0
    cmplw r29, r3
    beq L_801B4978
    lwz r3, 0x44(r30)
    bl fn_801350B0
    lwz r0, lbl_803764E0(r0)
    mr r29, r3
    cmplw r0, r29
    beq L_801B48FC
    mr r4, r29
    la r3, lbl_803764E0
    bl fn_8001D960
    L_801B48FC:
    lis r3, lbl_8033AD68@ha
    addi r3, r3, lbl_8033AD68@l
    bl fn_80168188
    clrlwi. r0, r3, 24
    beq L_801B4978
    lwz r4, 0x44(r30)
    addi r3, r1, 0x14
    lwz r12, 0x0(r4)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    lwz r0, 0x14(r1)
    lis r5, 0x4330
    lis r3, lbl_8033AD68@ha
    stw r5, 0x20(r1)
    lfd f2, lbl_80379488(r0)
    addi r3, r3, lbl_8033AD68@l
    stw r0, 0x1c(r1)
    la r4, lbl_803764E0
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
    bl fn_801681CC
    L_801B4978:
    lwz r0, lbl_803764E0(r0)
    cmplw r0, r29
    beq L_801B4990
    mr r4, r29
    la r3, lbl_803764E0
    bl fn_8001D960
    L_801B4990:
    la r3, lbl_803764E0
    bl fn_8001D3EC
    clrlwi r0, r3, 16
    li r3, 0x0
    stw r0, 0x3c(r31)
    lwz r4, lbl_803753B0(r0)
    rlwinm. r0, r4, 0, 27, 27
    beq L_801B49BC
    rlwinm. r0, r4, 0, 26, 26
    bne L_801B49BC
    li r3, 0x1
    L_801B49BC:
    clrlwi. r0, r3, 24
    bne L_801B4C54
    lwz r3, lbl_803754E0(r0)
    lwz r4, 0x4(r3)
    lwz r0, 0x8(r3)
    xor r0, r0, r4
    and r29, r4, r0
    rlwinm. r0, r29, 0, 23, 23
    beq L_801B4AD4
    lis r3, lbl_8033AD68@ha
    addi r3, r3, lbl_8033AD68@l
    bl fn_80168188
    clrlwi. r0, r3, 24
    bne L_801B4AD4
    lis r3, lbl_8033A708@ha
    lwz r4, 0x3c(r31)
    addi r3, r3, lbl_8033A708@l
    lwz r0, 0x18(r3)
    cmpw r4, r0
    ble L_801B4A64
    lis r3, lbl_80285910@ha
    li r4, 0x64
    addi r3, r3, lbl_80285910@l
    addi r3, r3, 0x3c9
    bl fn_80148640
    lwz r3, 0x6c(r30)
    lwz r3, 0x38(r3)
    bl fn_8011E1F4
    lwz r6, 0x6c(r30)
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    lwz r29, 0x84(r6)
    bl fn_80140F68
    cmplwi r3, 0x0
    beq L_801B4A54
    mr r4, r29
    bl fn_80166CA8
    L_801B4A54:
    mr r3, r30
    li r4, 0x1c
    bl fn_8000C198
    b L_801B4C54
    L_801B4A64:
    lis r3, lbl_80285910@ha
    li r4, 0x64
    addi r3, r3, lbl_80285910@l
    addi r3, r3, 0x397
    bl fn_80148640
    lwz r4, 0x40(r30)
    li r0, 0x260
    mr r3, r30
    addi r5, r1, 0x10
    lha r7, 0xc(r4)
    li r6, 0x0
    sth r0, 0x10(r1)
    sth r7, 0x12(r1)
    bl fn_8014122C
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
    bl fn_8014122C
    mr r3, r30
    bl fn_8000C2B0
    b L_801B4C54
    L_801B4AD4:
    rlwinm. r0, r29, 0, 20, 20
    beq L_801B4B78
    lis r3, lbl_8033AD68@ha
    addi r3, r3, lbl_8033AD68@l
    bl fn_80168188
    clrlwi. r0, r3, 24
    bne L_801B4B78
    lwz r4, 0x44(r30)
    addi r3, r1, 0x8
    lwz r12, 0x0(r4)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    lwz r0, 0x8(r1)
    lis r6, 0x4330
    lis r3, lbl_8033AD68@ha
    stw r6, 0x28(r1)
    lfd f2, lbl_80379488(r0)
    addi r3, r3, lbl_8033AD68@l
    stw r0, 0x18(r1)
    mr r4, r30
    la r5, lbl_803764E0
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
    bl fn_801688BC
    lis r3, lbl_8033AD68@ha
    lwz r0, lbl_803770D4(r0)
    addi r4, r3, lbl_8033AD68@l
    lwz r3, 0x0(r4)
    or r0, r3, r0
    stw r0, 0x0(r4)
    b L_801B4C54
    L_801B4B78:
    andi. r0, r29, 0xa00
    beq L_801B4BA4
    lis r3, lbl_8033AD68@ha
    addi r3, r3, lbl_8033AD68@l
    bl fn_80168188
    clrlwi. r0, r3, 24
    beq L_801B4BA4
    lis r3, lbl_8033AD68@ha
    addi r3, r3, lbl_8033AD68@l
    bl fn_80168820
    b L_801B4C54
    L_801B4BA4:
    rlwinm. r0, r29, 0, 22, 22
    beq L_801B4C54
    lis r3, lbl_8033AD68@ha
    addi r3, r3, lbl_8033AD68@l
    bl fn_80168188
    clrlwi. r0, r3, 24
    bne L_801B4C54
    lwz r4, 0x44(r30)
    li r0, 0x4
    mr r3, r30
    li r5, 0x0
    sth r0, 0x24(r4)
    li r6, 0x1
    lwz r4, 0x44(r30)
    bl fn_80141298
    lwz r3, 0x44(r30)
    cmplwi r3, 0x0
    beq L_801B4C20
    lwz r4, 0x4(r3)
    subic. r0, r4, 0x1
    stw r0, 0x4(r3)
    bne L_801B4C18
    cmplwi r3, 0x0
    beq L_801B4C18
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L_801B4C18:
    li r0, 0x0
    stw r0, 0x44(r30)
    L_801B4C20:
    lwz r4, 0x40(r30)
    mr r3, r30
    lfs f0, lbl_80379480(r0)
    stfs f0, 0x30(r4)
    bl fn_80140ED4
    mr r3, r30
    li r4, 0x3
    bl fn_8000C198
    lis r3, lbl_80285910@ha
    li r4, 0x64
    addi r3, r3, lbl_80285910@l
    addi r3, r3, 0x3b9
    bl fn_80148640
    L_801B4C54:
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_801B4C70(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r3, 0x6c(r3)
    lwz r3, 0xc(r3)
    bl fn_8011E1F4
    lwz r6, 0x6c(r31)
    mr r3, r31
    li r4, -0x1000
    li r5, 0x0
    lwz r31, 0x6c(r6)
    bl fn_80140F68
    cmplwi r3, 0x0
    beq L_801B4CB8
    mr r4, r31
    bl fn_80166CA8
    L_801B4CB8:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801B4CCC(...) {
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
    bl fn_800C48D4
    mr. r0, r3
    beq L_801B4D38
    lha r4, 0x3e(r30)
    mr r5, r29
    mr r6, r28
    li r7, 0x118
    li r8, 0xd0
    li r9, 0x1f4
    bl fn_80135228
    mr r0, r3
    L_801B4D38:
    stw r0, 0x44(r31)
    lwz r4, 0x44(r31)
    cmplwi r4, 0x0
    beq L_801B4D54
    lwz r3, 0x4(r4)
    addi r0, r3, 0x1
    stw r0, 0x4(r4)
    L_801B4D54:
    lwz r3, 0x44(r31)
    li r4, 0x1
    li r0, 0x30
    sth r4, 0x8(r3)
    lwz r3, 0x44(r31)
    sth r0, 0x46(r3)
    lwz r3, 0x44(r31)
    bl fn_80135B18
    lwz r4, 0x44(r31)
    li r5, 0x4
    li r0, 0x0
    mr r3, r31
    sth r5, 0x24(r4)
    lwz r4, 0x44(r31)
    stb r0, 0x3c(r4)
    lwz r4, 0x44(r31)
    bl fn_801410C8
    lwz r4, 0x44(r31)
    mr r3, r31
    li r5, 0x0
    li r6, 0x1
    bl fn_801412B8
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801B4DCC(...) {
    nofralloc
    lfs f0, lbl_80379490(r0)
    lwz r3, 0x40(r3)
    stfs f0, 0x30(r3)
    blr
}

asm void fn_801B4DDC(...) {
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
    bl fn_80140F68
    lha r28, 0x3e(r31)
    mr r4, r3
    li r0, 0x1
    mr r3, r29
    stb r0, 0x3c(r31)
    mr r30, r4
    bl fn_80140D74
    lha r0, 0x3e(r31)
    cmpw r28, r0
    beq L_801B4EC4
    lis r3, lbl_8033AD68@ha
    addi r3, r3, lbl_8033AD68@l
    bl fn_80168188
    clrlwi. r0, r3, 24
    beq L_801B4EC4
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
    lis r7, lbl_8033AD68@ha
    xoris r6, r4, 0x8000
    mr r4, r3
    stw r6, 0x24(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_80379488(r0)
    addi r3, r7, lbl_8033AD68@l
    stw r5, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r0, 0x2c(r1)
    fsubs f1, f0, f2
    stw r5, 0x28(r1)
    lfd f0, 0x28(r1)
    fsubs f2, f0, f2
    bl fn_801685E0
    L_801B4EC4:
    li r0, -0x1
    li r3, 0x0
    stw r0, 0x3c(r30)
    lwz r4, lbl_803753B0(r0)
    rlwinm. r0, r4, 0, 27, 27
    beq L_801B4EE8
    rlwinm. r0, r4, 0, 26, 26
    bne L_801B4EE8
    li r3, 0x1
    L_801B4EE8:
    clrlwi. r0, r3, 24
    bne L_801B508C
    lwz r3, lbl_803754E0(r0)
    lwz r4, 0x4(r3)
    lwz r0, 0x8(r3)
    xor r0, r0, r4
    and r28, r4, r0
    rlwinm. r0, r28, 0, 23, 23
    beq L_801B4F40
    lis r3, lbl_8033AD68@ha
    addi r3, r3, lbl_8033AD68@l
    bl fn_80168188
    clrlwi. r0, r3, 24
    bne L_801B4F40
    lis r3, lbl_80285910@ha
    li r4, 0x64
    addi r3, r3, lbl_80285910@l
    addi r3, r3, 0x397
    bl fn_80148640
    mr r3, r29
    bl fn_8000C2B0
    b L_801B508C
    L_801B4F40:
    rlwinm. r0, r28, 0, 20, 20
    beq L_801B4FF8
    lis r3, lbl_8033AD68@ha
    addi r3, r3, lbl_8033AD68@l
    bl fn_80168188
    clrlwi. r0, r3, 24
    bne L_801B4FF8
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
    lis r7, lbl_8033AD68@ha
    xoris r4, r4, 0x8000
    mr r5, r3
    stw r4, 0x2c(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_80379488(r0)
    addi r3, r7, lbl_8033AD68@l
    stw r6, 0x28(r1)
    mr r4, r29
    lfd f0, 0x28(r1)
    stw r0, 0x24(r1)
    fsubs f1, f0, f2
    stw r6, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f2, f0, f2
    bl fn_801689EC
    lis r3, lbl_8033AD68@ha
    lwz r0, lbl_803770D4(r0)
    addi r4, r3, lbl_8033AD68@l
    lwz r3, 0x0(r4)
    or r0, r3, r0
    stw r0, 0x0(r4)
    b L_801B508C
    L_801B4FF8:
    andi. r0, r28, 0xa00
    beq L_801B5024
    lis r3, lbl_8033AD68@ha
    addi r3, r3, lbl_8033AD68@l
    bl fn_80168188
    clrlwi. r0, r3, 24
    beq L_801B5024
    lis r3, lbl_8033AD68@ha
    addi r3, r3, lbl_8033AD68@l
    bl fn_80168820
    b L_801B508C
    L_801B5024:
    rlwinm. r0, r28, 0, 22, 22
    beq L_801B508C
    lis r3, lbl_8033AD68@ha
    addi r3, r3, lbl_8033AD68@l
    bl fn_80168188
    clrlwi. r0, r3, 24
    bne L_801B508C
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
    bl fn_8014122C
    mr r3, r29
    li r4, 0x24
    bl fn_8000C198
    lis r3, lbl_80285910@ha
    li r4, 0x64
    addi r3, r3, lbl_80285910@l
    addi r3, r3, 0x3b9
    bl fn_80148640
    L_801B508C:
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    lwz r28, 0x30(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_801B50AC(...) {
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
    bl fn_80140F68
    mr. r30, r3
    bne L_801B50F0
    lwz r30, 0x40(r29)
    mr r3, r29
    mr r4, r30
    bl fn_801410C8
    L_801B50F0:
    lha r0, 0xa(r30)
    cmpwi r0, 0x138
    beq L_801B5120
    lha r7, 0xc(r30)
    li r0, 0x138
    mr r3, r29
    mr r4, r30
    sth r0, 0xc(r1)
    addi r5, r1, 0xc
    li r6, 0x0
    sth r7, 0xe(r1)
    bl fn_80141250
    L_801B5120:
    li r3, 0x44
    bl fn_800C48D4
    mr. r31, r3
    beq L_801B51F0
    lis r4, lbl_80299D84@ha
    lis r5, lbl_8029C298@ha
    addi r0, r4, lbl_80299D84@l
    li r28, 0x0
    stw r0, 0x0(r31)
    addi r5, r5, lbl_8029C298@l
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
    lfs f0, lbl_80379480(r0)
    lis r4, lbl_802A02EC@ha
    sth r0, 0xa(r31)
    addi r0, r4, lbl_802A02EC@l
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
    L_801B51F0:
    li r3, 0x2
    li r0, 0x8
    sth r3, 0x8(r31)
    mr r3, r29
    mr r4, r31
    sth r0, 0x24(r31)
    bl fn_801410C8
    lha r7, 0xc(r31)
    li r0, 0x158
    mr r3, r29
    mr r4, r31
    sth r0, 0x8(r1)
    addi r5, r1, 0x8
    li r6, 0x0
    sth r7, 0xa(r1)
    bl fn_80141250
    mr r3, r29
    mr r4, r30
    bl fn_80140ED4
    lwz r6, 0x6c(r29)
    mr r3, r29
    li r4, -0x1000
    li r5, 0x0
    lwz r28, 0x6c(r6)
    bl fn_80140F68
    cmplwi r3, 0x0
    beq L_801B5264
    mr r4, r28
    bl fn_80166CA8
    L_801B5264:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801B5284(...) {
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
    bl fn_800153D4
    li r29, 0x1
    L_801B52D4:
    clrlwi. r3, r29, 24
    beq L_801B52F4
    subi r0, r3, 0x1
    lis r3, lbl_802BB9C4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802BB9C4@l
    add r3, r0, r4
    b L_801B52F8
    L_801B52F4:
    li r3, 0x0
    L_801B52F8:
    lwz r0, 0x188(r3)
    cmplwi r0, 0x0
    beq L_801B5334
    lwz r5, 0x190(r3)
    addi r4, r1, 0x10
    lbz r0, 0x8(r5)
    lbzx r0, r4, r0
    cmplwi r0, 0x0
    beq L_801B5334
    bl fn_800945B4
    clrlwi r0, r3, 24
    cmplwi r0, 0x4
    bge L_801B5334
    li r30, 0x1
    b L_801B5340
    L_801B5334:
    addi r29, r29, 0x1
    cmpwi r29, 0x9f
    ble L_801B52D4
    L_801B5340:
    clrlwi. r0, r30, 24
    bne L_801B5360
    lis r3, lbl_8032A0AC@ha
    addi r3, r3, lbl_8032A0AC@l
    bl fn_800C4344
    cmpwi r3, 0x0
    blt L_801B5360
    li r30, 0x1
    L_801B5360:
    clrlwi. r0, r30, 24
    beq L_801B5378
    lwz r3, 0x6c(r31)
    lwz r3, 0x8(r3)
    bl fn_8011E1F4
    b L_801B53B8
    L_801B5378:
    lwz r3, 0x6c(r31)
    lwz r3, 0x5c(r3)
    bl fn_8011E1F4
    lwz r6, 0x6c(r31)
    mr r3, r31
    li r4, -0x1000
    li r5, 0x0
    lwz r30, 0x84(r6)
    bl fn_80140F68
    cmplwi r3, 0x0
    beq L_801B53AC
    mr r4, r30
    bl fn_80166CA8
    L_801B53AC:
    mr r3, r31
    li r4, 0x20
    bl fn_8000C198
    L_801B53B8:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801B53D4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802F99A8@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    addi r3, r4, lbl_802F99A8@l
    lbz r0, 0x8(r3)
    cmpwi r0, 0x81
    beq L_801B5450
    bge L_801B5450
    cmpwi r0, 0x80
    bge L_801B5410
    b L_801B5450
    L_801B5410:
    lwz r3, 0x6c(r30)
    lwz r3, 0x58(r3)
    bl fn_8011E1F4
    lwz r6, 0x6c(r30)
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    lwz r31, 0x88(r6)
    bl fn_80140F68
    cmplwi r3, 0x0
    beq L_801B5444
    mr r4, r31
    bl fn_80166CA8
    L_801B5444:
    mr r3, r30
    li r4, 0x25
    bl fn_8000C198
    L_801B5450:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801B5468(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    li r3, 0x0
    bl fn_8013CABC
    li r0, 0x178
    li r6, 0x3c
    sth r0, 0x8(r3)
    li r0, 0x1
    mr r4, r31
    li r5, 0x0
    sth r6, 0xa(r3)
    stb r0, 0x24(r3)
    bl fn_80024464
    lwz r6, 0x6c(r31)
    mr r3, r31
    li r4, -0x1000
    li r5, 0x0
    lwz r31, 0x8c(r6)
    bl fn_80140F68
    cmplwi r3, 0x0
    beq L_801B54D4
    mr r4, r31
    bl fn_80166CA8
    L_801B54D4:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801B54E8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    li r3, 0x4c
    bl fn_800C48D4
    mr. r0, r3
    beq L_801B5528
    li r4, 0x138
    li r5, 0x6c
    li r6, 0x108
    li r7, 0xd0
    li r8, 0x226
    bl fn_801B5810
    mr r0, r3
    L_801B5528:
    stw r0, 0x40(r31)
    lwz r4, 0x40(r31)
    cmplwi r4, 0x0
    beq L_801B5544
    lwz r3, 0x4(r4)
    addi r0, r3, 0x1
    stw r0, 0x4(r4)
    L_801B5544:
    lwz r3, 0x40(r31)
    li r4, 0x0
    li r0, 0x38
    sth r4, 0x8(r3)
    lwz r3, 0x40(r31)
    sth r0, 0x46(r3)
    lwz r3, 0x40(r31)
    bl fn_80135B18
    lwz r4, 0x40(r31)
    li r5, 0x8
    li r0, 0x0
    mr r3, r31
    sth r5, 0x24(r4)
    lwz r4, 0x40(r31)
    stb r0, 0x3c(r4)
    lwz r4, 0x40(r31)
    bl fn_801410C8
    lwz r3, 0x6c(r31)
    mr r4, r31
    lwz r3, 0x4(r3)
    bl fn_8011E360
    lwz r6, 0x6c(r31)
    mr r3, r31
    li r4, -0x1000
    li r5, 0x0
    lwz r31, 0x80(r6)
    bl fn_80140F68
    cmplwi r3, 0x0
    beq L_801B55C0
    mr r4, r31
    bl fn_80166CA8
    L_801B55C0:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801B55D4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    li r3, 0x5c
    bl fn_800C48D4
    mr. r31, r3
    beq L_801B56E4
    lis r3, lbl_80299D84@ha
    lis r5, lbl_8029C298@ha
    addi r0, r3, lbl_80299D84@l
    lis r4, lbl_8029DDA4@ha
    stw r0, 0x0(r31)
    li r12, 0x0
    lis r3, lbl_8029DD78@ha
    addi r5, r5, lbl_8029C298@l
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
    lfs f0, lbl_80379480(r0)
    addi r5, r4, lbl_8029DDA4@l
    sth r12, 0xa(r31)
    li r4, 0x1
    addi r0, r3, lbl_8029DD78@l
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
    L_801B56E4:
    li r0, -0x1000
    lis r3, lbl_80285910@ha
    sth r0, 0x8(r31)
    li r0, 0x1
    addi r3, r3, lbl_80285910@l
    stw r0, 0x48(r31)
    addi r3, r3, 0x33
    bl strlen
    lis r4, lbl_80285910@ha
    mr r5, r3
    addi r4, r4, lbl_80285910@l
    addi r3, r31, 0x3c
    addi r4, r4, 0x33
    bl fn_800C9F5C
    lwz r5, 0x34(r31)
    li r0, 0x1
    mr r3, r30
    mr r4, r31
    ori r5, r5, 0x10
    stw r5, 0x34(r31)
    stw r0, 0x58(r31)
    bl fn_801410C8
    lwz r6, 0x6c(r30)
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    lwz r30, 0x80(r6)
    bl fn_80140F68
    cmplwi r3, 0x0
    beq L_801B5764
    mr r4, r30
    bl fn_80166CA8
    L_801B5764:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801B577C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_80135C78
    lis r3, lbl_8029B760@ha
    li r4, 0x0
    addi r3, r3, lbl_8029B760@l
    li r0, 0x1
    stw r3, 0x0(r31)
    addi r3, r31, 0x60
    stw r4, 0x4c(r31)
    stb r0, 0x50(r31)
    bl fn_8001C874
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

asm void fn_801B5810(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_80135C78
    lis r4, lbl_8029B7D8@ha
    mr r3, r31
    addi r0, r4, lbl_8029B7D8@l
    stw r0, 0x0(r31)
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
