extern void fn_80131720(...);
extern void fn_80131810(...);
extern void fn_801318B4(...);
extern void fn_801318E0(...);
extern void fn_80131938(...);
extern void fn_80131A24(...);
extern void fn_80131A80(...);
extern void fn_80131AAC(...);
extern void fn_80131B04(...);
extern void fn_80131C1C(...);
extern void fn_80131DF0(...);
extern void fn_80131EC4(...);
extern void fn_80131F74(...);
extern void fn_801320D8(...);
extern void fn_80132234(...);
extern void fn_801322AC(...);
extern void fn_801322F4(...);
extern void fn_80132380(...);
extern void fn_801324E4(...);
extern void fn_80132580(...);
extern void fn_80132624(...);
extern void fn_8013273C(...);
extern void fn_80132878(...);
extern void fn_801328F4(...);
extern void fn_8013296C(...);
extern void fn_80132A48(...);
extern void fn_80132D40(...);
extern void fn_80132DE8(...);
extern void fn_80132E88(...);
extern void fn_80132FC4(...);
extern void fn_8013313C(...);
extern void fn_801331E4(...);
extern void fn_80133270(...);
extern void fn_80133378(...);
extern void fn_80133450(...);
extern void fn_801334B4(...);
extern void fn_801334FC(...);
extern void fn_80009CB4(...);
extern void fn_80009CE8(...);
extern void fn_80009E9C(...);
extern void fn_8000A29C(...);
extern void fn_8000A370(...);
extern void fn_8000A380(...);
extern void fn_8000E20C(...);
extern void fn_80010164(...);
extern void fn_8001CEEC(...);
extern void fn_8001EEA0(...);
extern void fn_80038850(...);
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
extern void fn_8005ADE4(...);
extern void fn_800940F4(...);
extern void fn_800A8C1C(...);
extern void fn_800A8D2C(...);
extern void fn_80104964(...);
extern void fn_80104A24(...);
extern void fn_80106434(...);
extern void fn_801316F0(...);
extern void fn_8023AAE4(...);
extern void fn_8023D130(...);
extern unsigned char jumptable_8029B1C8;
extern unsigned char jumptable_8029B1EC;
extern unsigned char jumptable_8029B210;
extern unsigned char jumptable_8029B234;
extern unsigned char jumptable_8029B2A0;
extern unsigned char jumptable_8029B2BC;
extern unsigned char jumptable_8029B2D8;
extern unsigned char jumptable_8029B33C;
extern unsigned char jumptable_8029B35C;
extern unsigned char jumptable_8029B37C;
extern unsigned char jumptable_8029B39C;
extern unsigned char lbl_8027EF98;
extern unsigned char lbl_802FA830;
extern unsigned char lbl_80378888;
extern unsigned char lbl_80378898;
extern unsigned char lbl_803788A4;
extern unsigned char lbl_803788A8;

asm void fn_80131720(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stfd f31, 0x30(r1)
    psq_st f31, 0x38(r1), 0, 0
    stfd f30, 0x20(r1)
    psq_st f30, 0x28(r1), 0, 0
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    fmr f30, f1
    mr r28, r4
    fmr f31, f2
    bl fn_8000A380
    fmr f1, f30
    lfs f3, lbl_80378898(r0)
    fmr f2, f31
    lfs f4, lbl_803788A4(r0)
    bl fn_80009E9C
    lis r3, fn_801316F0@ha
    li r4, 0x0
    addi r3, r3, fn_801316F0@l
    bl fn_80009CE8
    li r3, 0xff
    bl fn_80009CB4
    bl fn_8000A370
    lis r3, lbl_802FA830@ha
    lwz r29, 0x0(r28)
    addi r31, r3, lbl_802FA830@l
    li r30, 0x102
    li r28, 0x0
    L_801317A0:
    addi r3, r29, 0x1bc
    clrlwi r4, r28, 24
    bl fn_80106434
    cmplwi r3, 0x0
    beq L_801317D4
    lbz r6, 0x19(r3)
    cmplwi r6, 0x0
    beq L_801317D4
    mr r3, r31
    mr r4, r30
    li r5, 0x0
    bl fn_8005ADE4
    addi r30, r30, 0x20
    L_801317D4:
    addi r28, r28, 0x1
    cmpwi r28, 0x62
    blt L_801317A0
    psq_l f31, 0x38(r1), 0, 0
    lfd f31, 0x30(r1)
    psq_l f30, 0x28(r1), 0, 0
    lfd f30, 0x20(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r0, 0x44(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_80131810(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    cmpwi r5, 0x1
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    li r31, 0x0
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    lwz r30, 0x0(r4)
    beq L_80131858
    bge L_80131894
    cmpwi r5, 0x0
    bge L_80131848
    b L_80131894
    L_80131848:
    lwz r3, 0x188(r30)
    lhz r0, 0x5a(r3)
    neg r3, r0
    b L_80131898
    L_80131858:
    li r29, 0x0
    L_8013185C:
    addi r3, r30, 0x1bc
    clrlwi r4, r29, 24
    bl fn_80106434
    cmplwi r3, 0x0
    beq L_80131880
    lbz r0, 0x19(r3)
    cmplwi r0, 0x0
    beq L_80131880
    addi r31, r31, 0x1
    L_80131880:
    addi r29, r29, 0x1
    cmpwi r29, 0x62
    blt L_8013185C
    mr r3, r31
    b L_80131898
    L_80131894:
    li r3, 0x0
    L_80131898:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801318B4(...) {
    nofralloc
    cmpwi r4, 0x1
    beq L_801318C0
    b L_801318D0
    L_801318C0:
    lis r3, lbl_8027EF98@ha
    addi r3, r3, lbl_8027EF98@l
    addi r3, r3, 0x3bf
    blr
    L_801318D0:
    lis r3, lbl_8027EF98@ha
    addi r3, r3, lbl_8027EF98@l
    addi r3, r3, 0x3d4
    blr
}

asm void fn_801318E0(...) {
    nofralloc
    cmpwi r4, 0x1
    beq L_80131914
    bgelr
    cmpwi r4, 0x0
    bltlr
    li r4, 0x0
    li r3, 0x30
    stw r4, 0x0(r5)
    li r0, 0x14
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    L_80131914:
    li r0, 0x0
    li r4, 0x2a8
    stw r0, 0x0(r5)
    li r3, 0x30
    li r0, 0x2bc
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
}

asm void fn_80131938(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmpwi r5, 0x1
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    beq L_80131978
    bge L_80131964
    cmpwi r5, 0x0
    bge L_80131970
    b L_80131A0C
    L_80131964:
    cmpwi r5, 0x3
    bge L_80131A0C
    b L_801319C4
    L_80131970:
    li r3, 0x0
    b L_80131A10
    L_80131978:
    lwz r4, 0xc(r4)
    cmplwi r4, 0x0
    bne L_8013199C
    lis r4, lbl_8027EF98@ha
    addi r4, r4, lbl_8027EF98@l
    addi r4, r4, 0x3e8
    crclr 6
    bl fn_8023AAE4
    b L_80131A0C
    L_8013199C:
    lwz r3, 0x188(r4)
    bl fn_800A8D2C
    lis r4, lbl_8027EF98@ha
    mr r5, r3
    addi r4, r4, lbl_8027EF98@l
    mr r3, r31
    addi r4, r4, 0x3f1
    crclr 6
    bl fn_8023AAE4
    b L_80131A0C
    L_801319C4:
    lwz r4, 0x10(r4)
    cmplwi r4, 0x0
    bne L_801319E8
    lis r4, lbl_8027EF98@ha
    addi r4, r4, lbl_8027EF98@l
    addi r4, r4, 0x3e8
    crclr 6
    bl fn_8023AAE4
    b L_80131A0C
    L_801319E8:
    lwz r3, 0x188(r4)
    bl fn_800A8D2C
    lis r4, lbl_8027EF98@ha
    mr r5, r3
    addi r4, r4, lbl_8027EF98@l
    mr r3, r31
    addi r4, r4, 0x3f1
    crclr 6
    bl fn_8023AAE4
    L_80131A0C:
    mr r3, r31
    L_80131A10:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80131A24(...) {
    nofralloc
    cmpwi r5, 0x1
    lwz r6, 0x0(r4)
    li r3, 0x0
    beq L_80131A54
    bge L_80131A78
    cmpwi r5, 0x0
    bge L_80131A44
    b L_80131A78
    L_80131A44:
    lwz r3, 0x188(r6)
    lhz r0, 0x5a(r3)
    neg r3, r0
    blr
    L_80131A54:
    lwz r0, 0xc(r4)
    cmplwi r0, 0x0
    beq L_80131A64
    li r3, 0x1
    L_80131A64:
    lwz r0, 0x10(r4)
    cmplwi r0, 0x0
    beqlr
    addi r3, r3, 0x1
    blr
    L_80131A78:
    li r3, 0x0
    blr
}

asm void fn_80131A80(...) {
    nofralloc
    cmpwi r4, 0x1
    beq L_80131A8C
    b L_80131A9C
    L_80131A8C:
    lis r3, lbl_8027EF98@ha
    addi r3, r3, lbl_8027EF98@l
    addi r3, r3, 0x3f4
    blr
    L_80131A9C:
    lis r3, lbl_8027EF98@ha
    addi r3, r3, lbl_8027EF98@l
    addi r3, r3, 0x3d4
    blr
}

asm void fn_80131AAC(...) {
    nofralloc
    cmpwi r4, 0x1
    beq L_80131AE0
    bgelr
    cmpwi r4, 0x0
    bltlr
    li r4, 0x0
    li r3, 0x30
    stw r4, 0x0(r5)
    li r0, 0x14
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    L_80131AE0:
    li r0, 0x0
    li r4, 0x294
    stw r0, 0x0(r5)
    li r3, 0x30
    li r0, 0x2a8
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
}

asm void fn_80131B04(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stfd f31, 0x30(r1)
    psq_st f31, 0x38(r1), 0, 0
    stfd f30, 0x20(r1)
    psq_st f30, 0x28(r1), 0, 0
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    lwz r12, 0x4c(r3)
    fmr f31, f1
    fmr f30, f2
    mr r31, r6
    lwz r12, 0x8(r12)
    mr r30, r5
    mr r29, r3
    mr r5, r31
    mtctr r12
    bctrl
    slwi r4, r31, 1
    lis r0, 0x4330
    add r4, r29, r4
    stw r0, 0x8(r1)
    lha r4, 0x24(r4)
    mr. r31, r3
    lfd f1, lbl_80378888(r0)
    xoris r0, r4, 0x8000
    stw r0, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    fadds f31, f31, f0
    beq L_80131BF0
    bl fn_8000A380
    fmr f1, f31
    lfs f3, lbl_80378898(r0)
    fmr f2, f30
    lfs f4, lbl_803788A4(r0)
    bl fn_80009E9C
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A29C
    li r3, 0xff
    bl fn_80009CB4
    lis r3, fn_801316F0@ha
    li r4, 0x0
    addi r3, r3, fn_801316F0@l
    bl fn_80009CE8
    bl fn_8000A370
    lfs f1, lbl_803788A4(r0)
    mr r8, r31
    lfs f2, lbl_803788A8(r0)
    clrlwi r5, r30, 24
    li r3, 0x0
    li r4, 0x0
    li r6, 0x1
    li r7, 0x0
    crset 6
    bl fn_80010164
    L_80131BF0:
    psq_l f31, 0x38(r1), 0, 0
    lfd f31, 0x30(r1)
    psq_l f30, 0x28(r1), 0, 0
    lfd f30, 0x20(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r0, 0x44(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_80131C1C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmplwi r5, 0x8
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r4, 0x0(r4)
    bgt L_80131DD8
    lis r3, jumptable_8029B1C8@ha
    slwi r0, r5, 2
    addi r3, r3, jumptable_8029B1C8@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    li r3, 0x0
    b L_80131DDC
    mr r3, r4
    li r4, 0x0
    bl fn_800940F4
    bl fn_8001CEEC
    lis r4, lbl_8027EF98@ha
    mr r5, r3
    addi r4, r4, lbl_8027EF98@l
    mr r3, r31
    addi r4, r4, 0x3f1
    crclr 6
    bl fn_8023AAE4
    b L_80131DD8
    mr r3, r4
    li r4, 0x1
    bl fn_800940F4
    bl fn_8001CEEC
    lis r4, lbl_8027EF98@ha
    mr r5, r3
    addi r4, r4, lbl_8027EF98@l
    mr r3, r31
    addi r4, r4, 0x3f1
    crclr 6
    bl fn_8023AAE4
    b L_80131DD8
    mr r3, r4
    li r4, 0x2
    bl fn_800940F4
    bl fn_8001CEEC
    lis r4, lbl_8027EF98@ha
    mr r5, r3
    addi r4, r4, lbl_8027EF98@l
    mr r3, r31
    addi r4, r4, 0x3f1
    crclr 6
    bl fn_8023AAE4
    b L_80131DD8
    mr r3, r4
    li r4, 0x3
    bl fn_800940F4
    bl fn_8001CEEC
    lis r4, lbl_8027EF98@ha
    mr r5, r3
    addi r4, r4, lbl_8027EF98@l
    mr r3, r31
    addi r4, r4, 0x3f1
    crclr 6
    bl fn_8023AAE4
    b L_80131DD8
    mr r3, r4
    li r4, 0x4
    bl fn_800940F4
    bl fn_8001CEEC
    lis r4, lbl_8027EF98@ha
    mr r5, r3
    addi r4, r4, lbl_8027EF98@l
    mr r3, r31
    addi r4, r4, 0x3f1
    crclr 6
    bl fn_8023AAE4
    b L_80131DD8
    mr r3, r4
    li r4, 0x5
    bl fn_800940F4
    bl fn_8001CEEC
    lis r4, lbl_8027EF98@ha
    mr r5, r3
    addi r4, r4, lbl_8027EF98@l
    mr r3, r31
    addi r4, r4, 0x3f1
    crclr 6
    bl fn_8023AAE4
    b L_80131DD8
    mr r3, r4
    li r4, 0x6
    bl fn_800940F4
    bl fn_8001CEEC
    lis r4, lbl_8027EF98@ha
    mr r5, r3
    addi r4, r4, lbl_8027EF98@l
    mr r3, r31
    addi r4, r4, 0x3f1
    crclr 6
    bl fn_8023AAE4
    b L_80131DD8
    mr r3, r4
    li r4, 0x7
    bl fn_800940F4
    bl fn_8001CEEC
    lis r4, lbl_8027EF98@ha
    mr r5, r3
    addi r4, r4, lbl_8027EF98@l
    mr r3, r31
    addi r4, r4, 0x3f1
    crclr 6
    bl fn_8023AAE4
    L_80131DD8:
    mr r3, r31
    L_80131DDC:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80131DF0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmplwi r5, 0x8
    stw r0, 0x14(r1)
    lwz r3, 0x0(r4)
    bgt L_80131EB0
    lis r4, jumptable_8029B1EC@ha
    slwi r0, r5, 2
    addi r4, r4, jumptable_8029B1EC@l
    lwzx r0, r4, r0
    mtctr r0
    bctr
    lwz r3, 0x188(r3)
    lhz r0, 0x5a(r3)
    neg r3, r0
    b L_80131EB4
    li r4, 0x0
    bl fn_800940F4
    clrlwi r3, r3, 24
    b L_80131EB4
    li r4, 0x1
    bl fn_800940F4
    clrlwi r3, r3, 24
    b L_80131EB4
    li r4, 0x2
    bl fn_800940F4
    clrlwi r3, r3, 24
    b L_80131EB4
    li r4, 0x3
    bl fn_800940F4
    clrlwi r3, r3, 24
    b L_80131EB4
    li r4, 0x4
    bl fn_800940F4
    clrlwi r3, r3, 24
    b L_80131EB4
    li r4, 0x5
    bl fn_800940F4
    clrlwi r3, r3, 24
    b L_80131EB4
    li r4, 0x6
    bl fn_800940F4
    clrlwi r3, r3, 24
    b L_80131EB4
    li r4, 0x7
    bl fn_800940F4
    clrlwi r3, r3, 24
    b L_80131EB4
    L_80131EB0:
    li r3, 0x0
    L_80131EB4:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80131EC4(...) {
    nofralloc
    cmplwi r4, 0x8
    bgt L_80131F64
    lis r3, jumptable_8029B210@ha
    slwi r0, r4, 2
    addi r3, r3, jumptable_8029B210@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    lis r3, lbl_8027EF98@ha
    addi r3, r3, lbl_8027EF98@l
    addi r3, r3, 0x408
    blr
    lis r3, lbl_8027EF98@ha
    addi r3, r3, lbl_8027EF98@l
    addi r3, r3, 0x41a
    blr
    lis r3, lbl_8027EF98@ha
    addi r3, r3, lbl_8027EF98@l
    addi r3, r3, 0x42c
    blr
    lis r3, lbl_8027EF98@ha
    addi r3, r3, lbl_8027EF98@l
    addi r3, r3, 0x43e
    blr
    lis r3, lbl_8027EF98@ha
    addi r3, r3, lbl_8027EF98@l
    addi r3, r3, 0x450
    blr
    lis r3, lbl_8027EF98@ha
    addi r3, r3, lbl_8027EF98@l
    addi r3, r3, 0x462
    blr
    lis r3, lbl_8027EF98@ha
    addi r3, r3, lbl_8027EF98@l
    addi r3, r3, 0x474
    blr
    lis r3, lbl_8027EF98@ha
    addi r3, r3, lbl_8027EF98@l
    addi r3, r3, 0x486
    blr
    L_80131F64:
    lis r3, lbl_8027EF98@ha
    addi r3, r3, lbl_8027EF98@l
    addi r3, r3, 0x3d4
    blr
}

asm void fn_80131F74(...) {
    nofralloc
    cmplwi r4, 0x8
    bgtlr
    lis r3, jumptable_8029B234@ha
    slwi r0, r4, 2
    addi r3, r3, jumptable_8029B234@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    li r0, 0x0
    li r4, 0x1
    stw r0, 0x0(r5)
    li r3, 0x30
    li r0, 0x14
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    li r0, 0x0
    li r4, 0x1f4
    stw r0, 0x0(r5)
    li r3, 0x30
    li r0, 0x208
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    li r0, 0x0
    li r4, 0x208
    stw r0, 0x0(r5)
    li r3, 0x30
    li r0, 0x21c
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    li r0, 0x0
    li r4, 0x21c
    stw r0, 0x0(r5)
    li r3, 0x30
    li r0, 0x230
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    li r0, 0x0
    li r4, 0x230
    stw r0, 0x0(r5)
    li r3, 0x30
    li r0, 0x244
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    li r0, 0x0
    li r4, 0x244
    stw r0, 0x0(r5)
    li r3, 0x30
    li r0, 0x258
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    li r0, 0x0
    li r4, 0x258
    stw r0, 0x0(r5)
    li r3, 0x30
    li r0, 0x26c
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    li r0, 0x0
    li r4, 0x26c
    stw r0, 0x0(r5)
    li r3, 0x30
    li r0, 0x280
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    li r0, 0x0
    li r4, 0x280
    stw r0, 0x0(r5)
    li r3, 0x30
    li r0, 0x294
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
}

asm void fn_801320D8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    cmpwi r5, 0x1
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    mr r28, r3
    lwz r4, 0x0(r4)
    addi r30, r4, 0x1a4
    beq L_8013212C
    bge L_80132118
    cmpwi r5, 0x0
    bge L_80132124
    b L_80132210
    L_80132118:
    cmpwi r5, 0x3
    bge L_80132210
    b L_80132178
    L_80132124:
    li r3, 0x0
    b L_80132214
    L_8013212C:
    lwz r4, 0x194(r4)
    cmplwi r4, 0x0
    beq L_80132160
    lwz r3, 0x188(r4)
    bl fn_800A8D2C
    lis r4, lbl_8027EF98@ha
    mr r5, r3
    addi r4, r4, lbl_8027EF98@l
    mr r3, r28
    addi r4, r4, 0x3f1
    crclr 6
    bl fn_8023AAE4
    b L_80132210
    L_80132160:
    lis r4, lbl_8027EF98@ha
    addi r4, r4, lbl_8027EF98@l
    addi r4, r4, 0x3e8
    crclr 6
    bl fn_8023AAE4
    b L_80132210
    L_80132178:
    mr r3, r30
    bl fn_80104A24
    cmpwi r3, 0x0
    bne L_801321A4
    lis r4, lbl_8027EF98@ha
    mr r3, r28
    addi r4, r4, lbl_8027EF98@l
    addi r4, r4, 0x3e8
    crclr 6
    bl fn_8023AAE4
    b L_80132210
    L_801321A4:
    lis r4, lbl_8027EF98@ha
    mr r3, r28
    addi r4, r4, lbl_8027EF98@l
    addi r4, r4, 0x50
    crclr 6
    bl fn_8023AAE4
    lis r3, lbl_8027EF98@ha
    li r29, 0x0
    addi r31, r3, lbl_8027EF98@l
    b L_80132200
    L_801321CC:
    mr r3, r30
    mr r4, r29
    bl fn_80104964
    mr r5, r3
    addi r3, r1, 0x8
    addi r4, r31, 0x499
    subi r5, r5, 0x1
    crclr 6
    bl fn_8023AAE4
    mr r3, r28
    addi r4, r1, 0x8
    bl fn_8023D130
    addi r29, r29, 0x1
    L_80132200:
    mr r3, r30
    bl fn_80104A24
    cmpw r29, r3
    blt L_801321CC
    L_80132210:
    mr r3, r28
    L_80132214:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80132234(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmpwi r5, 0x1
    stw r0, 0x14(r1)
    lwz r3, 0x0(r4)
    beq L_80132278
    bge L_8013225C
    cmpwi r5, 0x0
    bge L_80132268
    b L_80132298
    L_8013225C:
    cmpwi r5, 0x3
    bge L_80132298
    b L_8013228C
    L_80132268:
    lwz r3, 0x188(r3)
    lhz r0, 0x5a(r3)
    neg r3, r0
    b L_8013229C
    L_80132278:
    lwz r3, 0x194(r3)
    neg r0, r3
    or r0, r0, r3
    srwi r3, r0, 31
    b L_8013229C
    L_8013228C:
    addi r3, r3, 0x1a4
    bl fn_80104A24
    b L_8013229C
    L_80132298:
    li r3, 0x0
    L_8013229C:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801322AC(...) {
    nofralloc
    cmpwi r4, 0x2
    beq L_801322D4
    bge L_801322E4
    cmpwi r4, 0x1
    bge L_801322C4
    b L_801322E4
    L_801322C4:
    lis r3, lbl_8027EF98@ha
    addi r3, r3, lbl_8027EF98@l
    addi r3, r3, 0x4a0
    blr
    L_801322D4:
    lis r3, lbl_8027EF98@ha
    addi r3, r3, lbl_8027EF98@l
    addi r3, r3, 0x4b4
    blr
    L_801322E4:
    lis r3, lbl_8027EF98@ha
    addi r3, r3, lbl_8027EF98@l
    addi r3, r3, 0x3d4
    blr
}

asm void fn_801322F4(...) {
    nofralloc
    cmpwi r4, 0x1
    beq L_80132338
    bge L_8013230C
    cmpwi r4, 0x0
    bge L_80132318
    blr
    L_8013230C:
    cmpwi r4, 0x3
    bgelr
    b L_8013235C
    L_80132318:
    li r4, 0x0
    li r3, 0x30
    stw r4, 0x0(r5)
    li r0, 0x14
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    L_80132338:
    li r0, 0x0
    li r4, 0x1cc
    stw r0, 0x0(r5)
    li r3, 0x30
    li r0, 0x1e0
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    L_8013235C:
    li r0, 0x0
    li r4, 0x1e0
    stw r0, 0x0(r5)
    li r3, 0x30
    li r0, 0x1f4
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
}

asm void fn_80132380(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmplwi r5, 0x6
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r7, 0x0(r4)
    bgt L_801324CC
    lis r6, jumptable_8029B2A0@ha
    slwi r0, r5, 2
    addi r5, r6, jumptable_8029B2A0@l
    lwzx r0, r5, r0
    mtctr r0
    bctr
    li r3, 0x0
    b L_801324D0
    lis r6, lbl_8027EF98@ha
    lbz r5, 0x1f(r4)
    addi r4, r6, lbl_8027EF98@l
    addi r4, r4, 0x4c8
    crclr 6
    bl fn_8023AAE4
    b L_801324CC
    lis r6, lbl_8027EF98@ha
    lbz r5, 0x20(r4)
    addi r4, r6, lbl_8027EF98@l
    addi r4, r4, 0x4c8
    crclr 6
    bl fn_8023AAE4
    b L_801324CC
    lbz r5, 0x21(r4)
    cmplwi r5, 0x0
    bne L_8013241C
    lis r4, lbl_8027EF98@ha
    addi r4, r4, lbl_8027EF98@l
    addi r4, r4, 0x4cc
    crclr 6
    bl fn_8023AAE4
    b L_801324CC
    L_8013241C:
    lbz r6, 0x22(r4)
    cmplw r5, r6
    beq L_80132440
    lis r4, lbl_8027EF98@ha
    addi r4, r4, lbl_8027EF98@l
    addi r4, r4, 0x4d1
    crclr 6
    bl fn_8023AAE4
    b L_801324CC
    L_80132440:
    lis r4, lbl_8027EF98@ha
    addi r4, r4, lbl_8027EF98@l
    addi r4, r4, 0x4c8
    crclr 6
    bl fn_8023AAE4
    b L_801324CC
    mr r3, r7
    bl fn_8003A538
    lis r4, lbl_8027EF98@ha
    extsb r5, r3
    addi r4, r4, lbl_8027EF98@l
    mr r3, r31
    addi r4, r4, 0x4c8
    crclr 6
    bl fn_8023AAE4
    b L_801324CC
    mr r3, r7
    bl fn_8003A754
    lis r4, lbl_8027EF98@ha
    extsb r5, r3
    addi r4, r4, lbl_8027EF98@l
    mr r3, r31
    addi r4, r4, 0x4c8
    crclr 6
    bl fn_8023AAE4
    b L_801324CC
    mr r3, r7
    bl fn_8003A380
    lis r4, lbl_8027EF98@ha
    extsb r5, r3
    addi r4, r4, lbl_8027EF98@l
    mr r3, r31
    addi r4, r4, 0x4c8
    crclr 6
    bl fn_8023AAE4
    L_801324CC:
    mr r3, r31
    L_801324D0:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801324E4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmplwi r5, 0x6
    stw r0, 0x14(r1)
    lwz r3, 0x0(r4)
    bgt L_8013256C
    lis r6, jumptable_8029B2BC@ha
    slwi r0, r5, 2
    addi r5, r6, jumptable_8029B2BC@l
    lwzx r0, r5, r0
    mtctr r0
    bctr
    lwz r3, 0x188(r3)
    lhz r0, 0x5a(r3)
    neg r3, r0
    b L_80132570
    lbz r3, 0x1f(r4)
    b L_80132570
    lbz r3, 0x20(r4)
    b L_80132570
    lbz r0, 0x22(r4)
    lbz r3, 0x21(r4)
    mulli r0, r0, 0x64
    add r3, r3, r0
    b L_80132570
    bl fn_8003A538
    extsb r3, r3
    b L_80132570
    bl fn_8003A754
    extsb r3, r3
    b L_80132570
    bl fn_8003A380
    extsb r3, r3
    b L_80132570
    L_8013256C:
    li r3, 0x0
    L_80132570:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80132580(...) {
    nofralloc
    cmpwi r4, 0x4
    beq L_801325E4
    bge L_801325A4
    cmpwi r4, 0x2
    beq L_801325C4
    bge L_801325D4
    cmpwi r4, 0x1
    bge L_801325B4
    b L_80132614
    L_801325A4:
    cmpwi r4, 0x6
    beq L_80132604
    bge L_80132614
    b L_801325F4
    L_801325B4:
    lis r3, lbl_8027EF98@ha
    addi r3, r3, lbl_8027EF98@l
    addi r3, r3, 0x4d7
    blr
    L_801325C4:
    lis r3, lbl_8027EF98@ha
    addi r3, r3, lbl_8027EF98@l
    addi r3, r3, 0x4eb
    blr
    L_801325D4:
    lis r3, lbl_8027EF98@ha
    addi r3, r3, lbl_8027EF98@l
    addi r3, r3, 0x502
    blr
    L_801325E4:
    lis r3, lbl_8027EF98@ha
    addi r3, r3, lbl_8027EF98@l
    addi r3, r3, 0x517
    blr
    L_801325F4:
    lis r3, lbl_8027EF98@ha
    addi r3, r3, lbl_8027EF98@l
    addi r3, r3, 0x52b
    blr
    L_80132604:
    lis r3, lbl_8027EF98@ha
    addi r3, r3, lbl_8027EF98@l
    addi r3, r3, 0x540
    blr
    L_80132614:
    lis r3, lbl_8027EF98@ha
    addi r3, r3, lbl_8027EF98@l
    addi r3, r3, 0x3d4
    blr
}

asm void fn_80132624(...) {
    nofralloc
    cmplwi r4, 0x6
    bgtlr
    lis r3, jumptable_8029B2D8@ha
    slwi r0, r4, 2
    addi r3, r3, jumptable_8029B2D8@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    li r4, 0x0
    li r3, 0x30
    stw r4, 0x0(r5)
    li r0, 0x14
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    li r0, 0x0
    li r4, 0x154
    stw r0, 0x0(r5)
    li r3, 0x30
    li r0, 0x168
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    li r0, 0x0
    li r4, 0x168
    stw r0, 0x0(r5)
    li r3, 0x30
    li r0, 0x17c
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    li r0, 0x0
    li r4, 0x17c
    stw r0, 0x0(r5)
    li r3, 0x30
    li r0, 0x190
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    li r0, 0x0
    li r4, 0x190
    stw r0, 0x0(r5)
    li r3, 0x30
    li r0, 0x1a4
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    li r0, 0x0
    li r4, 0x1a4
    stw r0, 0x0(r5)
    li r3, 0x30
    li r0, 0x1b8
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    li r0, 0x0
    li r4, 0x1b8
    stw r0, 0x0(r5)
    li r3, 0x30
    li r0, 0x1cc
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
}

asm void fn_8013273C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmpwi r5, 0x2
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    beq L_801327D0
    bge L_8013276C
    cmpwi r5, 0x0
    beq L_8013277C
    bge L_80132784
    b L_80132860
    L_8013276C:
    cmpwi r5, 0x4
    beq L_80132848
    bge L_80132860
    b L_8013280C
    L_8013277C:
    li r3, 0x0
    b L_80132864
    L_80132784:
    lwz r0, 0x8(r4)
    cmplwi r0, 0x0
    bne L_801327A8
    lis r4, lbl_8027EF98@ha
    addi r4, r4, lbl_8027EF98@l
    addi r4, r4, 0x3e8
    crclr 6
    bl fn_8023AAE4
    b L_80132860
    L_801327A8:
    mr r3, r0
    bl fn_8001EEA0
    lis r4, lbl_8027EF98@ha
    mr r5, r3
    addi r4, r4, lbl_8027EF98@l
    mr r3, r31
    addi r4, r4, 0x3f1
    crclr 6
    bl fn_8023AAE4
    b L_80132860
    L_801327D0:
    lbz r5, 0x1c(r4)
    cmplwi r5, 0x0
    bne L_801327F4
    lis r4, lbl_8027EF98@ha
    addi r4, r4, lbl_8027EF98@l
    addi r4, r4, 0x4cc
    crclr 6
    bl fn_8023AAE4
    b L_80132860
    L_801327F4:
    lis r4, lbl_8027EF98@ha
    addi r4, r4, lbl_8027EF98@l
    addi r4, r4, 0x556
    crclr 6
    bl fn_8023AAE4
    b L_80132860
    L_8013280C:
    lbz r5, 0x1d(r4)
    cmplwi r5, 0x0
    bne L_80132830
    lis r4, lbl_8027EF98@ha
    addi r4, r4, lbl_8027EF98@l
    addi r4, r4, 0x4cc
    crclr 6
    bl fn_8023AAE4
    b L_80132860
    L_80132830:
    lis r4, lbl_8027EF98@ha
    addi r4, r4, lbl_8027EF98@l
    addi r4, r4, 0x556
    crclr 6
    bl fn_8023AAE4
    b L_80132860
    L_80132848:
    lis r6, lbl_8027EF98@ha
    lbz r5, 0x1e(r4)
    addi r4, r6, lbl_8027EF98@l
    addi r4, r4, 0x556
    crclr 6
    bl fn_8023AAE4
    L_80132860:
    mr r3, r31
    L_80132864:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80132878(...) {
    nofralloc
    cmpwi r5, 0x2
    lwz r3, 0x0(r4)
    beq L_801328D4
    bge L_80132898
    cmpwi r5, 0x0
    beq L_801328A8
    bge L_801328B8
    b L_801328EC
    L_80132898:
    cmpwi r5, 0x4
    beq L_801328E4
    bge L_801328EC
    b L_801328DC
    L_801328A8:
    lwz r3, 0x188(r3)
    lhz r0, 0x5a(r3)
    neg r3, r0
    blr
    L_801328B8:
    lwz r3, 0x8(r4)
    cmplwi r3, 0x0
    bne L_801328CC
    li r3, 0x0
    blr
    L_801328CC:
    lhz r3, 0xe(r3)
    blr
    L_801328D4:
    lbz r3, 0x1c(r4)
    blr
    L_801328DC:
    lbz r3, 0x1d(r4)
    blr
    L_801328E4:
    lbz r3, 0x1e(r4)
    blr
    L_801328EC:
    li r3, 0x0
    blr
}

asm void fn_801328F4(...) {
    nofralloc
    cmpwi r4, 0x3
    beq L_8013293C
    bge L_80132910
    cmpwi r4, 0x1
    beq L_8013291C
    bge L_8013292C
    b L_8013295C
    L_80132910:
    cmpwi r4, 0x5
    bge L_8013295C
    b L_8013294C
    L_8013291C:
    lis r3, lbl_8027EF98@ha
    addi r3, r3, lbl_8027EF98@l
    addi r3, r3, 0x55a
    blr
    L_8013292C:
    lis r3, lbl_8027EF98@ha
    addi r3, r3, lbl_8027EF98@l
    addi r3, r3, 0x56f
    blr
    L_8013293C:
    lis r3, lbl_8027EF98@ha
    addi r3, r3, lbl_8027EF98@l
    addi r3, r3, 0x581
    blr
    L_8013294C:
    lis r3, lbl_8027EF98@ha
    addi r3, r3, lbl_8027EF98@l
    addi r3, r3, 0x594
    blr
    L_8013295C:
    lis r3, lbl_8027EF98@ha
    addi r3, r3, lbl_8027EF98@l
    addi r3, r3, 0x3d4
    blr
}

asm void fn_8013296C(...) {
    nofralloc
    cmpwi r4, 0x2
    beq L_801329DC
    bge L_80132988
    cmpwi r4, 0x0
    beq L_80132998
    bge L_801329B8
    blr
    L_80132988:
    cmpwi r4, 0x4
    beq L_80132A24
    bgelr
    b L_80132A00
    L_80132998:
    li r4, 0x0
    li r3, 0x30
    stw r4, 0x0(r5)
    li r0, 0x14
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    L_801329B8:
    li r0, 0x0
    li r4, 0x104
    stw r0, 0x0(r5)
    li r3, 0x40
    li r0, 0x118
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    L_801329DC:
    li r0, 0x0
    li r4, 0x118
    stw r0, 0x0(r5)
    li r3, 0x30
    li r0, 0x12c
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    L_80132A00:
    li r0, 0x0
    li r4, 0x12c
    stw r0, 0x0(r5)
    li r3, 0x30
    li r0, 0x140
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    L_80132A24:
    li r0, 0x0
    li r4, 0x140
    stw r0, 0x0(r5)
    li r3, 0x30
    li r0, 0x154
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
}

asm void fn_80132A48(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmplwi r5, 0x7
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    stw r30, 0x8(r1)
    lwz r4, 0x0(r4)
    lwz r30, 0x18c(r4)
    bgt L_80132D24
    lis r3, jumptable_8029B33C@ha
    slwi r0, r5, 2
    addi r3, r3, jumptable_8029B33C@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    li r3, 0x0
    b L_80132D28
    mr r3, r4
    bl fn_8003B3F8
    lbz r0, 0x4d(r30)
    extsb r6, r3
    extsb r0, r0
    cmpw r6, r0
    blt L_80132AD0
    lis r4, lbl_8027EF98@ha
    mr r3, r31
    addi r7, r4, lbl_8027EF98@l
    addi r4, r7, 0x5a7
    addi r5, r7, 0x5af
    addi r7, r7, 0x5b4
    crclr 6
    bl fn_8023AAE4
    b L_80132D24
    L_80132AD0:
    lis r4, lbl_8027EF98@ha
    mr r3, r31
    addi r4, r4, lbl_8027EF98@l
    mr r5, r6
    addi r4, r4, 0x4c8
    crclr 6
    bl fn_8023AAE4
    b L_80132D24
    mr r3, r4
    bl fn_8003B140
    lbz r0, 0x4e(r30)
    extsb r6, r3
    extsb r0, r0
    cmpw r6, r0
    blt L_80132B30
    lis r4, lbl_8027EF98@ha
    mr r3, r31
    addi r7, r4, lbl_8027EF98@l
    addi r4, r7, 0x5a7
    addi r5, r7, 0x5af
    addi r7, r7, 0x5b4
    crclr 6
    bl fn_8023AAE4
    b L_80132D24
    L_80132B30:
    lis r4, lbl_8027EF98@ha
    mr r3, r31
    addi r4, r4, lbl_8027EF98@l
    mr r5, r6
    addi r4, r4, 0x4c8
    crclr 6
    bl fn_8023AAE4
    b L_80132D24
    mr r3, r4
    bl fn_8003B0C8
    lbz r0, 0x4f(r30)
    extsb r6, r3
    extsb r0, r0
    cmpw r6, r0
    blt L_80132B90
    lis r4, lbl_8027EF98@ha
    mr r3, r31
    addi r7, r4, lbl_8027EF98@l
    addi r4, r7, 0x5a7
    addi r5, r7, 0x5af
    addi r7, r7, 0x5b4
    crclr 6
    bl fn_8023AAE4
    b L_80132D24
    L_80132B90:
    lis r4, lbl_8027EF98@ha
    mr r3, r31
    addi r4, r4, lbl_8027EF98@l
    mr r5, r6
    addi r4, r4, 0x4c8
    crclr 6
    bl fn_8023AAE4
    b L_80132D24
    mr r3, r4
    bl fn_8003B050
    lbz r0, 0x50(r30)
    extsb r6, r3
    extsb r0, r0
    cmpw r6, r0
    blt L_80132BF0
    lis r4, lbl_8027EF98@ha
    mr r3, r31
    addi r7, r4, lbl_8027EF98@l
    addi r4, r7, 0x5a7
    addi r5, r7, 0x5af
    addi r7, r7, 0x5b4
    crclr 6
    bl fn_8023AAE4
    b L_80132D24
    L_80132BF0:
    lis r4, lbl_8027EF98@ha
    mr r3, r31
    addi r4, r4, lbl_8027EF98@l
    mr r5, r6
    addi r4, r4, 0x4c8
    crclr 6
    bl fn_8023AAE4
    b L_80132D24
    mr r3, r4
    bl fn_8003AE98
    extsb r6, r3
    cmpwi r6, 0x28
    blt L_80132C48
    lis r4, lbl_8027EF98@ha
    mr r3, r31
    addi r7, r4, lbl_8027EF98@l
    addi r4, r7, 0x5a7
    addi r5, r7, 0x5af
    addi r7, r7, 0x5b4
    crclr 6
    bl fn_8023AAE4
    b L_80132D24
    L_80132C48:
    lis r4, lbl_8027EF98@ha
    mr r3, r31
    addi r4, r4, lbl_8027EF98@l
    mr r5, r6
    addi r4, r4, 0x4c8
    crclr 6
    bl fn_8023AAE4
    b L_80132D24
    mr r3, r4
    bl fn_8003ABE0
    lbz r0, 0x52(r30)
    extsb r6, r3
    extsb r0, r0
    cmpw r6, r0
    blt L_80132CA8
    lis r4, lbl_8027EF98@ha
    mr r3, r31
    addi r7, r4, lbl_8027EF98@l
    addi r4, r7, 0x5a7
    addi r5, r7, 0x5af
    addi r7, r7, 0x5b4
    crclr 6
    bl fn_8023AAE4
    b L_80132D24
    L_80132CA8:
    lis r4, lbl_8027EF98@ha
    mr r3, r31
    addi r4, r4, lbl_8027EF98@l
    mr r5, r6
    addi r4, r4, 0x4c8
    crclr 6
    bl fn_8023AAE4
    b L_80132D24
    mr r3, r4
    bl fn_8003A918
    lbz r0, 0x53(r30)
    extsb r6, r3
    extsb r0, r0
    cmpw r6, r0
    blt L_80132D08
    lis r4, lbl_8027EF98@ha
    mr r3, r31
    addi r7, r4, lbl_8027EF98@l
    addi r4, r7, 0x5a7
    addi r5, r7, 0x5af
    addi r7, r7, 0x5b4
    crclr 6
    bl fn_8023AAE4
    b L_80132D24
    L_80132D08:
    lis r4, lbl_8027EF98@ha
    mr r3, r31
    addi r4, r4, lbl_8027EF98@l
    mr r5, r6
    addi r4, r4, 0x4c8
    crclr 6
    bl fn_8023AAE4
    L_80132D24:
    mr r3, r31
    L_80132D28:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80132D40(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmplwi r5, 0x7
    stw r0, 0x14(r1)
    lwz r3, 0x0(r4)
    bgt L_80132DD4
    lis r4, jumptable_8029B35C@ha
    slwi r0, r5, 2
    addi r4, r4, jumptable_8029B35C@l
    lwzx r0, r4, r0
    mtctr r0
    bctr
    lwz r3, 0x188(r3)
    lhz r0, 0x5a(r3)
    neg r3, r0
    b L_80132DD8
    bl fn_8003B3F8
    extsb r3, r3
    b L_80132DD8
    bl fn_8003B140
    extsb r3, r3
    b L_80132DD8
    bl fn_8003B0C8
    extsb r3, r3
    b L_80132DD8
    bl fn_8003B050
    extsb r3, r3
    b L_80132DD8
    bl fn_8003AE98
    extsb r3, r3
    b L_80132DD8
    bl fn_8003ABE0
    extsb r3, r3
    b L_80132DD8
    bl fn_8003A918
    extsb r3, r3
    b L_80132DD8
    L_80132DD4:
    li r3, 0x0
    L_80132DD8:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80132DE8(...) {
    nofralloc
    cmplwi r4, 0x7
    bgt L_80132E78
    lis r3, jumptable_8029B37C@ha
    slwi r0, r4, 2
    addi r3, r3, jumptable_8029B37C@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    lis r3, lbl_8027EF98@ha
    addi r3, r3, lbl_8027EF98@l
    addi r3, r3, 0x5b7
    blr
    lis r3, lbl_8027EF98@ha
    addi r3, r3, lbl_8027EF98@l
    addi r3, r3, 0x5ca
    blr
    lis r3, lbl_8027EF98@ha
    addi r3, r3, lbl_8027EF98@l
    addi r3, r3, 0x5de
    blr
    lis r3, lbl_8027EF98@ha
    addi r3, r3, lbl_8027EF98@l
    addi r3, r3, 0x5f2
    blr
    lis r3, lbl_8027EF98@ha
    addi r3, r3, lbl_8027EF98@l
    addi r3, r3, 0x607
    blr
    lis r3, lbl_8027EF98@ha
    addi r3, r3, lbl_8027EF98@l
    addi r3, r3, 0x61b
    blr
    lis r3, lbl_8027EF98@ha
    addi r3, r3, lbl_8027EF98@l
    addi r3, r3, 0x62e
    blr
    L_80132E78:
    lis r3, lbl_8027EF98@ha
    addi r3, r3, lbl_8027EF98@l
    addi r3, r3, 0x3d4
    blr
}

asm void fn_80132E88(...) {
    nofralloc
    cmplwi r4, 0x7
    bgtlr
    lis r3, jumptable_8029B39C@ha
    slwi r0, r4, 2
    addi r3, r3, jumptable_8029B39C@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    li r4, 0x0
    li r3, 0x30
    stw r4, 0x0(r5)
    li r0, 0x14
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    li r0, 0x0
    li r4, 0x78
    stw r0, 0x0(r5)
    li r3, 0x30
    li r0, 0x8c
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    li r0, 0x0
    li r4, 0x8c
    stw r0, 0x0(r5)
    li r3, 0x30
    li r0, 0xa0
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    li r0, 0x0
    li r4, 0xa0
    stw r0, 0x0(r5)
    li r3, 0x30
    li r0, 0xb4
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    li r0, 0x0
    li r4, 0xb4
    stw r0, 0x0(r5)
    li r3, 0x30
    li r0, 0xc8
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    li r0, 0x0
    li r4, 0xc8
    stw r0, 0x0(r5)
    li r3, 0x30
    li r0, 0xdc
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    li r0, 0x0
    li r4, 0xdc
    stw r0, 0x0(r5)
    li r3, 0x30
    li r0, 0xf0
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    li r0, 0x0
    li r4, 0xf0
    stw r0, 0x0(r5)
    li r3, 0x30
    li r0, 0x104
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
}

asm void fn_80132FC4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmpwi r5, 0x3
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    stw r30, 0x8(r1)
    lwz r30, 0x0(r4)
    beq L_80133048
    bge L_80133004
    cmpwi r5, 0x1
    beq L_8013301C
    bge L_80133028
    cmpwi r5, 0x0
    bge L_80133014
    b L_80133120
    L_80133004:
    cmpwi r5, 0x5
    beq L_801330C0
    bge L_80133120
    b L_801330A0
    L_80133014:
    li r3, 0x0
    b L_80133124
    L_8013301C:
    lwz r3, 0x18c(r30)
    bl fn_800A8C1C
    b L_80133124
    L_80133028:
    lbz r5, 0x19a(r30)
    lis r4, lbl_8027EF98@ha
    addi r4, r4, lbl_8027EF98@l
    addi r4, r4, 0x4c8
    extsb r5, r5
    crclr 6
    bl fn_8023AAE4
    b L_80133120
    L_80133048:
    mr r3, r30
    bl fn_80038850
    clrlwi r0, r3, 24
    cmplwi r0, 0xff
    bne L_80133078
    lis r4, lbl_8027EF98@ha
    mr r3, r31
    addi r4, r4, lbl_8027EF98@l
    addi r4, r4, 0x4cc
    crclr 6
    bl fn_8023AAE4
    b L_80133120
    L_80133078:
    mr r3, r30
    bl fn_80038850
    lis r4, lbl_8027EF98@ha
    clrlwi r5, r3, 24
    addi r4, r4, lbl_8027EF98@l
    mr r3, r31
    addi r4, r4, 0x4c8
    crclr 6
    bl fn_8023AAE4
    b L_80133120
    L_801330A0:
    lbz r5, 0x1a8(r30)
    lis r4, lbl_8027EF98@ha
    addi r4, r4, lbl_8027EF98@l
    addi r4, r4, 0x4c8
    extsb r5, r5
    crclr 6
    bl fn_8023AAE4
    b L_80133120
    L_801330C0:
    mr r3, r30
    bl fn_8003B470
    lwz r4, 0x18c(r30)
    extsb r6, r3
    lbz r0, 0x4c(r4)
    extsb r0, r0
    cmpw r6, r0
    blt L_80133104
    lis r4, lbl_8027EF98@ha
    mr r3, r31
    addi r7, r4, lbl_8027EF98@l
    addi r4, r7, 0x642
    addi r5, r7, 0x5af
    addi r7, r7, 0x5b4
    crclr 6
    bl fn_8023AAE4
    b L_80133120
    L_80133104:
    lis r4, lbl_8027EF98@ha
    mr r3, r31
    addi r4, r4, lbl_8027EF98@l
    mr r5, r6
    addi r4, r4, 0x64b
    crclr 6
    bl fn_8023AAE4
    L_80133120:
    mr r3, r31
    L_80133124:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8013313C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmpwi r5, 0x3
    stw r0, 0x14(r1)
    lwz r3, 0x0(r4)
    beq L_801331AC
    bge L_80133170
    cmpwi r5, 0x1
    beq L_80133190
    bge L_801331A0
    cmpwi r5, 0x0
    bge L_80133180
    b L_801331D0
    L_80133170:
    cmpwi r5, 0x5
    beq L_801331C4
    bge L_801331D0
    b L_801331B8
    L_80133180:
    lwz r3, 0x188(r3)
    lhz r0, 0x5a(r3)
    neg r3, r0
    b L_801331D4
    L_80133190:
    lwz r3, 0x18c(r3)
    lhz r0, 0x38(r3)
    neg r3, r0
    b L_801331D4
    L_801331A0:
    lbz r3, 0x19a(r3)
    extsb r3, r3
    b L_801331D4
    L_801331AC:
    bl fn_80038850
    clrlwi r3, r3, 24
    b L_801331D4
    L_801331B8:
    lbz r3, 0x1a8(r3)
    extsb r3, r3
    b L_801331D4
    L_801331C4:
    bl fn_8003B470
    extsb r3, r3
    b L_801331D4
    L_801331D0:
    li r3, 0x0
    L_801331D4:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801331E4(...) {
    nofralloc
    cmpwi r4, 0x3
    beq L_80133230
    bge L_80133200
    cmpwi r4, 0x1
    beq L_80133210
    bge L_80133220
    b L_80133260
    L_80133200:
    cmpwi r4, 0x5
    beq L_80133250
    bge L_80133260
    b L_80133240
    L_80133210:
    lis r3, lbl_8027EF98@ha
    addi r3, r3, lbl_8027EF98@l
    addi r3, r3, 0x650
    blr
    L_80133220:
    lis r3, lbl_8027EF98@ha
    addi r3, r3, lbl_8027EF98@l
    addi r3, r3, 0x665
    blr
    L_80133230:
    lis r3, lbl_8027EF98@ha
    addi r3, r3, lbl_8027EF98@l
    addi r3, r3, 0x677
    blr
    L_80133240:
    lis r3, lbl_8027EF98@ha
    addi r3, r3, lbl_8027EF98@l
    addi r3, r3, 0x68a
    blr
    L_80133250:
    lis r3, lbl_8027EF98@ha
    addi r3, r3, lbl_8027EF98@l
    addi r3, r3, 0x69c
    blr
    L_80133260:
    lis r3, lbl_8027EF98@ha
    addi r3, r3, lbl_8027EF98@l
    addi r3, r3, 0x3d4
    blr
}

asm void fn_80133270(...) {
    nofralloc
    cmpwi r4, 0x3
    beq L_8013330C
    bge L_80133294
    cmpwi r4, 0x1
    beq L_801332C4
    bge L_801332E8
    cmpwi r4, 0x0
    bge L_801332A4
    blr
    L_80133294:
    cmpwi r4, 0x5
    beq L_80133354
    bgelr
    b L_80133330
    L_801332A4:
    li r4, 0x0
    li r3, 0x30
    stw r4, 0x0(r5)
    li r0, 0x14
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    L_801332C4:
    li r0, 0x0
    li r4, 0x14
    stw r0, 0x0(r5)
    li r3, 0x30
    li r0, 0x28
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    L_801332E8:
    li r0, 0x0
    li r4, 0x28
    stw r0, 0x0(r5)
    li r3, 0x30
    li r0, 0x3c
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    L_8013330C:
    li r0, 0x0
    li r4, 0x3c
    stw r0, 0x0(r5)
    li r3, 0x30
    li r0, 0x50
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    L_80133330:
    li r0, 0x0
    li r4, 0x50
    stw r0, 0x0(r5)
    li r3, 0x30
    li r0, 0x64
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    L_80133354:
    li r0, 0x0
    li r4, 0x64
    stw r0, 0x0(r5)
    li r3, 0x30
    li r0, 0x78
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
}

asm void fn_80133378(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmpwi r5, 0x1
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r4, 0x0(r4)
    beq L_801333BC
    bge L_801333A8
    cmpwi r5, 0x0
    bge L_801333B4
    b L_80133438
    L_801333A8:
    cmpwi r5, 0x3
    bge L_80133438
    b L_801333C8
    L_801333B4:
    li r3, 0x0
    b L_8013343C
    L_801333BC:
    lwz r3, 0x18c(r4)
    bl fn_800A8C1C
    b L_8013343C
    L_801333C8:
    lwz r0, 0x1a0(r4)
    clrrwi. r0, r0, 31
    bne L_80133404
    lis r3, lbl_8027EF98@ha
    addi r3, r3, lbl_8027EF98@l
    addi r3, r3, 0x6b6
    bl fn_8000E20C
    lis r4, lbl_8027EF98@ha
    mr r5, r3
    addi r4, r4, lbl_8027EF98@l
    mr r3, r31
    addi r4, r4, 0x6af
    crclr 6
    bl fn_8023AAE4
    b L_80133430
    L_80133404:
    lis r3, lbl_8027EF98@ha
    addi r3, r3, lbl_8027EF98@l
    addi r3, r3, 0x6be
    bl fn_8000E20C
    lis r4, lbl_8027EF98@ha
    mr r5, r3
    addi r4, r4, lbl_8027EF98@l
    mr r3, r31
    addi r4, r4, 0x3f1
    crclr 6
    bl fn_8023AAE4
    L_80133430:
    mr r3, r31
    b L_8013343C
    L_80133438:
    li r3, 0x0
    L_8013343C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80133450(...) {
    nofralloc
    cmpwi r5, 0x1
    lwz r3, 0x0(r4)
    beq L_80133488
    bge L_8013346C
    cmpwi r5, 0x0
    bge L_80133478
    b L_801334AC
    L_8013346C:
    cmpwi r5, 0x3
    bge L_801334AC
    b L_80133498
    L_80133478:
    lwz r3, 0x188(r3)
    lhz r0, 0x5a(r3)
    neg r3, r0
    blr
    L_80133488:
    lwz r3, 0x18c(r3)
    lhz r0, 0x38(r3)
    neg r3, r0
    blr
    L_80133498:
    lwz r0, 0x1a0(r3)
    clrrwi r0, r0, 31
    cntlzw r0, r0
    srwi r3, r0, 5
    blr
    L_801334AC:
    li r3, 0x0
    blr
}

asm void fn_801334B4(...) {
    nofralloc
    cmpwi r4, 0x2
    beq L_801334DC
    bge L_801334EC
    cmpwi r4, 0x1
    bge L_801334CC
    b L_801334EC
    L_801334CC:
    lis r3, lbl_8027EF98@ha
    addi r3, r3, lbl_8027EF98@l
    addi r3, r3, 0x650
    blr
    L_801334DC:
    lis r3, lbl_8027EF98@ha
    addi r3, r3, lbl_8027EF98@l
    addi r3, r3, 0x6c7
    blr
    L_801334EC:
    lis r3, lbl_8027EF98@ha
    addi r3, r3, lbl_8027EF98@l
    addi r3, r3, 0x3d4
    blr
}

asm void fn_801334FC(...) {
    nofralloc
    cmpwi r4, 0x1
    beq L_80133540
    bge L_80133514
    cmpwi r4, 0x0
    bge L_80133520
    blr
    L_80133514:
    cmpwi r4, 0x3
    bgelr
    b L_80133564
    L_80133520:
    li r4, 0x0
    li r3, 0x30
    stw r4, 0x0(r5)
    li r0, 0x14
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    L_80133540:
    li r0, 0x0
    li r4, 0x14
    stw r0, 0x0(r5)
    li r3, 0x30
    li r0, 0x28
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    L_80133564:
    li r0, 0x0
    li r4, 0x2bc
    stw r0, 0x0(r5)
    li r3, 0x30
    li r0, 0x2d0
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
}
