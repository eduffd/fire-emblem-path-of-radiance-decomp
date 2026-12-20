/* game/monster_8013E82C.s whole-unit asm->C conversion (predicate campaign).
   20 fn(s): fn_8013E82C, fn_8013E834, fn_8013E83C, fn_8013E898, fn_8013E8F4, fn_8013E960, fn_8013E9BC, fn_8013EB6C, fn_8013EBA8, fn_8013EBD8, fn_8013ED84, fn_8013EDD4, fn_8013EED8, fn_8013EEEC, fn_8013EF00, fn_8013EFCC, fn_8013F038, fn_8013F0F0, fn_8013F1A0, fn_8013F2A4; 741 instructions; 38 local label(s).
   claim: .text       start:0x8013E82C end:0x8013F3C0
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_80007124(...);
extern void fn_80007668(...);
extern void fn_800077D8(...);
extern void fn_80007858(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009B98(...);
extern void fn_80009BC0(...);
extern void fn_80009C0C(...);
extern void fn_8000A174(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_8000E0E4(...);
extern void fn_800102BC(...);
extern void fn_80010B78(...);
extern void fn_800C428C(...);
extern void fn_80136F2C(...);
extern void fn_8013F748(...);
extern void fn_8013F920(...);
extern void fn_8013FC68(...);
extern void fn_8013FCE0(...);
extern void fn_801528E4(...);
extern void fn_8015385C(...);
extern unsigned char lbl_802769F8[];
extern unsigned char lbl_8028FDB0[];
extern unsigned char lbl_802918E0[];
extern unsigned char lbl_80291914[];
extern unsigned char lbl_80291F60[];
extern unsigned char lbl_80291FF8[];
extern unsigned char lbl_802920E0[];
extern unsigned char lbl_80292178[];
extern unsigned char lbl_802921B0[];
extern unsigned char lbl_802921E0[];
extern unsigned char lbl_80292208[];
extern unsigned char lbl_80292230[];
extern unsigned char lbl_80295478[];
extern float lbl_8036A6F0;
extern float lbl_8036A6F4;
extern float lbl_8036A708;
extern double lbl_8036A6F8;
extern double lbl_8036A700;
extern double lbl_8036A710;

asm void fn_8013E82C(...) {
    nofralloc
    lha r3, 0x1e(r3)
    blr
}

asm void fn_8013E834(...) {
    nofralloc
    lha r3, 0x1e(r3)
    blr
}

asm void fn_8013E83C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr. r31, r3
    beq L3E880
    lis r3, lbl_80291F60@ha
    addi r0, r3, lbl_80291F60@l
    stw r0, 0x4(r31)
    beq L3E870
    lis r3, lbl_802920E0@ha
    addi r0, r3, lbl_802920E0@l
    stw r0, 0x4(r31)
    L3E870:
    extsh. r0, r4
    ble L3E880
    mr r3, r31
    bl fn_800C428C
    L3E880:
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8013E898(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr. r31, r3
    beq L3E8DC
    lis r3, lbl_80291FF8@ha
    addi r0, r3, lbl_80291FF8@l
    stw r0, 0x4(r31)
    beq L3E8CC
    lis r3, lbl_802920E0@ha
    addi r0, r3, lbl_802920E0@l
    stw r0, 0x4(r31)
    L3E8CC:
    extsh. r0, r4
    ble L3E8DC
    mr r3, r31
    bl fn_800C428C
    L3E8DC:
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8013E8F4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr. r31, r3
    beq L3E948
    lis r3, lbl_80292178@ha
    addi r0, r3, lbl_80292178@l
    stw r0, 0x0(r31)
    beq L3E938
    lis r3, lbl_80292230@ha
    addi r0, r3, lbl_80292230@l
    stw r0, 0x0(r31)
    beq L3E938
    lis r3, lbl_8028FDB0@ha
    addi r0, r3, lbl_8028FDB0@l
    stw r0, 0x0(r31)
    L3E938:
    extsh. r0, r4
    ble L3E948
    mr r3, r31
    bl fn_800C428C
    L3E948:
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8013E960(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r12, 0x0(r3)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    mr r3, r30
    mr r4, r31
    lwz r12, 0x0(r30)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8013E9BC(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    stw r28, 0x20(r1)
    mr r28, r3
    lwz r12, 0x0(r3)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    lha r30, 0x44(r28)
    li r3, -0x1
    lha r29, 0x46(r28)
    lfs f1, lbl_8036A6F0(r0)
    bl fn_800102BC
    lwz r4, 0x40(r28)
    subfic r3, r3, 0x40
    extsh r0, r29
    add r0, r0, r3
    cmplwi r4, 0x0
    srawi r0, r0, 1
    extsh r29, r0
    beq L3EA30
    mr r3, r4
    bl fn_8000E0E4
    mr r31, r3
    b L3EA38
    L3EA30:
    lis r3, lbl_802769F8@ha
    addi r31, r3, lbl_802769F8@l
    L3EA38:
    cmplwi r31, 0x0
    beq L3EB4C
    lfs f1, lbl_8036A6F0(r0)
    mr r3, r31
    li r4, -0x1
    bl fn_80010B78
    extsh r9, r3
    lha r7, 0x12(r28)
    lha r3, 0x16(r28)
    li r0, 0x0
    lha r6, 0x14(r28)
    addi r4, r28, 0x48
    lha r5, 0x18(r28)
    subf r8, r7, r3
    extsh r7, r8
    mr r3, r28
    sth r0, 0x48(r28)
    subf r7, r9, r7
    subf r6, r6, r5
    mr r5, r4
    sth r0, 0x4a(r28)
    srawi r7, r7, 1
    add r0, r30, r7
    sth r8, 0x4c(r28)
    extsh r30, r0
    sth r6, 0x4e(r28)
    bl fn_8013F748
    addi r4, r28, 0x4c
    mr r3, r28
    mr r5, r4
    bl fn_8013F748
    bl fn_8000A258
    lis r3, fn_8013F920@ha
    addi r4, r28, 0x48
    addi r3, r3, fn_8013F920@l
    bl fn_80009BC0
    lfs f1, lbl_8036A6F4(r0)
    bl fn_80009C0C
    lwz r0, 0x34(r28)
    li r3, 0x0
    ori r0, r0, 0x3
    clrlwi r4, r0, 16
    bl fn_8000A174
    bl fn_8000A248
    li r3, 0x6
    bl fn_80007898
    lis r3, 0x4330
    xoris r4, r30, 0x8000
    xoris r0, r29, 0x8000
    stw r4, 0x14(r1)
    lfd f2, lbl_8036A6F8(r0)
    stw r3, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r0, 0x1c(r1)
    fsubs f1, f0, f2
    stw r3, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f2, f0, f2
    bl fn_80007858
    lwz r0, 0x3c(r28)
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    bl fn_80007668
    mr r3, r31
    bl fn_80007124
    bl fn_80007884
    bl fn_8000A258
    bl fn_80009B98
    bl fn_8000A248
    L3EB4C:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    lwz r28, 0x20(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8013EB6C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r12, 0x0(r3)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    li r3, 0x0
    li r4, 0x0
    li r5, 0x10
    bl fn_801528E4
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8013EBA8(...) {
    nofralloc
    lha r7, 0xc(r3)
    li r0, 0x0
    lha r6, 0x10(r3)
    lha r5, 0xa(r3)
    lha r4, 0xe(r3)
    subf r6, r7, r6
    sth r0, 0x12(r3)
    subf r4, r5, r4
    sth r0, 0x14(r3)
    sth r4, 0x16(r3)
    sth r6, 0x18(r3)
    blr
}

asm void fn_8013EBD8(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    mr r31, r3
    lha r5, 0x3c(r3)
    lha r0, 0x3e(r3)
    cmpw r5, r0
    ble L3ED70
    lwz r12, 0x0(r3)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    bl fn_8000A258
    lwz r0, 0x34(r31)
    li r3, 0x0
    ori r0, r0, 0x10
    clrlwi r4, r0, 16
    bl fn_8000A174
    bl fn_8000A248
    mr r3, r31
    lwz r12, 0x0(r31)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    lha r4, 0x3c(r31)
    lis r8, 0x4330
    extsh r3, r3
    lha r0, 0x40(r31)
    xoris r5, r3, 0x8000
    xoris r3, r4, 0x8000
    stw r5, 0xc(r1)
    xoris r7, r0, 0x8000
    lha r0, 0x3e(r31)
    li r4, 0x0
    stw r8, 0x8(r1)
    li r5, 0x0
    lfd f2, lbl_8036A700(r0)
    xoris r6, r0, 0x8000
    lfd f0, 0x8(r1)
    stw r3, 0x14(r1)
    fsubs f1, f0, f2
    lwz r3, 0x48(r31)
    stw r8, 0x10(r1)
    lwz r0, 0x34(r31)
    extsb r3, r3
    lfd f0, 0x10(r1)
    stw r7, 0x1c(r1)
    ori r10, r0, 0x10
    fsubs f0, f0, f2
    lha r7, 0x12(r31)
    stw r8, 0x18(r1)
    lha r0, 0x16(r31)
    fdivs f3, f1, f0
    lfd f0, 0x18(r1)
    subf r0, r7, r0
    stw r6, 0x2c(r1)
    lha r7, 0x14(r31)
    extsh r6, r0
    stw r8, 0x28(r1)
    fsubs f1, f0, f2
    lha r0, 0x18(r31)
    lfd f0, 0x28(r1)
    fmuls f1, f3, f1
    subf r0, r7, r0
    fsubs f0, f0, f2
    extsh r7, r0
    fctiwz f1, f1
    fmuls f0, f3, f0
    stfd f1, 0x20(r1)
    fctiwz f0, f0
    lwz r8, 0x24(r1)
    stfd f0, 0x30(r1)
    lwz r9, 0x34(r1)
    bl fn_8015385C
    lha r4, 0x40(r31)
    addi r3, r31, 0x4c
    neg r0, r4
    andc r0, r0, r4
    srwi r0, r0, 31
    stb r0, 0x58(r31)
    lha r4, 0x3e(r31)
    lha r0, 0x3c(r31)
    lha r6, 0x40(r31)
    subf r5, r4, r0
    xor r0, r5, r6
    srawi r4, r0, 1
    and r0, r0, r5
    subf r0, r0, r4
    srwi r0, r0, 31
    stb r0, 0x80(r31)
    lwz r12, 0x4c(r31)
    lwz r4, 0x34(r31)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    addi r3, r31, 0x74
    lwz r4, 0x34(r31)
    lwz r12, 0x74(r31)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    L3ED70:
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8013ED84(...) {
    nofralloc
    lha r0, 0x3c(r3)
    extsh. r0, r0
    blelr
    lha r5, 0x40(r3)
    extsh r0, r4
    cmpw r5, r0
    beqlr
    cmpw r0, r5
    bge L3EDBC
    li r5, 0x1
    li r0, 0x0
    sth r5, 0x62(r3)
    stb r0, 0x59(r3)
    b L3EDCC
    L3EDBC:
    li r5, 0x1
    li r0, 0x0
    sth r5, 0x8a(r3)
    stb r0, 0x81(r3)
    L3EDCC:
    sth r4, 0x40(r3)
    blr
}

asm void fn_8013EDD4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr. r30, r3
    beq L3EEBC
    lis r3, lbl_802921B0@ha
    addi r0, r3, lbl_802921B0@l
    stw r0, 0x0(r30)
    beq L3EEAC
    lis r3, lbl_80291914@ha
    addic. r0, r30, 0x74
    addi r0, r3, lbl_80291914@l
    stw r0, 0x0(r30)
    beq L3EE4C
    lis r3, lbl_802918E0@ha
    addic. r0, r30, 0x74
    addi r0, r3, lbl_802918E0@l
    stw r0, 0x74(r30)
    beq L3EE4C
    lis r4, lbl_80295478@ha
    addi r3, r30, 0x74
    addi r0, r4, lbl_80295478@l
    stw r0, 0x74(r30)
    lwz r12, 0x74(r30)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    L3EE4C:
    addic. r0, r30, 0x4c
    beq L3EE88
    lis r3, lbl_802918E0@ha
    addic. r0, r30, 0x4c
    addi r0, r3, lbl_802918E0@l
    stw r0, 0x4c(r30)
    beq L3EE88
    lis r4, lbl_80295478@ha
    addi r3, r30, 0x4c
    addi r0, r4, lbl_80295478@l
    stw r0, 0x4c(r30)
    lwz r12, 0x4c(r30)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    L3EE88:
    cmplwi r30, 0x0
    beq L3EEAC
    lis r3, lbl_80292230@ha
    addi r0, r3, lbl_80292230@l
    stw r0, 0x0(r30)
    beq L3EEAC
    lis r3, lbl_8028FDB0@ha
    addi r0, r3, lbl_8028FDB0@l
    stw r0, 0x0(r30)
    L3EEAC:
    extsh. r0, r31
    ble L3EEBC
    mr r3, r30
    bl fn_800C428C
    L3EEBC:
    lwz r0, 0x14(r1)
    mr r3, r30
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8013EED8(...) {
    nofralloc
    lha r4, 0xa(r3)
    lha r0, 0xe(r3)
    subf r0, r4, r0
    extsh r3, r0
    blr
}

asm void fn_8013EEEC(...) {
    nofralloc
    lha r4, 0x14(r3)
    lha r0, 0x18(r3)
    subf r0, r4, r0
    extsh r3, r0
    blr
}

asm void fn_8013EF00(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r3
    lwz r12, 0x0(r3)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    bl fn_8000A258
    lwz r0, 0x34(r31)
    li r3, 0x0
    ori r0, r0, 0x2
    clrlwi r4, r0, 16
    bl fn_8000A174
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lha r6, 0x12(r31)
    lis r4, 0x4330
    lha r5, 0x16(r31)
    lha r3, 0x14(r31)
    lha r0, 0x18(r31)
    subf r5, r6, r5
    extsh r5, r5
    lfs f1, lbl_8036A708(r0)
    subf r0, r3, r0
    stw r4, 0x10(r1)
    extsh r0, r0
    xoris r3, r5, 0x8000
    xoris r0, r0, 0x8000
    stw r3, 0x14(r1)
    lfd f4, lbl_8036A710(r0)
    fmr f2, f1
    lfd f0, 0x10(r1)
    stw r0, 0x1c(r1)
    fsubs f3, f0, f4
    stw r4, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f4, f0, f4
    bl fn_800077D8
    lwz r0, 0x1e(r31)
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    bl fn_80007668
    bl fn_80007884
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8013EFCC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr. r31, r3
    beq L3F020
    lis r3, lbl_802921E0@ha
    addi r0, r3, lbl_802921E0@l
    stw r0, 0x0(r31)
    beq L3F010
    lis r3, lbl_80292230@ha
    addi r0, r3, lbl_80292230@l
    stw r0, 0x0(r31)
    beq L3F010
    lis r3, lbl_8028FDB0@ha
    addi r0, r3, lbl_8028FDB0@l
    stw r0, 0x0(r31)
    L3F010:
    extsh. r0, r4
    ble L3F020
    mr r3, r31
    bl fn_800C428C
    L3F020:
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8013F038(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stmw r26, 0x28(r1)
    addi r28, r3, 0x40
    mr r26, r4
    mr r27, r5
    stw r28, 0x24(r1)
    extsh r30, r26
    clrlwi r31, r5, 24
    li r4, 0x0
    stw r28, 0x20(r1)
    stw r28, 0x1c(r1)
    lwz r29, 0x44(r3)
    stw r28, 0x18(r1)
    stw r29, 0x14(r1)
    stw r29, 0x10(r1)
    stw r29, 0xc(r1)
    stw r29, 0x8(r1)
    b L3F0D0
    L3F088:
    lwz r3, 0x0(r28)
    lwz r3, 0x8(r3)
    lha r0, 0x8(r3)
    cmpw r30, r0
    bne L3F0A4
    mr r4, r3
    b L3F0D8
    L3F0A4:
    cmplwi r31, 0x0
    beq L3F0CC
    lwz r12, 0x0(r3)
    mr r4, r26
    mr r5, r27
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    mr. r4, r3
    bne L3F0D8
    L3F0CC:
    lwz r28, 0x0(r28)
    L3F0D0:
    cmplw r28, r29
    bne L3F088
    L3F0D8:
    lmw r26, 0x28(r1)
    mr r3, r4
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8013F0F0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr. r31, r4
    mr r4, r3
    beq L3F18C
    addi r3, r4, 0x40
    lwz r6, 0x44(r4)
    b L3F11C
    L3F118:
    lwz r6, 0x4(r6)
    L3F11C:
    cmplw r6, r3
    beq L3F130
    lwz r0, 0x8(r6)
    cmplw r0, r31
    bne L3F118
    L3F130:
    cmplw r6, r3
    beq L3F18C
    li r0, 0x0
    addi r3, r1, 0x8
    stw r0, 0x38(r31)
    addi r4, r4, 0x3c
    addi r5, r1, 0xc
    stw r6, 0xc(r1)
    bl fn_8013FC68
    cmplwi r31, 0x0
    beq L3F18C
    lwz r3, 0x4(r31)
    subic. r0, r3, 0x1
    stw r0, 0x4(r31)
    bne L3F18C
    cmplwi r31, 0x0
    beq L3F18C
    mr r3, r31
    li r4, 0x1
    lwz r12, 0x0(r31)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L3F18C:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8013F1A0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    cmplwi r4, 0x0
    mr r5, r3
    stw r0, 0x24(r1)
    stw r4, 0x8(r1)
    beq L3F294
    addi r6, r5, 0x40
    lwz r3, 0x44(r5)
    b L3F1CC
    L3F1C8:
    lwz r3, 0x4(r3)
    L3F1CC:
    cmplw r3, r6
    beq L3F1E0
    lwz r0, 0x8(r3)
    cmplw r0, r4
    bne L3F1C8
    L3F1E0:
    cmplw r3, r6
    bne L3F294
    stw r5, 0x38(r4)
    addi r3, r1, 0x14
    addi r4, r5, 0x3c
    addi r5, r1, 0x18
    stw r6, 0x18(r1)
    addi r6, r1, 0x8
    bl fn_8013FCE0
    lwz r4, 0x8(r1)
    cmplwi r4, 0x0
    beq L3F21C
    lwz r3, 0x4(r4)
    addi r0, r3, 0x1
    stw r0, 0x4(r4)
    L3F21C:
    lwz r6, 0x8(r1)
    lwz r3, 0x38(r6)
    cmplwi r3, 0x0
    beq L3F294
    lwz r0, 0xa(r3)
    lha r4, 0x1a(r3)
    stw r0, 0x10(r1)
    lha r0, 0x1c(r3)
    lha r5, 0x10(r1)
    lha r3, 0x12(r1)
    add r4, r5, r4
    lha r5, 0xa(r6)
    add r0, r3, r0
    sth r4, 0x10(r1)
    lha r3, 0xc(r6)
    sth r0, 0x12(r1)
    lwz r0, 0x10(r1)
    stw r0, 0xc(r1)
    lha r4, 0xc(r1)
    lha r0, 0xe(r1)
    subf r4, r5, r4
    subf r0, r3, r0
    sth r4, 0xc(r1)
    sth r0, 0xe(r1)
    lwz r0, 0xc(r1)
    stw r0, 0x1c(r1)
    lha r3, 0x1c(r1)
    lha r0, 0x1e(r1)
    sth r3, 0x1a(r6)
    sth r0, 0x1c(r6)
    L3F294:
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8013F2A4(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r4
    stw r30, 0x28(r1)
    mr. r30, r3
    beq L3F3A4
    lis r3, lbl_80292208@ha
    addi r0, r3, lbl_80292208@l
    stw r0, 0x0(r30)
    b L3F328
    L3F2D4:
    lwz r3, 0x40(r30)
    lwz r3, 0x8(r3)
    cmplwi r3, 0x0
    beq L3F310
    lwz r4, 0x4(r3)
    subic. r0, r4, 0x1
    stw r0, 0x4(r3)
    bne L3F310
    cmplwi r3, 0x0
    beq L3F310
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L3F310:
    lwz r0, 0x40(r30)
    addi r3, r1, 0x14
    addi r4, r30, 0x3c
    addi r5, r1, 0x18
    stw r0, 0x18(r1)
    bl fn_8013FC68
    L3F328:
    lwz r0, 0x3c(r30)
    cmplwi r0, 0x0
    bne L3F2D4
    addic. r0, r30, 0x3c
    beq L3F370
    addic. r0, r30, 0x3c
    beq L3F370
    addic. r0, r30, 0x3c
    beq L3F370
    addi r7, r30, 0x40
    addi r3, r1, 0x8
    stw r7, 0x10(r1)
    addi r4, r30, 0x3c
    addi r5, r1, 0xc
    addi r6, r1, 0x10
    lwz r0, 0x44(r30)
    stw r0, 0xc(r1)
    bl fn_80136F2C
    L3F370:
    cmplwi r30, 0x0
    beq L3F394
    lis r3, lbl_80292230@ha
    addi r0, r3, lbl_80292230@l
    stw r0, 0x0(r30)
    beq L3F394
    lis r3, lbl_8028FDB0@ha
    addi r0, r3, lbl_8028FDB0@l
    stw r0, 0x0(r30)
    L3F394:
    extsh. r0, r31
    ble L3F3A4
    mr r3, r30
    bl fn_800C428C
    L3F3A4:
    lwz r0, 0x34(r1)
    mr r3, r30
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}
