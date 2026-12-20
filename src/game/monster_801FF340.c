/* game/monster_801FF340.s whole-unit asm->C conversion (predicate campaign).
   7 fn(s): fn_801FF340, fn_801FF3AC, fn_801FF3E8, fn_801FF480, fn_801FF50C, fn_801FF6B8, fn_801FFD00; 645 instructions; 15 local label(s).
   claim: .text       start:0x801FF340 end:0x801FFD54
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void GXGetTexObjHeight(...);
extern void GXGetTexObjWidth(...);
extern void OSGetTick(...);
extern void cos(...);
extern void fn_80007124(...);
extern void fn_80007220(...);
extern void fn_80007668(...);
extern void fn_80007698(...);
extern void fn_800076EC(...);
extern void fn_800077D8(...);
extern void fn_80007858(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009B80(...);
extern void fn_80009C0C(...);
extern void fn_8000A174(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_8000B908(...);
extern void fn_800102BC(...);
extern void fn_80010B78(...);
extern void fn_80024B6C(...);
extern void fn_8006ECCC(...);
extern void fn_800C428C(...);
extern void fn_8013CD7C(...);
extern void fn_8013CD90(...);
extern void fn_80166D8C(...);
extern void fn_801673D0(...);
extern void fn_8018D900(...);
extern void fn_801FE84C(...);
extern unsigned char lbl_80291DA0[];
extern unsigned char lbl_802920E0[];
extern unsigned char lbl_8029B69C[];
extern unsigned char lbl_80330D68[];
extern int lbl_80368438;
extern int lbl_8036BB50;
extern float lbl_8036BB58;
extern float lbl_8036BB78;
extern float lbl_8036BB88;
extern float lbl_8036BB8C;
extern float lbl_8036BB90;
extern float lbl_8036BB94;
extern float lbl_8036BB98;
extern float lbl_8036BB9C;
extern float lbl_8036BBA0;
extern float lbl_8036BBA4;
extern float lbl_8036BBA8;
extern float lbl_8036BBAC;
extern float lbl_8036BBB0;
extern double lbl_8036BB70;
extern double lbl_8036BB80;

asm void fn_801FF340(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr. r31, r3
    beq LFF394
    lis r3, lbl_8029B69C@ha
    addi r0, r3, lbl_8029B69C@l
    stw r0, 0x4(r31)
    beq LFF384
    lis r3, lbl_80291DA0@ha
    addi r0, r3, lbl_80291DA0@l
    stw r0, 0x4(r31)
    beq LFF384
    lis r3, lbl_802920E0@ha
    addi r0, r3, lbl_802920E0@l
    stw r0, 0x4(r31)
    LFF384:
    extsh. r0, r4
    ble LFF394
    mr r3, r31
    bl fn_800C428C
    LFF394:
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801FF3AC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8013CD7C
    li r3, 0x258
    li r0, 0x0
    stw r3, 0x2c(r31)
    stw r0, 0x28(r31)
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801FF3E8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    lwz r5, 0x28(r3)
    addi r5, r5, 0x1
    stw r5, 0x28(r3)
    lwz r0, 0x2c(r3)
    cmplw r5, r0
    blt LFF468
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    beq LFF434
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_801673D0
    LFF434:
    lbz r0, 0x62(r31)
    extsb r0, r0
    add r3, r31, r0
    lbz r3, 0x40(r3)
    bl fn_8000B908
    mr r5, r3
    lwz r3, 0x34(r3)
    mr r4, r31
    lwz r12, 0x0(r3)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    b LFF46C
    LFF468:
    bl fn_80024B6C
    LFF46C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801FF480(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    lwz r12, 0x4(r3)
    lwz r12, 0x80(r12)
    mtctr r12
    bctrl
    lwz r0, lbl_8036BB50(r0)
    mr r3, r30
    stw r0, 0x8(r1)
    lwz r12, 0x4(r30)
    lwz r12, 0x54(r12)
    mtctr r12
    bctrl
    mr r31, r3
    mr r3, r30
    lwz r12, 0x4(r30)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    mr r5, r3
    mr r6, r31
    addi r7, r1, 0x8
    li r3, 0x0
    li r4, 0x0
    bl fn_801FE84C
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801FF50C(...) {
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
    lwz r12, 0x4(r3)
    mr r29, r3
    lwz r12, 0xa4(r12)
    mtctr r12
    bctrl
    mr r3, r29
    bl fn_8013CD90
    cmplwi r3, 0x0
    beq LFF674
    bl fn_8000A258
    lfs f1, lbl_8036BB88(r0)
    bl fn_80009C0C
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A174
    bl fn_8000A248
    mr r3, r29
    lwz r12, 0x4(r29)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    extsh r30, r3
    mr r3, r29
    bl fn_8013CD90
    lfs f1, lbl_8036BB58(r0)
    li r4, -0x1
    bl fn_80010B78
    subf r3, r3, r30
    lis r0, 0x4330
    srawi r4, r3, 1
    mr r3, r29
    xoris r4, r4, 0x8000
    lwz r12, 0x4(r29)
    stw r4, 0xc(r1)
    lfd f1, lbl_8036BB70(r0)
    stw r0, 0x8(r1)
    lwz r12, 0xa0(r12)
    lfd f0, 0x8(r1)
    fsubs f31, f0, f1
    mtctr r12
    bctrl
    lfs f1, lbl_8036BB58(r0)
    extsh r30, r3
    li r3, -0x1
    bl fn_800102BC
    subf r0, r3, r30
    mr r3, r29
    lwz r12, 0x4(r29)
    srawi r30, r0, 1
    lwz r12, 0x98(r12)
    mtctr r12
    bctrl
    extsh r31, r3
    mr r3, r29
    lwz r12, 0x4(r29)
    lwz r12, 0xa0(r12)
    mtctr r12
    bctrl
    extsh r3, r3
    lis r0, 0x4330
    subf r3, r3, r31
    stw r0, 0x10(r1)
    add r0, r3, r30
    lfd f1, lbl_8036BB70(r0)
    xoris r0, r0, 0x8000
    li r3, 0x6
    stw r0, 0x14(r1)
    lfd f0, 0x10(r1)
    fsubs f30, f0, f1
    bl fn_80007898
    fmr f1, f31
    fmr f2, f30
    bl fn_80007858
    lfs f1, lbl_8036BB8C(r0)
    li r3, 0x1
    bl fn_80007220
    mr r3, r29
    bl fn_8013CD90
    bl fn_80007124
    bl fn_80007884
    LFF674:
    bl fn_8000A258
    lfs f1, lbl_8036BB90(r0)
    bl fn_80009C0C
    li r3, 0x80
    bl fn_80009B80
    bl fn_8000A248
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

asm void fn_801FF6B8(...) {
    nofralloc
    stwu r1, -0xd0(r1)
    mflr r0
    stw r0, 0xd4(r1)
    stfd f31, 0xc0(r1)
    psq_st f31, 0xc8(r1), 0, 0
    stmw r25, 0xa4(r1)
    mr r29, r4
    mr r30, r3
    lbz r0, 0x62(r4)
    extsb r0, r0
    add r3, r29, r0
    lbz r3, 0x40(r3)
    bl fn_8000B908
    mr r28, r3
    lfs f1, lbl_8036BB58(r0)
    lha r25, 0x30(r3)
    li r3, -0x1
    lha r26, 0x32(r28)
    bl fn_800102BC
    extsh r27, r3
    lwz r3, 0x34(r28)
    lwz r12, 0x0(r3)
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    lfs f1, lbl_8036BB58(r0)
    li r4, -0x1
    bl fn_80010B78
    extsh r28, r3
    lha r4, 0x38(r29)
    srwi r0, r28, 31
    add r3, r0, r28
    extsh. r0, r4
    srawi r0, r3, 1
    subf r0, r0, r25
    extsh r25, r0
    blt LFF758
    lha r0, 0x3a(r29)
    cmpwi r0, 0x0
    bge LFF764
    LFF758:
    sth r25, 0x38(r29)
    sth r26, 0x3a(r29)
    b LFF790
    LFF764:
    add r3, r4, r25
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    sth r0, 0x38(r29)
    lha r0, 0x3a(r29)
    add r3, r0, r26
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    sth r0, 0x3a(r29)
    LFF790:
    bl fn_8000A258
    lfs f1, lbl_8036BB78(r0)
    bl fn_80009C0C
    bl fn_8000A248
    mr r3, r30
    lwz r12, 0x4(r30)
    lwz r12, 0xa0(r12)
    mtctr r12
    bctrl
    extsh r0, r3
    lis r3, 0x4330
    subf r4, r27, r0
    lha r0, 0x3a(r29)
    xoris r4, r4, 0x8000
    stw r3, 0x60(r1)
    xoris r0, r0, 0x8000
    lfd f3, lbl_8036BB70(r0)
    stw r4, 0x64(r1)
    addi r4, r1, 0x38
    lfs f1, lbl_8036BB90(r0)
    li r5, 0x0
    lfd f0, 0x60(r1)
    stw r0, 0x6c(r1)
    fsubs f2, f0, f3
    lha r31, 0x38(r29)
    stw r3, 0x68(r1)
    lwz r3, lbl_80368438(r0)
    lfd f0, 0x68(r1)
    fmuls f1, f1, f2
    fsubs f0, f0, f3
    fadds f0, f0, f1
    fctiwz f0, f0
    stfd f0, 0x70(r1)
    lwz r26, 0x74(r1)
    bl fn_8006ECCC
    addi r3, r1, 0x38
    bl GXGetTexObjWidth
    sth r3, 0x58(r1)
    addi r3, r1, 0x38
    bl GXGetTexObjHeight
    sth r3, 0x5a(r1)
    bl fn_8000A258
    addi r3, r1, 0x38
    li r4, 0x10
    bl fn_8000A174
    bl fn_8000A248
    bl OSGetTick
    lis r5, 0x8000
    lis r4, 0x1062
    lwz r5, 0xf8(r5)
    lis r0, 0x4330
    addi r4, r4, 0x4dd3
    stw r0, 0x78(r1)
    srwi r0, r5, 2
    lfd f3, lbl_8036BB80(r0)
    mulhwu r0, r4, r0
    lfs f1, lbl_8036BB94(r0)
    lfs f0, lbl_8036BB98(r0)
    srwi r0, r0, 6
    divwu r3, r3, r0
    mulhwu r0, r4, r3
    srwi r0, r0, 5
    mulli r0, r0, 0x1f4
    subf r0, r0, r3
    stw r0, 0x7c(r1)
    lfd f2, 0x78(r1)
    fsubs f2, f2, f3
    fdivs f1, f2, f1
    fmuls f1, f0, f1
    bl cos
    frsp f2, f1
    lfs f0, lbl_8036BB58(r0)
    lfs f1, lbl_8036BB9C(r0)
    li r3, 0x1
    fadds f0, f0, f2
    fmuls f31, f1, f0
    bl fn_80007898
    extsh r4, r26
    lis r5, 0x4330
    subi r6, r31, 0x20
    lhz r3, 0x58(r1)
    addi r4, r4, 0xc
    lhz r0, 0x5a(r1)
    xoris r6, r6, 0x8000
    stw r5, 0x80(r1)
    xoris r4, r4, 0x8000
    lfd f2, lbl_8036BB70(r0)
    stw r6, 0x84(r1)
    lfs f3, lbl_8036BB90(r0)
    lfd f0, 0x80(r1)
    stw r4, 0x8c(r1)
    fsubs f1, f0, f2
    lfd f4, lbl_8036BB80(r0)
    stw r5, 0x88(r1)
    lfd f0, 0x88(r1)
    fsubs f1, f1, f31
    stw r3, 0x94(r1)
    fsubs f2, f0, f2
    stw r5, 0x90(r1)
    lfd f0, 0x90(r1)
    fmadds f2, f3, f31, f2
    stw r0, 0x9c(r1)
    fsubs f3, f0, f4
    stw r5, 0x98(r1)
    lfd f0, 0x98(r1)
    fsubs f4, f0, f4
    bl fn_800077D8
    bl fn_80007884
    lbz r0, 0x24(r30)
    cmplwi r0, 0x0
    beq LFFCE4
    mr r3, r30
    lwz r12, 0x4(r30)
    lwz r12, 0x94(r12)
    mtctr r12
    bctrl
    mr r0, r3
    mr r3, r30
    lwz r12, 0x4(r30)
    mr r26, r0
    lwz r12, 0x58(r12)
    mtctr r12
    bctrl
    mr r27, r3
    bl fn_8000A258
    lfs f1, lbl_8036BBA0(r0)
    bl fn_80009C0C
    bl fn_8000A248
    lbz r0, 0x2d(r29)
    li r4, 0x0
    cmplwi r0, 0x0
    bne LFF9B0
    lbz r0, 0x2e(r29)
    cmplwi r0, 0x0
    bne LFF9B0
    li r4, 0x1
    LFF9B0:
    extsh r3, r27
    clrlwi. r0, r4, 24
    srawi r5, r3, 1
    lha r6, 0x3a(r29)
    srawi r3, r28, 1
    lha r4, 0x38(r29)
    add r5, r6, r5
    mr r28, r26
    add r0, r4, r3
    li r31, 0x19
    extsh r29, r5
    extsh r30, r0
    beq LFFA70
    bl OSGetTick
    lis r4, 0x8000
    lis r5, 0x1062
    lwz r6, 0xf8(r4)
    lis r4, 0x576
    lis r0, 0x4330
    addi r7, r5, 0x4dd3
    srwi r5, r6, 2
    addi r4, r4, 0x19f1
    mulhwu r5, r7, r5
    stw r0, 0x98(r1)
    lfd f3, lbl_8036BB80(r0)
    lfs f1, lbl_8036BBA4(r0)
    lfs f0, lbl_8036BB98(r0)
    srwi r0, r5, 6
    divwu r3, r3, r0
    mulhwu r0, r4, r3
    srwi r0, r0, 5
    mulli r0, r0, 0x5dc
    subf r0, r0, r3
    stw r0, 0x9c(r1)
    lfd f2, 0x98(r1)
    fsubs f2, f2, f3
    fdivs f1, f2, f1
    fmuls f1, f0, f1
    bl cos
    frsp f3, f1
    lfs f1, lbl_8036BB90(r0)
    lfs f2, lbl_8036BBAC(r0)
    lfs f0, lbl_8036BBA8(r0)
    fmadds f1, f1, f3, f1
    fmadds f0, f2, f1, f0
    fctiwz f0, f0
    stfd f0, 0x90(r1)
    lwz r31, 0x94(r1)
    LFFA70:
    extsh r0, r26
    cmpwi r0, 0x50
    bge LFFA80
    li r28, 0x50
    LFFA80:
    extsh r27, r28
    lwz r3, lbl_80368438(r0)
    srawi r0, r27, 1
    addi r4, r1, 0x14
    extsh r25, r0
    li r5, 0x1
    bl fn_8006ECCC
    addi r3, r1, 0x14
    bl GXGetTexObjWidth
    sth r3, 0x34(r1)
    addi r3, r1, 0x14
    bl GXGetTexObjHeight
    sth r3, 0x36(r1)
    bl fn_8000A258
    addi r3, r1, 0x14
    li r4, 0x10
    bl fn_8000A174
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    subf r26, r25, r30
    subi r28, r29, 0xa
    lis r5, 0x4330
    lhz r3, 0x34(r1)
    lhz r0, 0x36(r1)
    xoris r6, r26, 0x8000
    xoris r4, r28, 0x8000
    stw r6, 0x9c(r1)
    lfd f2, lbl_8036BB70(r0)
    stw r5, 0x98(r1)
    lfd f4, lbl_8036BB80(r0)
    lfd f0, 0x98(r1)
    stw r4, 0x94(r1)
    fsubs f1, f0, f2
    stw r5, 0x90(r1)
    lfd f0, 0x90(r1)
    stw r3, 0x8c(r1)
    fsubs f2, f0, f2
    stw r5, 0x88(r1)
    lfd f0, 0x88(r1)
    stw r0, 0x84(r1)
    fsubs f3, f0, f4
    stw r5, 0x80(r1)
    lfd f0, 0x80(r1)
    fsubs f4, f0, f4
    bl fn_800077D8
    li r3, 0x18
    bl fn_8018D900
    lwz r0, 0x0(r3)
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    bl fn_80007668
    mr r3, r31
    bl fn_80007698
    bl fn_80007884
    li r3, 0x1
    bl fn_80007898
    lhz r6, 0x34(r1)
    lis r4, 0x4330
    add r3, r30, r25
    lhz r0, 0x36(r1)
    subf r5, r6, r3
    xoris r3, r28, 0x8000
    xoris r5, r5, 0x8000
    stw r4, 0x78(r1)
    lfd f2, lbl_8036BB70(r0)
    stw r5, 0x7c(r1)
    lfd f4, lbl_8036BB80(r0)
    lfd f0, 0x78(r1)
    stw r3, 0x74(r1)
    fsubs f1, f0, f2
    stw r4, 0x70(r1)
    lfd f0, 0x70(r1)
    stw r6, 0x6c(r1)
    fsubs f2, f0, f2
    stw r4, 0x68(r1)
    lfd f0, 0x68(r1)
    stw r0, 0x64(r1)
    fsubs f3, f0, f4
    stw r4, 0x60(r1)
    lfd f0, 0x60(r1)
    fsubs f4, f0, f4
    bl fn_800077D8
    bl fn_800076EC
    li r3, 0x18
    bl fn_8018D900
    lwz r0, 0x0(r3)
    addi r3, r1, 0xc
    stw r0, 0xc(r1)
    bl fn_80007668
    mr r3, r31
    bl fn_80007698
    bl fn_80007884
    lhz r0, 0x34(r1)
    extsh r29, r0
    slwi r0, r29, 1
    subf. r25, r0, r27
    ble LFFCD4
    lwz r3, lbl_80368438(r0)
    addi r4, r1, 0x14
    li r5, 0x2
    bl fn_8006ECCC
    addi r3, r1, 0x14
    bl GXGetTexObjWidth
    sth r3, 0x34(r1)
    addi r3, r1, 0x14
    bl GXGetTexObjHeight
    sth r3, 0x36(r1)
    bl fn_8000A258
    addi r3, r1, 0x14
    li r4, 0x10
    bl fn_8000A174
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    add r3, r29, r26
    lhz r0, 0x36(r1)
    lis r5, 0x4330
    xoris r4, r28, 0x8000
    xoris r6, r3, 0x8000
    xoris r3, r25, 0x8000
    stw r6, 0x9c(r1)
    lfd f3, lbl_8036BB70(r0)
    stw r5, 0x98(r1)
    lfd f4, lbl_8036BB80(r0)
    lfd f0, 0x98(r1)
    stw r4, 0x94(r1)
    fsubs f1, f0, f3
    stw r5, 0x90(r1)
    lfd f0, 0x90(r1)
    stw r3, 0x8c(r1)
    fsubs f2, f0, f3
    stw r5, 0x88(r1)
    lfd f0, 0x88(r1)
    stw r0, 0x84(r1)
    fsubs f3, f0, f3
    stw r5, 0x80(r1)
    lfd f0, 0x80(r1)
    fsubs f4, f0, f4
    bl fn_800077D8
    li r3, 0x18
    bl fn_8018D900
    lwz r0, 0x0(r3)
    addi r3, r1, 0x10
    stw r0, 0x10(r1)
    bl fn_80007668
    mr r3, r31
    bl fn_80007698
    bl fn_80007884
    LFFCD4:
    bl fn_8000A258
    lfs f1, lbl_8036BBB0(r0)
    bl fn_80009C0C
    bl fn_8000A248
    LFFCE4:
    psq_l f31, 0xc8(r1), 0, 0
    lfd f31, 0xc0(r1)
    lmw r25, 0xa4(r1)
    lwz r0, 0xd4(r1)
    mtlr r0
    addi r1, r1, 0xd0
    blr
}

asm void fn_801FFD00(...) {
    nofralloc
    stwu r1, -0x70(r1)
    bne cr1, LFFD28
    stfd f1, 0x28(r1)
    stfd f2, 0x30(r1)
    stfd f3, 0x38(r1)
    stfd f4, 0x40(r1)
    stfd f5, 0x48(r1)
    stfd f6, 0x50(r1)
    stfd f7, 0x58(r1)
    stfd f8, 0x60(r1)
    LFFD28:
    stw r3, 0x8(r1)
    li r3, 0x0
    stw r4, 0xc(r1)
    stw r5, 0x10(r1)
    stw r6, 0x14(r1)
    stw r7, 0x18(r1)
    stw r8, 0x1c(r1)
    stw r9, 0x20(r1)
    stw r10, 0x24(r1)
    addi r1, r1, 0x70
    blr
}
