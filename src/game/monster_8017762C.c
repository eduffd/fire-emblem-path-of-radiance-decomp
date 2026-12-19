/* game/monster_8017762C.s whole-unit asm->C conversion (predicate campaign).
   3 fn(s): fn_8017762C, fn_80177784, fn_80177854; 298 instructions; 14 local label(s).
   claim: .text       start:0x8017762C end:0x80177AD4
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_80007124(...);
extern void fn_80007220(...);
extern void fn_80007668(...);
extern void fn_80007858(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009B80(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_8000CAA0(...);
extern void fn_800102BC(...);
extern void fn_80010B78(...);
extern void fn_8001CB64(...);
extern void fn_80037BD0(...);
extern void fn_8005AC24(...);
extern void fn_80105BC0(...);
extern void fn_8018D900(...);
extern unsigned char lbl_80278080[];
extern unsigned char lbl_80294580[];
extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_802F0308[];
extern float lbl_8036AB6C;
extern float lbl_8036AB8C;
extern double lbl_8036AB60;

asm void fn_8017762C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_802EF4C8@ha
    li r4, 0x8
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    li r30, 0x1
    lwz r29, lbl_802EF4C8@l(r3)
    addi r3, r29, 0x1bc
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L776F8
    li r31, 0x0
    b L776E8
    L77664:
    mr r3, r29
    extsb r4, r31
    bl fn_80037BD0
    lwz r0, 0x0(r3)
    mr r27, r3
    cmplwi r0, 0x0
    beq L776E4
    bl fn_8001CB64
    lwz r5, 0x0(r3)
    li r0, 0x200
    lwz r3, 0x4(r3)
    li r4, 0x0
    and r0, r5, r0
    and r3, r3, r4
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    bne L776E4
    mr r3, r27
    bl fn_8001CB64
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x200
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    bne L776E4
    mr r30, r4
    b L7775C
    L776E4:
    addi r31, r31, 0x1
    L776E8:
    extsb r0, r31
    cmpwi r0, 0x8
    blt L77664
    b L7775C
    L776F8:
    li r27, 0x0
    li r31, 0x200
    mr r28, r27
    b L77750
    L77708:
    mr r3, r29
    extsb r4, r27
    bl fn_80037BD0
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq L7774C
    bl fn_8001CB64
    lwz r0, 0x0(r3)
    lwz r3, 0x4(r3)
    and r0, r0, r31
    and r3, r3, r28
    xor r3, r3, r28
    xor r0, r0, r28
    or. r0, r3, r0
    bne L7774C
    mr r30, r28
    b L7775C
    L7774C:
    addi r27, r27, 0x1
    L77750:
    extsb r0, r27
    cmpwi r0, 0x8
    blt L77708
    L7775C:
    clrlwi. r0, r30, 24
    li r3, 0x2
    bne L7776C
    li r3, 0x0
    L7776C:
    lmw r27, 0xc(r1)
    clrlwi r3, r3, 24
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80177784(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stfd f31, 0x30(r1)
    psq_st f31, 0x38(r1), 0, 0
    stfd f30, 0x20(r1)
    psq_st f30, 0x28(r1), 0, 0
    lbz r0, 0x39(r5)
    cmplwi r0, 0x2
    bne L77820
    lha r9, 0x30(r4)
    lis r7, 0x4330
    lha r8, 0x30(r5)
    lis r3, lbl_80294580@ha
    lha r0, 0x32(r5)
    addi r3, r3, lbl_80294580@l
    lha r6, 0x32(r4)
    add r5, r9, r8
    xoris r5, r5, 0x8000
    stw r7, 0x8(r1)
    add r0, r6, r0
    lfd f1, lbl_8036AB60(r0)
    stw r5, 0xc(r1)
    xoris r0, r0, 0x8000
    lfd f0, 0x8(r1)
    stw r0, 0x14(r1)
    fsubs f31, f0, f1
    stw r7, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f30, f0, f1
    bl fn_8000CAA0
    stfs f31, 0x30(r3)
    lis r4, lbl_80278080@ha
    addi r4, r4, lbl_80278080@l
    stfs f30, 0x34(r3)
    addi r0, r4, 0x4e0
    stw r0, 0x54(r3)
    li r3, 0x0
    b L77834
    L77820:
    lis r3, lbl_802EF4C8@ha
    li r0, 0x87
    addi r4, r3, lbl_802EF4C8@l
    li r3, 0x6
    stb r0, 0x8(r4)
    L77834:
    psq_l f31, 0x38(r1), 0, 0
    lfd f31, 0x30(r1)
    psq_l f30, 0x28(r1), 0, 0
    lwz r0, 0x44(r1)
    lfd f30, 0x20(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_80177854(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    stw r0, 0x74(r1)
    stfd f31, 0x60(r1)
    psq_st f31, 0x68(r1), 0, 0
    stfd f30, 0x50(r1)
    psq_st f30, 0x58(r1), 0, 0
    stmw r26, 0x38(r1)
    lwz r12, 0x0(r3)
    mr r28, r4
    mr r27, r5
    lwz r12, 0x4c(r12)
    mtctr r12
    bctrl
    lwz r3, 0x34(r27)
    lwz r12, 0x0(r3)
    lwz r12, 0x1c(r12)
    mtctr r12
    bctrl
    lwz r5, 0x3c(r28)
    neg r0, r3
    or r4, r0, r3
    li r0, 0x18
    mr r3, r5
    lwz r12, 0x4(r5)
    srawi r4, r4, 31
    and r31, r0, r4
    lwz r12, 0x58(r12)
    mtctr r12
    bctrl
    lfs f1, lbl_8036AB6C(r0)
    extsh r26, r3
    li r3, -0x1
    bl fn_800102BC
    subf r0, r3, r26
    lwz r3, 0x3c(r28)
    srawi r0, r0, 1
    lwz r12, 0x4(r3)
    extsh r30, r0
    lwz r12, 0x58(r12)
    mtctr r12
    bctrl
    extsh r4, r3
    lwz r3, 0x34(r27)
    subi r0, r4, 0x18
    mr r4, r27
    lwz r12, 0x0(r3)
    srawi r0, r0, 1
    extsh r29, r0
    lwz r12, 0x18(r12)
    mtctr r12
    bctrl
    mr r0, r3
    lwz r3, 0x3c(r28)
    mr r28, r0
    lwz r12, 0x4(r3)
    lwz r12, 0x94(r12)
    mtctr r12
    bctrl
    lfs f1, lbl_8036AB6C(r0)
    mr r26, r3
    mr r3, r28
    li r4, -0x1
    bl fn_80010B78
    extsh r3, r3
    extsh r0, r26
    subf r0, r3, r0
    lha r4, 0x30(r27)
    srawi r3, r0, 1
    lha r0, 0x32(r27)
    add r3, r4, r3
    lis r4, 0x4330
    xoris r3, r3, 0x8000
    xoris r0, r0, 0x8000
    stw r3, 0x14(r1)
    li r3, 0x6
    lfd f1, lbl_8036AB60(r0)
    stw r4, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r0, 0x1c(r1)
    fsubs f31, f0, f1
    stw r4, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f30, f0, f1
    bl fn_80007898
    extsh r0, r31
    lis r3, 0x4330
    xoris r4, r0, 0x8000
    xoris r0, r30, 0x8000
    stw r4, 0x24(r1)
    lfd f2, lbl_8036AB60(r0)
    stw r3, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r0, 0x2c(r1)
    fsubs f1, f0, f2
    stw r3, 0x28(r1)
    lfd f0, 0x28(r1)
    fadds f1, f31, f1
    fsubs f0, f0, f2
    fadds f2, f30, f0
    bl fn_80007858
    lbz r0, 0x39(r27)
    cmplwi r0, 0x2
    bne L77A10
    li r3, 0x0
    bl fn_8018D900
    lwz r0, 0x0(r3)
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    bl fn_80007668
    b L77A1C
    L77A10:
    lfs f1, lbl_8036AB8C(r0)
    li r3, 0x1
    bl fn_80007220
    L77A1C:
    mr r3, r28
    bl fn_80007124
    bl fn_80007884
    lwz r3, 0x34(r27)
    lwz r12, 0x0(r3)
    lwz r12, 0x1c(r12)
    mtctr r12
    bctrl
    cmpwi r3, 0x0
    beq L77AA0
    lwz r3, 0x34(r27)
    lwz r12, 0x0(r3)
    lwz r12, 0x1c(r12)
    mtctr r12
    bctrl
    xoris r4, r29, 0x8000
    lis r0, 0x4330
    stw r4, 0x24(r1)
    fctiwz f2, f31
    lfd f1, lbl_8036AB60(r0)
    lis r4, lbl_802F0308@ha
    stw r0, 0x20(r1)
    mr r6, r3
    addi r3, r4, lbl_802F0308@l
    lfd f0, 0x20(r1)
    stfd f2, 0x28(r1)
    fsubs f0, f0, f1
    lwz r4, 0x2c(r1)
    fadds f0, f30, f0
    fctiwz f0, f0
    stfd f0, 0x18(r1)
    lwz r5, 0x1c(r1)
    bl fn_8005AC24
    L77AA0:
    bl fn_8000A258
    li r3, 0x80
    bl fn_80009B80
    bl fn_8000A248
    psq_l f31, 0x68(r1), 0, 0
    lfd f31, 0x60(r1)
    psq_l f30, 0x58(r1), 0, 0
    lfd f30, 0x50(r1)
    lmw r26, 0x38(r1)
    lwz r0, 0x74(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}
