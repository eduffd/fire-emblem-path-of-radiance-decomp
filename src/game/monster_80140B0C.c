/* game/monster_80140B0C.s whole-unit conversion (FIED-22 wave-39 lane Q140,
   COORDINATION row FIED-22-Q140; recipe 83c9b199; rows 2175/2185/2186/2195/
   2198/2287/2334 exemplars).
   Every fn is a nofralloc register-asm function transcribed verbatim from
   the DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies. 19 fns, 1,770 instructions,
   195 labels, .text 0x80140B0C-0x801426B4 7,080B. The unit is dance-bearing
   (42 xoris 0x8000, 19 lis 0x4330 stack-packs, 47 fsubs) but every dance site
   is a register op, so standing order 22 dissolves per the Q4/Q8/Q48-Q76
   precedent chain: dance sites transcribe verbatim. The bias/fsubs reads go
   named-external through the tree-owned sdata2 words lbl_8036A730/A738/A740/
   A750/A75C (u8[] in game/data_8036A728.c, data_8036A738.c, data_8036A740.c,
   data_8036A750.c, data_8036A758.c; strtold.c row-2287 recipe) - this TU emits
   no .sdata2/.sdata of its own, shifts no pool, needs no home grant. All 55
   sda21 sites go named-external scalars typed from symbols.txt: 36 lfs floats
   and 19 lfd doubles. The 11 lis@ha/addi@l pairs (lbl_80292258 x4, lbl_80292278
   x2, lbl_80292298 x2, lbl_80330D68 x3) keep their @ha/@l relocs verbatim on
   unsigned char[] array externs (rows 2185/2198). The 58 bl sites go 16 extern
   decls (11 out-of-unit targets plus 5 in-unit fns defined in this TU). The 9
   mtctr/bctrl indirect-call pairs transcribe free; the 12 psq_st/psq_l sites
   spell their qr0 quantizer numerically. No crset/crclr, no lwzu, no filler
   branches (48 00 00 04), no li-immediate sda21 sites. All 195 .L_ branch
   labels become Lxxxxx local labels (last-5-hex lowercase; collision-free). */

extern void fn_800067BC(...);
extern void fn_8000C188(...);
extern void fn_8000CAA0(...);
extern void fn_8000CAF0(...);
extern void fn_80136F2C(...);
extern void fn_8013FC68(...);
extern void fn_8013FCE0(...);
extern void fn_80140B04(...);
extern void fn_80140CC8(...);
extern void fn_801411AC(...);
extern void fn_8014127C(...);
extern void fn_801418A0(...);
extern void fn_80142060(...);
extern void fn_80166D8C(...);
extern void fn_80166DD0(...);
extern void fn_801673D0(...);

extern unsigned char lbl_80292258[];
extern unsigned char lbl_80292278[];
extern unsigned char lbl_80292298[];
extern unsigned char lbl_80330D68[];

extern float lbl_8036A730;
extern double lbl_8036A738;
extern float lbl_8036A740;
extern double lbl_8036A750;
extern float lbl_8036A75C;

asm void fn_80140B0C(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    mr r30, r3
    stw r29, 0x24(r1)
    stw r28, 0x20(r1)
    lwz r6, 0x34(r3)
    lwz r31, 0x18(r3)
    cmplwi r6, 0x0
    beq L40b48
    lwz r3, 0x38(r30)
    lwz r3, 0x8(r3)
    b L40b4c
    L40b48:
    li r3, 0x0
    L40b4c:
    lha r5, 0x24(r3)
    lis r4, 0x4330
    lha r3, 0x28(r30)
    addi r5, r5, 0x1
    lwz r0, 0x40(r30)
    addi r3, r3, 0x1
    stw r4, 0x10(r1)
    xoris r5, r5, 0x8000
    lfd f1, lbl_8036A738(r0)
    xoris r3, r3, 0x8000
    stw r5, 0x14(r1)
    cmpwi r0, 0x1
    lfd f0, 0x10(r1)
    stw r3, 0x1c(r1)
    fsubs f4, f0, f1
    stw r4, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f3, f0, f1
    beq L40bbc
    bge L40bc8
    cmpwi r0, 0x0
    bge L40ba8
    b L40bc8
    L40ba8:
    lfs f1, lbl_8036A730(r0)
    fsubs f0, f4, f3
    fdivs f1, f1, f4
    fmuls f2, f1, f0
    b L40bc8
    L40bbc:
    lfs f0, lbl_8036A730(r0)
    fdivs f0, f0, f4
    fmuls f2, f0, f3
    L40bc8:
    cmplwi r6, 0x0
    beq L40bdc
    lwz r3, 0x38(r30)
    lwz r3, 0x8(r3)
    b L40be0
    L40bdc:
    li r3, 0x0
    L40be0:
    stfs f2, 0x2c(r3)
    lwz r0, 0x40(r30)
    cmpwi r0, 0x1
    bne L40ca0
    lwz r0, 0x34(r30)
    cmplwi r0, 0x0
    beq L40c08
    lwz r3, 0x38(r30)
    lwz r28, 0x8(r3)
    b L40c0c
    L40c08:
    li r28, 0x0
    L40c0c:
    cmplwi r28, 0x0
    beq L40ca0
    addi r3, r31, 0x34
    bl fn_80140B04
    mr r29, r3
    addi r3, r31, 0x34
    bl fn_80140B04
    lwz r3, 0x4(r3)
    b L40c34
    L40c30:
    lwz r3, 0x4(r3)
    L40c34:
    cmplw r3, r29
    beq L40c48
    lwz r0, 0x8(r3)
    cmplw r0, r28
    bne L40c30
    L40c48:
    addi r0, r31, 0x38
    cmplw r3, r0
    beq L40ca0
    stw r3, 0xc(r1)
    addi r3, r1, 0x8
    addi r4, r31, 0x34
    addi r5, r1, 0xc
    bl fn_8013FC68
    cmplwi r28, 0x0
    beq L40ca0
    lwz r3, 0x4(r28)
    subic. r0, r3, 0x1
    stw r0, 0x4(r28)
    bne L40ca0
    cmplwi r28, 0x0
    beq L40ca0
    mr r3, r28
    li r4, 0x1
    lwz r12, 0x0(r28)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L40ca0:
    mr r3, r30
    bl fn_80140CC8
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    lwz r28, 0x20(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80140CC8(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr. r31, r3
    beq L40d84
    beq L40d84
    b L40d3c
    L40ce8:
    lwz r3, 0x38(r31)
    lwz r3, 0x8(r3)
    cmplwi r3, 0x0
    beq L40d24
    lwz r4, 0x4(r3)
    subic. r0, r4, 0x1
    stw r0, 0x4(r3)
    bne L40d24
    cmplwi r3, 0x0
    beq L40d24
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L40d24:
    lwz r0, 0x38(r31)
    addi r3, r1, 0x14
    addi r4, r31, 0x34
    addi r5, r1, 0x18
    stw r0, 0x18(r1)
    bl fn_8013FC68
    L40d3c:
    lwz r0, 0x34(r31)
    cmplwi r0, 0x0
    bne L40ce8
    addic. r0, r31, 0x34
    beq L40d84
    addic. r0, r31, 0x34
    beq L40d84
    addic. r0, r31, 0x34
    beq L40d84
    addi r7, r31, 0x38
    addi r3, r1, 0x8
    stw r7, 0x10(r1)
    addi r4, r31, 0x34
    addi r5, r1, 0xc
    addi r6, r1, 0x10
    lwz r0, 0x3c(r31)
    stw r0, 0xc(r1)
    bl fn_80136F2C
    L40d84:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80140D98(...) {
    nofralloc
    stwu r1, -0x20(r1)
    lwz r7, 0x34(r3)
    cmplwi r7, 0x0
    beq L40db4
    lwz r4, 0x38(r3)
    lwz r4, 0x8(r4)
    b L40db8
    L40db4:
    li r4, 0x0
    L40db8:
    lha r6, 0x24(r4)
    lis r5, 0x4330
    lha r4, 0x28(r3)
    addi r6, r6, 0x1
    lwz r0, 0x40(r3)
    addi r4, r4, 0x1
    stw r5, 0x8(r1)
    xoris r6, r6, 0x8000
    lfd f1, lbl_8036A738(r0)
    xoris r4, r4, 0x8000
    stw r6, 0xc(r1)
    cmpwi r0, 0x1
    lfd f0, 0x8(r1)
    stw r4, 0x14(r1)
    fsubs f4, f0, f1
    stw r5, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f3, f0, f1
    beq L40e28
    bge L40e34
    cmpwi r0, 0x0
    bge L40e14
    b L40e34
    L40e14:
    lfs f1, lbl_8036A730(r0)
    fsubs f0, f4, f3
    fdivs f1, f1, f4
    fmuls f2, f1, f0
    b L40e34
    L40e28:
    lfs f0, lbl_8036A730(r0)
    fdivs f0, f0, f4
    fmuls f2, f0, f3
    L40e34:
    cmplwi r7, 0x0
    beq L40e48
    lwz r3, 0x38(r3)
    lwz r3, 0x8(r3)
    b L40e4c
    L40e48:
    li r3, 0x0
    L40e4c:
    stfs f2, 0x2c(r3)
    addi r1, r1, 0x20
    blr
}

asm void fn_80140E58(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stfd f31, 0x40(r1)
    psq_st f31, 0x48(r1), 0, 0
    stw r31, 0x3c(r1)
    stw r30, 0x38(r1)
    stw r29, 0x34(r1)
    stw r28, 0x30(r1)
    clrlwi. r0, r5, 24
    mr r29, r4
    mr r30, r6
    beq L40ea4
    lis r5, lbl_80292298@ha
    mr r4, r3
    addi r3, r5, lbl_80292298@l
    bl fn_8000CAA0
    mr r4, r3
    b L40eb8
    L40ea4:
    lis r5, lbl_80292298@ha
    mr r4, r3
    addi r3, r5, lbl_80292298@l
    bl fn_8000CAF0
    mr r4, r3
    L40eb8:
    cmplwi r4, 0x0
    mr r31, r4
    beq L40ed4
    li r0, 0x0
    addi r3, r4, 0x34
    stb r0, 0x30(r4)
    bl fn_80142060
    L40ed4:
    cmplwi r29, 0x0
    stw r29, 0x10(r1)
    beq L40f54
    addi r3, r31, 0x34
    bl fn_80140B04
    mr r28, r3
    addi r3, r31, 0x34
    bl fn_80140B04
    lwz r3, 0x4(r3)
    lwz r4, 0x10(r1)
    b L40f04
    L40f00:
    lwz r3, 0x4(r3)
    L40f04:
    cmplw r3, r28
    beq L40f18
    lwz r0, 0x8(r3)
    cmplw r0, r4
    bne L40f00
    L40f18:
    addi r0, r31, 0x38
    cmplw r3, r0
    bne L40f54
    stw r0, 0xc(r1)
    addi r3, r1, 0x8
    addi r4, r31, 0x34
    addi r5, r1, 0xc
    addi r6, r1, 0x10
    bl fn_8013FCE0
    lwz r4, 0x10(r1)
    cmplwi r4, 0x0
    beq L40f54
    lwz r3, 0x4(r4)
    addi r0, r3, 0x1
    stw r0, 0x4(r4)
    L40f54:
    lha r0, 0x24(r29)
    sth r0, 0x28(r31)
    stw r30, 0x40(r31)
    lwz r6, 0x34(r31)
    cmplwi r6, 0x0
    beq L40f78
    lwz r3, 0x38(r31)
    lwz r3, 0x8(r3)
    b L40f7c
    L40f78:
    li r3, 0x0
    L40f7c:
    lha r5, 0x24(r3)
    lis r4, 0x4330
    lha r3, 0x28(r31)
    addi r5, r5, 0x1
    lwz r0, 0x40(r31)
    addi r3, r3, 0x1
    stw r4, 0x18(r1)
    xoris r5, r5, 0x8000
    lfd f1, lbl_8036A738(r0)
    xoris r3, r3, 0x8000
    stw r5, 0x1c(r1)
    cmpwi r0, 0x1
    lfd f0, 0x18(r1)
    stw r3, 0x24(r1)
    fsubs f3, f0, f1
    stw r4, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f2, f0, f1
    beq L40fec
    bge L40ff8
    cmpwi r0, 0x0
    bge L40fd8
    b L40ff8
    L40fd8:
    lfs f1, lbl_8036A730(r0)
    fsubs f0, f3, f2
    fdivs f1, f1, f3
    fmuls f31, f1, f0
    b L40ff8
    L40fec:
    lfs f0, lbl_8036A730(r0)
    fdivs f0, f0, f3
    fmuls f31, f0, f2
    L40ff8:
    cmplwi r6, 0x0
    beq L4100c
    lwz r3, 0x38(r31)
    lwz r3, 0x8(r3)
    b L41010
    L4100c:
    li r3, 0x0
    L41010:
    stfs f31, 0x2c(r3)
    mr r3, r31
    psq_l f31, 0x48(r1), 0, 0
    lwz r0, 0x54(r1)
    lfd f31, 0x40(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    lwz r28, 0x30(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_80141040(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    lwz r0, 0x34(r3)
    lwz r31, 0x18(r3)
    cmplwi r0, 0x0
    beq L4107c
    lwz r3, 0x38(r30)
    lwz r6, 0x8(r3)
    b L41080
    L4107c:
    li r6, 0x0
    L41080:
    lha r4, 0xa(r6)
    mr r3, r30
    lha r0, 0xe(r6)
    lha r5, 0x44(r30)
    subf r0, r4, r0
    extsh r0, r0
    add r0, r5, r0
    sth r0, 0xe(r6)
    sth r5, 0xa(r6)
    lha r4, 0xc(r6)
    lha r0, 0x10(r6)
    lha r5, 0x46(r30)
    subf r0, r4, r0
    extsh r0, r0
    add r0, r5, r0
    sth r0, 0x10(r6)
    sth r5, 0xc(r6)
    bl fn_8014127C
    lwz r0, 0x48(r30)
    cmpwi r0, 0x2
    bne L41184
    lwz r0, 0x34(r30)
    cmplwi r0, 0x0
    beq L410ec
    lwz r3, 0x38(r30)
    lwz r28, 0x8(r3)
    b L410f0
    L410ec:
    li r28, 0x0
    L410f0:
    cmplwi r28, 0x0
    beq L41184
    addi r3, r31, 0x34
    bl fn_80140B04
    mr r29, r3
    addi r3, r31, 0x34
    bl fn_80140B04
    lwz r3, 0x4(r3)
    b L41118
    L41114:
    lwz r3, 0x4(r3)
    L41118:
    cmplw r3, r29
    beq L4112c
    lwz r0, 0x8(r3)
    cmplw r0, r28
    bne L41114
    L4112c:
    addi r0, r31, 0x38
    cmplw r3, r0
    beq L41184
    stw r3, 0xc(r1)
    addi r3, r1, 0x8
    addi r4, r31, 0x34
    addi r5, r1, 0xc
    bl fn_8013FC68
    cmplwi r28, 0x0
    beq L41184
    lwz r3, 0x4(r28)
    subic. r0, r3, 0x1
    stw r0, 0x4(r28)
    bne L41184
    cmplwi r28, 0x0
    beq L41184
    mr r3, r28
    li r4, 0x1
    lwz r12, 0x0(r28)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L41184:
    mr r3, r30
    bl fn_801411AC
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801411AC(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr. r31, r3
    beq L41268
    beq L41268
    b L41220
    L411cc:
    lwz r3, 0x38(r31)
    lwz r3, 0x8(r3)
    cmplwi r3, 0x0
    beq L41208
    lwz r4, 0x4(r3)
    subic. r0, r4, 0x1
    stw r0, 0x4(r3)
    bne L41208
    cmplwi r3, 0x0
    beq L41208
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L41208:
    lwz r0, 0x38(r31)
    addi r3, r1, 0x14
    addi r4, r31, 0x34
    addi r5, r1, 0x18
    stw r0, 0x18(r1)
    bl fn_8013FC68
    L41220:
    lwz r0, 0x34(r31)
    cmplwi r0, 0x0
    bne L411cc
    addic. r0, r31, 0x34
    beq L41268
    addic. r0, r31, 0x34
    beq L41268
    addic. r0, r31, 0x34
    beq L41268
    addi r7, r31, 0x38
    addi r3, r1, 0x8
    stw r7, 0x10(r1)
    addi r4, r31, 0x34
    addi r5, r1, 0xc
    addi r6, r1, 0x10
    lwz r0, 0x3c(r31)
    stw r0, 0xc(r1)
    bl fn_80136F2C
    L41268:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8014127C(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stfd f31, 0x40(r1)
    psq_st f31, 0x48(r1), 0, 0
    stw r31, 0x3c(r1)
    mr r31, r3
    lwz r0, 0x34(r3)
    cmplwi r0, 0x0
    beq L412b0
    lwz r3, 0x38(r31)
    lwz r3, 0x8(r3)
    b L412b4
    L412b0:
    li r3, 0x0
    L412b4:
    lha r5, 0x24(r3)
    lis r4, 0x4330
    lha r3, 0x28(r31)
    cmplwi r0, 0x0
    addi r0, r5, 0x1
    stw r4, 0x10(r1)
    xoris r0, r0, 0x8000
    addi r6, r3, 0x1
    stw r0, 0x14(r1)
    xoris r0, r6, 0x8000
    lfd f2, lbl_8036A738(r0)
    lfd f1, 0x10(r1)
    lfs f0, lbl_8036A730(r0)
    fsubs f3, f1, f2
    stw r0, 0x1c(r1)
    stw r4, 0x18(r1)
    fdivs f1, f0, f3
    lfd f0, 0x18(r1)
    fsubs f0, f0, f2
    fsubs f0, f3, f0
    fmuls f3, f1, f0
    beq L41318
    lwz r3, 0x38(r31)
    lwz r3, 0x8(r3)
    b L4131c
    L41318:
    li r3, 0x0
    L4131c:
    lha r5, 0x24(r3)
    lis r4, 0x4330
    xoris r3, r6, 0x8000
    lwz r0, 0x48(r31)
    addi r5, r5, 0x1
    stw r4, 0x20(r1)
    xoris r5, r5, 0x8000
    lfd f1, lbl_8036A738(r0)
    stw r5, 0x24(r1)
    cmpwi r0, 0x1
    lfd f0, 0x20(r1)
    stw r3, 0x2c(r1)
    fsubs f4, f0, f1
    stw r4, 0x28(r1)
    lfd f0, 0x28(r1)
    fsubs f2, f0, f1
    beq L41384
    bge L41370
    cmpwi r0, 0x0
    bge L4137c
    b L413a4
    L41370:
    cmpwi r0, 0x3
    bge L413a4
    b L41398
    L4137c:
    lfs f31, lbl_8036A730(r0)
    b L413a4
    L41384:
    lfs f1, lbl_8036A730(r0)
    fsubs f0, f4, f2
    fdivs f1, f1, f4
    fmuls f31, f1, f0
    b L413a4
    L41398:
    lfs f0, lbl_8036A730(r0)
    fdivs f0, f0, f4
    fmuls f31, f0, f2
    L413a4:
    lfs f2, lbl_8036A730(r0)
    li r3, 0x5
    lfs f1, lbl_8036A740(r0)
    fmr f4, f2
    bl fn_800067BC
    lwz r4, 0x44(r31)
    lis r3, 0x4330
    lwz r0, 0x34(r31)
    stw r4, 0x8(r1)
    lha r7, 0x40(r31)
    cmplwi r0, 0x0
    lha r4, 0x8(r1)
    lha r6, 0x42(r31)
    lha r0, 0xa(r1)
    subf r4, r7, r4
    sth r4, 0x8(r1)
    subf r0, r6, r0
    lfd f3, lbl_8036A738(r0)
    sth r0, 0xa(r1)
    lwz r0, 0x8(r1)
    stw r3, 0x28(r1)
    stw r0, 0xc(r1)
    lha r4, 0xc(r1)
    lha r0, 0xe(r1)
    xoris r4, r4, 0x8000
    stw r3, 0x18(r1)
    xoris r0, r0, 0x8000
    stw r4, 0x2c(r1)
    stw r0, 0x1c(r1)
    lfd f2, 0x28(r1)
    lfd f0, 0x18(r1)
    fsubs f2, f2, f3
    fsubs f0, f0, f3
    fmuls f2, f2, f1
    fmuls f0, f0, f1
    fctiwz f1, f2
    fctiwz f0, f0
    stfd f1, 0x20(r1)
    lwz r5, 0x24(r1)
    stfd f0, 0x10(r1)
    extsh r0, r5
    lwz r4, 0x14(r1)
    add r3, r0, r7
    sth r5, 0xc(r1)
    extsh r0, r4
    sth r4, 0xe(r1)
    add r0, r0, r6
    sth r3, 0xc(r1)
    sth r0, 0xe(r1)
    beq L41478
    lwz r3, 0x38(r31)
    lwz r6, 0x8(r3)
    b L4147c
    L41478:
    li r6, 0x0
    L4147c:
    lha r3, 0xa(r6)
    lha r0, 0xe(r6)
    lha r5, 0xc(r1)
    subf r0, r3, r0
    lha r4, 0xe(r1)
    extsh r0, r0
    add r0, r5, r0
    sth r0, 0xe(r6)
    sth r5, 0xa(r6)
    lha r3, 0xc(r6)
    lha r0, 0x10(r6)
    subf r0, r3, r0
    extsh r0, r0
    add r0, r4, r0
    sth r0, 0x10(r6)
    sth r4, 0xc(r6)
    lwz r0, 0x34(r31)
    cmplwi r0, 0x0
    beq L414d4
    lwz r3, 0x38(r31)
    lwz r3, 0x8(r3)
    b L414d8
    L414d4:
    li r3, 0x0
    L414d8:
    stfs f31, 0x2c(r3)
    psq_l f31, 0x48(r1), 0, 0
    lwz r0, 0x54(r1)
    lfd f31, 0x40(r1)
    lwz r31, 0x3c(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_801414F8(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    clrlwi. r0, r6, 24
    stmw r27, 0x1c(r1)
    mr r28, r4
    mr r29, r5
    mr r30, r7
    beq L41534
    lis r5, lbl_80292278@ha
    mr r4, r3
    addi r3, r5, lbl_80292278@l
    bl fn_8000CAA0
    mr r4, r3
    b L41548
    L41534:
    lis r5, lbl_80292278@ha
    mr r4, r3
    addi r3, r5, lbl_80292278@l
    bl fn_8000CAF0
    mr r4, r3
    L41548:
    cmplwi r4, 0x0
    mr r31, r4
    beq L41564
    li r0, 0x0
    addi r3, r4, 0x34
    stb r0, 0x30(r4)
    bl fn_80142060
    L41564:
    cmplwi r28, 0x0
    stw r28, 0x10(r1)
    beq L415e4
    addi r3, r31, 0x34
    bl fn_80140B04
    mr r27, r3
    addi r3, r31, 0x34
    bl fn_80140B04
    lwz r3, 0x4(r3)
    lwz r4, 0x10(r1)
    b L41594
    L41590:
    lwz r3, 0x4(r3)
    L41594:
    cmplw r3, r27
    beq L415a8
    lwz r0, 0x8(r3)
    cmplw r0, r4
    bne L41590
    L415a8:
    addi r0, r31, 0x38
    cmplw r3, r0
    bne L415e4
    stw r0, 0xc(r1)
    addi r3, r1, 0x8
    addi r4, r31, 0x34
    addi r5, r1, 0xc
    addi r6, r1, 0x10
    bl fn_8013FCE0
    lwz r4, 0x10(r1)
    cmplwi r4, 0x0
    beq L415e4
    lwz r3, 0x4(r4)
    addi r0, r3, 0x1
    stw r0, 0x4(r4)
    L415e4:
    lha r0, 0x24(r28)
    mr r3, r31
    lha r4, 0x0(r29)
    sth r0, 0x28(r31)
    lha r0, 0x2(r29)
    lha r5, 0xa(r28)
    sth r5, 0x40(r31)
    lha r5, 0xc(r28)
    sth r5, 0x42(r31)
    sth r4, 0x44(r31)
    sth r0, 0x46(r31)
    stw r30, 0x48(r31)
    bl fn_8014127C
    mr r3, r31
    lmw r27, 0x1c(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80141630(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stfd f31, 0x30(r1)
    psq_st f31, 0x38(r1), 0, 0
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    stw r28, 0x20(r1)
    mr r30, r3
    lfs f31, lbl_8036A730(r0)
    lwz r0, 0x40(r3)
    lha r3, 0x28(r3)
    cmpwi r0, 0x1
    lwz r31, 0x18(r30)
    addi r5, r3, 0x1
    beq L416ec
    bge L41748
    cmpwi r0, 0x0
    bge L41684
    b L41748
    L41684:
    lwz r0, 0x34(r30)
    cmplwi r0, 0x0
    beq L4169c
    lwz r3, 0x38(r30)
    lwz r3, 0x8(r3)
    b L416a0
    L4169c:
    li r3, 0x0
    L416a0:
    lha r4, 0x24(r3)
    lis r3, 0x4330
    stw r3, 0x10(r1)
    addi r4, r4, 0x1
    lfd f2, lbl_8036A738(r0)
    xoris r0, r4, 0x8000
    lfs f1, lbl_8036A730(r0)
    stw r0, 0x14(r1)
    subf r0, r5, r4
    xoris r0, r0, 0x8000
    lfd f0, 0x10(r1)
    stw r0, 0x1c(r1)
    fsubs f0, f0, f2
    stw r3, 0x18(r1)
    fdivs f1, f1, f0
    lfd f0, 0x18(r1)
    fsubs f0, f0, f2
    fmuls f31, f1, f0
    b L41748
    L416ec:
    lwz r0, 0x34(r30)
    cmplwi r0, 0x0
    beq L41704
    lwz r3, 0x38(r30)
    lwz r3, 0x8(r3)
    b L41708
    L41704:
    li r3, 0x0
    L41708:
    lha r4, 0x24(r3)
    lis r3, 0x4330
    xoris r0, r5, 0x8000
    stw r3, 0x18(r1)
    addi r4, r4, 0x1
    lfd f2, lbl_8036A738(r0)
    xoris r4, r4, 0x8000
    stw r0, 0x14(r1)
    stw r4, 0x1c(r1)
    lfd f0, 0x18(r1)
    stw r3, 0x10(r1)
    fsubs f1, f0, f2
    lfd f0, 0x10(r1)
    fdivs f1, f31, f1
    fsubs f0, f0, f2
    fmuls f31, f1, f0
    L41748:
    lfs f2, lbl_8036A730(r0)
    fmr f3, f31
    lfs f1, lbl_8036A740(r0)
    li r3, 0x5
    fmr f4, f2
    bl fn_800067BC
    lbz r0, 0x44(r30)
    cmplwi r0, 0x0
    beq L41770
    b L41774
    L41770:
    lfs f31, lbl_8036A730(r0)
    L41774:
    lwz r0, 0x34(r30)
    cmplwi r0, 0x0
    beq L4178c
    lwz r3, 0x38(r30)
    lwz r3, 0x8(r3)
    b L41790
    L4178c:
    li r3, 0x0
    L41790:
    stfs f31, 0x2c(r3)
    lwz r0, 0x34(r30)
    cmplwi r0, 0x0
    beq L417ac
    lwz r3, 0x38(r30)
    lwz r3, 0x8(r3)
    b L417b0
    L417ac:
    li r3, 0x0
    L417b0:
    stfs f1, 0x28(r3)
    lwz r0, 0x40(r30)
    cmpwi r0, 0x1
    bne L41870
    lwz r0, 0x34(r30)
    cmplwi r0, 0x0
    beq L417d8
    lwz r3, 0x38(r30)
    lwz r28, 0x8(r3)
    b L417dc
    L417d8:
    li r28, 0x0
    L417dc:
    cmplwi r28, 0x0
    beq L41870
    addi r3, r31, 0x34
    bl fn_80140B04
    mr r29, r3
    addi r3, r31, 0x34
    bl fn_80140B04
    lwz r3, 0x4(r3)
    b L41804
    L41800:
    lwz r3, 0x4(r3)
    L41804:
    cmplw r3, r29
    beq L41818
    lwz r0, 0x8(r3)
    cmplw r0, r28
    bne L41800
    L41818:
    addi r0, r31, 0x38
    cmplw r3, r0
    beq L41870
    stw r3, 0xc(r1)
    addi r3, r1, 0x8
    addi r4, r31, 0x34
    addi r5, r1, 0xc
    bl fn_8013FC68
    cmplwi r28, 0x0
    beq L41870
    lwz r3, 0x4(r28)
    subic. r0, r3, 0x1
    stw r0, 0x4(r28)
    bne L41870
    cmplwi r28, 0x0
    beq L41870
    mr r3, r28
    li r4, 0x1
    lwz r12, 0x0(r28)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L41870:
    mr r3, r30
    bl fn_801418A0
    psq_l f31, 0x38(r1), 0, 0
    lwz r0, 0x44(r1)
    lfd f31, 0x30(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    lwz r28, 0x20(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_801418A0(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr. r31, r3
    beq L4195c
    beq L4195c
    b L41914
    L418c0:
    lwz r3, 0x38(r31)
    lwz r3, 0x8(r3)
    cmplwi r3, 0x0
    beq L418fc
    lwz r4, 0x4(r3)
    subic. r0, r4, 0x1
    stw r0, 0x4(r3)
    bne L418fc
    cmplwi r3, 0x0
    beq L418fc
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L418fc:
    lwz r0, 0x38(r31)
    addi r3, r1, 0x14
    addi r4, r31, 0x34
    addi r5, r1, 0x18
    stw r0, 0x18(r1)
    bl fn_8013FC68
    L41914:
    lwz r0, 0x34(r31)
    cmplwi r0, 0x0
    bne L418c0
    addic. r0, r31, 0x34
    beq L4195c
    addic. r0, r31, 0x34
    beq L4195c
    addic. r0, r31, 0x34
    beq L4195c
    addi r7, r31, 0x38
    addi r3, r1, 0x8
    stw r7, 0x10(r1)
    addi r4, r31, 0x34
    addi r5, r1, 0xc
    addi r6, r1, 0x10
    lwz r0, 0x3c(r31)
    stw r0, 0xc(r1)
    bl fn_80136F2C
    L4195c:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80141970(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stfd f31, 0x20(r1)
    psq_st f31, 0x28(r1), 0, 0
    stw r31, 0x1c(r1)
    mr r31, r3
    lfs f31, lbl_8036A730(r0)
    lwz r0, 0x40(r3)
    lha r3, 0x28(r3)
    cmpwi r0, 0x1
    addi r5, r3, 0x1
    beq L41a1c
    bge L41a78
    cmpwi r0, 0x0
    bge L419b4
    b L41a78
    L419b4:
    lwz r0, 0x34(r31)
    cmplwi r0, 0x0
    beq L419cc
    lwz r3, 0x38(r31)
    lwz r3, 0x8(r3)
    b L419d0
    L419cc:
    li r3, 0x0
    L419d0:
    lha r4, 0x24(r3)
    lis r3, 0x4330
    stw r3, 0x8(r1)
    addi r4, r4, 0x1
    lfd f2, lbl_8036A738(r0)
    xoris r0, r4, 0x8000
    lfs f1, lbl_8036A730(r0)
    stw r0, 0xc(r1)
    subf r0, r5, r4
    xoris r0, r0, 0x8000
    lfd f0, 0x8(r1)
    stw r0, 0x14(r1)
    fsubs f0, f0, f2
    stw r3, 0x10(r1)
    fdivs f1, f1, f0
    lfd f0, 0x10(r1)
    fsubs f0, f0, f2
    fmuls f31, f1, f0
    b L41a78
    L41a1c:
    lwz r0, 0x34(r31)
    cmplwi r0, 0x0
    beq L41a34
    lwz r3, 0x38(r31)
    lwz r3, 0x8(r3)
    b L41a38
    L41a34:
    li r3, 0x0
    L41a38:
    lha r4, 0x24(r3)
    lis r3, 0x4330
    xoris r0, r5, 0x8000
    stw r3, 0x10(r1)
    addi r4, r4, 0x1
    lfd f2, lbl_8036A738(r0)
    xoris r4, r4, 0x8000
    stw r0, 0xc(r1)
    stw r4, 0x14(r1)
    lfd f0, 0x10(r1)
    stw r3, 0x8(r1)
    fsubs f1, f0, f2
    lfd f0, 0x8(r1)
    fdivs f1, f31, f1
    fsubs f0, f0, f2
    fmuls f31, f1, f0
    L41a78:
    lfs f2, lbl_8036A730(r0)
    fmr f3, f31
    lfs f1, lbl_8036A740(r0)
    li r3, 0x5
    fmr f4, f2
    bl fn_800067BC
    lbz r0, 0x44(r31)
    cmplwi r0, 0x0
    beq L41aa0
    b L41aa4
    L41aa0:
    lfs f31, lbl_8036A730(r0)
    L41aa4:
    lwz r0, 0x34(r31)
    cmplwi r0, 0x0
    beq L41abc
    lwz r3, 0x38(r31)
    lwz r3, 0x8(r3)
    b L41ac0
    L41abc:
    li r3, 0x0
    L41ac0:
    stfs f31, 0x2c(r3)
    lwz r0, 0x34(r31)
    cmplwi r0, 0x0
    beq L41adc
    lwz r3, 0x38(r31)
    lwz r3, 0x8(r3)
    b L41ae0
    L41adc:
    li r3, 0x0
    L41ae0:
    stfs f1, 0x28(r3)
    psq_l f31, 0x28(r1), 0, 0
    lwz r0, 0x34(r1)
    lfd f31, 0x20(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80141B00(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stfd f31, 0x40(r1)
    psq_st f31, 0x48(r1), 0, 0
    stw r31, 0x3c(r1)
    stw r30, 0x38(r1)
    stw r29, 0x34(r1)
    stw r28, 0x30(r1)
    clrlwi. r0, r5, 24
    mr r29, r4
    mr r30, r6
    beq L41b4c
    lis r5, lbl_80292258@ha
    mr r4, r3
    addi r3, r5, lbl_80292258@l
    bl fn_8000CAA0
    mr r4, r3
    b L41b60
    L41b4c:
    lis r5, lbl_80292258@ha
    mr r4, r3
    addi r3, r5, lbl_80292258@l
    bl fn_8000CAF0
    mr r4, r3
    L41b60:
    cmplwi r4, 0x0
    mr r31, r4
    beq L41b7c
    li r0, 0x0
    addi r3, r4, 0x34
    stb r0, 0x30(r4)
    bl fn_80142060
    L41b7c:
    cmplwi r29, 0x0
    stw r29, 0x10(r1)
    beq L41bfc
    addi r3, r31, 0x34
    bl fn_80140B04
    mr r28, r3
    addi r3, r31, 0x34
    bl fn_80140B04
    lwz r3, 0x4(r3)
    lwz r4, 0x10(r1)
    b L41bac
    L41ba8:
    lwz r3, 0x4(r3)
    L41bac:
    cmplw r3, r28
    beq L41bc0
    lwz r0, 0x8(r3)
    cmplw r0, r4
    bne L41ba8
    L41bc0:
    addi r0, r31, 0x38
    cmplw r3, r0
    bne L41bfc
    stw r0, 0xc(r1)
    addi r3, r1, 0x8
    addi r4, r31, 0x34
    addi r5, r1, 0xc
    addi r6, r1, 0x10
    bl fn_8013FCE0
    lwz r4, 0x10(r1)
    cmplwi r4, 0x0
    beq L41bfc
    lwz r3, 0x4(r4)
    addi r0, r3, 0x1
    stw r0, 0x4(r4)
    L41bfc:
    lha r3, 0x24(r29)
    li r0, 0x1
    lfs f31, lbl_8036A730(r0)
    sth r3, 0x28(r31)
    stw r0, 0x40(r31)
    stb r30, 0x44(r31)
    lwz r0, 0x40(r31)
    lha r3, 0x28(r31)
    cmpwi r0, 0x1
    addi r5, r3, 0x1
    beq L41ca0
    bge L41cfc
    cmpwi r0, 0x0
    bge L41c38
    b L41cfc
    L41c38:
    lwz r0, 0x34(r31)
    cmplwi r0, 0x0
    beq L41c50
    lwz r3, 0x38(r31)
    lwz r3, 0x8(r3)
    b L41c54
    L41c50:
    li r3, 0x0
    L41c54:
    lha r4, 0x24(r3)
    lis r3, 0x4330
    stw r3, 0x18(r1)
    addi r4, r4, 0x1
    lfd f2, lbl_8036A738(r0)
    xoris r0, r4, 0x8000
    lfs f1, lbl_8036A730(r0)
    stw r0, 0x1c(r1)
    subf r0, r5, r4
    xoris r0, r0, 0x8000
    lfd f0, 0x18(r1)
    stw r0, 0x24(r1)
    fsubs f0, f0, f2
    stw r3, 0x20(r1)
    fdivs f1, f1, f0
    lfd f0, 0x20(r1)
    fsubs f0, f0, f2
    fmuls f31, f1, f0
    b L41cfc
    L41ca0:
    lwz r0, 0x34(r31)
    cmplwi r0, 0x0
    beq L41cb8
    lwz r3, 0x38(r31)
    lwz r3, 0x8(r3)
    b L41cbc
    L41cb8:
    li r3, 0x0
    L41cbc:
    lha r4, 0x24(r3)
    lis r3, 0x4330
    xoris r0, r5, 0x8000
    stw r3, 0x20(r1)
    addi r4, r4, 0x1
    lfd f2, lbl_8036A738(r0)
    xoris r4, r4, 0x8000
    stw r0, 0x1c(r1)
    stw r4, 0x24(r1)
    lfd f0, 0x20(r1)
    stw r3, 0x18(r1)
    fsubs f1, f0, f2
    lfd f0, 0x18(r1)
    fdivs f1, f31, f1
    fsubs f0, f0, f2
    fmuls f31, f1, f0
    L41cfc:
    lfs f2, lbl_8036A730(r0)
    fmr f3, f31
    lfs f1, lbl_8036A740(r0)
    li r3, 0x5
    fmr f4, f2
    bl fn_800067BC
    lbz r0, 0x44(r31)
    cmplwi r0, 0x0
    beq L41d24
    b L41d28
    L41d24:
    lfs f31, lbl_8036A730(r0)
    L41d28:
    lwz r0, 0x34(r31)
    cmplwi r0, 0x0
    beq L41d40
    lwz r3, 0x38(r31)
    lwz r3, 0x8(r3)
    b L41d44
    L41d40:
    li r3, 0x0
    L41d44:
    stfs f31, 0x2c(r3)
    lwz r0, 0x34(r31)
    cmplwi r0, 0x0
    beq L41d60
    lwz r3, 0x38(r31)
    lwz r3, 0x8(r3)
    b L41d64
    L41d60:
    li r3, 0x0
    L41d64:
    stfs f1, 0x28(r3)
    mr r3, r31
    psq_l f31, 0x48(r1), 0, 0
    lwz r0, 0x54(r1)
    lfd f31, 0x40(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    lwz r28, 0x30(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_80141D94(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stfd f31, 0x40(r1)
    psq_st f31, 0x48(r1), 0, 0
    stw r31, 0x3c(r1)
    stw r30, 0x38(r1)
    stw r29, 0x34(r1)
    stw r28, 0x30(r1)
    clrlwi. r0, r5, 24
    mr r29, r4
    mr r30, r6
    beq L41de0
    lis r5, lbl_80292258@ha
    mr r4, r3
    addi r3, r5, lbl_80292258@l
    bl fn_8000CAA0
    mr r4, r3
    b L41df4
    L41de0:
    lis r5, lbl_80292258@ha
    mr r4, r3
    addi r3, r5, lbl_80292258@l
    bl fn_8000CAF0
    mr r4, r3
    L41df4:
    cmplwi r4, 0x0
    mr r31, r4
    beq L41e10
    li r0, 0x0
    addi r3, r4, 0x34
    stb r0, 0x30(r4)
    bl fn_80142060
    L41e10:
    cmplwi r29, 0x0
    stw r29, 0x10(r1)
    beq L41e90
    addi r3, r31, 0x34
    bl fn_80140B04
    mr r28, r3
    addi r3, r31, 0x34
    bl fn_80140B04
    lwz r3, 0x4(r3)
    lwz r4, 0x10(r1)
    b L41e40
    L41e3c:
    lwz r3, 0x4(r3)
    L41e40:
    cmplw r3, r28
    beq L41e54
    lwz r0, 0x8(r3)
    cmplw r0, r4
    bne L41e3c
    L41e54:
    addi r0, r31, 0x38
    cmplw r3, r0
    bne L41e90
    stw r0, 0xc(r1)
    addi r3, r1, 0x8
    addi r4, r31, 0x34
    addi r5, r1, 0xc
    addi r6, r1, 0x10
    bl fn_8013FCE0
    lwz r4, 0x10(r1)
    cmplwi r4, 0x0
    beq L41e90
    lwz r3, 0x4(r4)
    addi r0, r3, 0x1
    stw r0, 0x4(r4)
    L41e90:
    lha r0, 0x24(r29)
    li r4, 0x0
    lfs f31, lbl_8036A730(r0)
    sth r0, 0x28(r31)
    stw r4, 0x40(r31)
    stb r30, 0x44(r31)
    lwz r0, 0x40(r31)
    lha r3, 0x28(r31)
    cmpwi r0, 0x1
    addi r5, r3, 0x1
    beq L41f2c
    bge L41f80
    cmpwi r0, 0x0
    bge L41ecc
    b L41f80
    L41ecc:
    lwz r0, 0x34(r31)
    cmplwi r0, 0x0
    beq L41ee0
    lwz r3, 0x38(r31)
    lwz r4, 0x8(r3)
    L41ee0:
    lha r4, 0x24(r4)
    lis r3, 0x4330
    stw r3, 0x18(r1)
    addi r4, r4, 0x1
    lfd f2, lbl_8036A738(r0)
    xoris r0, r4, 0x8000
    lfs f1, lbl_8036A730(r0)
    stw r0, 0x1c(r1)
    subf r0, r5, r4
    xoris r0, r0, 0x8000
    lfd f0, 0x18(r1)
    stw r0, 0x24(r1)
    fsubs f0, f0, f2
    stw r3, 0x20(r1)
    fdivs f1, f1, f0
    lfd f0, 0x20(r1)
    fsubs f0, f0, f2
    fmuls f31, f1, f0
    b L41f80
    L41f2c:
    lwz r0, 0x34(r31)
    cmplwi r0, 0x0
    beq L41f40
    lwz r3, 0x38(r31)
    lwz r4, 0x8(r3)
    L41f40:
    lha r4, 0x24(r4)
    lis r3, 0x4330
    xoris r0, r5, 0x8000
    stw r3, 0x20(r1)
    addi r4, r4, 0x1
    lfd f2, lbl_8036A738(r0)
    xoris r4, r4, 0x8000
    stw r0, 0x1c(r1)
    stw r4, 0x24(r1)
    lfd f0, 0x20(r1)
    stw r3, 0x18(r1)
    fsubs f1, f0, f2
    lfd f0, 0x18(r1)
    fdivs f1, f31, f1
    fsubs f0, f0, f2
    fmuls f31, f1, f0
    L41f80:
    lfs f2, lbl_8036A730(r0)
    fmr f3, f31
    lfs f1, lbl_8036A740(r0)
    li r3, 0x5
    fmr f4, f2
    bl fn_800067BC
    lbz r0, 0x44(r31)
    cmplwi r0, 0x0
    beq L41fa8
    b L41fac
    L41fa8:
    lfs f31, lbl_8036A730(r0)
    L41fac:
    lwz r0, 0x34(r31)
    cmplwi r0, 0x0
    beq L41fc4
    lwz r3, 0x38(r31)
    lwz r3, 0x8(r3)
    b L41fc8
    L41fc4:
    li r3, 0x0
    L41fc8:
    stfs f31, 0x2c(r3)
    lwz r0, 0x34(r31)
    cmplwi r0, 0x0
    beq L41fe4
    lwz r3, 0x38(r31)
    lwz r3, 0x8(r3)
    b L41fe8
    L41fe4:
    li r3, 0x0
    L41fe8:
    stfs f1, 0x28(r3)
    mr r3, r31
    psq_l f31, 0x48(r1), 0, 0
    lwz r0, 0x54(r1)
    lfd f31, 0x40(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    lwz r28, 0x30(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_80142018(...) {
    nofralloc
    lha r5, 0xa(r4)
    lha r0, 0xe(r4)
    lha r6, 0xc(r4)
    subf r0, r5, r0
    lha r4, 0x10(r4)
    sth r0, 0x0(r3)
    subf r0, r6, r4
    sth r0, 0x2(r3)
    blr
}

asm void fn_8014203C(...) {
    nofralloc
    lha r6, 0xa(r3)
    lha r5, 0x0(r4)
    lha r0, 0x2(r4)
    add r4, r6, r5
    sth r4, 0xe(r3)
    lha r4, 0xc(r3)
    add r0, r4, r0
    sth r0, 0x10(r3)
    blr
}

asm void fn_80142060(...) {
    nofralloc
    li r0, 0x0
    addi r4, r3, 0x4
    stw r0, 0x0(r3)
    stw r4, 0x4(r4)
    stw r4, 0x0(r4)
    blr
}

asm void fn_80142078(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    stw r31, 0x5c(r1)
    stw r30, 0x58(r1)
    stw r29, 0x54(r1)
    stw r28, 0x50(r1)
    mr r28, r3
    lwz r4, 0x34(r3)
    cmplwi r4, 0x0
    beq L420b0
    lwz r3, 0x38(r28)
    lwz r30, 0x8(r3)
    b L420b4
    L420b0:
    li r30, 0x0
    L420b4:
    cmplwi r4, 0x0
    beq L420c8
    lwz r3, 0x38(r28)
    lwz r3, 0x8(r3)
    b L420cc
    L420c8:
    li r3, 0x0
    L420cc:
    lwz r0, 0x48(r28)
    li r6, 0x0
    lha r31, 0x24(r3)
    mr r29, r6
    cmpwi r0, 0x2
    beq L42150
    bge L420f8
    cmpwi r0, 0x0
    beq L42104
    bge L42128
    b L421a8
    L420f8:
    cmpwi r0, 0x4
    bge L421a8
    b L4217c
    L42104:
    cmplwi r4, 0x0
    beq L42114
    lwz r3, 0x38(r28)
    lwz r6, 0x8(r3)
    L42114:
    lha r3, 0x12(r6)
    lha r0, 0x16(r6)
    subf r0, r3, r0
    extsh r6, r0
    b L421a8
    L42128:
    cmplwi r4, 0x0
    beq L42138
    lwz r3, 0x38(r28)
    lwz r6, 0x8(r3)
    L42138:
    lha r3, 0x12(r6)
    lha r0, 0x16(r6)
    subf r0, r3, r0
    extsh r0, r0
    neg r6, r0
    b L421a8
    L42150:
    cmplwi r4, 0x0
    beq L42164
    lwz r3, 0x38(r28)
    lwz r4, 0x8(r3)
    b L42168
    L42164:
    mr r4, r6
    L42168:
    lha r3, 0x14(r4)
    lha r0, 0x18(r4)
    subf r0, r3, r0
    extsh r29, r0
    b L421a8
    L4217c:
    cmplwi r4, 0x0
    beq L42190
    lwz r3, 0x38(r28)
    lwz r4, 0x8(r3)
    b L42194
    L42190:
    mr r4, r6
    L42194:
    lha r3, 0x14(r4)
    lha r0, 0x18(r4)
    subf r0, r3, r0
    extsh r0, r0
    neg r29, r0
    L421a8:
    lha r4, 0x40(r28)
    extsh r3, r31
    cmpw r4, r3
    blt L421c4
    mr r3, r28
    bl fn_8000C188
    b L422a0
    L421c4:
    addi r0, r4, 0x1
    lis r5, 0x4330
    sth r0, 0x40(r28)
    extsh r0, r6
    xoris r6, r0, 0x8000
    xoris r0, r3, 0x8000
    lha r4, 0x40(r28)
    li r3, 0x5
    stw r6, 0xc(r1)
    xoris r4, r4, 0x8000
    lfd f4, lbl_8036A750(r0)
    stw r5, 0x8(r1)
    lfs f2, lbl_8036A75C(r0)
    lfd f0, 0x8(r1)
    stw r4, 0x14(r1)
    fsubs f1, f0, f4
    stw r5, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r0, 0x1c(r1)
    fsubs f3, f0, f4
    stw r5, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f4, f0, f4
    bl fn_800067BC
    lha r3, 0x40(r28)
    lis r5, 0x4330
    extsh r4, r29
    extsh r0, r31
    xoris r6, r4, 0x8000
    xoris r4, r3, 0x8000
    xoris r0, r0, 0x8000
    fctiwz f1, f1
    stw r6, 0x2c(r1)
    li r3, 0x5
    lfd f4, lbl_8036A750(r0)
    stw r5, 0x28(r1)
    lfs f2, lbl_8036A75C(r0)
    lfd f0, 0x28(r1)
    stfd f1, 0x20(r1)
    fsubs f1, f0, f4
    stw r4, 0x34(r1)
    lwz r28, 0x24(r1)
    stw r5, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r0, 0x3c(r1)
    fsubs f3, f0, f4
    stw r5, 0x38(r1)
    lfd f0, 0x38(r1)
    fsubs f4, f0, f4
    bl fn_800067BC
    fctiwz f0, f1
    sth r28, 0x8c(r30)
    stfd f0, 0x40(r1)
    lwz r0, 0x44(r1)
    sth r0, 0x8e(r30)
    L422a0:
    lwz r0, 0x64(r1)
    lwz r31, 0x5c(r1)
    lwz r30, 0x58(r1)
    lwz r29, 0x54(r1)
    lwz r28, 0x50(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_801422C0(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    li r0, 0x0
    stw r31, 0x2c(r1)
    mr r31, r3
    stw r30, 0x28(r1)
    sth r0, 0x40(r3)
    lwz r0, 0x34(r3)
    cmplwi r0, 0x0
    beq L422f8
    lwz r3, 0x38(r31)
    lwz r3, 0x8(r3)
    b L422fc
    L422f8:
    li r3, 0x0
    L422fc:
    lwz r12, 0x0(r3)
    lwz r4, 0x44(r31)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    beq L42454
    lwz r0, 0x34(r31)
    cmplwi r0, 0x0
    beq L4233c
    lwz r3, 0x38(r31)
    lwz r30, 0x8(r3)
    b L42340
    L4233c:
    li r30, 0x0
    L42340:
    mr r3, r30
    lwz r12, 0x0(r30)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    mulli r4, r3, 0xc
    slwi r3, r3, 1
    addi r5, r3, 0x64
    addi r3, r4, 0x90
    add r3, r30, r3
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    bne L4237c
    li r30, 0x0
    b L423bc
    L4237c:
    lhax r0, r30, r5
    lwz r4, 0x8(r3)
    extsh. r3, r0
    blt L423b0
    b L42398
    L42390:
    lwz r4, 0x4(r4)
    subi r3, r3, 0x1
    L42398:
    extsh. r0, r3
    bgt L42390
    b L423b8
    b L423b0
    L423a8:
    lwz r4, 0x0(r4)
    addi r3, r3, 0x1
    L423b0:
    extsh. r0, r3
    blt L423a8
    L423b8:
    addi r30, r4, 0x8
    L423bc:
    cmplwi r30, 0x0
    beq L42448
    lwz r0, 0x34(r31)
    addi r3, r1, 0x8
    cmplwi r0, 0x0
    beq L423e0
    lwz r4, 0x38(r31)
    lwz r4, 0x8(r4)
    b L423e4
    L423e0:
    li r4, 0x0
    L423e4:
    lwz r12, 0x0(r4)
    lwz r12, 0x3c(r12)
    mtctr r12
    bctrl
    lwz r0, 0x8(r1)
    lis r5, 0x4330
    lis r3, lbl_80330D68@ha
    stw r5, 0x10(r1)
    lfd f2, lbl_8036A750(r0)
    addi r3, r3, lbl_80330D68@l
    stw r0, 0xc(r1)
    lwz r4, 0x0(r30)
    lha r6, 0xc(r1)
    lha r0, 0xe(r1)
    xoris r6, r6, 0x8000
    stw r5, 0x18(r1)
    xoris r0, r0, 0x8000
    stw r6, 0x14(r1)
    stw r0, 0x1c(r1)
    lfd f1, 0x10(r1)
    lfd f0, 0x18(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_80166DD0
    b L42454
    L42448:
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_801673D0
    L42454:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8014246C(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    stw r31, 0x5c(r1)
    stw r30, 0x58(r1)
    stw r29, 0x54(r1)
    stw r28, 0x50(r1)
    mr r28, r3
    lwz r4, 0x34(r3)
    cmplwi r4, 0x0
    beq L424a4
    lwz r3, 0x38(r28)
    lwz r30, 0x8(r3)
    b L424a8
    L424a4:
    li r30, 0x0
    L424a8:
    cmplwi r4, 0x0
    beq L424bc
    lwz r3, 0x38(r28)
    lwz r3, 0x8(r3)
    b L424c0
    L424bc:
    li r3, 0x0
    L424c0:
    lwz r0, 0x48(r28)
    li r6, 0x0
    lha r31, 0x24(r3)
    mr r29, r6
    cmpwi r0, 0x2
    beq L42544
    bge L424ec
    cmpwi r0, 0x0
    beq L424f8
    bge L42520
    b L4259c
    L424ec:
    cmpwi r0, 0x4
    bge L4259c
    b L42574
    L424f8:
    cmplwi r4, 0x0
    beq L42508
    lwz r3, 0x38(r28)
    lwz r6, 0x8(r3)
    L42508:
    lha r3, 0x12(r6)
    lha r0, 0x16(r6)
    subf r0, r3, r0
    extsh r0, r0
    neg r6, r0
    b L4259c
    L42520:
    cmplwi r4, 0x0
    beq L42530
    lwz r3, 0x38(r28)
    lwz r6, 0x8(r3)
    L42530:
    lha r3, 0x12(r6)
    lha r0, 0x16(r6)
    subf r0, r3, r0
    extsh r6, r0
    b L4259c
    L42544:
    cmplwi r4, 0x0
    beq L42558
    lwz r3, 0x38(r28)
    lwz r4, 0x8(r3)
    b L4255c
    L42558:
    mr r4, r6
    L4255c:
    lha r3, 0x14(r4)
    lha r0, 0x18(r4)
    subf r0, r3, r0
    extsh r0, r0
    neg r29, r0
    b L4259c
    L42574:
    cmplwi r4, 0x0
    beq L42588
    lwz r3, 0x38(r28)
    lwz r4, 0x8(r3)
    b L4258c
    L42588:
    mr r4, r6
    L4258c:
    lha r3, 0x14(r4)
    lha r0, 0x18(r4)
    subf r0, r3, r0
    extsh r29, r0
    L4259c:
    lha r4, 0x40(r28)
    extsh r3, r31
    cmpw r4, r3
    blt L425b8
    mr r3, r28
    bl fn_8000C188
    b L42694
    L425b8:
    addi r0, r4, 0x1
    lis r5, 0x4330
    sth r0, 0x40(r28)
    extsh r0, r6
    xoris r6, r0, 0x8000
    xoris r0, r3, 0x8000
    lha r4, 0x40(r28)
    li r3, 0x2
    stw r6, 0xc(r1)
    xoris r4, r4, 0x8000
    lfd f4, lbl_8036A750(r0)
    stw r5, 0x8(r1)
    lfs f1, lbl_8036A75C(r0)
    lfd f0, 0x8(r1)
    stw r4, 0x14(r1)
    fsubs f2, f0, f4
    stw r5, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r0, 0x1c(r1)
    fsubs f3, f0, f4
    stw r5, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f4, f0, f4
    bl fn_800067BC
    lha r3, 0x40(r28)
    lis r5, 0x4330
    extsh r4, r29
    extsh r0, r31
    xoris r6, r4, 0x8000
    xoris r4, r3, 0x8000
    fctiwz f2, f1
    xoris r0, r0, 0x8000
    stw r6, 0x2c(r1)
    li r3, 0x2
    lfd f4, lbl_8036A750(r0)
    stw r5, 0x28(r1)
    lfs f1, lbl_8036A75C(r0)
    lfd f0, 0x28(r1)
    stfd f2, 0x20(r1)
    fsubs f2, f0, f4
    stw r4, 0x34(r1)
    lwz r28, 0x24(r1)
    stw r5, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r0, 0x3c(r1)
    fsubs f3, f0, f4
    stw r5, 0x38(r1)
    lfd f0, 0x38(r1)
    fsubs f4, f0, f4
    bl fn_800067BC
    fctiwz f0, f1
    sth r28, 0x8c(r30)
    stfd f0, 0x40(r1)
    lwz r0, 0x44(r1)
    sth r0, 0x8e(r30)
    L42694:
    lwz r0, 0x64(r1)
    lwz r31, 0x5c(r1)
    lwz r30, 0x58(r1)
    lwz r29, 0x54(r1)
    lwz r28, 0x50(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}
