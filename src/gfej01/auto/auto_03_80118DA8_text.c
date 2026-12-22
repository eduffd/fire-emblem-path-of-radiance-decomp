extern void fn_80118DA8(...);
extern void fn_80118DB0(...);
extern void fn_80118E2C(...);
extern void fn_80118F40(...);
extern void fn_80118F7C(...);
extern void fn_80118F84(...);
extern void fn_80118FBC(...);
extern void fn_801191A8(...);
extern void fn_801191D4(...);
extern void fn_801191E4(...);
extern void fn_801191F8(...);
extern void fn_80009BDC(...);
extern void fn_8000A218(...);
extern void fn_8000A228(...);
extern void fn_8000B8D8(...);
extern void fn_8000D8EC(...);
extern void fn_8000FA98(...);
extern void fn_80070B78(...);
extern void fn_80089060(...);
extern void fn_8008A82C(...);
extern void fn_80164234(...);
extern unsigned char lbl_8026DF90;
extern unsigned char lbl_802ED5C8;
extern unsigned char lbl_8032EDB8;
extern unsigned char lbl_80364B10;
extern unsigned char lbl_80364C40;
extern unsigned char lbl_80365440;
extern unsigned char lbl_80367C18;
extern unsigned char lbl_80367C20;
extern unsigned char lbl_80367C64;
extern unsigned char lbl_80367C68;
extern unsigned char lbl_80367C6C;

asm void fn_80118DA8(...) {
    nofralloc
    li r3, 0x90
    blr
}

asm void fn_80118DB0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r4
    lwz r12, 0x4(r3)
    lbz r31, 0x60(r4)
    lwz r12, 0x7c(r12)
    extsb r31, r31
    mtctr r12
    bctrl
    lwz r3, 0x3c(r30)
    lwz r12, 0x4(r3)
    lwz r12, 0x58(r12)
    mtctr r12
    bctrl
    extsh r0, r3
    li r3, 0x0
    mullw r6, r31, r0
    li r4, 0x0
    li r5, 0x0
    li r7, 0x2
    addi r6, r6, 0x20
    bl fn_8008A82C
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80118E2C(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r4
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    stw r28, 0x20(r1)
    mr r28, r3
    bl fn_80070B78
    mr r3, r28
    mr r4, r31
    lwz r12, 0x4(r28)
    lwz r12, 0x7c(r12)
    mtctr r12
    bctrl
    bl fn_8000A228
    lfs f1, lbl_80367C64(r0)
    bl fn_80009BDC
    bl fn_8000A218
    mr r3, r28
    lwz r12, 0x4(r28)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    extsh r3, r3
    lis r0, 0x4330
    xoris r4, r3, 0x8000
    stw r0, 0x8(r1)
    lfd f3, lbl_80367C20(r0)
    li r3, -0x1
    stw r4, 0xc(r1)
    lfs f0, lbl_80367C68(r0)
    lfd f2, 0x8(r1)
    lfs f1, lbl_80367C18(r0)
    fsubs f2, f2, f3
    fmuls f0, f0, f2
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r29, 0x14(r1)
    bl fn_8000FA98
    srawi r30, r3, 1
    mr r3, r28
    lwz r12, 0x4(r28)
    lha r31, 0x3a(r31)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    extsh r0, r3
    mr r5, r29
    srawi r3, r0, 1
    add r4, r31, r30
    li r6, 0x17
    li r7, 0xa
    li r8, 0x28
    li r9, 0x1
    bl fn_80089060
    bl fn_8000A228
    lfs f1, lbl_80367C6C(r0)
    bl fn_80009BDC
    bl fn_8000A218
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    lwz r28, 0x20(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80118F40(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r12, 0x4(r3)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    extsh r0, r3
    subfic r0, r0, 0x260
    srawi r0, r0, 1
    extsh r3, r0
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80118F7C(...) {
    nofralloc
    li r3, 0x40
    blr
}

asm void fn_80118F84(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8032EDB8@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_8032EDB8@l
    bl fn_80164234
    clrlwi. r0, r3, 24
    li r3, 0x10
    beq L_80118FAC
    li r3, 0x40
    L_80118FAC:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80118FBC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r4
    stw r29, 0x14(r1)
    lbz r0, 0x62(r4)
    extsb r0, r0
    add r3, r30, r0
    lbz r3, 0x40(r3)
    bl fn_8000B8D8
    lwz r4, lbl_80364B10(r0)
    mr r31, r3
    li r3, 0x0
    rlwinm. r0, r4, 0, 27, 27
    beq L_8011900C
    rlwinm. r0, r4, 0, 26, 26
    bne L_8011900C
    li r3, 0x1
    L_8011900C:
    clrlwi. r0, r3, 24
    beq L_80119034
    lwz r3, 0x34(r31)
    mr r4, r30
    mr r5, r31
    lwz r12, 0x0(r3)
    lwz r12, 0x3c(r12)
    mtctr r12
    bctrl
    b L_8011918C
    L_80119034:
    lwz r4, lbl_80364C40(r0)
    lbz r3, 0x3a(r31)
    lwz r5, 0x4(r4)
    lwz r4, 0x8(r4)
    addi r0, r3, 0x80
    xor r3, r4, r5
    stb r0, lbl_80365440(r0)
    and r29, r5, r3
    rlwinm. r0, r29, 0, 23, 23
    beq L_80119090
    lis r3, lbl_8032EDB8@ha
    addi r3, r3, lbl_8032EDB8@l
    bl fn_80164234
    clrlwi. r0, r3, 24
    bne L_80119090
    lwz r3, 0x34(r31)
    mr r4, r30
    mr r5, r31
    lwz r12, 0x0(r3)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    b L_8011918C
    L_80119090:
    rlwinm. r0, r29, 0, 22, 22
    beq L_801190B8
    lwz r3, 0x3c(r30)
    mr r4, r30
    mr r5, r31
    lwz r12, 0x4(r3)
    lwz r12, 0x20(r12)
    mtctr r12
    bctrl
    b L_8011918C
    L_801190B8:
    rlwinm. r0, r29, 0, 21, 21
    beq L_801190E0
    lwz r3, 0x34(r31)
    mr r4, r30
    mr r5, r31
    lwz r12, 0x0(r3)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    b L_8011918C
    L_801190E0:
    rlwinm. r0, r29, 0, 20, 20
    beq L_80119108
    lwz r3, 0x3c(r30)
    mr r4, r30
    mr r5, r31
    lwz r12, 0x4(r3)
    lwz r12, 0x24(r12)
    mtctr r12
    bctrl
    b L_8011918C
    L_80119108:
    rlwinm. r0, r29, 0, 27, 27
    beq L_80119130
    lwz r3, 0x34(r31)
    mr r4, r30
    mr r5, r31
    lwz r12, 0x0(r3)
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    b L_8011918C
    L_80119130:
    rlwinm. r0, r29, 0, 19, 19
    beq L_80119170
    lis r3, lbl_8032EDB8@ha
    addi r3, r3, lbl_8032EDB8@l
    bl fn_80164234
    clrlwi. r0, r3, 24
    bne L_80119170
    lwz r4, 0x18(r30)
    li r5, 0x1
    lis r3, lbl_802ED5C8@ha
    li r0, 0x88
    stb r5, 0x48(r4)
    addi r4, r3, lbl_802ED5C8@l
    li r3, 0x5
    stb r0, 0x8(r4)
    b L_8011918C
    L_80119170:
    lwz r3, 0x34(r31)
    mr r4, r30
    mr r5, r31
    lwz r12, 0x0(r3)
    lwz r12, 0x3c(r12)
    mtctr r12
    bctrl
    L_8011918C:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801191A8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8026DF90@ha
    addi r3, r3, lbl_8026DF90@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x31b
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801191D4(...) {
    nofralloc
    lis r3, lbl_8026DF90@ha
    addi r3, r3, lbl_8026DF90@l
    addi r3, r3, 0x328
    blr
}

asm void fn_801191E4(...) {
    nofralloc
    lbz r0, lbl_80365440(r0)
    subfic r0, r0, 0x88
    cntlzw r0, r0
    extrwi r3, r0, 8, 19
    blr
}

asm void fn_801191F8(...) {
    nofralloc
    lwz r4, 0x18(r4)
    li r5, 0x1
    lis r3, lbl_802ED5C8@ha
    li r0, 0x88
    stb r5, 0x48(r4)
    addi r4, r3, lbl_802ED5C8@l
    li r3, 0x5
    stb r0, 0x8(r4)
    blr
}
