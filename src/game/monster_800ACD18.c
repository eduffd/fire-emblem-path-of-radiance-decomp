/* game/monster_800ACD18.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_800ACD18; 311 instructions; 14 local label(s).
   claim: .text       start:0x800ACD18 end:0x800AD1F4
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_800067BC(...);
extern void fn_80009B8C(...);
extern void fn_80009C0C(...);
extern void fn_80009D74(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_8008AB7C(...);
extern void fn_8008B464(...);
extern void fn_8008BBF8(...);
extern void fn_8008BE84(...);
extern void fn_8008BF68(...);
extern void fn_8008D510(...);
extern void fn_80093DA8(...);
extern void fn_80166D8C(...);
extern unsigned char lbl_80312ACC[];
extern unsigned char lbl_80330D68[];
extern int lbl_8036C480;
extern int lbl_8036C484;
extern float lbl_80369C30;
extern float lbl_80369C34;
extern float lbl_80369C38;
extern float lbl_80369C3C;
extern float lbl_80369C40;
extern float lbl_80369C44;
extern float lbl_80369C48;
extern float lbl_80369C4C;
extern float lbl_80369C50;
extern float lbl_80369C54;
extern float lbl_80369C58;
extern double lbl_80369C28;

asm void fn_800ACD18(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stfd f31, 0x40(r1)
    psq_st f31, 0x48(r1), 0, 0
    stmw r27, 0x2c(r1)
    mr r31, r3
    lbz r0, 0x42(r3)
    lha r3, 0x28(r3)
    cmpwi r0, 0x1
    addi r3, r3, 0x1
    beq LACD6C
    bge LACD58
    cmpwi r0, 0x0
    bge LACD64
    b LACDC0
    LACD58:
    cmpwi r0, 0x3
    bge LACDC0
    b LACD98
    LACD64:
    lfs f31, lbl_80369C30(r0)
    b LACDC4
    LACD6C:
    subfic r3, r3, 0x5
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    stw r0, 0x18(r1)
    lfd f1, lbl_80369C28(r0)
    stw r3, 0x1c(r1)
    lfs f2, lbl_80369C34(r0)
    lfd f0, 0x18(r1)
    fsubs f0, f0, f1
    fmuls f31, f2, f0
    b LACDC4
    LACD98:
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0x1c(r1)
    lfd f1, lbl_80369C28(r0)
    stw r0, 0x18(r1)
    lfs f2, lbl_80369C34(r0)
    lfd f0, 0x18(r1)
    fsubs f0, f0, f1
    fmuls f31, f2, f0
    b LACDC4
    LACDC0:
    lfs f31, lbl_80369C38(r0)
    LACDC4:
    lfs f2, lbl_80369C30(r0)
    fmr f3, f31
    lfs f1, lbl_80369C38(r0)
    li r3, 0x5
    fmr f4, f2
    bl fn_800067BC
    bl fn_8000A258
    lfs f1, lbl_80369C3C(r0)
    lfs f2, lbl_80369C40(r0)
    lfs f3, lbl_80369C44(r0)
    lfs f4, lbl_80369C30(r0)
    bl fn_80009D74
    lfs f0, lbl_80369C48(r0)
    fmuls f31, f0, f31
    fctiwz f0, f31
    stfd f0, 0x18(r1)
    lwz r3, 0x1c(r1)
    bl fn_80009B8C
    bl fn_8000A248
    lwz r3, lbl_8036C480(r0)
    li r4, 0x0
    lwz r0, lbl_8036C484(r0)
    li r5, 0x0
    lwz r27, 0x34(r31)
    stw r0, 0x14(r1)
    lwz r0, 0x30(r31)
    stw r3, 0x10(r1)
    mr r3, r27
    stw r0, 0x10(r1)
    stw r27, 0x14(r1)
    bl fn_8008B464
    lbz r8, 0x45(r31)
    li r3, 0x0
    li r4, 0x64
    li r5, 0x108
    li r6, 0x110
    li r7, 0x0
    bl fn_8008BBF8
    bl fn_8000A258
    lfs f1, lbl_80369C4C(r0)
    bl fn_80009C0C
    bl fn_8000A248
    lis r3, lbl_80312ACC@ha
    li r29, 0x0
    addi r3, r3, lbl_80312ACC@l
    addi r28, r3, 0x80
    LACE7C:
    lwz r4, 0x4(r28)
    addi r30, r28, 0x4
    neg r0, r4
    or r0, r0, r4
    srwi. r0, r0, 31
    beq LACEB4
    mr r3, r27
    bl fn_80093DA8
    lha r5, 0x0(r28)
    mr r4, r3
    lha r6, 0x2(r28)
    mr r3, r30
    subi r5, r5, 0x118
    bl fn_8008D510
    LACEB4:
    addi r29, r29, 0x1
    addi r28, r28, 0x10
    cmpwi r29, 0x8
    blt LACE7C
    bl fn_8000A258
    lfs f1, lbl_80369C50(r0)
    lfs f2, lbl_80369C40(r0)
    lfs f3, lbl_80369C44(r0)
    lfs f4, lbl_80369C30(r0)
    bl fn_80009D74
    fctiwz f0, f31
    stfd f0, 0x18(r1)
    lwz r3, 0x1c(r1)
    bl fn_80009B8C
    bl fn_8000A248
    lwz r0, lbl_8036C480(r0)
    li r4, 0x0
    lwz r6, lbl_8036C484(r0)
    li r5, 0x0
    stw r0, 0x8(r1)
    lwz r3, 0x30(r31)
    lwz r0, 0x34(r31)
    stw r6, 0xc(r1)
    stw r3, 0x8(r1)
    stw r0, 0xc(r1)
    bl fn_8008B464
    lbz r8, 0x45(r31)
    li r3, 0x0
    li r4, 0x64
    li r5, 0x108
    li r6, 0x110
    li r7, 0x0
    bl fn_8008BBF8
    bl fn_8000A258
    lfs f1, lbl_80369C4C(r0)
    bl fn_80009C0C
    bl fn_8000A248
    lis r3, lbl_80312ACC@ha
    li r30, 0x0
    addi r28, r3, lbl_80312ACC@l
    LACF54:
    lwz r4, 0x4(r28)
    addi r29, r28, 0x4
    neg r0, r4
    or r0, r0, r4
    srwi. r0, r0, 31
    beq LACF88
    lwz r3, 0x8(r1)
    bl fn_80093DA8
    lha r5, 0x0(r28)
    mr r4, r3
    lha r6, 0x2(r28)
    mr r3, r29
    bl fn_8008D510
    LACF88:
    addi r30, r30, 0x1
    addi r28, r28, 0x10
    cmpwi r30, 0x8
    blt LACF54
    bl fn_8000A258
    li r3, 0xff
    bl fn_80009B8C
    bl fn_8000A248
    lbz r0, 0x42(r31)
    cmplwi r0, 0x0
    bne LAD1D8
    bl fn_8000A258
    lfs f1, lbl_80369C4C(r0)
    bl fn_80009C0C
    bl fn_8000A248
    lha r6, 0x38(r31)
    extsh. r0, r6
    bge LAD028
    lbz r5, 0x3c(r31)
    lis r3, lbl_80312ACC@ha
    lbz r0, 0x3d(r31)
    addi r4, r3, lbl_80312ACC@l
    extsb r3, r5
    slwi r3, r3, 7
    extsb r0, r0
    add r3, r4, r3
    slwi r0, r0, 4
    lhax r0, r3, r0
    sth r0, 0x38(r31)
    lbz r3, 0x3c(r31)
    lbz r0, 0x3d(r31)
    extsb r3, r3
    slwi r3, r3, 7
    extsb r0, r0
    add r3, r4, r3
    slwi r0, r0, 4
    add r3, r3, r0
    lha r0, 0x2(r3)
    sth r0, 0x3a(r31)
    b LAD0A0
    LAD028:
    lbz r4, 0x3c(r31)
    lis r3, lbl_80312ACC@ha
    lbz r0, 0x3d(r31)
    addi r5, r3, lbl_80312ACC@l
    extsb r3, r4
    slwi r3, r3, 7
    extsb r0, r0
    add r3, r5, r3
    slwi r0, r0, 4
    lhax r0, r3, r0
    add r3, r6, r0
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    sth r0, 0x38(r31)
    lbz r3, 0x3c(r31)
    lbz r0, 0x3d(r31)
    extsb r3, r3
    lha r4, 0x3a(r31)
    slwi r3, r3, 7
    extsb r0, r0
    add r3, r5, r3
    slwi r0, r0, 4
    add r3, r3, r0
    lha r0, 0x2(r3)
    add r3, r4, r0
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    sth r0, 0x3a(r31)
    LAD0A0:
    lbz r4, 0x3e(r31)
    lis r3, lbl_80312ACC@ha
    lbz r0, 0x3f(r31)
    addi r3, r3, lbl_80312ACC@l
    extsb r4, r4
    slwi r4, r4, 7
    extsb r0, r0
    add r4, r3, r4
    slwi r0, r0, 4
    add r3, r4, r0
    lhax r27, r4, r0
    lha r28, 0x2(r3)
    bl fn_8000A258
    lfs f1, lbl_80369C54(r0)
    bl fn_80009C0C
    bl fn_8000A248
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi r0, r3, 24
    lha r3, 0x38(r31)
    cntlzw r0, r0
    lha r4, 0x3a(r31)
    srwi r5, r0, 5
    bl fn_8008BF68
    bl fn_8000A258
    lfs f1, lbl_80369C58(r0)
    bl fn_80009C0C
    bl fn_8000A248
    lbz r0, 0x41(r31)
    cmplwi r0, 0x1
    bne LAD16C
    mr r3, r27
    mr r4, r28
    bl fn_8008BE84
    bl fn_8000A258
    lfs f1, lbl_80369C30(r0)
    bl fn_80009C0C
    bl fn_8000A248
    addi r3, r27, 0x74
    addi r4, r28, 0xd
    li r5, 0xed
    li r6, 0x18
    li r7, 0x19
    li r8, 0x4b
    li r9, 0x0
    bl fn_8008AB7C
    bl fn_8000A258
    lfs f1, lbl_80369C4C(r0)
    bl fn_80009C0C
    bl fn_8000A248
    LAD16C:
    bl fn_8000A258
    lfs f1, lbl_80369C30(r0)
    bl fn_80009C0C
    bl fn_8000A248
    lbz r5, 0x3c(r31)
    lis r3, lbl_80312ACC@ha
    lbz r0, 0x3d(r31)
    addi r4, r3, lbl_80312ACC@l
    extsb r5, r5
    lha r3, 0x3a(r31)
    slwi r5, r5, 7
    extsb r0, r0
    add r6, r4, r5
    addi r4, r3, 0xd
    slwi r0, r0, 4
    li r5, 0xed
    lhax r3, r6, r0
    li r6, 0x18
    li r7, 0x19
    li r8, 0x4b
    addi r3, r3, 0x74
    li r9, 0x1
    bl fn_8008AB7C
    bl fn_8000A258
    lfs f1, lbl_80369C4C(r0)
    bl fn_80009C0C
    bl fn_8000A248
    LAD1D8:
    psq_l f31, 0x48(r1), 0, 0
    lfd f31, 0x40(r1)
    lmw r27, 0x2c(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}
