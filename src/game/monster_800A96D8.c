/* game/monster_800A96D8.s whole-unit asm->C conversion (predicate campaign).
   5 fn(s): fn_800A9728, fn_800A9950, fn_800A9AFC, fn_800A9B0C, fn_800A9B38; 333 instructions; 11 local label(s).
   claim: .text       start:0x800A9728 end:0x800A9C5C
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_80006220(...);
extern void fn_80007124(...);
extern void fn_8000727C(...);
extern void fn_800072B0(...);
extern void fn_800075D8(...);
extern void fn_800076AC(...);
extern void fn_800077D8(...);
extern void fn_80007858(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009B8C(...);
extern void fn_80009D74(...);
extern void fn_8000A174(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_8000B908(...);
extern void fn_8001019C(...);
extern void fn_800EB884(...);
extern unsigned char lbl_8026E470[];
extern unsigned char lbl_802832E0[];
extern unsigned char lbl_80330708[];
extern int lbl_80369B88;
extern int lbl_80369B8C;
extern int lbl_80369B90;
extern int lbl_80369B94;
extern int lbl_80369B98;
extern int lbl_80369B9C;
extern int lbl_80369BA0;
extern int lbl_80369BA4;
extern float lbl_80369BA8;
extern float lbl_80369BB0;
extern float lbl_80369C1C;
extern float lbl_80369C20;
extern float lbl_80369C24;
extern double lbl_80369C00;

asm void fn_800A9728(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r4
    bl fn_8000A258
    lwz r3, 0x3c(r31)
    lwz r12, 0x4(r3)
    lwz r12, 0x6c(r12)
    mtctr r12
    bctrl
    lha r4, 0x30(r31)
    lis r3, 0x4330
    lha r0, 0x32(r31)
    fmr f3, f1
    xoris r4, r4, 0x8000
    stw r3, 0x18(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_80369C00(r0)
    stw r4, 0x1c(r1)
    lfs f4, lbl_80369BB0(r0)
    lfd f0, 0x18(r1)
    stw r0, 0x24(r1)
    fsubs f1, f0, f2
    stw r3, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f2, f0, f2
    bl fn_80009D74
    li r3, 0x0
    li r4, 0x12
    bl fn_8000A174
    lbz r0, 0x2d(r31)
    li r3, 0x0
    cmplwi r0, 0x0
    bne LA97C4
    lbz r0, 0x2e(r31)
    cmplwi r0, 0x0
    bne LA97C4
    li r3, 0x1
    LA97C4:
    clrlwi. r0, r3, 24
    bne LA97D4
    li r3, 0x80
    bl fn_80009B8C
    LA97D4:
    bl fn_8000A248
    li r3, 0x3
    bl fn_80007898
    lha r3, 0x36(r31)
    lis r4, 0x4330
    lha r5, 0x34(r31)
    addi r0, r3, 0x10
    stw r4, 0x20(r1)
    xoris r3, r5, 0x8000
    lfd f4, lbl_80369C00(r0)
    xoris r0, r0, 0x8000
    stw r3, 0x24(r1)
    lfs f1, lbl_80369BA8(r0)
    lfd f0, 0x20(r1)
    stw r0, 0x1c(r1)
    fsubs f3, f0, f4
    lfs f2, lbl_80369C1C(r0)
    stw r4, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f4, f0, f4
    bl fn_800077D8
    bl fn_800075D8
    lwz r9, lbl_80369BA4(r0)
    addi r3, r1, 0x14
    lwz r8, lbl_80369BA0(r0)
    addi r4, r1, 0x10
    lwz r7, lbl_80369B9C(r0)
    addi r5, r1, 0xc
    lwz r0, lbl_80369B98(r0)
    addi r6, r1, 0x8
    stw r9, 0x8(r1)
    stw r8, 0xc(r1)
    stw r7, 0x10(r1)
    stw r0, 0x14(r1)
    bl fn_800072B0
    bl fn_80007884
    bl fn_8000A258
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A174
    bl fn_8000A248
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    lbz r0, 0xa6(r3)
    cmpwi r0, 0x2
    beq LA98CC
    bge LA98A0
    cmpwi r0, 0x0
    beq LA98AC
    bge LA98BC
    b LA98EC
    LA98A0:
    cmpwi r0, 0x4
    bge LA98EC
    b LA98DC
    LA98AC:
    lis r3, lbl_8026E470@ha
    addi r3, r3, lbl_8026E470@l
    addi r7, r3, 0x150
    b LA98F0
    LA98BC:
    lis r3, lbl_8026E470@ha
    addi r3, r3, lbl_8026E470@l
    addi r7, r3, 0x157
    b LA98F0
    LA98CC:
    lis r3, lbl_8026E470@ha
    addi r3, r3, lbl_8026E470@l
    addi r7, r3, 0x15c
    b LA98F0
    LA98DC:
    lis r3, lbl_8026E470@ha
    addi r3, r3, lbl_8026E470@l
    addi r7, r3, 0x163
    b LA98F0
    LA98EC:
    li r7, 0x0
    LA98F0:
    lis r3, lbl_8026E470@ha
    li r5, 0x1
    addi r4, r3, lbl_8026E470@l
    addi r6, r4, 0x168
    li r3, 0x160
    li r4, 0x0
    crxor 6, 6, 6
    bl fn_8001019C
    lis r3, lbl_802832E0@ha
    lis r5, lbl_8026E470@ha
    addi r4, r3, lbl_802832E0@l
    li r3, 0x148
    addi r5, r5, lbl_8026E470@l
    lwz r7, 0x4(r4)
    addi r6, r5, 0x177
    li r4, 0x18
    li r5, 0x1
    crxor 6, 6, 6
    bl fn_8001019C
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800A9950(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stw r31, 0x4c(r1)
    mr r31, r4
    stw r30, 0x48(r1)
    lbz r0, 0x62(r4)
    extsb r0, r0
    add r3, r31, r0
    lbz r3, 0x40(r3)
    bl fn_8000B908
    mr r30, r3
    lwz r3, 0x3c(r31)
    lwz r12, 0x4(r3)
    lwz r12, 0x4c(r12)
    mtctr r12
    bctrl
    lha r5, 0x3a(r31)
    lha r4, 0x32(r30)
    extsh. r0, r5
    add r0, r4, r3
    extsh r0, r0
    bge LA99B4
    sth r0, 0x3a(r31)
    b LA99C8
    LA99B4:
    add r3, r5, r0
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    sth r0, 0x3a(r31)
    LA99C8:
    bl fn_8000A258
    lwz r3, 0x3c(r31)
    lwz r12, 0x4(r3)
    lwz r12, 0x6c(r12)
    mtctr r12
    bctrl
    lha r4, 0x30(r31)
    lis r3, 0x4330
    lha r0, 0x32(r31)
    xoris r4, r4, 0x8000
    lfs f4, lbl_80369BB0(r0)
    stw r4, 0x1c(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_80369C00(r0)
    fsubs f3, f1, f4
    stw r3, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r0, 0x24(r1)
    fsubs f1, f0, f2
    stw r3, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f2, f0, f2
    bl fn_80009D74
    li r3, 0x0
    li r4, 0x12
    bl fn_8000A174
    bl fn_8000A248
    li r3, 0x3
    bl fn_80007898
    lwz r3, 0x3c(r31)
    lwz r12, 0x4(r3)
    lwz r12, 0x58(r12)
    mtctr r12
    bctrl
    extsh r0, r3
    lis r4, 0x4330
    xoris r5, r0, 0x8000
    lha r3, 0x3a(r31)
    stw r5, 0x2c(r1)
    lha r0, 0x34(r31)
    xoris r3, r3, 0x8000
    stw r4, 0x28(r1)
    xoris r0, r0, 0x8000
    lfd f3, lbl_80369C00(r0)
    lfd f0, 0x28(r1)
    stw r3, 0x34(r1)
    fsubs f4, f0, f3
    lfs f1, lbl_80369BA8(r0)
    stw r4, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r0, 0x3c(r1)
    fsubs f2, f0, f3
    stw r4, 0x38(r1)
    lfd f0, 0x38(r1)
    fsubs f3, f0, f3
    bl fn_800077D8
    bl fn_800075D8
    lwz r9, lbl_80369B94(r0)
    addi r3, r1, 0x14
    lwz r8, lbl_80369B90(r0)
    addi r4, r1, 0x10
    lwz r7, lbl_80369B8C(r0)
    addi r5, r1, 0xc
    lwz r0, lbl_80369B88(r0)
    addi r6, r1, 0x8
    stw r9, 0x8(r1)
    stw r8, 0xc(r1)
    stw r7, 0x10(r1)
    stw r0, 0x14(r1)
    bl fn_800072B0
    bl fn_80007884
    lwz r0, 0x54(r1)
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_800A9AFC(...) {
    nofralloc
    lis r3, lbl_8026E470@ha
    addi r3, r3, lbl_8026E470@l
    addi r3, r3, 0x19b
    blr
}

asm void fn_800A9B0C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_800EB884
    li r3, 0x3
    bl fn_80006220
    lwz r0, 0x14(r1)
    li r3, 0x5
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A9B38(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r5
    stw r30, 0x28(r1)
    mr r30, r4
    bl fn_8000A258
    lwz r3, 0x3c(r30)
    lwz r12, 0x4(r3)
    lwz r12, 0x6c(r12)
    mtctr r12
    bctrl
    lha r4, 0x30(r30)
    lis r3, 0x4330
    lha r0, 0x32(r30)
    xoris r4, r4, 0x8000
    lfs f0, lbl_80369C20(r0)
    stw r4, 0xc(r1)
    xoris r0, r0, 0x8000
    fsubs f3, f1, f0
    lfd f2, lbl_80369C00(r0)
    stw r3, 0x8(r1)
    lfs f4, lbl_80369BB0(r0)
    lfd f0, 0x8(r1)
    stw r0, 0x14(r1)
    fsubs f1, f0, f2
    stw r3, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f2, f0, f2
    bl fn_80009D74
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A174
    bl fn_8000A248
    li r3, 0x5
    bl fn_80007898
    lha r4, 0x30(r31)
    lis r3, 0x4330
    lha r0, 0x32(r31)
    xoris r4, r4, 0x8000
    stw r3, 0x18(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_80369C00(r0)
    stw r4, 0x1c(r1)
    lfd f0, 0x18(r1)
    stw r0, 0x24(r1)
    fsubs f1, f0, f2
    stw r3, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f2, f0, f2
    bl fn_80007858
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl fn_800076AC
    lwz r3, 0x34(r31)
    mr r4, r31
    lwz r12, 0x0(r3)
    lwz r12, 0x18(r12)
    mtctr r12
    bctrl
    bl fn_80007124
    lfs f1, lbl_80369C24(r0)
    bl fn_8000727C
    bl fn_80007884
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}
