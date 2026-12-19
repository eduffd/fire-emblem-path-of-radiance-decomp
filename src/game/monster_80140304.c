/* game/monster_80140304.s whole-unit asm->C conversion (predicate campaign).
   6 fn(s): fn_80140304, fn_801403F0, fn_8014042C, fn_801405E0, fn_801406B0, fn_80140830; 512 instructions; 30 local label(s).
   claim: .text       start:0x80140304 end:0x80140B04
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_800067BC(...);
extern void fn_8000CAA0(...);
extern void fn_8000CAF0(...);
extern void fn_800C428C(...);
extern void fn_80136F2C(...);
extern void fn_8013FC68(...);
extern void fn_8013FCE0(...);
extern void fn_801405E0(...);
extern void fn_80140B04(...);
extern void fn_80142060(...);
extern void fn_8022C518(...);
extern void fn_8022C540(...);
extern unsigned char lbl_80282AC0[];
extern unsigned char lbl_802922B8[];
extern float lbl_8036A730;
extern float lbl_8036A740;
extern double lbl_8036A738;

asm void fn_80140304(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r4
    stw r30, 0x28(r1)
    mr. r30, r3
    beq L403D4
    b L4037C
    L40328:
    lwz r3, 0x38(r30)
    lwz r3, 0x8(r3)
    cmplwi r3, 0x0
    beq L40364
    lwz r4, 0x4(r3)
    subic. r0, r4, 0x1
    stw r0, 0x4(r3)
    bne L40364
    cmplwi r3, 0x0
    beq L40364
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L40364:
    lwz r0, 0x38(r30)
    addi r3, r1, 0x14
    addi r4, r30, 0x34
    addi r5, r1, 0x18
    stw r0, 0x18(r1)
    bl fn_8013FC68
    L4037C:
    lwz r0, 0x34(r30)
    cmplwi r0, 0x0
    bne L40328
    addic. r0, r30, 0x34
    beq L403C4
    addic. r0, r30, 0x34
    beq L403C4
    addic. r0, r30, 0x34
    beq L403C4
    addi r7, r30, 0x38
    addi r3, r1, 0x8
    stw r7, 0x10(r1)
    addi r4, r30, 0x34
    addi r5, r1, 0xc
    addi r6, r1, 0x10
    lwz r0, 0x3c(r30)
    stw r0, 0xc(r1)
    bl fn_80136F2C
    L403C4:
    extsh. r0, r31
    ble L403D4
    mr r3, r30
    bl fn_800C428C
    L403D4:
    lwz r0, 0x34(r1)
    mr r3, r30
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801403F0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    li r0, 0x0
    stw r31, 0xc(r1)
    mr r31, r3
    stb r0, 0x30(r3)
    addi r3, r31, 0x34
    bl fn_80142060
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8014042C(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stw r31, 0x4c(r1)
    mr r31, r3
    addi r4, r31, 0x44
    lwz r0, 0x34(r3)
    cmplwi r0, 0x0
    beq L4045C
    lwz r3, 0x38(r31)
    lwz r3, 0x8(r3)
    b L40460
    L4045C:
    li r3, 0x0
    L40460:
    addi r12, r31, 0x48
    bl fn_8022C518
    nop
    lwz r0, 0x34(r31)
    cmplwi r0, 0x0
    beq L40484
    lwz r3, 0x38(r31)
    lwz r3, 0x8(r3)
    b L40488
    L40484:
    li r3, 0x0
    L40488:
    lha r4, 0x24(r3)
    lis r5, 0x4330
    lfs f2, lbl_8036A730(r0)
    li r3, 0x5
    addi r0, r4, 0x1
    lha r4, 0x28(r31)
    xoris r6, r0, 0x8000
    stw r5, 0x10(r1)
    addi r0, r4, 0x1
    lfd f5, lbl_8036A738(r0)
    stw r6, 0x14(r1)
    xoris r0, r0, 0x8000
    fmr f4, f2
    lfs f1, lbl_8036A740(r0)
    lfd f0, 0x10(r1)
    stw r0, 0x1c(r1)
    fsubs f6, f0, f5
    stw r5, 0x18(r1)
    fdivs f3, f2, f6
    lfd f0, 0x18(r1)
    fsubs f0, f0, f5
    fsubs f0, f6, f0
    fmuls f3, f3, f0
    bl fn_800067BC
    lwz r3, 0x44(r31)
    lis r0, 0x4330
    lha r6, 0x40(r31)
    stw r3, 0x8(r1)
    lha r4, 0x42(r31)
    lha r5, 0x8(r1)
    lha r3, 0xa(r1)
    subf r5, r6, r5
    stw r0, 0x20(r1)
    subf r3, r4, r3
    lfd f3, lbl_8036A738(r0)
    sth r5, 0x8(r1)
    sth r3, 0xa(r1)
    lwz r3, 0x8(r1)
    stw r0, 0x30(r1)
    stw r3, 0xc(r1)
    lha r3, 0xc(r1)
    lha r0, 0xe(r1)
    xoris r3, r3, 0x8000
    xoris r0, r0, 0x8000
    stw r3, 0x24(r1)
    stw r0, 0x34(r1)
    lfd f2, 0x20(r1)
    lfd f0, 0x30(r1)
    fsubs f2, f2, f3
    fsubs f0, f0, f3
    fmuls f2, f2, f1
    fmuls f0, f0, f1
    fctiwz f1, f2
    fctiwz f0, f0
    stfd f1, 0x28(r1)
    lwz r3, 0x2c(r1)
    stfd f0, 0x38(r1)
    extsh r4, r3
    lwz r0, 0x3c(r1)
    sth r3, 0xc(r1)
    extsh r3, r0
    sth r0, 0xe(r1)
    lha r0, 0x40(r31)
    add r0, r4, r0
    sth r0, 0xc(r1)
    lha r0, 0x42(r31)
    add r0, r3, r0
    sth r0, 0xe(r1)
    lwz r0, 0x34(r31)
    cmplwi r0, 0x0
    beq L405B0
    lwz r3, 0x38(r31)
    lwz r3, 0x8(r3)
    b L405B4
    L405B0:
    li r3, 0x0
    L405B4:
    addi r4, r1, 0xc
    addi r12, r31, 0x48
    bl fn_8022C518
    nop
    mr r3, r31
    bl fn_801405E0
    lwz r0, 0x54(r1)
    lwz r31, 0x4c(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_801405E0(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr. r31, r3
    beq L4069C
    beq L4069C
    b L40654
    L40600:
    lwz r3, 0x38(r31)
    lwz r3, 0x8(r3)
    cmplwi r3, 0x0
    beq L4063C
    lwz r4, 0x4(r3)
    subic. r0, r4, 0x1
    stw r0, 0x4(r3)
    bne L4063C
    cmplwi r3, 0x0
    beq L4063C
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L4063C:
    lwz r0, 0x38(r31)
    addi r3, r1, 0x14
    addi r4, r31, 0x34
    addi r5, r1, 0x18
    stw r0, 0x18(r1)
    bl fn_8013FC68
    L40654:
    lwz r0, 0x34(r31)
    cmplwi r0, 0x0
    bne L40600
    addic. r0, r31, 0x34
    beq L4069C
    addic. r0, r31, 0x34
    beq L4069C
    addic. r0, r31, 0x34
    beq L4069C
    addi r7, r31, 0x38
    addi r3, r1, 0x8
    stw r7, 0x10(r1)
    addi r4, r31, 0x34
    addi r5, r1, 0xc
    addi r6, r1, 0x10
    lwz r0, 0x3c(r31)
    stw r0, 0xc(r1)
    bl fn_80136F2C
    L4069C:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801406B0(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stw r31, 0x4c(r1)
    mr r31, r3
    lwz r0, 0x34(r3)
    cmplwi r0, 0x0
    beq L406DC
    lwz r3, 0x38(r31)
    lwz r3, 0x8(r3)
    b L406E0
    L406DC:
    li r3, 0x0
    L406E0:
    lha r4, 0x24(r3)
    lis r5, 0x4330
    lfs f2, lbl_8036A730(r0)
    li r3, 0x5
    addi r0, r4, 0x1
    lha r4, 0x28(r31)
    xoris r6, r0, 0x8000
    stw r5, 0x10(r1)
    addi r0, r4, 0x1
    lfd f5, lbl_8036A738(r0)
    stw r6, 0x14(r1)
    xoris r0, r0, 0x8000
    fmr f4, f2
    lfs f1, lbl_8036A740(r0)
    lfd f0, 0x10(r1)
    stw r0, 0x1c(r1)
    fsubs f6, f0, f5
    stw r5, 0x18(r1)
    fdivs f3, f2, f6
    lfd f0, 0x18(r1)
    fsubs f0, f0, f5
    fsubs f0, f6, f0
    fmuls f3, f3, f0
    bl fn_800067BC
    lwz r3, 0x44(r31)
    lis r0, 0x4330
    lha r6, 0x40(r31)
    stw r3, 0x8(r1)
    lha r4, 0x42(r31)
    lha r5, 0x8(r1)
    lha r3, 0xa(r1)
    subf r5, r6, r5
    stw r0, 0x20(r1)
    subf r3, r4, r3
    lfd f3, lbl_8036A738(r0)
    sth r5, 0x8(r1)
    sth r3, 0xa(r1)
    lwz r3, 0x8(r1)
    stw r0, 0x30(r1)
    stw r3, 0xc(r1)
    lha r3, 0xc(r1)
    lha r0, 0xe(r1)
    xoris r3, r3, 0x8000
    xoris r0, r0, 0x8000
    stw r3, 0x24(r1)
    stw r0, 0x34(r1)
    lfd f2, 0x20(r1)
    lfd f0, 0x30(r1)
    fsubs f2, f2, f3
    fsubs f0, f0, f3
    fmuls f2, f2, f1
    fmuls f0, f0, f1
    fctiwz f1, f2
    fctiwz f0, f0
    stfd f1, 0x28(r1)
    lwz r3, 0x2c(r1)
    stfd f0, 0x38(r1)
    extsh r4, r3
    lwz r0, 0x3c(r1)
    sth r3, 0xc(r1)
    extsh r3, r0
    sth r0, 0xe(r1)
    lha r0, 0x40(r31)
    add r0, r4, r0
    sth r0, 0xc(r1)
    lha r0, 0x42(r31)
    add r0, r3, r0
    sth r0, 0xe(r1)
    lwz r0, 0x34(r31)
    cmplwi r0, 0x0
    beq L40808
    lwz r3, 0x38(r31)
    lwz r3, 0x8(r3)
    b L4080C
    L40808:
    li r3, 0x0
    L4080C:
    addi r4, r1, 0xc
    addi r12, r31, 0x48
    bl fn_8022C518
    nop
    lwz r0, 0x54(r1)
    lwz r31, 0x4c(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_80140830(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    stw r0, 0x74(r1)
    clrlwi. r0, r8, 24
    stmw r26, 0x58(r1)
    mr r27, r4
    mr r28, r5
    mr r29, r6
    mr r30, r7
    beq L40870
    lis r5, lbl_802922B8@ha
    mr r4, r3
    addi r3, r5, lbl_802922B8@l
    bl fn_8000CAA0
    mr r26, r3
    b L40884
    L40870:
    lis r5, lbl_802922B8@ha
    mr r4, r3
    addi r3, r5, lbl_802922B8@l
    bl fn_8000CAF0
    mr r26, r3
    L40884:
    cmplwi r26, 0x0
    mr r31, r26
    beq L408C0
    li r0, 0x0
    addi r3, r26, 0x34
    stb r0, 0x30(r26)
    bl fn_80142060
    lis r3, lbl_80282AC0@ha
    addi r4, r3, lbl_80282AC0@l
    lwz r3, 0x0(r4)
    lwz r0, 0x4(r4)
    stw r3, 0x48(r26)
    stw r0, 0x4c(r26)
    lwz r0, 0x8(r4)
    stw r0, 0x50(r26)
    L408C0:
    cmplwi r27, 0x0
    stw r27, 0x18(r1)
    beq L40940
    addi r3, r31, 0x34
    bl fn_80140B04
    mr r26, r3
    addi r3, r31, 0x34
    bl fn_80140B04
    lwz r3, 0x4(r3)
    lwz r4, 0x18(r1)
    b L408F0
    L408EC:
    lwz r3, 0x4(r3)
    L408F0:
    cmplw r3, r26
    beq L40904
    lwz r0, 0x8(r3)
    cmplw r0, r4
    bne L408EC
    L40904:
    addi r0, r31, 0x38
    cmplw r3, r0
    bne L40940
    stw r0, 0x10(r1)
    addi r3, r1, 0xc
    addi r4, r31, 0x34
    addi r5, r1, 0x10
    addi r6, r1, 0x18
    bl fn_8013FCE0
    lwz r4, 0x18(r1)
    cmplwi r4, 0x0
    beq L40940
    lwz r3, 0x4(r4)
    addi r0, r3, 0x1
    stw r0, 0x4(r4)
    L40940:
    lha r0, 0x24(r27)
    mr r4, r27
    mr r12, r30
    addi r3, r1, 0x1c
    sth r0, 0x28(r31)
    bl fn_8022C540
    nop
    lha r3, 0x1c(r1)
    lha r0, 0x0(r28)
    sth r3, 0x40(r31)
    lha r5, 0x2(r28)
    lha r3, 0x1e(r1)
    lwz r4, 0x0(r29)
    sth r3, 0x42(r31)
    lwz r3, 0x4(r29)
    sth r0, 0x44(r31)
    lwz r0, 0x8(r29)
    sth r5, 0x46(r31)
    stw r4, 0x48(r31)
    stw r3, 0x4c(r31)
    stw r0, 0x50(r31)
    lwz r0, 0x34(r31)
    cmplwi r0, 0x0
    beq L409AC
    lwz r3, 0x38(r31)
    lwz r3, 0x8(r3)
    b L409B0
    L409AC:
    li r3, 0x0
    L409B0:
    lha r4, 0x24(r3)
    lis r5, 0x4330
    lfs f2, lbl_8036A730(r0)
    li r3, 0x5
    addi r0, r4, 0x1
    lha r4, 0x28(r31)
    xoris r6, r0, 0x8000
    stw r5, 0x20(r1)
    addi r0, r4, 0x1
    lfd f5, lbl_8036A738(r0)
    stw r6, 0x24(r1)
    xoris r0, r0, 0x8000
    fmr f4, f2
    lfs f1, lbl_8036A740(r0)
    lfd f0, 0x20(r1)
    stw r0, 0x2c(r1)
    fsubs f6, f0, f5
    stw r5, 0x28(r1)
    fdivs f3, f2, f6
    lfd f0, 0x28(r1)
    fsubs f0, f0, f5
    fsubs f0, f6, f0
    fmuls f3, f3, f0
    bl fn_800067BC
    lwz r3, 0x44(r31)
    lis r0, 0x4330
    lha r6, 0x40(r31)
    stw r3, 0x8(r1)
    lha r4, 0x42(r31)
    lha r5, 0x8(r1)
    lha r3, 0xa(r1)
    subf r5, r6, r5
    stw r0, 0x30(r1)
    subf r3, r4, r3
    lfd f3, lbl_8036A738(r0)
    sth r5, 0x8(r1)
    sth r3, 0xa(r1)
    lwz r3, 0x8(r1)
    stw r0, 0x40(r1)
    stw r3, 0x14(r1)
    lha r3, 0x14(r1)
    lha r0, 0x16(r1)
    xoris r3, r3, 0x8000
    xoris r0, r0, 0x8000
    stw r3, 0x34(r1)
    stw r0, 0x44(r1)
    lfd f2, 0x30(r1)
    lfd f0, 0x40(r1)
    fsubs f2, f2, f3
    fsubs f0, f0, f3
    fmuls f2, f2, f1
    fmuls f0, f0, f1
    fctiwz f1, f2
    fctiwz f0, f0
    stfd f1, 0x38(r1)
    lwz r3, 0x3c(r1)
    stfd f0, 0x48(r1)
    extsh r4, r3
    lwz r0, 0x4c(r1)
    sth r3, 0x14(r1)
    extsh r3, r0
    sth r0, 0x16(r1)
    lha r0, 0x40(r31)
    add r0, r4, r0
    sth r0, 0x14(r1)
    lha r0, 0x42(r31)
    add r0, r3, r0
    sth r0, 0x16(r1)
    lwz r0, 0x34(r31)
    cmplwi r0, 0x0
    beq L40AD8
    lwz r3, 0x38(r31)
    lwz r3, 0x8(r3)
    b L40ADC
    L40AD8:
    li r3, 0x0
    L40ADC:
    addi r4, r1, 0x14
    addi r12, r31, 0x48
    bl fn_8022C518
    nop
    mr r3, r31
    lmw r26, 0x58(r1)
    lwz r0, 0x74(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}
