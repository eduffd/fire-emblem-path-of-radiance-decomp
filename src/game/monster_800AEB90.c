/* game/monster_800AEB90.s whole-unit asm->C conversion (predicate campaign).
   2 fn(s): fn_800AECC0, fn_800AF0B4; 657 instructions; 46 local label(s).
   claim: .text       start:0x800AECC0 end:0x800AF704
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void ARQPostRequest(...);
extern void DCInvalidateRange(...);
extern void OSDisableInterrupts(...);
extern void OSRestoreInterrupts(...);
extern void fn_800B16EC(...);
extern void fn_800B1720(...);
extern void fn_800B49D0(...);
extern void fn_800B49E0(...);
extern void fn_8024CE60(...);
extern void fn_8024DA2C(...);
extern unsigned char lbl_80317338[];
extern float lbl_80369CB0;
extern float lbl_80369CB4;
extern double lbl_80369CB8;
extern double lbl_80369CC0;

asm void fn_800AECC0(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r3, lbl_80317338@ha
    stw r0, 0x34(r1)
    stmw r24, 0x10(r1)
    li r31, 0x0
    addi r29, r3, lbl_80317338@l
    li r25, 0x0
    LAECE0:
    lwz r0, 0xf8(r29)
    add r30, r0, r25
    lhz r0, 0x0(r30)
    rlwinm. r3, r0, 0, 28, 28
    beq LAF090
    rlwinm. r3, r0, 0, 30, 30
    bne LAF090
    clrlwi. r3, r0, 31
    beq LAF040
    lwz r3, 0x70(r30)
    cmplwi r3, 0x0
    beq LAEE90
    lha r3, 0x80(r30)
    cmpwi r3, 0x0
    bne LAEE90
    rlwinm. r3, r0, 0, 19, 19
    bne LAEE90
    addi r28, r30, 0x2c
    lis r4, 0x1
    lwz r6, 0x60(r30)
    addi r26, r4, -0x8000
    lwz r7, 0x8c(r30)
    addis r3, r6, 0x1
    addi r3, r3, -0x8000
    cmplw r3, r7
    ble LAED50
    subf r26, r6, r7
    b LAEDAC
    LAED50:
    li r3, 0x4
    li r5, 0x2
    mtctr r3
    LAED5C:
    add r3, r6, r4
    cmplw r3, r7
    ble LAED9C
    subi r4, r5, 0x1
    lis r3, 0x1
    slwi r4, r4, 15
    add r4, r6, r4
    addi r3, r3, -0x8000
    subf r4, r4, r7
    subf r3, r4, r3
    divwu r3, r3, r5
    subf r26, r3, r26
    clrlwi r3, r26, 27
    subfic r3, r3, 0x20
    add r26, r26, r3
    b LAEDAC
    LAED9C:
    addis r4, r4, 0x1
    addi r5, r5, 0x1
    addi r4, r4, -0x8000
    bdnz LAED5C
    LAEDAC:
    rlwinm. r0, r0, 0, 21, 21
    addi r3, r26, 0x1f
    clrrwi r27, r3, 5
    bne LAEDF0
    lhz r4, 0x4c(r28)
    lis r3, fn_800B1720@ha
    lhz r0, 0x4(r30)
    addi r7, r3, fn_800B1720@l
    subfic r4, r4, 0x1
    lwz r3, 0x0(r28)
    slwi r4, r4, 2
    mr r5, r27
    addi r4, r4, 0x2c
    add r6, r0, r6
    lwzx r4, r28, r4
    bl fn_800B49E0
    b LAEE6C
    LAEDF0:
    lhz r5, 0x2(r30)
    lis r3, lbl_80317338@ha
    lhz r0, 0x4c(r28)
    lis r4, 0x1
    slwi r5, r5, 2
    addi r3, r3, lbl_80317338@l
    add r5, r3, r5
    subfic r0, r0, 0x1
    slwi r3, r0, 2
    lwz r7, 0x134(r5)
    addi r0, r3, 0x2c
    lhz r5, 0x4(r30)
    add r24, r6, r7
    lwzx r3, r28, r0
    add r24, r5, r24
    addi r4, r4, -0x8000
    bl DCInvalidateRange
    lhz r0, 0x4c(r28)
    lis r3, fn_800B16EC@ha
    addi r10, r3, fn_800B16EC@l
    mr r4, r28
    subfic r0, r0, 0x1
    mr r7, r24
    slwi r3, r0, 2
    mr r9, r27
    addi r0, r3, 0x2c
    li r5, 0x1
    lwzx r8, r28, r0
    addi r3, r28, 0x4
    li r6, 0x0
    bl ARQPostRequest
    LAEE6C:
    stw r26, 0x48(r28)
    lhz r0, 0x0(r30)
    ori r0, r0, 0x1000
    sth r0, 0x0(r30)
    lhz r0, 0x0(r30)
    rlwinm. r0, r0, 0, 21, 21
    beq LAEE90
    li r0, 0x1
    sth r0, 0x80(r30)
    LAEE90:
    lhz r0, 0x1e(r30)
    cmplwi r0, 0x2
    bne LAF040
    lwz r0, 0xf8(r30)
    cmplwi r0, 0x0
    beq LAF040
    lha r0, 0x108(r30)
    cmpwi r0, 0x0
    bne LAF040
    lhz r4, 0x0(r30)
    rlwinm. r0, r4, 0, 18, 18
    bne LAF040
    addi r28, r30, 0xb4
    lis r6, 0x1
    lwz r3, 0xe8(r30)
    addi r27, r6, -0x8000
    lwz r8, 0x114(r30)
    addis r5, r3, 0x1
    addi r0, r5, -0x8000
    clrlwi r5, r8, 27
    cmplw r0, r8
    subfic r0, r5, 0x20
    add r0, r8, r0
    ble LAEEF8
    subf r27, r3, r8
    b LAEF54
    LAEEF8:
    li r5, 0x4
    li r7, 0x2
    mtctr r5
    LAEF04:
    add r5, r3, r6
    cmplw r5, r8
    ble LAEF44
    subi r6, r7, 0x1
    lis r5, 0x1
    slwi r6, r6, 15
    add r6, r3, r6
    addi r5, r5, -0x8000
    subf r6, r6, r8
    subf r5, r6, r5
    divwu r5, r5, r7
    subf r27, r5, r27
    clrlwi r5, r27, 27
    subfic r5, r5, 0x20
    add r27, r27, r5
    b LAEF54
    LAEF44:
    addis r6, r6, 0x1
    addi r7, r7, 0x1
    addi r6, r6, -0x8000
    bdnz LAEF04
    LAEF54:
    rlwinm. r4, r4, 0, 21, 21
    addi r5, r27, 0x1f
    clrrwi r26, r5, 5
    bne LAEF9C
    lhz r5, 0x4c(r28)
    lis r4, fn_800B1720@ha
    addi r7, r4, fn_800B1720@l
    add r6, r3, r0
    subfic r4, r5, 0x1
    lhz r8, 0x4(r30)
    slwi r4, r4, 2
    lwz r3, 0x0(r28)
    addi r0, r4, 0x2c
    mr r5, r26
    lwzx r4, r28, r0
    add r6, r8, r6
    bl fn_800B49E0
    b LAF01C
    LAEF9C:
    lhz r7, 0x2(r30)
    lis r6, lbl_80317338@ha
    lhz r5, 0x4c(r28)
    lis r4, 0x1
    slwi r7, r7, 2
    addi r6, r6, lbl_80317338@l
    add r6, r6, r7
    subfic r5, r5, 0x1
    slwi r5, r5, 2
    lwz r7, 0x134(r6)
    add r3, r3, r0
    lhz r6, 0x4(r30)
    addi r0, r5, 0x2c
    addi r4, r4, -0x8000
    add r24, r3, r7
    lwzx r3, r28, r0
    add r24, r6, r24
    bl DCInvalidateRange
    lhz r0, 0x4c(r28)
    lis r3, fn_800B16EC@ha
    addi r10, r3, fn_800B16EC@l
    mr r4, r28
    subfic r0, r0, 0x1
    mr r7, r24
    slwi r3, r0, 2
    mr r9, r26
    addi r0, r3, 0x2c
    li r5, 0x1
    lwzx r8, r28, r0
    addi r3, r28, 0x4
    li r6, 0x0
    bl ARQPostRequest
    LAF01C:
    stw r27, 0x48(r28)
    lhz r0, 0x0(r30)
    ori r0, r0, 0x2000
    sth r0, 0x0(r30)
    lhz r0, 0x0(r30)
    rlwinm. r0, r0, 0, 21, 21
    beq LAF040
    li r0, 0x1
    sth r0, 0x108(r30)
    LAF040:
    lhz r0, 0x1e(r30)
    cmplwi r0, 0x2
    bne LAF090
    lha r0, 0x80(r30)
    cmpwi r0, 0x0
    bne LAF090
    lha r0, 0x108(r30)
    cmpwi r0, 0x0
    bne LAF090
    lhz r3, 0x78(r30)
    lhz r0, 0x100(r30)
    cmplw r3, r0
    beq LAF090
    sth r3, 0x100(r30)
    lwz r0, 0x70(r30)
    stw r0, 0xf8(r30)
    lwz r0, 0x64(r30)
    stw r0, 0xec(r30)
    lwz r0, 0x60(r30)
    stw r0, 0xe8(r30)
    LAF090:
    addi r31, r31, 0x1
    addi r25, r25, 0x13c
    cmpwi r31, 0x3
    blt LAECE0
    lmw r24, 0x10(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800AF0B4(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stfd f31, 0x40(r1)
    psq_st f31, 0x48(r1), 0, 0
    stmw r26, 0x28(r1)
    li r26, 0x0
    lis r3, lbl_80317338@ha
    mr r30, r26
    li r28, 0x0
    addi r31, r3, lbl_80317338@l
    LAF0E0:
    lwz r0, 0xf8(r31)
    add r27, r0, r30
    lhz r3, 0x0(r27)
    rlwinm. r0, r3, 0, 28, 28
    beq LAF6D4
    rlwinm. r0, r3, 0, 30, 30
    bne LAF6D4
    rlwinm. r0, r3, 0, 29, 29
    beq LAF1DC
    rlwinm r0, r3, 0, 30, 28
    sth r0, 0x0(r27)
    lwz r0, 0xf8(r31)
    add r29, r0, r26
    lhz r3, 0x0(r29)
    cmplwi r3, 0x0
    beq LAF6D4
    rlwinm. r0, r3, 0, 28, 28
    bne LAF134
    ori r0, r3, 0x4
    sth r0, 0x0(r29)
    b LAF6D4
    LAF134:
    rlwinm. r0, r3, 0, 21, 21
    beq LAF158
    lhz r4, 0x2(r29)
    lis r3, lbl_80317338@ha
    addi r0, r3, lbl_80317338@l
    li r5, 0x0
    slwi r3, r4, 1
    add r3, r0, r3
    sth r5, 0x13e(r3)
    LAF158:
    li r0, 0x0
    sth r0, 0x0(r29)
    lhz r0, 0x124(r31)
    cmplwi r0, 0x0
    bne LAF174
    bl OSDisableInterrupts
    stw r3, 0x128(r31)
    LAF174:
    lhz r3, 0x124(r31)
    addi r0, r3, 0x1
    sth r0, 0x124(r31)
    lwz r3, 0x2c(r29)
    bl fn_800B49D0
    lwz r3, 0xb4(r29)
    bl fn_800B49D0
    lwz r3, 0x50(r29)
    bl fn_8024DA2C
    lhz r0, 0x1e(r29)
    cmplwi r0, 0x2
    bne LAF1AC
    lwz r3, 0xd8(r29)
    bl fn_8024DA2C
    LAF1AC:
    lhz r3, 0x124(r31)
    cmplwi r3, 0x0
    beq LAF1D0
    subi r3, r3, 0x1
    clrlwi. r0, r3, 16
    sth r3, 0x124(r31)
    bne LAF1D0
    lwz r3, 0x128(r31)
    bl OSRestoreInterrupts
    LAF1D0:
    li r0, -0x1
    stw r0, 0xfc(r31)
    b LAF6D4
    LAF1DC:
    rlwinm. r0, r3, 0, 25, 25
    beq LAF350
    lfs f1, 0x10(r27)
    lfs f0, 0x14(r27)
    fcmpu cr0, f1, f0
    bne LAF218
    lfs f0, lbl_80369CB0(r0)
    fcmpu cr0, f0, f1
    bne LAF208
    ori r0, r3, 0x2
    sth r0, 0x0(r27)
    LAF208:
    lhz r0, 0x0(r27)
    rlwinm r0, r0, 0, 26, 24
    sth r0, 0x0(r27)
    b LAF6D4
    LAF218:
    lfs f0, 0x18(r27)
    fsubs f0, f1, f0
    stfs f0, 0x10(r27)
    lfs f0, 0x10(r27)
    lfs f1, 0x14(r27)
    fcmpo cr0, f0, f1
    cror eq, lt, eq
    bne LAF23C
    stfs f1, 0x10(r27)
    LAF23C:
    lwz r0, 0xf8(r31)
    lhz r3, 0x6(r27)
    add r29, r0, r26
    lhz r0, 0x0(r29)
    clrlwi r5, r3, 24
    cmplwi r0, 0x0
    beq LAF350
    sth r5, 0x6(r29)
    lhz r0, 0x0(r29)
    rlwinm. r0, r0, 0, 28, 28
    beq LAF350
    lhz r0, 0x1e(r29)
    cmplwi r0, 0x1
    bne LAF29C
    lfs f0, 0x10(r29)
    li r7, 0x0
    lhz r0, 0x8(r29)
    fctiwz f0, f0
    lwz r3, 0x50(r29)
    clrlwi r6, r0, 24
    stfd f0, 0x8(r1)
    lwz r4, 0xc(r1)
    bl fn_8024CE60
    b LAF350
    LAF29C:
    lfs f3, 0x10(r29)
    cmplwi r5, 0x40
    fmr f31, f3
    bge LAF2D0
    lis r0, 0x4330
    stw r5, 0xc(r1)
    lfd f2, lbl_80369CB8(r0)
    stw r0, 0x8(r1)
    lfs f0, lbl_80369CB4(r0)
    lfd f1, 0x8(r1)
    fsubs f1, f1, f2
    fmuls f1, f1, f3
    fdivs f31, f1, f0
    LAF2D0:
    subi r0, r5, 0x40
    srwi. r0, r0, 31
    bne LAF308
    subfic r3, r5, 0x7f
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    stw r0, 0x10(r1)
    lfd f2, lbl_80369CC0(r0)
    stw r3, 0x14(r1)
    lfs f0, lbl_80369CB4(r0)
    lfd f1, 0x10(r1)
    fsubs f1, f1, f2
    fmuls f1, f1, f3
    fdivs f3, f1, f0
    LAF308:
    fctiwz f0, f3
    lhz r0, 0x8(r29)
    lwz r3, 0x50(r29)
    li r5, 0x0
    clrlwi r6, r0, 24
    li r7, 0x0
    stfd f0, 0x18(r1)
    lwz r4, 0x1c(r1)
    bl fn_8024CE60
    fctiwz f0, f31
    lhz r0, 0x8(r29)
    lwz r3, 0xd8(r29)
    li r5, 0x7f
    clrlwi r6, r0, 24
    li r7, 0x0
    stfd f0, 0x20(r1)
    lwz r4, 0x24(r1)
    bl fn_8024CE60
    LAF350:
    lhz r3, 0x0(r27)
    rlwinm. r0, r3, 0, 26, 26
    beq LAF578
    lfs f2, lbl_80369CB0(r0)
    lfs f1, 0x10(r27)
    fcmpu cr0, f2, f1
    bne LAF444
    rlwinm r0, r3, 0, 27, 25
    sth r0, 0x0(r27)
    lwz r0, 0xf8(r31)
    add r29, r0, r26
    lhz r3, 0x0(r29)
    cmplwi r3, 0x0
    beq LAF6D4
    rlwinm. r0, r3, 0, 28, 28
    bne LAF39C
    ori r0, r3, 0x4
    sth r0, 0x0(r29)
    b LAF6D4
    LAF39C:
    rlwinm. r0, r3, 0, 21, 21
    beq LAF3C0
    lhz r4, 0x2(r29)
    lis r3, lbl_80317338@ha
    addi r0, r3, lbl_80317338@l
    li r5, 0x0
    slwi r3, r4, 1
    add r3, r0, r3
    sth r5, 0x13e(r3)
    LAF3C0:
    li r0, 0x0
    sth r0, 0x0(r29)
    lhz r0, 0x124(r31)
    cmplwi r0, 0x0
    bne LAF3DC
    bl OSDisableInterrupts
    stw r3, 0x128(r31)
    LAF3DC:
    lhz r3, 0x124(r31)
    addi r0, r3, 0x1
    sth r0, 0x124(r31)
    lwz r3, 0x2c(r29)
    bl fn_800B49D0
    lwz r3, 0xb4(r29)
    bl fn_800B49D0
    lwz r3, 0x50(r29)
    bl fn_8024DA2C
    lhz r0, 0x1e(r29)
    cmplwi r0, 0x2
    bne LAF414
    lwz r3, 0xd8(r29)
    bl fn_8024DA2C
    LAF414:
    lhz r3, 0x124(r31)
    cmplwi r3, 0x0
    beq LAF438
    subi r3, r3, 0x1
    clrlwi. r0, r3, 16
    sth r3, 0x124(r31)
    bne LAF438
    lwz r3, 0x128(r31)
    bl OSRestoreInterrupts
    LAF438:
    li r0, -0x1
    stw r0, 0xfc(r31)
    b LAF6D4
    LAF444:
    lfs f0, 0x18(r27)
    fsubs f0, f1, f0
    stfs f0, 0x10(r27)
    lfs f0, 0x10(r27)
    fcmpo cr0, f0, f2
    cror eq, lt, eq
    bne LAF464
    stfs f2, 0x10(r27)
    LAF464:
    lwz r0, 0xf8(r31)
    lhz r3, 0x6(r27)
    add r29, r0, r26
    lhz r0, 0x0(r29)
    clrlwi r5, r3, 24
    cmplwi r0, 0x0
    beq LAF578
    sth r5, 0x6(r29)
    lhz r0, 0x0(r29)
    rlwinm. r0, r0, 0, 28, 28
    beq LAF578
    lhz r0, 0x1e(r29)
    cmplwi r0, 0x1
    bne LAF4C4
    lfs f0, 0x10(r29)
    li r7, 0x0
    lhz r0, 0x8(r29)
    fctiwz f0, f0
    lwz r3, 0x50(r29)
    clrlwi r6, r0, 24
    stfd f0, 0x20(r1)
    lwz r4, 0x24(r1)
    bl fn_8024CE60
    b LAF578
    LAF4C4:
    lfs f3, 0x10(r29)
    cmplwi r5, 0x40
    fmr f31, f3
    bge LAF4F8
    lis r0, 0x4330
    stw r5, 0x24(r1)
    lfd f2, lbl_80369CB8(r0)
    stw r0, 0x20(r1)
    lfs f0, lbl_80369CB4(r0)
    lfd f1, 0x20(r1)
    fsubs f1, f1, f2
    fmuls f1, f1, f3
    fdivs f31, f1, f0
    LAF4F8:
    subi r0, r5, 0x40
    srwi. r0, r0, 31
    bne LAF530
    subfic r3, r5, 0x7f
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    stw r0, 0x18(r1)
    lfd f2, lbl_80369CC0(r0)
    stw r3, 0x1c(r1)
    lfs f0, lbl_80369CB4(r0)
    lfd f1, 0x18(r1)
    fsubs f1, f1, f2
    fmuls f1, f1, f3
    fdivs f3, f1, f0
    LAF530:
    fctiwz f0, f3
    lhz r0, 0x8(r29)
    lwz r3, 0x50(r29)
    li r5, 0x0
    clrlwi r6, r0, 24
    li r7, 0x0
    stfd f0, 0x10(r1)
    lwz r4, 0x14(r1)
    bl fn_8024CE60
    fctiwz f0, f31
    lhz r0, 0x8(r29)
    lwz r3, 0xd8(r29)
    li r5, 0x7f
    clrlwi r6, r0, 24
    li r7, 0x0
    stfd f0, 0x8(r1)
    lwz r4, 0xc(r1)
    bl fn_8024CE60
    LAF578:
    lhz r0, 0x0(r27)
    rlwinm. r0, r0, 0, 27, 27
    beq LAF6D4
    lfs f1, 0x10(r27)
    lfs f0, 0x18(r27)
    fadds f0, f1, f0
    stfs f0, 0x10(r27)
    lfs f0, 0x10(r27)
    lfs f1, 0xc(r27)
    fcmpo cr0, f0, f1
    cror eq, gt, eq
    bne LAF5C0
    stfs f1, 0x10(r27)
    lfs f0, lbl_80369CB0(r0)
    stfs f0, 0x18(r27)
    lhz r0, 0x0(r27)
    rlwinm r0, r0, 0, 28, 26
    sth r0, 0x0(r27)
    LAF5C0:
    lwz r0, 0xf8(r31)
    lhz r3, 0x6(r27)
    add r29, r0, r26
    lhz r0, 0x0(r29)
    clrlwi r5, r3, 24
    cmplwi r0, 0x0
    beq LAF6D4
    sth r5, 0x6(r29)
    lhz r0, 0x0(r29)
    rlwinm. r0, r0, 0, 28, 28
    beq LAF6D4
    lhz r0, 0x1e(r29)
    cmplwi r0, 0x1
    bne LAF620
    lfs f0, 0x10(r29)
    li r7, 0x0
    lhz r0, 0x8(r29)
    fctiwz f0, f0
    lwz r3, 0x50(r29)
    clrlwi r6, r0, 24
    stfd f0, 0x20(r1)
    lwz r4, 0x24(r1)
    bl fn_8024CE60
    b LAF6D4
    LAF620:
    lfs f3, 0x10(r29)
    cmplwi r5, 0x40
    fmr f31, f3
    bge LAF654
    lis r0, 0x4330
    stw r5, 0x24(r1)
    lfd f2, lbl_80369CB8(r0)
    stw r0, 0x20(r1)
    lfs f0, lbl_80369CB4(r0)
    lfd f1, 0x20(r1)
    fsubs f1, f1, f2
    fmuls f1, f1, f3
    fdivs f31, f1, f0
    LAF654:
    subi r0, r5, 0x40
    srwi. r0, r0, 31
    bne LAF68C
    subfic r3, r5, 0x7f
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    stw r0, 0x18(r1)
    lfd f2, lbl_80369CC0(r0)
    stw r3, 0x1c(r1)
    lfs f0, lbl_80369CB4(r0)
    lfd f1, 0x18(r1)
    fsubs f1, f1, f2
    fmuls f1, f1, f3
    fdivs f3, f1, f0
    LAF68C:
    fctiwz f0, f3
    lhz r0, 0x8(r29)
    lwz r3, 0x50(r29)
    li r5, 0x0
    clrlwi r6, r0, 24
    li r7, 0x0
    stfd f0, 0x10(r1)
    lwz r4, 0x14(r1)
    bl fn_8024CE60
    fctiwz f0, f31
    lhz r0, 0x8(r29)
    lwz r3, 0xd8(r29)
    li r5, 0x7f
    clrlwi r6, r0, 24
    li r7, 0x0
    stfd f0, 0x8(r1)
    lwz r4, 0xc(r1)
    bl fn_8024CE60
    LAF6D4:
    addi r28, r28, 0x1
    addi r26, r26, 0x13c
    cmpwi r28, 0x3
    addi r30, r30, 0x13c
    blt LAF0E0
    psq_l f31, 0x48(r1), 0, 0
    lfd f31, 0x40(r1)
    lmw r26, 0x28(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}
