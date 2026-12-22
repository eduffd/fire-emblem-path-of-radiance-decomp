extern void fn_8014F1F8(...);
extern void fn_8014F230(...);
extern void fn_8014F2E4(...);
extern void fn_8014F364(...);
extern void fn_8014F390(...);
extern void fn_8000C198(...);
extern void fn_8000CBC8(...);
extern void fn_8000D2DC(...);
extern void fn_8000E20C(...);
extern void fn_80019DC8(...);
extern void fn_80024464(...);
extern void fn_8003FE6C(...);
extern void fn_8005C35C(...);
extern void fn_8005C660(...);
extern void fn_800BE1DC(...);
extern void fn_800C4868(...);
extern void fn_800C48A8(...);
extern void fn_8011E360(...);
extern void fn_8023ABC4(...);
extern unsigned char lbl_80280988;
extern unsigned char lbl_8028D1FC;
extern unsigned char lbl_8029D86C;
extern unsigned char lbl_8029D910;
extern unsigned char lbl_8033A708;
extern unsigned char lbl_8033BFB8;
extern unsigned char lbl_803753B0;
extern unsigned char lbl_803754DA;
extern unsigned char lbl_803759C8;
extern unsigned char lbl_803759C9;
extern unsigned char lbl_80375E20;
extern unsigned char lbl_80375E24;
extern unsigned char lbl_80375E28;
extern unsigned char lbl_80375E2C;
extern unsigned char lbl_80375E30;
extern unsigned char lbl_80375E34;
extern unsigned char lbl_80375E44;
extern void strlen(...);

asm void fn_8014F1F8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_8029D86C@ha
    mr r4, r3
    stw r0, 0x14(r1)
    li r0, 0x0
    addi r3, r5, lbl_8029D86C@l
    stb r0, lbl_803759C9(r0)
    stb r0, lbl_803759C8(r0)
    bl fn_8000CBC8
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8014F230(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    stw r31, 0x5c(r1)
    stw r30, 0x58(r1)
    stw r29, 0x54(r1)
    stw r28, 0x50(r1)
    lwz r3, lbl_80375E24(r0)
    bl fn_800C4868
    lwz r3, lbl_80375E20(r0)
    bl fn_800C4868
    li r0, 0x0
    lis r3, lbl_8029D910@ha
    addi r28, r3, lbl_8029D910@l
    lis r5, lbl_8033BFB8@ha
    lis r4, lbl_80280988@ha
    lis r3, lbl_8028D1FC@ha
    stw r0, lbl_80375E28(r0)
    addi r29, r5, lbl_8033BFB8@l
    addi r30, r4, lbl_80280988@l
    addi r31, r3, lbl_8028D1FC@l
    stw r0, lbl_80375E20(r0)
    b L_8014F2B8
    L_8014F28C:
    lbz r0, 0x44(r29)
    addi r3, r1, 0x8
    addi r5, r30, 0x159
    li r4, 0x40
    clrlslwi r0, r0, 24, 2
    lwzx r6, r31, r0
    crclr 6
    bl fn_8023ABC4
    addi r3, r1, 0x8
    bl fn_8005C660
    addi r28, r28, 0x4
    L_8014F2B8:
    lwz r7, 0x0(r28)
    cmplwi r7, 0x0
    bne L_8014F28C
    lwz r0, 0x64(r1)
    lwz r31, 0x5c(r1)
    lwz r30, 0x58(r1)
    lwz r29, 0x54(r1)
    lwz r28, 0x50(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_8014F2E4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lbz r0, lbl_803754DA(r0)
    cmplwi r0, 0x9
    bne L_8014F310
    li r4, 0x63
    bl fn_8000C198
    b L_8014F350
    L_8014F310:
    lis r4, lbl_8033A708@ha
    lis r3, lbl_80280988@ha
    addi r5, r4, lbl_8033A708@l
    addi r4, r3, lbl_80280988@l
    addi r3, r5, 0xb4
    addi r4, r4, 0x163
    bl fn_800BE1DC
    lwz r3, lbl_803753B0(r0)
    mr r4, r31
    lwz r0, lbl_80375E34(r0)
    clrrwi r5, r3, 1
    lwz r3, lbl_80375E20(r0)
    stw r5, lbl_803753B0(r0)
    slwi r0, r0, 2
    lwzx r3, r3, r0
    bl fn_8011E360
    L_8014F350:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8014F364(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r4, r3
    la r3, lbl_80375E44
    stw r0, 0x14(r1)
    li r5, 0x0
    bl fn_80024464
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8014F390(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    lis r3, lbl_8029D910@ha
    lis r5, lbl_8033BFB8@ha
    stw r0, 0x64(r1)
    lis r4, lbl_80280988@ha
    stw r31, 0x5c(r1)
    addi r31, r4, lbl_80280988@l
    stw r30, 0x58(r1)
    stw r29, 0x54(r1)
    addi r29, r5, lbl_8033BFB8@l
    stw r28, 0x50(r1)
    addi r28, r3, lbl_8029D910@l
    lis r3, lbl_8028D1FC@ha
    addi r30, r3, lbl_8028D1FC@l
    b L_8014F408
    L_8014F3D0:
    lbz r0, 0x44(r29)
    addi r3, r1, 0x8
    addi r5, r31, 0x159
    li r4, 0x40
    clrlslwi r0, r0, 24, 2
    lwzx r6, r30, r0
    crclr 6
    bl fn_8023ABC4
    addi r3, r1, 0x8
    bl fn_8003FE6C
    addi r3, r1, 0x8
    li r4, 0x4
    bl fn_8005C35C
    addi r28, r28, 0x4
    L_8014F408:
    lwz r7, 0x0(r28)
    cmplwi r7, 0x0
    bne L_8014F3D0
    li r0, 0x0
    li r28, 0x0
    stw r0, lbl_80375E28(r0)
    L_8014F420:
    mr r3, r28
    bl fn_8000D2DC
    bl fn_80019DC8
    clrlwi r0, r3, 24
    cmplwi r0, 0x5
    bne L_8014F444
    lwz r3, lbl_80375E28(r0)
    addi r0, r3, 0x1
    stw r0, lbl_80375E28(r0)
    L_8014F444:
    addi r28, r28, 0x1
    cmpwi r28, 0x2800
    blt L_8014F420
    lwz r0, lbl_80375E28(r0)
    slwi r3, r0, 2
    bl fn_800C48A8
    stw r3, lbl_80375E20(r0)
    lwz r3, lbl_80375E28(r0)
    bl fn_800C48A8
    li r0, 0x0
    stw r3, lbl_80375E24(r0)
    li r31, 0x0
    stw r0, lbl_80375E28(r0)
    L_8014F478:
    mr r3, r31
    bl fn_8000D2DC
    bl fn_80019DC8
    clrlwi r0, r3, 24
    cmplwi r0, 0x5
    bne L_8014F660
    mr r3, r31
    bl fn_8000D2DC
    lwz r0, lbl_80375E28(r0)
    lwz r4, lbl_80375E20(r0)
    slwi r0, r0, 2
    stwx r3, r4, r0
    lwz r0, lbl_80375E28(r0)
    lwz r3, lbl_80375E20(r0)
    slwi r0, r0, 2
    lwzx r3, r3, r0
    cmplwi r3, 0x0
    bne L_8014F4C8
    li r0, 0x0
    b L_8014F4F8
    L_8014F4C8:
    bl fn_8000E20C
    lbz r0, 0x0(r3)
    cmpwi r0, 0x24
    beq L_8014F4E0
    li r0, 0x0
    b L_8014F4F8
    L_8014F4E0:
    lbz r0, 0x1(r3)
    cmpwi r0, 0x52
    beq L_8014F4F4
    li r0, 0x0
    b L_8014F4F8
    L_8014F4F4:
    li r0, 0x1
    L_8014F4F8:
    clrlwi. r0, r0, 24
    bne L_8014F514
    lwz r3, lbl_80375E24(r0)
    li r4, 0x0
    lwz r0, lbl_80375E28(r0)
    stbx r4, r3, r0
    b L_8014F654
    L_8014F514:
    lwz r3, lbl_80375E24(r0)
    li r4, 0x1
    lwz r0, lbl_80375E28(r0)
    stbx r4, r3, r0
    lwz r0, lbl_80375E28(r0)
    lwz r3, lbl_80375E20(r0)
    slwi r0, r0, 2
    lwzx r3, r3, r0
    cmplwi r3, 0x0
    bne L_8014F544
    li r0, 0x0
    b L_8014F5A0
    L_8014F544:
    bl fn_8000E20C
    mr r30, r3
    bl strlen
    subi r3, r3, 0x5
    add r3, r30, r3
    lbz r0, 0x0(r3)
    cmpwi r0, 0x24
    bne L_8014F59C
    lbz r0, 0x1(r3)
    cmpwi r0, 0x55
    bne L_8014F59C
    lbz r0, 0x2(r3)
    cmpwi r0, 0x42
    bne L_8014F59C
    lbz r0, 0x3(r3)
    cmpwi r0, 0x24
    bne L_8014F59C
    lbz r0, 0x4(r3)
    cmpwi r0, 0x48
    bne L_8014F59C
    li r0, 0x1
    b L_8014F5A0
    L_8014F59C:
    li r0, 0x0
    L_8014F5A0:
    clrlwi. r0, r0, 24
    beq L_8014F5BC
    lwz r3, lbl_80375E24(r0)
    li r4, 0x2
    lwz r0, lbl_80375E28(r0)
    stbx r4, r3, r0
    b L_8014F654
    L_8014F5BC:
    lwz r0, lbl_80375E28(r0)
    lwz r3, lbl_80375E20(r0)
    slwi r0, r0, 2
    lwzx r3, r3, r0
    cmplwi r3, 0x0
    bne L_8014F5DC
    li r0, 0x0
    b L_8014F63C
    L_8014F5DC:
    bl fn_8000E20C
    b L_8014F62C
    L_8014F5E4:
    extsb r0, r4
    cmpwi r0, 0x24
    bne L_8014F628
    lbz r0, 0x1(r3)
    cmpwi r0, 0x55
    bne L_8014F628
    lbz r0, 0x2(r3)
    cmpwi r0, 0x42
    bne L_8014F628
    lbz r0, 0x3(r3)
    cmpwi r0, 0x24
    bne L_8014F628
    lbz r0, 0x4(r3)
    cmpwi r0, 0x48
    bne L_8014F628
    li r0, 0x1
    b L_8014F63C
    L_8014F628:
    addi r3, r3, 0x1
    L_8014F62C:
    lbz r4, 0x0(r3)
    extsb. r0, r4
    bne L_8014F5E4
    li r0, 0x0
    L_8014F63C:
    clrlwi. r0, r0, 24
    beq L_8014F654
    lwz r3, lbl_80375E24(r0)
    li r4, 0x4
    lwz r0, lbl_80375E28(r0)
    stbx r4, r3, r0
    L_8014F654:
    lwz r3, lbl_80375E28(r0)
    addi r0, r3, 0x1
    stw r0, lbl_80375E28(r0)
    L_8014F660:
    addi r31, r31, 0x1
    cmpwi r31, 0x2800
    blt L_8014F478
    lwz r4, lbl_80375E28(r0)
    lis r3, 0x2aab
    li r5, 0x0
    addi r0, r4, 0x17
    subi r3, r3, 0x5555
    mulhw r0, r3, r0
    stw r5, lbl_80375E2C(r0)
    srawi r0, r0, 2
    srwi r3, r0, 31
    add r0, r0, r3
    stw r0, lbl_80375E30(r0)
    lwz r31, 0x5c(r1)
    lwz r30, 0x58(r1)
    lwz r29, 0x54(r1)
    lwz r28, 0x50(r1)
    lwz r0, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}
