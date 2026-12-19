/* game/monster_800B1720.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_800B1720; 257 instructions; 24 local label(s).
   claim: .text       start:0x800B1720 end:0x800B1B24
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void OSDisableInterrupts(...);
extern void OSRestoreInterrupts(...);
extern void fn_8024CE60(...);
extern void fn_8024E100(...);
extern unsigned char lbl_80317338[];
extern float lbl_80369CB4;
extern double lbl_80369CB8;
extern double lbl_80369CC0;

asm void fn_800B1720(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stfd f31, 0x40(r1)
    psq_st f31, 0x48(r1), 0, 0
    stmw r27, 0x2c(r1)
    lis r5, lbl_80317338@ha
    mr r28, r3
    addi r30, r5, lbl_80317338@l
    mr r27, r4
    lhz r0, 0x124(r30)
    cmplwi r0, 0x0
    bne LB1764
    bl OSDisableInterrupts
    lis r4, lbl_80317338@ha
    addi r4, r4, lbl_80317338@l
    stw r3, 0x128(r4)
    LB1764:
    lhz r5, 0x124(r30)
    lis r4, lbl_80317338@ha
    li r0, 0x3
    li r3, 0x0
    addi r5, r5, 0x1
    addi r31, r4, lbl_80317338@l
    sth r5, 0x124(r30)
    mtctr r0
    LB1784:
    lwz r0, 0xf8(r31)
    add r4, r0, r3
    lhz r0, 0x0(r4)
    cmplwi r0, 0x0
    beq LB18E0
    lwz r5, 0x2c(r4)
    li r7, 0x0
    li r8, 0x0
    addi r0, r5, 0x40
    cmplw r0, r27
    bne LB17B8
    addi r7, r4, 0x2c
    li r8, 0x0
    LB17B8:
    lwz r5, 0xb4(r4)
    addi r0, r5, 0x40
    cmplw r0, r27
    bne LB17D0
    addi r7, r4, 0xb4
    li r8, 0x1
    LB17D0:
    cmplwi r7, 0x0
    beq LB18E0
    cmpwi r28, 0x0
    blt LB1ADC
    lwz r6, 0x34(r7)
    li r0, 0x1
    lwz r5, 0x48(r7)
    add r5, r6, r5
    stw r5, 0x34(r7)
    lhz r5, 0x4c(r7)
    lwz r6, 0x48(r7)
    subfic r5, r5, 0x1
    slwi r5, r5, 2
    addi r5, r5, 0x3c
    stwx r6, r7, r5
    sth r0, 0x54(r7)
    lwz r5, 0x34(r7)
    lwz r0, 0x60(r7)
    cmplw r5, r0
    blt LB1860
    lwz r0, 0x64(r7)
    stw r0, 0x34(r7)
    lhz r5, 0x0(r4)
    rlwinm. r0, r5, 0, 22, 22
    beq LB1854
    cmpwi r8, 0x0
    bne LB1848
    rlwinm r0, r5, 0, 20, 18
    sth r0, 0x0(r4)
    b LB1884
    LB1848:
    rlwinm r0, r5, 0, 19, 17
    sth r0, 0x0(r4)
    b LB1884
    LB1854:
    ori r0, r5, 0x4000
    sth r0, 0x0(r4)
    b LB1884
    LB1860:
    cmpwi r8, 0x0
    bne LB1878
    lhz r0, 0x0(r4)
    rlwinm r0, r0, 0, 20, 18
    sth r0, 0x0(r4)
    b LB1884
    LB1878:
    lhz r0, 0x0(r4)
    rlwinm r0, r0, 0, 19, 17
    sth r0, 0x0(r4)
    LB1884:
    lhz r0, 0x1e(r4)
    cmplwi r0, 0x2
    bne LB18C0
    lhz r0, 0x12c(r31)
    cmplwi r0, 0x2
    bne LB18E0
    lha r0, 0x80(r4)
    cmpwi r0, 0x1
    bne LB18E0
    lha r0, 0x108(r4)
    cmpwi r0, 0x1
    bne LB18E0
    li r0, 0x0
    sth r0, 0x12c(r31)
    b LB18E0
    LB18C0:
    lhz r0, 0x12c(r31)
    cmplwi r0, 0x2
    bne LB18E0
    lha r0, 0x80(r4)
    cmpwi r0, 0x1
    bne LB18E0
    li r0, 0x0
    sth r0, 0x12c(r31)
    LB18E0:
    addi r3, r3, 0x13c
    bdnz LB1784
    li r29, 0x0
    li r0, 0x3
    mr r4, r29
    mtctr r0
    LB18F8:
    lwz r0, 0xf8(r31)
    add r28, r0, r4
    lhz r0, 0x0(r28)
    cmplwi r0, 0x0
    beq LB1AD0
    rlwinm. r0, r0, 0, 28, 28
    bne LB1AD0
    lwz r3, 0x2c(r28)
    addi r0, r3, 0x40
    cmplw r0, r27
    bne LB192C
    li r0, 0x1
    sth r0, 0x82(r28)
    LB192C:
    lwz r3, 0xb4(r28)
    addi r0, r3, 0x40
    cmplw r0, r27
    bne LB1944
    li r0, 0x1
    sth r0, 0x10a(r28)
    LB1944:
    lhz r0, 0x1e(r28)
    cmplwi r0, 0x2
    bne LB196C
    lha r0, 0x82(r28)
    cmpwi r0, 0x0
    beq LB1AD0
    lha r0, 0x10a(r28)
    cmpwi r0, 0x0
    bne LB1978
    b LB1AD0
    LB196C:
    lha r0, 0x82(r28)
    cmpwi r0, 0x0
    beq LB1AD0
    LB1978:
    li r0, 0x0
    sth r0, 0x78(r28)
    sth r0, 0x100(r28)
    sth r0, 0x80(r28)
    sth r0, 0x108(r28)
    lwz r3, 0x50(r28)
    bl fn_8024E100
    lhz r0, 0x1e(r28)
    cmplwi r0, 0x2
    bne LB19A8
    lwz r3, 0xd8(r28)
    bl fn_8024E100
    LB19A8:
    mulli r0, r29, 0x13c
    lwz r3, 0xf8(r31)
    lhz r4, 0x6(r28)
    add r31, r3, r0
    clrlwi r5, r4, 24
    lhz r0, 0x0(r31)
    cmplwi r0, 0x0
    beq LB1AC0
    sth r5, 0x6(r31)
    lhz r0, 0x0(r31)
    rlwinm. r0, r0, 0, 28, 28
    beq LB1AC0
    lhz r0, 0x1e(r31)
    cmplwi r0, 0x1
    bne LB1A0C
    lfs f0, 0x10(r31)
    li r7, 0x0
    lhz r0, 0x8(r31)
    fctiwz f0, f0
    lwz r3, 0x50(r31)
    clrlwi r6, r0, 24
    stfd f0, 0x8(r1)
    lwz r4, 0xc(r1)
    bl fn_8024CE60
    b LB1AC0
    LB1A0C:
    lfs f3, 0x10(r31)
    cmplwi r5, 0x40
    fmr f31, f3
    bge LB1A40
    lis r0, 0x4330
    stw r5, 0xc(r1)
    lfd f2, lbl_80369CB8(r0)
    stw r0, 0x8(r1)
    lfs f0, lbl_80369CB4(r0)
    lfd f1, 0x8(r1)
    fsubs f1, f1, f2
    fmuls f1, f1, f3
    fdivs f31, f1, f0
    LB1A40:
    subi r0, r5, 0x40
    srwi. r0, r0, 31
    bne LB1A78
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
    LB1A78:
    fctiwz f0, f3
    lhz r0, 0x8(r31)
    lwz r3, 0x50(r31)
    li r5, 0x0
    clrlwi r6, r0, 24
    li r7, 0x0
    stfd f0, 0x18(r1)
    lwz r4, 0x1c(r1)
    bl fn_8024CE60
    fctiwz f0, f31
    lhz r0, 0x8(r31)
    lwz r3, 0xd8(r31)
    li r5, 0x7f
    clrlwi r6, r0, 24
    li r7, 0x0
    stfd f0, 0x20(r1)
    lwz r4, 0x24(r1)
    bl fn_8024CE60
    LB1AC0:
    lhz r0, 0x0(r28)
    ori r0, r0, 0x8
    sth r0, 0x0(r28)
    b LB1ADC
    LB1AD0:
    addi r4, r4, 0x13c
    addi r29, r29, 0x1
    bdnz LB18F8
    LB1ADC:
    lhz r3, 0x124(r30)
    cmplwi r3, 0x0
    beq LB1B08
    subi r3, r3, 0x1
    clrlwi. r0, r3, 16
    sth r3, 0x124(r30)
    bne LB1B08
    lis r3, lbl_80317338@ha
    addi r3, r3, lbl_80317338@l
    lwz r3, 0x128(r3)
    bl OSRestoreInterrupts
    LB1B08:
    psq_l f31, 0x48(r1), 0, 0
    lfd f31, 0x40(r1)
    lmw r27, 0x2c(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}
