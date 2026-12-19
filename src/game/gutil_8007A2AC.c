/* game/gutil_8007A2AC.s whole-unit asm->C conversion (predicate campaign).
   5 fn(s): fn_8007A2AC, fn_8007A368, fn_8007A46C, fn_8007A524, fn_8007A8D8; 648 instructions; 50 local label(s).
   claim: .text       start:0x8007A2AC end:0x8007ACCC
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_800076AC(...);
extern void fn_80007818(...);
extern void fn_80007838(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009D74(...);
extern void fn_80009EB0(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_8000C070(...);
extern void fn_8000CD60(...);
extern void fn_8000CEE4(...);
extern void fn_8006EDD8(...);
extern void fn_8007A524(...);
extern float lbl_80366E00;
extern float lbl_803693D4;
extern float lbl_803693EC;
extern double lbl_803693C0;
extern double lbl_803693F0;

asm void fn_8007A2AC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    li r31, 0x0
    stw r30, 0x8(r1)
    mr r30, r3
    lha r0, 0x38(r3)
    cmpwi r0, 0x9
    beq L7A324
    bge L7A2F8
    cmpwi r0, 0x3
    bge L7A2EC
    cmpwi r0, 0x0
    bge L7A304
    b L7A324
    L7A2EC:
    cmpwi r0, 0x6
    bge L7A314
    b L7A30C
    L7A2F8:
    cmpwi r0, 0xb
    bge L7A324
    b L7A31C
    L7A304:
    li r31, 0x1
    b L7A324
    L7A30C:
    li r31, 0x2
    b L7A324
    L7A314:
    li r31, 0x1
    b L7A324
    L7A31C:
    li r4, 0x1
    bl fn_8000C070
    L7A324:
    mr r3, r30
    mr r4, r31
    li r5, 0x7
    bl fn_8007A524
    mr r3, r30
    mr r4, r31
    li r5, 0xa
    bl fn_8007A524
    lha r3, 0x38(r30)
    addi r0, r3, 0x1
    sth r0, 0x38(r30)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8007A368(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x0
    li r5, 0x7
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r6, 0x3c(r3)
    subi r0, r6, 0x1
    stw r0, 0x3c(r3)
    bl fn_8007A524
    mr r3, r31
    li r4, 0x0
    li r5, 0xa
    bl fn_8007A524
    lha r0, 0x36(r31)
    cmpwi r0, 0x1
    beq L7A3C0
    mr r3, r31
    clrlwi r4, r0, 24
    bl fn_8000C070
    b L7A458
    L7A3C0:
    lwz r0, 0x3c(r31)
    cmpwi r0, 0x0
    bge L7A458
    bl fn_8000CD60
    lha r0, 0x34(r31)
    srwi r3, r3, 16
    cmpwi r0, 0x3
    beq L7A404
    bge L7A3F4
    cmpwi r0, 0x1
    beq L7A410
    bge L7A41C
    b L7A43C
    L7A3F4:
    cmpwi r0, 0x5
    beq L7A430
    bge L7A43C
    b L7A428
    L7A404:
    srawi r3, r3, 7
    addi r0, r3, 0x12c
    b L7A440
    L7A410:
    srawi r3, r3, 7
    addi r0, r3, 0x1e
    b L7A440
    L7A41C:
    srawi r3, r3, 10
    addi r0, r3, 0x1
    b L7A440
    L7A428:
    li r0, 0x1
    b L7A440
    L7A430:
    lis r3, 0x8000
    subi r0, r3, 0x1
    b L7A440
    L7A43C:
    li r0, 0x1
    L7A440:
    stw r0, 0x3c(r31)
    li r0, 0x0
    mr r3, r31
    li r4, 0x2
    sth r0, 0x38(r31)
    bl fn_8000C070
    L7A458:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8007A46C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    li r0, 0x1
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r3, 0x18(r3)
    stw r3, 0x30(r31)
    sth r0, 0x34(r31)
    bl fn_8000CD60
    lha r0, 0x34(r31)
    srwi r3, r3, 16
    cmpwi r0, 0x3
    beq L7A4C8
    bge L7A4B8
    cmpwi r0, 0x1
    beq L7A4D4
    bge L7A4E0
    b L7A500
    L7A4B8:
    cmpwi r0, 0x5
    beq L7A4F4
    bge L7A500
    b L7A4EC
    L7A4C8:
    srawi r3, r3, 7
    addi r0, r3, 0x12c
    b L7A504
    L7A4D4:
    srawi r3, r3, 7
    addi r0, r3, 0x1e
    b L7A504
    L7A4E0:
    srawi r3, r3, 10
    addi r0, r3, 0x1
    b L7A504
    L7A4EC:
    li r0, 0x1
    b L7A504
    L7A4F4:
    lis r3, 0x8000
    subi r0, r3, 0x1
    b L7A504
    L7A500:
    li r0, 0x1
    L7A504:
    stw r0, 0x3c(r31)
    li r0, 0x1
    sth r0, 0x36(r31)
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8007A524(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    stmw r26, 0x48(r1)
    mr r26, r3
    mr r27, r5
    lwz r7, 0x30(r3)
    lwz r6, 0x34(r7)
    lhz r0, 0x18(r6)
    rlwinm. r0, r0, 0, 30, 30
    bne L7A554
    subi r27, r27, 0x6
    L7A554:
    subi r0, r27, 0x7
    cmplwi r0, 0x1
    ble L7A568
    cmpwi r27, 0x9
    bne L7A578
    L7A568:
    lhz r3, 0xc(r6)
    lhz r0, 0x10(r6)
    cmplw r3, r0
    beq L7A8C4
    L7A578:
    cmpwi r5, 0x7
    bne L7A594
    lhz r3, 0xc(r6)
    lhz r0, 0xe(r6)
    extsh r29, r3
    extsh r28, r0
    b L7A5A4
    L7A594:
    lhz r3, 0x10(r6)
    lhz r0, 0x12(r6)
    extsh r29, r3
    extsh r28, r0
    L7A5A4:
    cmpwi r4, 0x2
    beq L7A5D0
    bge L7A5C0
    cmpwi r4, 0x0
    beq L7A5D4
    bge L7A5C8
    b L7A5D4
    L7A5C0:
    cmpwi r4, 0x4
    bge L7A5D4
    L7A5C8:
    addi r27, r27, 0x1
    b L7A5D4
    L7A5D0:
    addi r27, r27, 0x2
    L7A5D4:
    lwz r3, 0x30(r7)
    li r4, 0x0
    bl fn_8006EDD8
    lwz r8, 0x30(r26)
    lwz r3, 0x0(r3)
    lhz r0, 0x46(r8)
    lhz r4, 0x2(r3)
    clrlwi. r0, r0, 31
    lhz r5, 0x0(r3)
    beq L7A604
    subf r0, r29, r4
    extsh r29, r0
    L7A604:
    srawi r0, r4, 1
    lis r6, 0x4330
    xoris r3, r0, 0x8000
    xoris r0, r5, 0x8000
    stw r3, 0x14(r1)
    extsh r4, r29
    extsh r3, r28
    lfd f4, lbl_803693C0+8(r0)
    stw r6, 0x10(r1)
    xoris r7, r4, 0x8000
    xoris r5, r3, 0x8000
    lfs f3, 0x38(r8)
    lfd f0, 0x10(r1)
    mr r4, r27
    stw r0, 0x2c(r1)
    fsubs f2, f0, f4
    lfs f1, 0x3c(r8)
    stw r6, 0x28(r1)
    lwz r3, 0x30(r8)
    lfd f0, 0x28(r1)
    fsubs f2, f3, f2
    stw r7, 0xc(r1)
    fsubs f0, f0, f4
    stw r6, 0x8(r1)
    lfd f3, 0x8(r1)
    fsubs f0, f1, f0
    stw r5, 0x24(r1)
    fsubs f3, f3, f4
    stw r6, 0x20(r1)
    lfd f1, 0x20(r1)
    fadds f2, f3, f2
    fsubs f1, f1, f4
    fctiwz f2, f2
    fadds f0, f1, f0
    stfd f2, 0x18(r1)
    fctiwz f0, f0
    lwz r29, 0x1c(r1)
    stfd f0, 0x30(r1)
    lwz r28, 0x34(r1)
    bl fn_8006EDD8
    lwz r4, 0x30(r26)
    lwz r3, 0x0(r3)
    lhz r0, 0x46(r4)
    lhz r31, 0x2(r3)
    clrlwi. r0, r0, 31
    lhz r30, 0x0(r3)
    beq L7A6C8
    subf r0, r31, r29
    extsh r29, r0
    L7A6C8:
    bl fn_8000A258
    lwz r4, 0x30(r26)
    lis r0, 0x4330
    lfs f1, lbl_803693D4(r0)
    lwz r3, 0x34(r4)
    stw r0, 0x38(r1)
    fmr f2, f1
    lbz r3, 0x1d(r3)
    lfd f5, lbl_803693F0(r0)
    stw r3, 0x3c(r1)
    lfs f0, lbl_803693EC(r0)
    lfd f3, 0x38(r1)
    lfs f6, lbl_80366E00(r0)
    fsubs f3, f3, f5
    lfs f4, 0x4c(r4)
    fdivs f0, f3, f0
    fadds f3, f6, f0
    bl fn_80009D74
    lwz r5, 0x30(r26)
    mr r4, r27
    li r6, 0x11
    lwz r3, 0x30(r5)
    lbz r5, 0x40(r5)
    bl fn_80009EB0
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lwz r3, 0x30(r26)
    lhz r0, 0x46(r3)
    clrlwi. r0, r0, 31
    beq L7A7F8
    extsh r5, r29
    extsh r3, r28
    lis r4, 0x4330
    xoris r0, r31, 0x8000
    xoris r5, r5, 0x8000
    xoris r3, r3, 0x8000
    stw r5, 0x3c(r1)
    lfd f3, lbl_803693C0+8(r0)
    stw r4, 0x38(r1)
    lfs f4, lbl_803693D4(r0)
    lfd f0, 0x38(r1)
    stw r3, 0x34(r1)
    fsubs f1, f0, f3
    stw r4, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r0, 0x2c(r1)
    fsubs f2, f0, f3
    stw r4, 0x28(r1)
    lfd f0, 0x28(r1)
    fsubs f3, f0, f3
    bl fn_80007838
    extsh r3, r29
    extsh r0, r28
    add r5, r3, r31
    lis r4, 0x4330
    add r3, r0, r30
    xoris r0, r30, 0x8000
    xoris r5, r5, 0x8000
    stw r4, 0x20(r1)
    xoris r3, r3, 0x8000
    lfd f4, lbl_803693C0+8(r0)
    stw r5, 0x24(r1)
    lfs f3, lbl_803693D4(r0)
    lfd f0, 0x20(r1)
    stw r3, 0x1c(r1)
    fsubs f1, f0, f4
    stw r4, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r0, 0x14(r1)
    fsubs f2, f0, f4
    stw r4, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f4, f0, f4
    bl fn_80007818
    b L7A8A8
    L7A7F8:
    extsh r4, r29
    extsh r0, r28
    lis r3, 0x4330
    lfs f3, lbl_803693D4(r0)
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0x3c(r1)
    fmr f4, f3
    lfd f2, lbl_803693C0+8(r0)
    stw r3, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r0, 0x34(r1)
    fsubs f1, f0, f2
    stw r3, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f2, f0, f2
    bl fn_80007838
    extsh r3, r29
    extsh r0, r28
    add r6, r3, r31
    lis r5, 0x4330
    add r4, r0, r30
    xoris r3, r31, 0x8000
    xoris r6, r6, 0x8000
    xoris r0, r30, 0x8000
    xoris r4, r4, 0x8000
    stw r6, 0x2c(r1)
    lfd f4, lbl_803693C0+8(r0)
    stw r5, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r4, 0x24(r1)
    fsubs f1, f0, f4
    stw r5, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r3, 0x1c(r1)
    fsubs f2, f0, f4
    stw r5, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r0, 0x14(r1)
    fsubs f3, f0, f4
    stw r5, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f4, f0, f4
    bl fn_80007818
    L7A8A8:
    lwz r4, 0x30(r26)
    lbz r3, 0x41(r4)
    lbz r6, 0x42(r4)
    mr r4, r3
    mr r5, r3
    bl fn_800076AC
    bl fn_80007884
    L7A8C4:
    lmw r26, 0x48(r1)
    lwz r0, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_8007A8D8(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    stmw r26, 0x48(r1)
    mr r26, r3
    lha r3, 0x36(r3)
    cmpwi r3, 0x0
    ble L7A92C
    subi r0, r3, 0x1
    sth r0, 0x36(r26)
    lha r0, 0x36(r26)
    cmpwi r0, 0x0
    bne L7A92C
    li r3, 0x8
    bl fn_8000CEE4
    addi r0, r3, 0x1
    sth r0, 0x36(r26)
    lha r3, 0x34(r26)
    addi r0, r3, 0x1
    clrlwi r0, r0, 30
    sth r0, 0x34(r26)
    L7A92C:
    lwz r4, 0x30(r26)
    li r3, 0x1
    lhz r6, 0x46(r4)
    lwz r5, 0x34(r4)
    rlwinm. r0, r6, 0, 30, 30
    lhz r4, 0x14(r5)
    lhz r0, 0x16(r5)
    extsh r29, r4
    extsh r28, r0
    beq L7A958
    li r3, 0x4
    L7A958:
    lha r0, 0x34(r26)
    mr r27, r3
    cmpwi r0, 0x2
    beq L7A9B4
    bge L7A97C
    cmpwi r0, 0x0
    beq L7A988
    bge L7A99C
    b L7A9C8
    L7A97C:
    cmpwi r0, 0x4
    bge L7A9C8
    b L7A99C
    L7A988:
    rlwinm. r0, r6, 0, 26, 26
    beq L7A9C8
    li r0, -0x1
    sth r0, 0x36(r26)
    b L7A9C8
    L7A99C:
    rlwinm. r0, r6, 0, 25, 25
    addi r27, r27, 0x1
    beq L7A9C8
    li r0, -0x1
    sth r0, 0x36(r26)
    b L7A9C8
    L7A9B4:
    rlwinm. r0, r6, 0, 24, 24
    addi r27, r3, 0x2
    beq L7A9C8
    li r0, -0x1
    sth r0, 0x36(r26)
    L7A9C8:
    lwz r3, 0x30(r26)
    li r4, 0x0
    lwz r3, 0x30(r3)
    bl fn_8006EDD8
    lwz r7, 0x30(r26)
    lwz r3, 0x0(r3)
    lhz r0, 0x46(r7)
    lhz r4, 0x2(r3)
    clrlwi. r0, r0, 31
    lhz r5, 0x0(r3)
    beq L7A9FC
    subf r0, r29, r4
    extsh r29, r0
    L7A9FC:
    srawi r0, r4, 1
    lis r6, 0x4330
    xoris r3, r0, 0x8000
    xoris r0, r5, 0x8000
    stw r3, 0x14(r1)
    extsh r3, r29
    xoris r3, r3, 0x8000
    xoris r5, r28, 0x8000
    stw r6, 0x10(r1)
    mr r4, r27
    lfd f4, lbl_803693C0+8(r0)
    lfd f0, 0x10(r1)
    stw r0, 0x2c(r1)
    fsubs f2, f0, f4
    lfs f3, 0x38(r7)
    stw r6, 0x28(r1)
    lfs f1, 0x3c(r7)
    lfd f0, 0x28(r1)
    fsubs f2, f3, f2
    stw r3, 0xc(r1)
    fsubs f0, f0, f4
    lwz r3, 0x30(r7)
    stw r6, 0x8(r1)
    lfd f3, 0x8(r1)
    fsubs f0, f1, f0
    stw r5, 0x24(r1)
    fsubs f3, f3, f4
    stw r6, 0x20(r1)
    lfd f1, 0x20(r1)
    fadds f2, f3, f2
    fsubs f1, f1, f4
    fctiwz f2, f2
    fadds f0, f1, f0
    stfd f2, 0x18(r1)
    fctiwz f0, f0
    lwz r29, 0x1c(r1)
    stfd f0, 0x30(r1)
    lwz r28, 0x34(r1)
    bl fn_8006EDD8
    lwz r4, 0x30(r26)
    lwz r3, 0x0(r3)
    lhz r0, 0x46(r4)
    lhz r31, 0x2(r3)
    clrlwi. r0, r0, 31
    lhz r30, 0x0(r3)
    beq L7AABC
    subf r0, r31, r29
    extsh r29, r0
    L7AABC:
    bl fn_8000A258
    lwz r4, 0x30(r26)
    lis r0, 0x4330
    lfs f1, lbl_803693D4(r0)
    lwz r3, 0x34(r4)
    stw r0, 0x38(r1)
    fmr f2, f1
    lbz r3, 0x1d(r3)
    lfd f5, lbl_803693F0(r0)
    stw r3, 0x3c(r1)
    lfs f0, lbl_803693EC(r0)
    lfd f3, 0x38(r1)
    lfs f6, lbl_80366E00(r0)
    fsubs f3, f3, f5
    lfs f4, 0x4c(r4)
    fdivs f0, f3, f0
    fadds f3, f6, f0
    bl fn_80009D74
    lwz r5, 0x30(r26)
    mr r4, r27
    li r6, 0x11
    lwz r3, 0x30(r5)
    lbz r5, 0x40(r5)
    bl fn_80009EB0
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lwz r3, 0x30(r26)
    lhz r0, 0x46(r3)
    clrlwi. r0, r0, 31
    beq L7ABEC
    extsh r5, r29
    extsh r3, r28
    lis r4, 0x4330
    xoris r0, r31, 0x8000
    xoris r5, r5, 0x8000
    xoris r3, r3, 0x8000
    stw r5, 0x3c(r1)
    lfd f3, lbl_803693C0+8(r0)
    stw r4, 0x38(r1)
    lfs f4, lbl_803693D4(r0)
    lfd f0, 0x38(r1)
    stw r3, 0x34(r1)
    fsubs f1, f0, f3
    stw r4, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r0, 0x2c(r1)
    fsubs f2, f0, f3
    stw r4, 0x28(r1)
    lfd f0, 0x28(r1)
    fsubs f3, f0, f3
    bl fn_80007838
    extsh r3, r29
    extsh r0, r28
    add r5, r3, r31
    lis r4, 0x4330
    add r3, r0, r30
    xoris r0, r30, 0x8000
    xoris r5, r5, 0x8000
    stw r4, 0x20(r1)
    xoris r3, r3, 0x8000
    lfd f4, lbl_803693C0+8(r0)
    stw r5, 0x24(r1)
    lfs f3, lbl_803693D4(r0)
    lfd f0, 0x20(r1)
    stw r3, 0x1c(r1)
    fsubs f1, f0, f4
    stw r4, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r0, 0x14(r1)
    fsubs f2, f0, f4
    stw r4, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f4, f0, f4
    bl fn_80007818
    b L7AC9C
    L7ABEC:
    extsh r4, r29
    extsh r0, r28
    lis r3, 0x4330
    lfs f3, lbl_803693D4(r0)
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0x3c(r1)
    fmr f4, f3
    lfd f2, lbl_803693C0+8(r0)
    stw r3, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r0, 0x34(r1)
    fsubs f1, f0, f2
    stw r3, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f2, f0, f2
    bl fn_80007838
    extsh r3, r29
    extsh r0, r28
    add r6, r3, r31
    lis r5, 0x4330
    add r4, r0, r30
    xoris r3, r31, 0x8000
    xoris r6, r6, 0x8000
    xoris r0, r30, 0x8000
    xoris r4, r4, 0x8000
    stw r6, 0x2c(r1)
    lfd f4, lbl_803693C0+8(r0)
    stw r5, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r4, 0x24(r1)
    fsubs f1, f0, f4
    stw r5, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r3, 0x1c(r1)
    fsubs f2, f0, f4
    stw r5, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r0, 0x14(r1)
    fsubs f3, f0, f4
    stw r5, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f4, f0, f4
    bl fn_80007818
    L7AC9C:
    lwz r4, 0x30(r26)
    lbz r3, 0x41(r4)
    lbz r6, 0x42(r4)
    mr r4, r3
    mr r5, r3
    bl fn_800076AC
    bl fn_80007884
    lmw r26, 0x48(r1)
    lwz r0, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}
