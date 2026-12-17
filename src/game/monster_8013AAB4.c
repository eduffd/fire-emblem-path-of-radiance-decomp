/* game/monster_8013AAB4.s whole-unit conversion (FIED-22 wave-47 lane Q173,
   COORDINATION row FIED-22-Q173; recipe 83c9b199; rows 2175/2185/2186/2195/
   2198/2287 exemplars; parent-unit sibling monster_80138E58.c row Q88 same
   slice lineage). 7 fns / 411 instructions / 37 local labels,
   .text 0x8013AAB4-0x8013B120 (1,644B). Every fn is a nofralloc register-asm
   function transcribed verbatim from the DOL slice in written DOL order,
   prologue/epilogue/blr included - the scheduler never runs over asm-function
   bodies. Dance census clean (standing order 22 not engaged): 0 xoris 0x8000,
   0 lis 0x4330, 0 fsubs, 0 lfd/stfd, 0 fctiwz/psq, no jumptables, no 48 00
   00 04 scheduler fillers (row-2338 wall not hit, extra_cflags not needed).
   The 3 sda21 reads (lfs lbl_8036A674/A6B0/A6B4) strip @sda21 and spell
   named-external float scalars from the tree-owned sdata2 words in
   data_8036A5D0.c (rows 2175/2287; monster_80138E58.c identical-byte
   precedent on lbl_8036A674), so this TU emits no .sdata2/.sdata of its own,
   shifts no pool, needs no home grant. The 1 lis@ha/addi@l pair over
   lbl_802768A0 (.rodata) keeps relocs verbatim on an unsigned char[] extern
   (rows 2185/2198). The 1 crclr cr1eq site spells crxor 6, 6, 6 (row 2186).
   The 5 mtctr/bctrl vtable-call sites transcribe free (row 2236). The 15 bl
   targets over 15 distinct externs go extern void decls. All 37
   local .L_ labels are defined in-unit and spell L + last-5-hex; label census
   scanned all symbol forms (only fn_/lbl_/.L_ present, no __files-form
   externs; Q5 lesson).
*/

extern void fn_80009C0C(...);
extern void fn_8000A174(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_8001019C(...);
extern void fn_800102BC(...);
extern void fn_800506E0(...);
extern void fn_8006140C(...);
extern void fn_800616A0(...);
extern void fn_80061870(...);
extern void fn_800639B4(...);
extern void fn_800A8A88(...);
extern void fn_8013BAD4(...);
extern void fn_8013F748(...);
extern void fn_80152010(...);

extern unsigned char lbl_802768A0[];
extern float lbl_8036A674;
extern float lbl_8036A6B0;
extern float lbl_8036A6B4;

asm void fn_8013AAB4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r6, 0x100
    stw r0, 0x24(r1)
    addi r0, r6, 0xdc
    clrlwi r6, r8, 24
    stmw r26, 0x8(r1)
    mr r26, r7
    mr r30, r4
    mr r29, r3
    neg r4, r6
    mr r31, r5
    lwz r7, 0x1a0(r7)
    and r3, r7, r0
    subis r0, r3, 0x100
    or r3, r4, r6
    srwi r3, r3, 31
    cmplwi r0, 0xdc
    mr r27, r3
    bne L3ab08
    li r27, 0x0
    L3ab08:
    bl fn_8000A258
    lwz r0, 0x34(r29)
    li r3, 0x0
    ori r0, r0, 0x13
    clrlwi r4, r0, 16
    bl fn_8000A174
    bl fn_8000A248
    lwz r3, 0x188(r26)
    bl fn_800A8A88
    lha r28, 0x5a(r29)
    mr r26, r3
    lfs f1, lbl_8036A674(r0)
    li r3, -0x1
    bl fn_800102BC
    extsh r0, r28
    lis r4, lbl_802768A0@ha
    subf r0, r3, r0
    extsh r28, r31
    srawi r0, r0, 1
    addi r4, r4, lbl_802768A0@l
    extsh r0, r0
    mr r3, r30
    add r0, r28, r0
    mr r5, r27
    mr r7, r26
    addi r6, r4, 0x39
    extsh r4, r0
    crxor 6, 6, 6
    bl fn_8001019C
    bl fn_8000A258
    lfs f1, lbl_8036A6B0(r0)
    bl fn_80009C0C
    bl fn_8000A248
    mr r3, r29
    lha r31, 0x5a(r29)
    lwz r12, 0x0(r29)
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    lha r5, 0x62(r29)
    extsh r0, r31
    srawi r0, r0, 1
    subi r4, r30, 0x6
    slwi r5, r5, 1
    li r6, 0xff
    subf r3, r5, r3
    add r0, r28, r0
    addi r5, r3, 0x6
    li r7, 0x10
    extsh r3, r4
    extsh r4, r0
    extsh r5, r5
    bl fn_80152010
    bl fn_8000A258
    lfs f1, lbl_8036A6B4(r0)
    bl fn_80009C0C
    bl fn_8000A248
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8013AC00(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r5, r3
    stw r0, 0x14(r1)
    lwz r12, 0x7c(r3)
    cmplwi r12, 0x0
    beq L3ac40
    mr r3, r4
    lwz r4, 0x80(r5)
    mtctr r12
    bctrl
    clrlwi r3, r3, 24
    neg r0, r3
    or r0, r0, r3
    srwi r3, r0, 31
    b L3ac44
    L3ac40:
    li r3, 0x1
    L3ac44:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8013AC54(...) {
    nofralloc
    lwz r5, 0x70(r3)
    cmplwi r5, 0x0
    bne L3ac68
    li r3, 0x0
    blr
    L3ac68:
    lha r0, 0x4e(r3)
    extsh. r4, r0
    blt L3ac7c
    cmplw r5, r4
    bgt L3ac84
    L3ac7c:
    li r3, 0x0
    blr
    L3ac84:
    extsh. r0, r4
    lwz r3, 0x78(r3)
    blt L3acb4
    b L3ac9c
    L3ac94:
    lwz r3, 0x4(r3)
    subi r4, r4, 0x1
    L3ac9c:
    extsh. r0, r4
    bgt L3ac94
    b L3acbc
    b L3acb4
    L3acac:
    lwz r3, 0x0(r3)
    addi r4, r4, 0x1
    L3acb4:
    extsh. r0, r4
    blt L3acac
    L3acbc:
    lwz r3, 0x8(r3)
    blr
}

asm void fn_8013ACC4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    stw r30, 0x18(r1)
    mr r30, r4
    mr r3, r30
    lwz r12, 0x0(r30)
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    lha r10, 0x4e(r30)
    addi r4, r1, 0xc
    lha r6, 0x58(r30)
    addi r5, r1, 0x8
    lha r11, 0x56(r30)
    divw r9, r10, r6
    lha r8, 0x5a(r30)
    lha r0, 0x62(r30)
    lha r7, 0x64(r30)
    mullw r6, r9, r6
    extsh r9, r9
    subf r9, r11, r9
    subf r6, r6, r10
    extsh r9, r9
    extsh r6, r6
    mullw r6, r3, r6
    mr r3, r30
    add r0, r6, r0
    mullw r6, r8, r9
    sth r0, 0x8(r1)
    add r0, r6, r7
    sth r0, 0xa(r1)
    bl fn_8013F748
    lwz r0, 0x0(r3)
    stw r0, 0x0(r31)
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8013AD70(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    addi r3, r30, 0x74
    lwz r6, 0x78(r30)
    mr r5, r6
    b L3ad9c
    L3ad98:
    lwz r5, 0x4(r5)
    L3ad9c:
    cmplw r5, r3
    beq L3adb0
    lwz r0, 0x8(r5)
    cmplw r0, r4
    bne L3ad98
    L3adb0:
    cmplw r5, r3
    beq L3aef0
    li r3, 0x0
    b L3adc8
    L3adc0:
    lwz r6, 0x4(r6)
    addi r3, r3, 0x1
    L3adc8:
    cmplw r6, r5
    bne L3adc0
    lha r0, 0x4e(r30)
    extsh r31, r3
    cmpw r31, r0
    beq L3aef0
    mr r3, r30
    lwz r12, 0x0(r30)
    lwz r12, 0x3c(r12)
    mtctr r12
    bctrl
    lwz r5, 0x70(r30)
    extsh. r0, r31
    lha r4, 0x58(r30)
    extsh r6, r5
    subi r7, r4, 0x1
    add r0, r6, r7
    divw r0, r0, r4
    extsh r5, r0
    blt L3aef0
    cmpw r6, r31
    ble L3aef0
    extsh r0, r3
    cmpw r0, r5
    ble L3ae30
    mr r3, r5
    L3ae30:
    lha r0, 0x4e(r30)
    cmpw r31, r0
    bge L3ae80
    L3ae3c:
    lha r3, 0x4e(r30)
    subi r0, r3, 0x1
    sth r0, 0x4e(r30)
    lha r0, 0x4e(r30)
    cmpw r0, r7
    ble L3ae70
    divw r0, r0, r4
    lha r3, 0x56(r30)
    extsh r0, r0
    subf. r0, r3, r0
    bne L3ae70
    subi r0, r3, 0x1
    sth r0, 0x56(r30)
    L3ae70:
    lha r0, 0x4e(r30)
    cmpw r31, r0
    blt L3ae3c
    b L3aee4
    L3ae80:
    extsh r3, r3
    subi r6, r6, 0x1
    subi r5, r5, 0x1
    subi r7, r3, 0x1
    L3ae90:
    lha r3, 0x4e(r30)
    addi r0, r3, 0x1
    sth r0, 0x4e(r30)
    lha r0, 0x4e(r30)
    cmpw r0, r6
    ble L3aeac
    sth r6, 0x4e(r30)
    L3aeac:
    lha r0, 0x4e(r30)
    divw r0, r0, r4
    extsh r0, r0
    cmpw r0, r5
    bge L3aed8
    lha r3, 0x56(r30)
    subf r0, r3, r0
    cmpw r7, r0
    bne L3aed8
    addi r0, r3, 0x1
    sth r0, 0x56(r30)
    L3aed8:
    lha r0, 0x4e(r30)
    cmpw r0, r31
    blt L3ae90
    L3aee4:
    li r0, -0x1
    sth r0, 0x52(r30)
    sth r0, 0x54(r30)
    L3aef0:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8013AF08(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    stw r30, 0x8(r1)
    mr r30, r4
    extsh r4, r30
    lha r0, 0x4e(r3)
    cmpw r4, r0
    beq L3b04c
    lwz r12, 0x0(r3)
    lwz r12, 0x3c(r12)
    mtctr r12
    bctrl
    lwz r5, 0x70(r31)
    extsh. r0, r30
    lha r4, 0x58(r31)
    extsh r7, r5
    subi r6, r4, 0x1
    add r0, r7, r6
    divw r0, r0, r4
    extsh r8, r0
    blt L3b04c
    extsh r0, r30
    cmpw r7, r0
    bgt L3af78
    b L3b04c
    L3af78:
    extsh r0, r3
    cmpw r0, r8
    ble L3af88
    mr r3, r8
    L3af88:
    lha r0, 0x4e(r31)
    extsh r5, r30
    cmpw r5, r0
    bge L3afdc
    L3af98:
    lha r3, 0x4e(r31)
    subi r0, r3, 0x1
    sth r0, 0x4e(r31)
    lha r0, 0x4e(r31)
    cmpw r0, r6
    ble L3afcc
    divw r0, r0, r4
    lha r3, 0x56(r31)
    extsh r0, r0
    subf. r0, r3, r0
    bne L3afcc
    subi r0, r3, 0x1
    sth r0, 0x56(r31)
    L3afcc:
    lha r0, 0x4e(r31)
    cmpw r5, r0
    blt L3af98
    b L3b040
    L3afdc:
    extsh r3, r3
    subi r6, r7, 0x1
    subi r7, r8, 0x1
    subi r8, r3, 0x1
    L3afec:
    lha r3, 0x4e(r31)
    addi r0, r3, 0x1
    sth r0, 0x4e(r31)
    lha r0, 0x4e(r31)
    cmpw r0, r6
    ble L3b008
    sth r6, 0x4e(r31)
    L3b008:
    lha r0, 0x4e(r31)
    divw r0, r0, r4
    extsh r0, r0
    cmpw r0, r7
    bge L3b034
    lha r3, 0x56(r31)
    subf r0, r3, r0
    cmpw r8, r0
    bne L3b034
    addi r0, r3, 0x1
    sth r0, 0x56(r31)
    L3b034:
    lha r0, 0x4e(r31)
    cmpw r0, r5
    blt L3afec
    L3b040:
    li r0, -0x1
    sth r0, 0x52(r31)
    sth r0, 0x54(r31)
    L3b04c:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8013B064(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    li r0, 0x0
    cmplwi r0, 0x0
    stw r31, 0x1c(r1)
    mr r31, r4
    stw r30, 0x18(r1)
    mr r30, r3
    stw r31, 0x10(r1)
    stw r0, 0x14(r1)
    b L3b098
    bl fn_800616A0
    L3b098:
    bl fn_80061870
    stw r3, 0x14(r1)
    addi r0, r31, 0x1c
    li r4, 0x0
    stw r0, 0x4(r3)
    mr r3, r31
    lwz r5, 0x14(r1)
    lwz r0, 0x0(r5)
    oris r0, r0, 0x5002
    ori r0, r0, 0x8400
    stw r0, 0x0(r5)
    bl fn_800506E0
    bl fn_800639B4
    lwz r4, 0x14(r1)
    stw r3, 0x44(r4)
    lwz r3, 0x14(r1)
    bl fn_8006140C
    addi r0, r30, 0x74
    addi r3, r1, 0x8
    stw r0, 0xc(r1)
    addi r4, r30, 0x70
    addi r5, r1, 0xc
    addi r6, r1, 0x10
    bl fn_8013BAD4
    lwz r3, 0x14(r1)
    cmplwi r3, 0x0
    beq L3b108
    bl fn_800616A0
    L3b108:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
