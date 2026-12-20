/* game/monster_8012EF5C.s whole-unit asm->C conversion (predicate campaign).
   2 fn(s): fn_8012EF5C, fn_8012F154; 196 instructions; 14 local label(s).
   claim: .text       start:0x8012EF5C end:0x8012F26C
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_80009B8C(...);
extern void fn_80009BC0(...);
extern void fn_80009D74(...);
extern void fn_8000A174(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_8001003C(...);
extern void fn_80130920(...);
extern float lbl_8036A500;
extern float lbl_8036A504;
extern float lbl_8036A508;
extern float lbl_8036A50C;
extern float lbl_8036A510;
extern double lbl_8036A4F0;

asm void fn_8012EF5C(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    stfd f31, 0x50(r1)
    psq_st f31, 0x58(r1), 0, 0
    stfd f30, 0x40(r1)
    psq_st f30, 0x48(r1), 0, 0
    stfd f29, 0x30(r1)
    psq_st f29, 0x38(r1), 0, 0
    stmw r24, 0x10(r1)
    mr r25, r4
    lis r0, 0x4330
    mulli r4, r5, 0x120
    lha r5, 0x68(r25)
    lwz r12, 0x4c(r3)
    mr r24, r3
    stw r0, 0x8(r1)
    subf r0, r5, r4
    xoris r0, r0, 0x8000
    lfd f2, lbl_8036A4F0(r0)
    stw r0, 0xc(r1)
    lfs f0, lbl_8036A504(r0)
    lfd f1, 0x8(r1)
    lwz r12, 0x18(r12)
    fsubs f30, f1, f2
    lwz r4, 0x40(r25)
    lfs f2, lbl_8036A508(r0)
    fadds f1, f0, f30
    mtctr r12
    bctrl
    lwz r27, 0x3c(r25)
    li r28, 0x0
    lfd f31, lbl_8036A4F0(r0)
    li r30, 0x60
    li r29, 0x0
    lis r31, 0x4330
    b L2F11C
    L2EFF0:
    lha r5, 0x6a(r25)
    stw r31, 0x8(r1)
    subf r0, r5, r30
    srawi r4, r5, 5
    xoris r3, r0, 0x8000
    slwi r0, r5, 27
    stw r3, 0xc(r1)
    srwi r3, r5, 31
    subf r0, r3, r0
    addze r4, r4
    lfd f0, 0x8(r1)
    rotlwi r0, r0, 5
    add. r0, r0, r3
    addi r3, r4, 0x8
    fsubs f29, f0, f31
    beq L2F034
    addi r3, r3, 0x1
    L2F034:
    cmpw r28, r4
    blt L2F04C
    cmpw r28, r3
    bgt L2F04C
    li r0, 0x1
    b L2F050
    L2F04C:
    li r0, 0x0
    L2F050:
    clrlwi. r0, r0, 24
    beq L2F10C
    li r26, 0x1
    b L2F100
    L2F060:
    lbz r0, 0x6c(r25)
    li r5, 0x1
    cmplwi r0, 0x1
    bne L2F0A8
    lwz r3, 0x0(r27)
    lwz r3, 0x1a0(r3)
    rlwinm. r0, r3, 0, 10, 10
    beq L2F088
    li r5, 0x3
    b L2F0D4
    L2F088:
    rlwinm. r0, r3, 0, 27, 27
    beq L2F098
    li r5, 0x0
    b L2F0D4
    L2F098:
    rlwinm. r0, r3, 0, 15, 15
    beq L2F0D4
    li r5, 0x13
    b L2F0D4
    L2F0A8:
    cmplwi r0, 0x2
    bne L2F0D4
    lwz r3, 0x0(r27)
    lwz r3, 0x1a0(r3)
    rlwinm. r0, r3, 0, 10, 10
    beq L2F0C8
    li r5, 0x3
    b L2F0D4
    L2F0C8:
    rlwinm. r0, r3, 0, 9, 9
    bne L2F0D4
    li r5, 0x0
    L2F0D4:
    lwz r12, 0x4c(r24)
    fmr f1, f30
    lwz r0, 0x3c(r25)
    fmr f2, f29
    lwz r12, 0x1c(r12)
    mr r3, r24
    mr r6, r26
    add r4, r0, r29
    mtctr r12
    bctrl
    addi r26, r26, 0x1
    L2F100:
    lbz r0, 0x20(r24)
    cmpw r26, r0
    blt L2F060
    L2F10C:
    addi r30, r30, 0x20
    addi r29, r29, 0x24
    addi r28, r28, 0x1
    addi r27, r27, 0x24
    L2F11C:
    lbz r0, 0x61(r25)
    cmpw r28, r0
    blt L2EFF0
    psq_l f31, 0x58(r1), 0, 0
    lfd f31, 0x50(r1)
    psq_l f30, 0x48(r1), 0, 0
    lfd f30, 0x40(r1)
    psq_l f29, 0x38(r1), 0, 0
    lfd f29, 0x30(r1)
    lmw r24, 0x10(r1)
    lwz r0, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_8012F154(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stfd f31, 0x30(r1)
    psq_st f31, 0x38(r1), 0, 0
    stfd f30, 0x20(r1)
    psq_st f30, 0x28(r1), 0, 0
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    lwz r12, 0x4c(r3)
    fmr f31, f1
    fmr f30, f2
    mr r31, r6
    lwz r12, 0x8(r12)
    mr r30, r5
    mr r29, r3
    mr r5, r31
    mtctr r12
    bctrl
    slwi r4, r31, 1
    lis r0, 0x4330
    add r4, r29, r4
    stw r0, 0x8(r1)
    lha r4, 0x24(r4)
    mr. r31, r3
    lfd f1, lbl_8036A4F0(r0)
    xoris r0, r4, 0x8000
    stw r0, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    fadds f31, f31, f0
    beq L2F240
    bl fn_8000A258
    fmr f1, f31
    lfs f3, lbl_8036A500(r0)
    fmr f2, f30
    lfs f4, lbl_8036A50C(r0)
    bl fn_80009D74
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A174
    li r3, 0xff
    bl fn_80009B8C
    lis r3, fn_80130920@ha
    li r4, 0x0
    addi r3, r3, fn_80130920@l
    bl fn_80009BC0
    bl fn_8000A248
    lfs f1, lbl_8036A50C(r0)
    mr r8, r31
    lfs f2, lbl_8036A510(r0)
    clrlwi r5, r30, 24
    li r3, 0x0
    li r4, 0x0
    li r6, 0x1
    li r7, 0x0
    creqv 6, 6, 6
    bl fn_8001003C
    L2F240:
    psq_l f31, 0x38(r1), 0, 0
    lfd f31, 0x30(r1)
    psq_l f30, 0x28(r1), 0, 0
    lfd f30, 0x20(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r0, 0x44(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}
