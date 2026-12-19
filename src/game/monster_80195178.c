/* game/monster_80195178.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_80195178; 450 instructions; 22 local label(s).
   claim: .text       start:0x80195178 end:0x80195880
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_80059500(...);
extern void fn_80059F64(...);
extern void fn_8005A028(...);
extern void fn_8014CBD8(...);
extern void fn_802031E8(...);
extern unsigned char lbl_8027A580[];
extern unsigned char lbl_8027A58C[];
extern unsigned char lbl_80330708[];
extern int lbl_8036AE4C;
extern float lbl_8036AE50;
extern float lbl_8036AE54;
extern float lbl_8036AE58;
extern float lbl_8036AE5C;
extern double lbl_8036AE60;

asm void fn_80195178(...) {
    nofralloc
    stwu r1, -0xc0(r1)
    mflr r0
    stw r0, 0xc4(r1)
    stfd f31, 0xb0(r1)
    psq_st f31, 0xb8(r1), 0, 0
    stfd f30, 0xa0(r1)
    psq_st f30, 0xa8(r1), 0, 0
    stfd f29, 0x90(r1)
    psq_st f29, 0x98(r1), 0, 0
    stmw r23, 0x6c(r1)
    mr r26, r3
    li r4, 0x0
    sth r4, 0xa(r3)
    lha r3, 0x6(r3)
    cmpwi r3, 0x0
    ble L95220
    addi r0, r3, 0x1
    sth r0, 0x6(r26)
    lha r0, 0x6(r26)
    cmpwi r0, 0x1e
    bne L95220
    sth r4, 0x6(r26)
    lfs f0, lbl_8036AE50(r0)
    stb r4, 0x8(r26)
    sth r4, 0xa(r26)
    stfs f0, 0xc(r26)
    stfs f0, 0x10(r26)
    stfs f0, 0x14(r26)
    stfs f0, 0x18(r26)
    stfs f0, 0x1c(r26)
    stb r4, 0x4(r26)
    sth r4, 0x6(r26)
    lwz r0, lbl_8036AE4C(r0)
    stw r0, 0x8(r1)
    lbz r3, 0x8(r1)
    lbz r0, 0x9(r1)
    stb r3, 0x0(r26)
    lbz r3, 0xa(r1)
    stb r0, 0x1(r26)
    lbz r0, 0xb(r1)
    stb r3, 0x2(r26)
    stb r0, 0x3(r26)
    L95220:
    lbz r0, 0x8(r26)
    cmplwi r0, 0x2
    blt L95854
    lfs f1, 0x14(r26)
    lfs f0, 0x18(r26)
    fcmpo cr0, f1, f0
    cror eq, gt, eq
    beq L95854
    lfs f1, 0x1c(r26)
    lfs f0, lbl_8036AE54(r0)
    fadds f0, f1, f0
    stfs f0, 0x1c(r26)
    lfs f1, 0x18(r26)
    lfs f0, 0x14(r26)
    lfs f2, 0x1c(r26)
    fsubs f0, f1, f0
    fcmpo cr0, f2, f0
    ble L9526C
    stfs f0, 0x1c(r26)
    L9526C:
    lfs f2, 0x18(r26)
    li r3, 0x2
    lfs f1, 0x14(r26)
    lfs f4, 0x1c(r26)
    fsubs f3, f2, f1
    bl fn_8005A028
    stfs f1, 0x10(r26)
    lfs f0, 0x10(r26)
    lfs f1, 0x18(r26)
    fcmpo cr0, f0, f1
    ble L9529C
    stfs f1, 0x10(r26)
    L9529C:
    lbz r3, 0x8(r26)
    lfs f2, 0x10(r26)
    cmplwi r3, 0x2
    bge L952B4
    lfs f1, lbl_8036AE50(r0)
    b L953B4
    L952B4:
    mr r4, r26
    lfd f1, lbl_8036AE60(r0)
    li r6, 0x0
    lis r0, 0x4330
    mtctr r3
    cmpwi r3, 0x0
    ble L95300
    L952D0:
    lwz r3, 0x20(r4)
    stw r0, 0x40(r1)
    xoris r3, r3, 0x8000
    stw r3, 0x44(r1)
    lfd f0, 0x40(r1)
    fsubs f0, f0, f1
    fcmpo cr0, f0, f2
    cror eq, gt, eq
    beq L95300
    addi r4, r4, 0x4
    addi r6, r6, 0x1
    bdnz L952D0
    L95300:
    cmpwi r6, 0x0
    bne L95310
    lfs f1, lbl_8036AE50(r0)
    b L953B4
    L95310:
    slwi r0, r6, 2
    add r3, r26, r0
    lwz r7, 0x20(r3)
    lwz r3, 0x1c(r3)
    cmpw r7, r3
    bne L9534C
    subi r3, r6, 0x1
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    stw r0, 0x40(r1)
    lfd f1, lbl_8036AE60(r0)
    stw r3, 0x44(r1)
    lfd f0, 0x40(r1)
    fsubs f1, f0, f1
    b L953B4
    L9534C:
    lis r4, 0x4330
    xoris r0, r3, 0x8000
    stw r0, 0x5c(r1)
    subi r5, r6, 0x1
    subf r0, r3, r7
    xoris r3, r6, 0x8000
    stw r4, 0x58(r1)
    xoris r5, r5, 0x8000
    xoris r0, r0, 0x8000
    lfd f3, lbl_8036AE60(r0)
    lfd f0, 0x58(r1)
    stw r5, 0x44(r1)
    fsubs f0, f0, f3
    stw r4, 0x40(r1)
    lfd f1, 0x40(r1)
    fsubs f4, f2, f0
    stw r3, 0x4c(r1)
    fsubs f1, f1, f3
    stw r4, 0x48(r1)
    lfd f0, 0x48(r1)
    stw r0, 0x54(r1)
    fsubs f2, f0, f3
    stw r4, 0x50(r1)
    lfd f0, 0x50(r1)
    fsubs f3, f0, f3
    bl fn_80059F64
    L953B4:
    stfs f1, 0xc(r26)
    mr r25, r26
    lfd f30, lbl_8036AE60(r0)
    addi r28, r26, 0x22c
    lfs f0, 0xa0(r26)
    li r29, 0x0
    lfs f31, lbl_8036AE58(r0)
    lis r27, 0x4330
    stfs f0, 0x220(r26)
    lfs f0, 0xa4(r26)
    stfs f0, 0x224(r26)
    lfs f0, 0xa8(r26)
    stfs f0, 0x228(r26)
    b L954D0
    L953EC:
    cmpwi r29, 0x0
    bne L953FC
    addi r30, r26, 0xa0
    b L9540C
    L953FC:
    subi r0, r29, 0x1
    mulli r3, r0, 0xc
    addi r30, r3, 0xa0
    add r30, r26, r30
    L9540C:
    addi r3, r29, 0x1
    subi r0, r4, 0x2
    mulli r3, r3, 0xc
    cmpw r29, r0
    addi r24, r3, 0xa0
    add r24, r26, r24
    bne L95438
    mulli r3, r5, 0xc
    addi r31, r3, 0xa0
    add r31, r26, r31
    b L95448
    L95438:
    addi r0, r29, 0x2
    mulli r3, r0, 0xc
    addi r31, r3, 0xa0
    add r31, r26, r31
    L95448:
    li r23, 0x1
    L9544C:
    xoris r0, r23, 0x8000
    stw r27, 0x58(r1)
    lfs f1, 0x0(r30)
    stw r0, 0x5c(r1)
    lfs f2, 0xa0(r25)
    lfd f0, 0x58(r1)
    lfs f3, 0x0(r24)
    fsubs f0, f0, f30
    lfs f4, 0x0(r31)
    fmuls f29, f0, f31
    fmr f5, f29
    bl fn_80059500
    stfs f1, 0x0(r28)
    fmr f5, f29
    lfs f1, 0x4(r30)
    lfs f2, 0xa4(r25)
    lfs f3, 0x4(r24)
    lfs f4, 0x4(r31)
    bl fn_80059500
    stfs f1, 0x4(r28)
    fmr f5, f29
    lfs f1, 0x8(r30)
    lfs f2, 0xa8(r25)
    lfs f3, 0x8(r24)
    lfs f4, 0x8(r31)
    bl fn_80059500
    addi r23, r23, 0x1
    stfs f1, 0x8(r28)
    cmpwi r23, 0x10
    addi r28, r28, 0xc
    ble L9544C
    addi r25, r25, 0xc
    addi r29, r29, 0x1
    L954D0:
    lbz r4, 0x8(r26)
    subi r5, r4, 0x1
    cmpw r29, r5
    blt L953EC
    lfs f1, -0xc(r28)
    lis r3, lbl_8027A580@ha
    lfs f0, -0x18(r28)
    addi r31, r3, lbl_8027A580@l
    addi r30, r26, 0x220
    addi r27, r26, 0x1a38
    fsubs f0, f1, f0
    li r29, 0x0
    fadds f0, f1, f0
    stfs f0, 0x0(r28)
    lfs f1, -0x8(r28)
    lfs f0, -0x14(r28)
    fsubs f0, f1, f0
    fadds f0, f1, f0
    stfs f0, 0x4(r28)
    lfs f1, -0x4(r28)
    lfs f0, -0x10(r28)
    fsubs f0, f1, f0
    fadds f0, f1, f0
    stfs f0, 0x8(r28)
    lbz r3, 0x8(r26)
    subi r0, r3, 0x1
    slwi r3, r0, 4
    addi r0, r3, 0x1
    sth r0, 0xa(r26)
    b L95660
    L95548:
    lfs f1, 0x10(r30)
    addi r3, r1, 0x30
    lfs f0, 0x4(r30)
    mr r4, r3
    lwz r5, 0x0(r31)
    fsubs f2, f1, f0
    lfs f1, 0xc(r30)
    lfs f0, 0x0(r30)
    lwz r0, 0x4(r31)
    fneg f2, f2
    stw r5, 0x18(r1)
    fsubs f0, f1, f0
    lwz r6, 0x8(r31)
    stw r0, 0x1c(r1)
    stfs f2, 0x18(r1)
    stfs f0, 0x1c(r1)
    lwz r5, 0x18(r1)
    lwz r0, 0x1c(r1)
    stw r6, 0x20(r1)
    stw r5, 0x30(r1)
    stw r0, 0x34(r1)
    stw r6, 0x38(r1)
    bl fn_802031E8
    cmpwi r29, 0x0
    ble L9563C
    lfs f1, -0xc(r30)
    lis r3, lbl_8027A58C@ha
    lfs f0, 0x0(r30)
    addi r6, r3, lbl_8027A58C@l
    lwz r5, 0x0(r6)
    addi r3, r1, 0x24
    fsubs f0, f1, f0
    lfs f2, -0x8(r30)
    lfs f1, 0x4(r30)
    mr r4, r3
    lwz r0, 0x4(r6)
    fsubs f1, f2, f1
    stw r5, 0xc(r1)
    fneg f0, f0
    lwz r6, 0x8(r6)
    stw r0, 0x10(r1)
    stfs f1, 0xc(r1)
    stfs f0, 0x10(r1)
    lwz r5, 0xc(r1)
    lwz r0, 0x10(r1)
    stw r6, 0x14(r1)
    stw r5, 0x24(r1)
    stw r0, 0x28(r1)
    stw r6, 0x2c(r1)
    bl fn_802031E8
    lfs f3, 0x30(r1)
    lfs f2, 0x24(r1)
    lfs f1, 0x34(r1)
    lfs f0, 0x28(r1)
    fadds f3, f3, f2
    lfs f2, lbl_8036AE5C(r0)
    fadds f0, f1, f0
    fmuls f1, f3, f2
    fmuls f0, f0, f2
    stfs f1, 0x30(r1)
    stfs f0, 0x34(r1)
    L9563C:
    lfs f0, 0x30(r1)
    addi r30, r30, 0xc
    addi r29, r29, 0x1
    stfs f0, 0x0(r27)
    lfs f0, 0x34(r1)
    stfs f0, 0x4(r27)
    lfs f0, 0x38(r1)
    stfs f0, 0x8(r27)
    addi r27, r27, 0xc
    L95660:
    lha r5, 0xa(r26)
    cmpw r29, r5
    blt L95548
    lbz r3, 0x8(r26)
    lis r4, 0x4330
    subi r5, r5, 0x1
    stw r4, 0x58(r1)
    subi r0, r3, 0x1
    lfd f3, lbl_8036AE60(r0)
    xoris r3, r5, 0x8000
    stw r4, 0x50(r1)
    xoris r0, r0, 0x8000
    lfs f1, lbl_8036AE50(r0)
    stw r3, 0x5c(r1)
    lfs f4, 0xc(r26)
    stw r0, 0x54(r1)
    lfd f2, 0x58(r1)
    lfd f0, 0x50(r1)
    fsubs f2, f2, f3
    fsubs f3, f0, f3
    bl fn_80059F64
    lha r0, 0xa(r26)
    lis r4, 0x4330
    lfs f3, lbl_8036AE54(r0)
    xoris r0, r0, 0x8000
    stw r4, 0x48(r1)
    lfd f2, lbl_8036AE60(r0)
    fadds f29, f3, f1
    stw r0, 0x4c(r1)
    lfd f0, 0x48(r1)
    fsubs f0, f0, f2
    fcmpo cr0, f0, f29
    ble L9580C
    fctiwz f0, f29
    stw r4, 0x50(r1)
    lfs f1, lbl_8036AE50(r0)
    stfd f0, 0x58(r1)
    lwz r5, 0x5c(r1)
    xoris r3, r5, 0x8000
    stw r3, 0x54(r1)
    lfd f0, 0x50(r1)
    fsubs f0, f0, f2
    fsubs f0, f29, f0
    fcmpu cr0, f1, f0
    bne L9571C
    sth r5, 0xa(r26)
    b L9580C
    L9571C:
    addi r0, r5, 0x1
    stw r3, 0x5c(r1)
    stw r4, 0x58(r1)
    sth r0, 0xa(r26)
    lfd f0, 0x58(r1)
    lha r4, 0xa(r26)
    fsubs f0, f0, f2
    subi r3, r4, 0x2
    subi r0, r4, 0x1
    mulli r4, r3, 0xc
    fsubs f29, f29, f0
    mulli r3, r0, 0xc
    addi r23, r4, 0x220
    fmr f4, f29
    addi r24, r3, 0x220
    add r23, r26, r23
    add r24, r26, r24
    lfs f1, 0x0(r23)
    lfs f2, 0x0(r24)
    bl fn_80059F64
    stfs f1, 0x0(r24)
    fmr f4, f29
    lfs f3, lbl_8036AE54(r0)
    lfs f1, 0x4(r23)
    lfs f2, 0x4(r24)
    bl fn_80059F64
    stfs f1, 0x4(r24)
    fmr f4, f29
    lfs f3, lbl_8036AE54(r0)
    lfs f1, 0x8(r23)
    lfs f2, 0x8(r24)
    bl fn_80059F64
    stfs f1, 0x8(r24)
    fmr f4, f29
    lfs f3, lbl_8036AE54(r0)
    lha r4, 0xa(r26)
    subi r3, r4, 0x2
    subi r0, r4, 0x1
    mulli r4, r3, 0xc
    mulli r3, r0, 0xc
    addi r25, r4, 0x1a38
    addi r27, r3, 0x1a38
    add r25, r26, r25
    add r27, r26, r27
    lfs f1, 0x0(r25)
    lfs f2, 0x0(r27)
    bl fn_80059F64
    stfs f1, 0x0(r27)
    fmr f4, f29
    lfs f3, lbl_8036AE54(r0)
    lfs f1, 0x4(r25)
    lfs f2, 0x4(r27)
    bl fn_80059F64
    stfs f1, 0x4(r27)
    fmr f4, f29
    lfs f3, lbl_8036AE54(r0)
    lfs f1, 0x8(r25)
    lfs f2, 0x8(r27)
    bl fn_80059F64
    stfs f1, 0x8(r27)
    L9580C:
    lbz r0, 0x4(r26)
    cmplwi r0, 0x0
    beq L95854
    lfs f1, 0x10(r26)
    lfs f0, 0x18(r26)
    fcmpo cr0, f1, f0
    cror eq, gt, eq
    beq L95854
    lha r4, 0xa(r26)
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    subi r0, r4, 0x1
    mulli r4, r0, 0xc
    addi r4, r4, 0x220
    add r4, r26, r4
    lfs f1, 0x0(r4)
    lfs f2, 0x4(r4)
    bl fn_8014CBD8
    L95854:
    psq_l f31, 0xb8(r1), 0, 0
    lfd f31, 0xb0(r1)
    psq_l f30, 0xa8(r1), 0, 0
    lfd f30, 0xa0(r1)
    psq_l f29, 0x98(r1), 0, 0
    lfd f29, 0x90(r1)
    lmw r23, 0x6c(r1)
    lwz r0, 0xc4(r1)
    mtlr r0
    addi r1, r1, 0xc0
    blr
}
