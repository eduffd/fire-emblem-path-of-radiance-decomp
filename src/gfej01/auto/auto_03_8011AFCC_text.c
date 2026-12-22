extern void fn_8011AFCC(...);
extern void fn_8011B098(...);
extern void fn_8011B108(...);
extern void fn_800056CC(...);
extern void fn_8000C040(...);
extern void fn_8000C090(...);
extern void fn_8000C5B0(...);
extern void fn_8000C5DC(...);
extern void fn_8000CA34(...);
extern void fn_8000D8EC(...);
extern void fn_80013030(...);
extern void fn_8011B6BC(...);
extern void fn_8011E4A0(...);
extern void fn_8011E4B4(...);
extern void fn_8011E4D0(...);
extern void fn_8011F830(...);
extern unsigned char lbl_8026E620;
extern unsigned char lbl_8028A9C0;
extern unsigned char lbl_80329E88;
extern unsigned char lbl_80364B10;
extern unsigned char lbl_80365450;

asm void fn_8011AFCC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8026E620@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    addi r3, r4, lbl_8026E620@l
    mr r4, r30
    addi r3, r3, 0x35
    crclr 6
    bl fn_800056CC
    mr r3, r30
    bl fn_8000D8EC
    lis r4, lbl_8028A9C0@ha
    mr r31, r3
    addi r3, r4, lbl_8028A9C0@l
    bl fn_8000C090
    mr r0, r3
    la r3, lbl_80365450
    mr r30, r0
    bl fn_8011E4A0
    mr r3, r30
    bl fn_8000C5B0
    stw r31, 0x30(r30)
    mr r3, r30
    li r4, 0x1
    lhz r0, lbl_80365450(r0)
    rlwinm r0, r0, 0, 28, 26
    sth r0, lbl_80365450(r0)
    bl fn_8000C040
    la r3, lbl_80365450
    bl fn_8011E4D0
    lwz r0, lbl_80364B10(r0)
    clrlwi. r0, r0, 30
    beq L_8011B07C
    mr r3, r30
    bl fn_8011B6BC
    lhz r0, lbl_80365450(r0)
    rlwinm. r0, r0, 0, 27, 27
    bne L_8011B080
    mr r3, r30
    bl fn_8000C5DC
    b L_8011B080
    L_8011B07C:
    bl fn_80013030
    L_8011B080:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8011B098(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8026E620@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_8026E620@l
    mr r4, r31
    addi r3, r3, 0x35
    crclr 6
    bl fn_800056CC
    mr r3, r31
    bl fn_8000D8EC
    lis r4, lbl_8028A9C0@ha
    mr r31, r3
    addi r3, r4, lbl_8028A9C0@l
    bl fn_8000C090
    stw r31, 0x30(r3)
    li r4, 0x1
    lhz r0, lbl_80365450(r0)
    rlwinm r0, r0, 0, 28, 26
    sth r0, lbl_80365450(r0)
    bl fn_8000C040
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8011B108(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_8026E620@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r5, lbl_8026E620@l
    stw r30, 0x8(r1)
    mr r30, r4
    mr r4, r31
    addi r3, r3, 0x52
    crclr 6
    bl fn_800056CC
    mr r3, r31
    bl fn_8000D8EC
    mr r31, r3
    la r3, lbl_80365450
    bl fn_8011E4B4
    lis r3, lbl_8028A9C0@ha
    mr r4, r30
    addi r3, r3, lbl_8028A9C0@l
    bl fn_8000CA34
    li r7, 0x0
    mr r30, r3
    stw r7, 0x34(r3)
    lis r4, lbl_80329E88@ha
    addi r3, r4, lbl_80329E88@l
    li r6, -0x1
    stw r7, 0x38(r30)
    li r5, 0x1
    li r4, 0x10b
    li r0, 0x82
    stw r7, 0x3c(r30)
    stw r7, 0x40(r30)
    stw r7, 0x48(r30)
    stw r7, 0x4c(r30)
    stw r7, 0x50(r30)
    stw r7, 0x54(r30)
    stw r7, 0x58(r30)
    stw r7, 0x44(r30)
    stb r6, 0x5e(r30)
    stb r6, 0x65(r30)
    stw r31, 0x30(r30)
    stb r5, 0x5f(r30)
    sth r4, 0x68(r30)
    stb r7, 0x63(r30)
    sth r0, 0x5c(r30)
    stb r7, 0x61(r30)
    stb r7, 0x60(r30)
    stb r5, 0x62(r30)
    bl fn_8011F830
    li r0, 0x1
    la r3, lbl_80365450
    stb r0, 0x66(r30)
    bl fn_8011E4D0
    lwz r0, lbl_80364B10(r0)
    clrlwi. r0, r0, 31
    beq L_8011B210
    mr r3, r30
    bl fn_8011B6BC
    lhz r0, lbl_80365450(r0)
    rlwinm. r0, r0, 0, 27, 27
    bne L_8011B214
    mr r3, r30
    bl fn_8000C5DC
    b L_8011B214
    L_8011B210:
    bl fn_80013030
    L_8011B214:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
