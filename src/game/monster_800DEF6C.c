/* game/monster_800DEF6C.s whole-unit asm->C conversion (predicate campaign).
   5 fn(s): fn_800DEF6C, fn_800DF110, fn_800DF258, fn_800DF298, fn_800DF2D8; 297 instructions; 16 local label(s).
   claim: .text       start:0x800DEF6C end:0x800DF410
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_80059500(...);
extern void fn_800C42D8(...);
extern void fn_800C93EC(...);
extern void fn_800D6C1C(...);
extern void fn_802032CC(...);
extern void fn_8022CF78(...);
extern void fprintf(...);
extern void memcpy(...);
extern void strcmp(...);
extern unsigned char __files[];
extern unsigned char lbl_80271860[];
extern char lbl_80366E58;
extern float lbl_80369EA0;
extern double lbl_80369EA8;

asm void fn_800DEF6C(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    li r0, -0x2
    stmw r22, 0x8(r1)
    mr r23, r3
    mr r24, r4
    mr r25, r5
    mr r26, r6
    mr r27, r7
    lwz r3, 0x0(r3)
    cmplw r3, r0
    ble LDEFC4
    lis r4, __files@ha
    lis r3, lbl_80271860@ha
    addi r5, r4, __files@l
    addi r4, r3, lbl_80271860@l
    addi r3, r5, 0xa0
    addi r4, r4, 0x1b0
    crxor 6, 6, 6
    bl fprintf
    bl fn_8022CF78
    LDEFC4:
    li r3, 0x1c
    bl fn_800C42D8
    mr. r31, r3
    bne LDEFF8
    lis r4, __files@ha
    lis r3, lbl_80271860@ha
    addi r5, r4, __files@l
    addi r4, r3, lbl_80271860@l
    addi r3, r5, 0xa0
    addi r4, r4, 0x152
    crxor 6, 6, 6
    bl fprintf
    bl fn_8022CF78
    LDEFF8:
    addic. r30, r31, 0xc
    beq LDF0A4
    lwz r3, 0x4(r27)
    li r0, 0x0
    lwz r28, 0x8(r27)
    stw r3, 0x4(r30)
    lwz r3, 0x0(r27)
    stw r0, 0x8(r30)
    add r3, r28, r3
    stw r0, 0x0(r30)
    cmplw r28, r3
    stw r0, 0x4(r30)
    beq LDF09C
    subf r29, r28, r3
    clrlwi r3, r29, 30
    addi r0, r29, 0x3
    subf r0, r3, r0
    stw r0, 0x4(r30)
    lwz r3, 0x4(r30)
    addi r3, r3, 0x1
    bl fn_800C42D8
    mr. r22, r3
    bne LDF078
    lis r4, __files@ha
    lis r3, lbl_80271860@ha
    addi r5, r4, __files@l
    addi r4, r3, lbl_80271860@l
    addi r3, r5, 0xa0
    addi r4, r4, 0x152
    crxor 6, 6, 6
    bl fprintf
    bl fn_8022CF78
    LDF078:
    stw r22, 0x8(r30)
    mr r4, r28
    mr r5, r29
    lwz r3, 0x8(r30)
    bl memcpy
    stw r29, 0x0(r30)
    lbz r0, lbl_80366E58(r0)
    lwz r3, 0x8(r30)
    stbx r0, r3, r29
    LDF09C:
    lwz r0, 0xc(r27)
    stw r0, 0xc(r30)
    LDF0A4:
    li r3, 0x0
    clrlwi. r0, r25, 24
    stw r3, 0x4(r31)
    stw r3, 0x0(r31)
    lwz r0, 0x8(r31)
    clrlwi r0, r0, 31
    or r0, r24, r0
    stw r0, 0x8(r31)
    beq LDF0D0
    stw r31, 0x0(r24)
    b LDF0D4
    LDF0D0:
    stw r31, 0x4(r24)
    LDF0D4:
    lwz r4, 0x0(r23)
    mr r3, r31
    addi r0, r4, 0x1
    stw r0, 0x0(r23)
    lwz r4, 0x4(r23)
    bl fn_800D6C1C
    clrlwi. r0, r26, 24
    beq LDF0F8
    stw r31, 0xc(r23)
    LDF0F8:
    mr r3, r31
    lmw r22, 0x8(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800DF110(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    cmpwi r4, 0x0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r3
    bne LDF148
    stfs f1, 0x30(r31)
    stfs f2, 0x34(r31)
    stfs f3, 0x38(r31)
    stfs f1, 0x3c(r31)
    stfs f2, 0x40(r31)
    stfs f3, 0x44(r31)
    b LDF178
    LDF148:
    lfs f0, 0x3c(r31)
    stfs f0, 0x30(r31)
    lfs f0, 0x40(r31)
    stfs f0, 0x34(r31)
    lfs f0, 0x44(r31)
    stfs f0, 0x38(r31)
    lfs f0, 0x0(r31)
    stfs f0, 0x3c(r31)
    lfs f0, 0x4(r31)
    stfs f0, 0x40(r31)
    lfs f0, 0x8(r31)
    stfs f0, 0x44(r31)
    LDF178:
    stfs f1, 0x48(r31)
    xoris r3, r4, 0x8000
    lis r0, 0x4330
    lfd f7, lbl_80369EA8(r0)
    stfs f2, 0x4c(r31)
    cmpwi r4, 0x0
    stfs f3, 0x50(r31)
    stfs f4, 0x54(r31)
    stfs f5, 0x58(r31)
    stfs f6, 0x5c(r31)
    stfs f1, 0xc(r31)
    stfs f2, 0x10(r31)
    stfs f3, 0x14(r31)
    stw r3, 0x24(r1)
    stw r0, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r4, 0x2c(r31)
    fsubs f0, f0, f7
    stfs f0, 0x18(r31)
    bne LDF1E4
    lfs f0, 0xc(r31)
    stfs f0, 0x0(r31)
    lfs f0, 0x10(r31)
    stfs f0, 0x4(r31)
    lfs f0, 0x14(r31)
    stfs f0, 0x8(r31)
    b LDF244
    LDF1E4:
    lfs f0, 0x0(r31)
    addi r3, r1, 0x8
    addi r4, r1, 0x14
    stfs f0, 0x14(r1)
    lfs f0, 0x4(r31)
    stfs f0, 0x18(r1)
    lfs f0, 0x8(r31)
    stfs f0, 0x1c(r1)
    lfs f0, 0xc(r31)
    stfs f0, 0x8(r1)
    lfs f0, 0x10(r31)
    stfs f0, 0xc(r1)
    lfs f0, 0x14(r31)
    stfs f0, 0x10(r1)
    bl fn_802032CC
    lfs f0, lbl_80369EA0(r0)
    fcmpu cr0, f0, f1
    bne LDF238
    li r0, 0x0
    stw r0, 0x2c(r31)
    b LDF244
    LDF238:
    lfs f0, 0x18(r31)
    fdivs f0, f1, f0
    stfs f0, 0x1c(r31)
    LDF244:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800DF258(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    addi r3, r3, 0x10
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    bl fn_800C93EC
    mr r4, r31
    bl strcmp
    cntlzw r0, r3
    lwz r31, 0xc(r1)
    srwi r3, r0, 5
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800DF298(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    addi r3, r3, 0x4
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    bl fn_800C93EC
    mr r4, r31
    bl strcmp
    cntlzw r0, r3
    lwz r31, 0xc(r1)
    srwi r3, r0, 5
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800DF2D8(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stfd f31, 0x20(r1)
    psq_st f31, 0x28(r1), 0, 0
    stw r31, 0x1c(r1)
    mr r31, r3
    lwz r0, 0x2c(r3)
    cmpwi r0, 0x0
    ble LDF3F4
    lfs f1, 0x0(r31)
    lfs f0, 0xc(r31)
    fcmpu cr0, f1, f0
    bne LDF33C
    lfs f1, 0x4(r31)
    lfs f0, 0x10(r31)
    fcmpu cr0, f1, f0
    bne LDF33C
    lfs f1, 0x8(r31)
    lfs f0, 0x14(r31)
    fcmpu cr0, f1, f0
    bne LDF33C
    li r0, 0x0
    stw r0, 0x2c(r31)
    b LDF3F4
    LDF33C:
    lwz r3, 0x2c(r31)
    subi r0, r3, 0x1
    stw r0, 0x2c(r31)
    lwz r0, 0x2c(r31)
    cmpwi r0, 0x0
    bgt LDF378
    li r0, 0x0
    stw r0, 0x2c(r31)
    lfs f0, 0xc(r31)
    stfs f0, 0x0(r31)
    lfs f0, 0x10(r31)
    stfs f0, 0x4(r31)
    lfs f0, 0x14(r31)
    stfs f0, 0x8(r31)
    b LDF3F4
    LDF378:
    xoris r3, r0, 0x8000
    lis r0, 0x4330
    stw r3, 0xc(r1)
    lfd f2, lbl_80369EA8(r0)
    stw r0, 0x8(r1)
    lfs f5, 0x18(r31)
    lfd f0, 0x8(r1)
    lfs f1, 0x30(r31)
    fsubs f0, f0, f2
    lfs f2, 0x3c(r31)
    lfs f3, 0x48(r31)
    lfs f4, 0x54(r31)
    fsubs f0, f5, f0
    fdivs f31, f0, f5
    fmr f5, f31
    bl fn_80059500
    stfs f1, 0x0(r31)
    fmr f5, f31
    lfs f1, 0x34(r31)
    lfs f2, 0x40(r31)
    lfs f3, 0x4c(r31)
    lfs f4, 0x58(r31)
    bl fn_80059500
    stfs f1, 0x4(r31)
    fmr f5, f31
    lfs f1, 0x38(r31)
    lfs f2, 0x44(r31)
    lfs f3, 0x50(r31)
    lfs f4, 0x5c(r31)
    bl fn_80059500
    stfs f1, 0x8(r31)
    LDF3F4:
    psq_l f31, 0x28(r1), 0, 0
    lwz r0, 0x34(r1)
    lfd f31, 0x20(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}
