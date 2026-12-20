/* game/monster_8013F3C4.s whole-unit asm->C conversion (predicate campaign).
   14 fn(s): fn_8013F3D0, fn_8013F54C, fn_8013F6B8, fn_8013F748, fn_8013F920, fn_8013FA10, fn_8013FA44, fn_8013FBC0, fn_8013FBC8, fn_8013FBD4, fn_8013FBDC, fn_8013FC00, fn_8013FC14, fn_8013FC28; 549 instructions; 22 local label(s).
   claim: .text       start:0x8013F3D0 end:0x8013FC64
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void GXSetScissor(...);
extern void fn_80009B80(...);
extern void fn_80009B8C(...);
extern void fn_80009C20(...);
extern void fn_8000A174(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_80138908(...);
extern void fn_80138AB8(...);
extern void fn_80138AC0(...);
extern void fn_8013F748(...);
extern void fn_8013FA10(...);
extern void fn_8013FA44(...);
extern void fn_8013FBC0(...);
extern void fn_8013FBC8(...);
extern void fn_8013FBD4(...);
extern void fn_8013FBDC(...);
extern void fn_8013FC00(...);
extern void fn_8013FC14(...);
extern void fn_8013FC28(...);
extern void fn_8013FC64(...);
extern float lbl_8036A718;
extern float lbl_8036A728;
extern double lbl_8036A720;

asm void fn_8013F3D0(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    stfd f31, 0x50(r1)
    psq_st f31, 0x58(r1), 0, 0
    stw r31, 0x4c(r1)
    stw r30, 0x48(r1)
    stw r29, 0x44(r1)
    stw r28, 0x40(r1)
    li r0, 0x0
    addi r4, r1, 0x8
    sth r0, 0x8(r1)
    mr r31, r3
    mr r5, r4
    sth r0, 0xa(r1)
    bl fn_8013F748
    lha r5, 0xa(r31)
    lha r4, 0xe(r31)
    lha r3, 0xc(r31)
    lha r0, 0x10(r31)
    subf r4, r5, r4
    extsh r4, r4
    lha r5, 0x12(r31)
    subf r0, r3, r0
    lha r3, 0x14(r31)
    srawi r4, r4, 1
    extsh r0, r0
    srawi r0, r0, 1
    subf r4, r5, r4
    subf r0, r3, r0
    extsh r29, r4
    extsh r28, r0
    bl fn_8000A258
    lha r30, 0x22(r31)
    mr r3, r31
    bl fn_8013FA44
    fmr f31, f1
    mr r3, r31
    bl fn_8013FA44
    lha r3, 0x8(r1)
    lis r6, 0x4330
    lha r4, 0xa(r1)
    extsh r0, r30
    xoris r7, r3, 0x8000
    xoris r3, r29, 0x8000
    stw r7, 0x14(r1)
    xoris r5, r4, 0x8000
    xoris r4, r0, 0x8000
    xoris r0, r28, 0x8000
    stw r6, 0x10(r1)
    fmr f6, f1
    lfd f5, lbl_8036A720(r0)
    fmr f7, f31
    lfd f0, 0x10(r1)
    stw r5, 0x1c(r1)
    fsubs f1, f0, f5
    lfs f8, lbl_8036A718(r0)
    stw r6, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r4, 0x24(r1)
    fsubs f2, f0, f5
    stw r6, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r3, 0x2c(r1)
    fsubs f3, f0, f5
    stw r6, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r0, 0x34(r1)
    fsubs f4, f0, f5
    stw r6, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f5, f0, f5
    bl fn_80009C20
    lwz r0, 0x34(r31)
    li r3, 0x0
    ori r0, r0, 0x2
    clrlwi r4, r0, 16
    bl fn_8000A174
    mr r3, r31
    bl fn_80138908
    bl fn_80009B8C
    mr r3, r31
    bl fn_8013FA10
    bl fn_80009B80
    bl fn_8000A248
    psq_l f31, 0x58(r1), 0, 0
    lwz r0, 0x64(r1)
    lfd f31, 0x50(r1)
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    lwz r29, 0x44(r1)
    lwz r28, 0x40(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_8013F54C(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    stfd f31, 0x50(r1)
    psq_st f31, 0x58(r1), 0, 0
    stw r31, 0x4c(r1)
    stw r30, 0x48(r1)
    stw r29, 0x44(r1)
    stw r28, 0x40(r1)
    mr r31, r3
    lwz r0, 0xa(r3)
    stw r0, 0x8(r1)
    lwz r3, 0x38(r3)
    cmplwi r3, 0x0
    beq L3F594
    addi r4, r1, 0x8
    mr r5, r4
    bl fn_8013F748
    L3F594:
    bl fn_8000A258
    lha r6, 0xc(r31)
    mr r3, r31
    lha r5, 0x10(r31)
    lha r4, 0xa(r31)
    lha r0, 0xe(r31)
    subf r5, r6, r5
    lha r30, 0x22(r31)
    extsh r29, r5
    subf r0, r4, r0
    extsh r28, r0
    bl fn_8013FA44
    fmr f31, f1
    mr r3, r31
    bl fn_8013FA44
    lha r7, 0x8(r1)
    lis r6, 0x4330
    srawi r3, r28, 1
    lha r5, 0xa(r1)
    xoris r7, r7, 0x8000
    extsh r4, r30
    stw r7, 0x14(r1)
    xoris r5, r5, 0x8000
    xoris r4, r4, 0x8000
    xoris r3, r3, 0x8000
    stw r6, 0x10(r1)
    srawi r0, r29, 1
    lfd f5, lbl_8036A720(r0)
    xoris r0, r0, 0x8000
    lfd f0, 0x10(r1)
    fmr f6, f1
    stw r5, 0x1c(r1)
    fmr f7, f31
    fsubs f1, f0, f5
    lfs f8, lbl_8036A718(r0)
    stw r6, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r4, 0x24(r1)
    fsubs f2, f0, f5
    stw r6, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r3, 0x2c(r1)
    fsubs f3, f0, f5
    stw r6, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r0, 0x34(r1)
    fsubs f4, f0, f5
    stw r6, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f5, f0, f5
    bl fn_80009C20
    lwz r0, 0x34(r31)
    li r3, 0x0
    ori r0, r0, 0x2
    clrlwi r4, r0, 16
    bl fn_8000A174
    mr r3, r31
    bl fn_80138908
    bl fn_80009B8C
    mr r3, r31
    bl fn_8013FA10
    bl fn_80009B80
    bl fn_8000A248
    psq_l f31, 0x58(r1), 0, 0
    lwz r0, 0x64(r1)
    lfd f31, 0x50(r1)
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    lwz r29, 0x44(r1)
    lwz r28, 0x40(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_8013F6B8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    li r0, 0x0
    stw r31, 0x1c(r1)
    mr r31, r5
    stw r30, 0x18(r1)
    mr r30, r4
    addi r4, r1, 0x10
    sth r0, 0x10(r1)
    mr r5, r4
    sth r0, 0x12(r1)
    bl fn_8013F748
    lwz r0, 0x0(r31)
    mr r3, r30
    lha r6, 0x10(r1)
    stw r0, 0x8(r1)
    lha r4, 0x12(r1)
    lha r5, 0x8(r1)
    lha r0, 0xa(r1)
    subf r5, r6, r5
    subf r0, r4, r0
    sth r5, 0x8(r1)
    sth r0, 0xa(r1)
    lwz r0, 0x8(r1)
    stw r0, 0xc(r1)
    lha r4, 0xc(r1)
    lha r0, 0xe(r1)
    sth r4, 0x0(r30)
    sth r0, 0x2(r30)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8013F748(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    lwz r0, 0xa(r3)
    stmw r26, 0x48(r1)
    mr r29, r3
    lwz r27, 0x38(r3)
    mr r30, r4
    mr r31, r5
    cmplwi r27, 0x0
    stw r0, 0x3c(r1)
    beq L3F8A0
    addi r3, r27, 0xa
    bl fn_8013FC64
    lwz r0, 0x0(r3)
    stw r0, 0x24(r1)
    lwz r26, 0x38(r27)
    cmplwi r26, 0x0
    beq L3F858
    mr r3, r26
    bl fn_8013FBD4
    lwz r0, 0x0(r3)
    stw r0, 0x18(r1)
    lwz r0, 0x38(r26)
    cmplwi r0, 0x0
    beq L3F824
    mr r3, r26
    bl fn_80138AB8
    mr r28, r3
    bl fn_8013FBD4
    mr r4, r3
    addi r3, r1, 0xc
    bl fn_8013FBC8
    mr r3, r28
    bl fn_80138AB8
    cmplwi r3, 0x0
    beq L3F7F0
    mr r3, r28
    bl fn_80138AB8
    addi r4, r1, 0xc
    mr r5, r4
    bl fn_8013F748
    L3F7F0:
    mr r3, r28
    bl fn_8013FBC0
    mr r5, r3
    addi r3, r1, 0x14
    addi r4, r1, 0xc
    bl fn_8013FC28
    addi r3, r1, 0x10
    addi r4, r1, 0x14
    addi r5, r1, 0x18
    bl fn_8013FC28
    addi r3, r1, 0x18
    addi r4, r1, 0x10
    bl fn_8013FC14
    L3F824:
    mr r3, r26
    bl fn_8013FBC0
    mr r5, r3
    addi r3, r1, 0x20
    addi r4, r1, 0x18
    bl fn_8013FC28
    addi r3, r1, 0x1c
    addi r4, r1, 0x20
    addi r5, r1, 0x24
    bl fn_8013FC28
    addi r3, r1, 0x24
    addi r4, r1, 0x1c
    bl fn_8013FC00
    L3F858:
    mr r3, r27
    bl fn_8013FBC0
    mr r5, r3
    addi r3, r1, 0x2c
    addi r4, r1, 0x24
    bl fn_8013FC28
    addi r4, r1, 0x2c
    addi r3, r1, 0x8
    bl fn_8013FBC8
    addi r4, r1, 0x3c
    bl fn_8013FBDC
    mr r4, r3
    addi r3, r1, 0x28
    bl fn_8013FBC8
    lha r3, 0x28(r1)
    lha r0, 0x2a(r1)
    sth r3, 0x3c(r1)
    sth r0, 0x3e(r1)
    L3F8A0:
    lwz r0, 0x3c(r1)
    mr r3, r30
    lha r5, 0x12(r29)
    stw r0, 0x30(r1)
    lha r0, 0x14(r29)
    lha r6, 0x30(r1)
    lha r4, 0x32(r1)
    add r6, r6, r5
    lha r5, 0x0(r31)
    add r4, r4, r0
    sth r6, 0x30(r1)
    lha r0, 0x2(r31)
    sth r4, 0x32(r1)
    lwz r4, 0x30(r1)
    stw r4, 0x34(r1)
    lha r6, 0x34(r1)
    lha r4, 0x36(r1)
    add r5, r6, r5
    add r0, r4, r0
    sth r5, 0x34(r1)
    sth r0, 0x36(r1)
    lwz r0, 0x34(r1)
    stw r0, 0x38(r1)
    lha r4, 0x38(r1)
    lha r0, 0x3a(r1)
    sth r4, 0x0(r30)
    sth r0, 0x2(r30)
    lmw r26, 0x48(r1)
    lwz r0, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_8013F920(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r3, 0x0(r4)
    lwz r0, 0x4(r4)
    stw r3, 0x8(r1)
    lha r3, 0x8(r1)
    stw r0, 0xc(r1)
    extsh. r0, r3
    bge L3F950
    li r0, 0x0
    b L3F960
    L3F950:
    cmpwi r3, 0x7ff
    li r0, 0x7ff
    bgt L3F960
    mr r0, r3
    L3F960:
    lha r3, 0xa(r1)
    sth r0, 0x8(r1)
    extsh. r0, r3
    bge L3F978
    li r0, 0x0
    b L3F988
    L3F978:
    cmpwi r3, 0x7ff
    li r0, 0x7ff
    bgt L3F988
    mr r0, r3
    L3F988:
    lha r3, 0xc(r1)
    sth r0, 0xa(r1)
    extsh. r0, r3
    bge L3F9A0
    li r0, 0x0
    b L3F9B0
    L3F9A0:
    cmpwi r3, 0x7ff
    li r0, 0x7ff
    bgt L3F9B0
    mr r0, r3
    L3F9B0:
    lha r3, 0xe(r1)
    sth r0, 0xc(r1)
    extsh. r0, r3
    bge L3F9C8
    li r7, 0x0
    b L3F9D8
    L3F9C8:
    cmpwi r3, 0x7ff
    li r7, 0x7ff
    bgt L3F9D8
    mr r7, r3
    L3F9D8:
    lha r4, 0xa(r1)
    extsh r0, r7
    lha r3, 0x8(r1)
    subf r0, r4, r0
    lha r5, 0xc(r1)
    extsh r6, r0
    sth r7, 0xe(r1)
    subf r0, r3, r5
    extsh r5, r0
    bl GXSetScissor
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8013FA10(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_80138AC0
    lfs f0, lbl_8036A728(r0)
    fmuls f0, f0, f1
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r3, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8013FA44(...) {
    nofralloc
    stwu r1, -0xa0(r1)
    mflr r0
    stw r0, 0xa4(r1)
    stfd f31, 0x90(r1)
    psq_st f31, 0x98(r1), 0, 0
    stfd f30, 0x80(r1)
    psq_st f30, 0x88(r1), 0, 0
    stfd f29, 0x70(r1)
    psq_st f29, 0x78(r1), 0, 0
    stfd f28, 0x60(r1)
    psq_st f28, 0x68(r1), 0, 0
    stfd f27, 0x50(r1)
    psq_st f27, 0x58(r1), 0, 0
    stfd f26, 0x40(r1)
    psq_st f26, 0x48(r1), 0, 0
    stfd f25, 0x30(r1)
    psq_st f25, 0x38(r1), 0, 0
    stfd f24, 0x20(r1)
    psq_st f24, 0x28(r1), 0, 0
    stfd f23, 0x10(r1)
    psq_st f23, 0x18(r1), 0, 0
    stw r31, 0xc(r1)
    lwz r4, 0x38(r3)
    lfs f23, 0x28(r3)
    cmplwi r4, 0x0
    beq L3FB60
    lwz r3, 0x38(r4)
    lfs f31, 0x28(r4)
    cmplwi r3, 0x0
    beq L3FB5C
    lwz r4, 0x38(r3)
    lfs f30, 0x28(r3)
    cmplwi r4, 0x0
    beq L3FB58
    lwz r3, 0x38(r4)
    lfs f29, 0x28(r4)
    cmplwi r3, 0x0
    beq L3FB54
    lwz r4, 0x38(r3)
    lfs f28, 0x28(r3)
    cmplwi r4, 0x0
    beq L3FB50
    lwz r3, 0x38(r4)
    lfs f27, 0x28(r4)
    cmplwi r3, 0x0
    beq L3FB4C
    lwz r4, 0x38(r3)
    lfs f26, 0x28(r3)
    cmplwi r4, 0x0
    beq L3FB48
    lwz r31, 0x38(r4)
    lfs f25, 0x28(r4)
    cmplwi r31, 0x0
    beq L3FB44
    lfs f24, 0x28(r31)
    mr r3, r31
    bl fn_80138AB8
    cmplwi r3, 0x0
    beq L3FB40
    mr r3, r31
    bl fn_80138AB8
    bl fn_8013FA44
    fmuls f24, f24, f1
    L3FB40:
    fmuls f25, f25, f24
    L3FB44:
    fmuls f26, f26, f25
    L3FB48:
    fmuls f27, f27, f26
    L3FB4C:
    fmuls f28, f28, f27
    L3FB50:
    fmuls f29, f29, f28
    L3FB54:
    fmuls f30, f30, f29
    L3FB58:
    fmuls f31, f31, f30
    L3FB5C:
    fmuls f23, f23, f31
    L3FB60:
    fmr f1, f23
    psq_l f31, 0x98(r1), 0, 0
    lfd f31, 0x90(r1)
    psq_l f30, 0x88(r1), 0, 0
    lfd f30, 0x80(r1)
    psq_l f29, 0x78(r1), 0, 0
    lfd f29, 0x70(r1)
    psq_l f28, 0x68(r1), 0, 0
    lfd f28, 0x60(r1)
    psq_l f27, 0x58(r1), 0, 0
    lfd f27, 0x50(r1)
    psq_l f26, 0x48(r1), 0, 0
    lfd f26, 0x40(r1)
    psq_l f25, 0x38(r1), 0, 0
    lfd f25, 0x30(r1)
    psq_l f24, 0x28(r1), 0, 0
    lfd f24, 0x20(r1)
    psq_l f23, 0x18(r1), 0, 0
    lfd f23, 0x10(r1)
    lwz r0, 0xa4(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0xa0
    blr
}

asm void fn_8013FBC0(...) {
    nofralloc
    addi r3, r3, 0x12
    blr
}

asm void fn_8013FBC8(...) {
    nofralloc
    lwz r0, 0x0(r4)
    stw r0, 0x0(r3)
    blr
}

asm void fn_8013FBD4(...) {
    nofralloc
    addi r3, r3, 0xa
    blr
}

asm void fn_8013FBDC(...) {
    nofralloc
    lha r6, 0x0(r3)
    lha r5, 0x0(r4)
    lha r0, 0x2(r4)
    add r4, r6, r5
    sth r4, 0x0(r3)
    lha r4, 0x2(r3)
    add r0, r4, r0
    sth r0, 0x2(r3)
    blr
}

asm void fn_8013FC00(...) {
    nofralloc
    lha r5, 0x0(r4)
    lha r0, 0x2(r4)
    sth r5, 0x0(r3)
    sth r0, 0x2(r3)
    blr
}

asm void fn_8013FC14(...) {
    nofralloc
    lha r5, 0x0(r4)
    lha r0, 0x2(r4)
    sth r5, 0x0(r3)
    sth r0, 0x2(r3)
    blr
}

asm void fn_8013FC28(...) {
    nofralloc
    stwu r1, -0x10(r1)
    lwz r0, 0x0(r4)
    lha r6, 0x0(r5)
    stw r0, 0x8(r1)
    lha r0, 0x2(r5)
    lha r5, 0x8(r1)
    lha r4, 0xa(r1)
    add r5, r5, r6
    add r0, r4, r0
    sth r5, 0x8(r1)
    sth r0, 0xa(r1)
    lwz r0, 0x8(r1)
    stw r0, 0x0(r3)
    addi r1, r1, 0x10
    blr
}
