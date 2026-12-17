/* game/monster_801908B8.s whole-unit conversion (FIED-22 wave-48 lane Q174,
   COORDINATION row FIED-22-Q174; recipe 83c9b199; rows 2175/2185/2186/2195/
   2198/2334/2338 exemplars).
   9 fns, 407 instructions, 27 labels, .text 0x801908B8-0x80190F14 (1,628B).
   Every fn is a nofralloc register-asm function transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. Dance census clean: 0 fsubs,
   0 xoris 0x8000, 0 lis 0x4330 stack-packs, 0 lfd bias literals; the 5 lfs
   sda21 reads and 2 register-offset stfs transcribe verbatim as register ops
   (standing order 22 dissolved per LANE-SPECIFIC CONTEXT, Q4/Q8/Q48-Q76
   precedent chain; no .s band carved).
   The 5 lfs sda21 references over 4 labels go named-external float scalars
   (symbols.txt data:float) with @sda21 dropped and (r0) kept:
   lbl_8036ADFC/AE18/AE1C/AE20, tree-defined in data_8036ADF0.c and
   data_8036AE10.c (monster_8018DB10.c lbl_8036ADFC precedent, same pool).
   This TU emits no .sdata2/.sdata of its own, shifts no pool, needs no home
   grant. The 5 lis@ha/addi@l pairs over 4 labels (lbl_8029625C, lbl_80292230,
   lbl_8028FDB0 x1; lbl_80296298 x2) keep their relocs verbatim on unsigned
   char[] externs (rows 2185/2198; monster_80191CFC.c lbl_8029625C precedent).
   The 5 mtctr/bctrl vtable-call sites transcribe verbatim
   (autoproc_80056B0C.c precedent). mr./extsh. dotted forms verbatim. Zero
   48 00 00 04 scheduler fillers, so default flags (rows 2334/2338). The 30
   bl sites over 18 distinct targets read extern void decls; no bl target
   lands in-unit. All 27 .L_ branch labels spell L + last-5-hex (L908F0..
   L90EF4, collision-free). Label census scanned every operand identifier
   (Q5 lesson): vocabulary is only fn_/lbl_/L plus registers and hex
   immediates, no __files-form externs. */extern void fn_80009C0C(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_8000CAA0(...);
extern void fn_8000CAF0(...);
extern void fn_800102BC(...);
extern void fn_8001C5F8(...);
extern void fn_8001C76C(...);
extern void fn_8001D780(...);
extern void fn_8008BD90(...);
extern void fn_8008D510(...);
extern void fn_80093DA8(...);
extern void fn_800C428C(...);
extern void fn_801403F0(...);
extern void fn_801583D0(...);
extern void fn_80193C3C(...);
extern void fn_80193CFC(...);
extern void fn_80193DC0(...);

extern float lbl_8036ADFC;
extern float lbl_8036AE18;
extern float lbl_8036AE1C;
extern float lbl_8036AE20;
extern unsigned char lbl_8028FDB0[];
extern unsigned char lbl_80292230[];
extern unsigned char lbl_8029625C[];
extern unsigned char lbl_80296298[];

asm void fn_801908B8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr r30, r3
    lbz r0, 0x48(r3)
    cmplwi r0, 0x0
    beq L908F0
    lwz r12, 0x0(r3)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    L908F0:
    mr r3, r30
    mr r4, r31
    lwz r12, 0x0(r30)
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80190920(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    mr r28, r3
    lwz r12, 0x0(r3)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    lha r31, 0x46(r28)
    li r3, -0x1
    lfs f1, lbl_8036ADFC(r0)
    bl fn_800102BC
    extsh r0, r31
    lwz r30, 0x3c(r28)
    subf r0, r3, r0
    lha r31, 0x4a(r28)
    srawi r3, r0, 1
    cmplwi r30, 0x0
    lha r0, 0x4c(r28)
    extsh r29, r3
    add r29, r29, r0
    beq L909C4
    bl fn_8000A258
    lfs f1, lbl_8036AE18(r0)
    bl fn_80009C0C
    bl fn_8000A248
    mr r3, r28
    mr r4, r30
    lwz r12, 0x0(r28)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    mr r4, r3
    mr r3, r30
    extsh r5, r31
    extsh r6, r29
    bl fn_8008D510
    L909C4:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801909E4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r3, 0x40(r3)
    cmplwi r3, 0x0
    beq L90A08
    lwz r4, 0x0(r4)
    bl fn_80093DA8
    b L90A0C
    L90A08:
    li r3, 0x1
    L90A0C:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80190A1C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r12, 0x0(r3)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    lha r8, 0xa(r31)
    li r3, 0x0
    lha r5, 0xe(r31)
    li r4, 0x0
    lha r6, 0xc(r31)
    li r7, 0xff
    lha r0, 0x10(r31)
    subf r5, r8, r5
    extsh r5, r5
    li r8, 0x10
    subf r0, r6, r0
    extsh r6, r0
    bl fn_801583D0
    lbz r0, 0x44(r31)
    cmplwi r0, 0x0
    beq L90AEC
    bl fn_8000A258
    lfs f1, lbl_8036AE1C(r0)
    bl fn_80009C0C
    bl fn_8000A248
    lha r3, 0xa(r31)
    lha r0, 0xe(r31)
    lbz r5, 0x44(r31)
    subf r0, r3, r0
    extsh r0, r0
    cmplwi r5, 0x1
    srawi r3, r0, 1
    subi r0, r3, 0x10
    extsh r3, r0
    bne L90AC0
    li r4, -0x12
    b L90AD4
    L90AC0:
    lha r4, 0xc(r31)
    lha r0, 0x10(r31)
    subf r0, r4, r0
    extsh r4, r0
    subi r4, r4, 0x6
    L90AD4:
    clrlwi r0, r5, 24
    extsh r4, r4
    subfic r0, r0, 0x1
    cntlzw r0, r0
    srwi r5, r0, 5
    bl fn_8008BD90
    L90AEC:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80190B00(...) {
    nofralloc
    li r5, 0x0
    li r4, 0x2
    sth r5, 0x46(r3)
    li r0, 0x8
    sth r5, 0x48(r3)
    lha r8, 0xc(r3)
    lha r7, 0x10(r3)
    lha r6, 0xa(r3)
    lha r5, 0xe(r3)
    subf r7, r8, r7
    extsh r7, r7
    sth r4, 0x12(r3)
    subf r4, r6, r5
    extsh r4, r4
    subi r5, r7, 0x8
    sth r0, 0x14(r3)
    subi r4, r4, 0x2
    sth r4, 0x16(r3)
    sth r5, 0x18(r3)
    blr
}

asm void fn_80190B50(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr. r31, r3
    beq L90BA4
    lis r3, lbl_8029625C@ha
    addi r0, r3, lbl_8029625C@l
    stw r0, 0x0(r31)
    beq L90B94
    lis r3, lbl_80292230@ha
    addi r0, r3, lbl_80292230@l
    stw r0, 0x0(r31)
    beq L90B94
    lis r3, lbl_8028FDB0@ha
    addi r0, r3, lbl_8028FDB0@l
    stw r0, 0x0(r31)
    L90B94:
    extsh. r0, r4
    ble L90BA4
    mr r3, r31
    bl fn_800C428C
    L90BA4:
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80190BBC(...) {
    nofralloc
    lha r5, 0x4c(r3)
    li r4, 0x2
    lha r6, 0x46(r3)
    li r0, 0x8
    slwi r5, r5, 1
    lha r7, 0xc(r3)
    add r5, r5, r6
    addi r5, r5, 0x10
    extsh r5, r5
    add r5, r7, r5
    sth r5, 0x10(r3)
    lha r8, 0xc(r3)
    lha r7, 0x10(r3)
    lha r6, 0xa(r3)
    lha r5, 0xe(r3)
    subf r7, r8, r7
    extsh r7, r7
    sth r4, 0x12(r3)
    subf r4, r6, r5
    extsh r4, r4
    subi r5, r7, 0x8
    sth r0, 0x14(r3)
    subi r4, r4, 0x2
    sth r4, 0x16(r3)
    sth r5, 0x18(r3)
    blr
}

asm void fn_80190C24(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    cmplwi r3, 0x0
    lis r5, lbl_80296298@ha
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    addi r31, r5, lbl_80296298@l
    stw r30, 0x38(r1)
    stw r29, 0x34(r1)
    mr r29, r4
    stw r28, 0x30(r1)
    beq L90C68
    mr r4, r3
    addi r3, r31, 0x0
    bl fn_8000CAA0
    mr r30, r3
    b L90C78
    L90C68:
    mr r4, r3
    addi r3, r31, 0x0
    bl fn_8000CAF0
    mr r30, r3
    L90C78:
    cmplwi r30, 0x0
    beq L90CB4
    mr r3, r30
    bl fn_801403F0
    addi r3, r30, 0x40
    bl fn_80193DC0
    li r0, 0x0
    lfs f0, lbl_8036AE20(r0)
    stw r0, 0x4c(r30)
    stw r0, 0x50(r30)
    stw r0, 0x54(r30)
    stw r0, 0x58(r30)
    stb r0, 0x5c(r30)
    stfs f0, 0x64(r30)
    stw r0, 0x68(r30)
    L90CB4:
    li r0, 0x1
    cmpwi r0, 0x1
    stb r0, 0x5c(r30)
    b L90CE0
    bge L90CE8
    cmpwi r0, 0x0
    bge L90CD4
    b L90CE8
    L90CD4:
    addi r0, r31, 0x1b0
    stw r0, 0x68(r30)
    b L90CE8
    L90CE0:
    addi r0, r31, 0x210
    stw r0, 0x68(r30)
    L90CE8:
    addi r28, r30, 0x44
    addi r3, r1, 0x10
    stw r28, 0x18(r1)
    addi r4, r30, 0x40
    addi r5, r1, 0x14
    addi r6, r1, 0x18
    lwz r0, 0x48(r30)
    stw r0, 0x14(r1)
    bl fn_80193C3C
    addi r3, r1, 0x1c
    bl fn_8001C76C
    cmplwi r29, 0x0
    bne L90D58
    lbz r0, 0x5c(r30)
    addi r29, r31, 0x1a4
    cmplwi r0, 0x0
    bne L90D58
    addi r29, r31, 0x180
    b L90D58
    L90D34:
    addi r3, r1, 0x1c
    bl fn_8001D780
    stw r28, 0xc(r1)
    addi r3, r1, 0x8
    addi r4, r30, 0x40
    addi r5, r1, 0xc
    addi r6, r1, 0x1c
    bl fn_80193CFC
    addi r29, r29, 0x4
    L90D58:
    lwz r4, 0x0(r29)
    cmplwi r4, 0x0
    bne L90D34
    addi r3, r1, 0x1c
    li r4, -0x1
    bl fn_8001C5F8
    mr r3, r30
    b L90D7C
    b L90D58
    L90D7C:
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    lwz r28, 0x30(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_80190D9C(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    cmplwi r3, 0x0
    lis r5, lbl_80296298@ha
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    addi r31, r5, lbl_80296298@l
    stw r30, 0x38(r1)
    stw r29, 0x34(r1)
    mr r29, r4
    stw r28, 0x30(r1)
    beq L90DE0
    mr r4, r3
    addi r3, r31, 0x0
    bl fn_8000CAA0
    mr r30, r3
    b L90DF0
    L90DE0:
    mr r4, r3
    addi r3, r31, 0x0
    bl fn_8000CAF0
    mr r30, r3
    L90DF0:
    cmplwi r30, 0x0
    beq L90E2C
    mr r3, r30
    bl fn_801403F0
    addi r3, r30, 0x40
    bl fn_80193DC0
    li r0, 0x0
    lfs f0, lbl_8036AE20(r0)
    stw r0, 0x4c(r30)
    stw r0, 0x50(r30)
    stw r0, 0x54(r30)
    stw r0, 0x58(r30)
    stb r0, 0x5c(r30)
    stfs f0, 0x64(r30)
    stw r0, 0x68(r30)
    L90E2C:
    li r0, 0x0
    cmpwi r0, 0x1
    stb r0, 0x5c(r30)
    beq L90E58
    bge L90E60
    cmpwi r0, 0x0
    bge L90E4C
    b L90E60
    L90E4C:
    addi r0, r31, 0x1b0
    stw r0, 0x68(r30)
    b L90E60
    L90E58:
    addi r0, r31, 0x210
    stw r0, 0x68(r30)
    L90E60:
    addi r28, r30, 0x44
    addi r3, r1, 0x10
    stw r28, 0x18(r1)
    addi r4, r30, 0x40
    addi r5, r1, 0x14
    addi r6, r1, 0x18
    lwz r0, 0x48(r30)
    stw r0, 0x14(r1)
    bl fn_80193C3C
    addi r3, r1, 0x1c
    bl fn_8001C76C
    cmplwi r29, 0x0
    bne L90ED0
    lbz r0, 0x5c(r30)
    addi r29, r31, 0x1a4
    cmplwi r0, 0x0
    bne L90ED0
    addi r29, r31, 0x180
    b L90ED0
    L90EAC:
    addi r3, r1, 0x1c
    bl fn_8001D780
    stw r28, 0xc(r1)
    addi r3, r1, 0x8
    addi r4, r30, 0x40
    addi r5, r1, 0xc
    addi r6, r1, 0x1c
    bl fn_80193CFC
    addi r29, r29, 0x4
    L90ED0:
    lwz r4, 0x0(r29)
    cmplwi r4, 0x0
    bne L90EAC
    addi r3, r1, 0x1c
    li r4, -0x1
    bl fn_8001C5F8
    mr r3, r30
    b L90EF4
    b L90ED0
    L90EF4:
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    lwz r28, 0x30(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}
