/* game/monster_8018B434.s whole-unit asm->C conversion (predicate campaign).
   4 fn(s): fn_8018B434, fn_8018B698, fn_8018B6A4, fn_8018B6DC; 264 instructions; 2 local label(s).
   claim: .text       start:0x8018B434 end:0x8018B854
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8000C188(...);
extern void fn_80059EB8(...);
extern void fn_80059F64(...);
extern void fn_8005F7B0(...);
extern void fn_8005F7E0(...);
extern float lbl_8036ACEC;
extern float lbl_8036AD44;
extern double lbl_8036ACD8;
extern double lbl_8036AD08;

asm void fn_8018B434(...) {
    nofralloc
    stwu r1, -0xc0(r1)
    mflr r0
    lis r5, 0x4330
    lfd f2, lbl_8036AD08+8(r0)
    stw r0, 0xc4(r1)
    lfd f4, lbl_8036ACD8+8(r0)
    stw r31, 0xbc(r1)
    stw r30, 0xb8(r1)
    mr r30, r3
    lwz r3, 0x40(r3)
    stw r5, 0x10(r1)
    addi r0, r3, 0x1
    stw r0, 0x40(r30)
    lbz r6, 0x34(r30)
    lbz r4, 0x38(r30)
    stw r6, 0x14(r1)
    lwz r3, 0x3c(r30)
    lfd f0, 0x10(r1)
    lwz r0, 0x40(r30)
    xoris r3, r3, 0x8000
    stw r4, 0x1c(r1)
    fsubs f1, f0, f2
    xoris r0, r0, 0x8000
    lwz r6, 0x30(r30)
    stw r5, 0x18(r1)
    lwz r4, 0x24(r6)
    addi r31, r6, 0x1c
    lfd f0, 0x18(r1)
    stw r3, 0x24(r1)
    fsubs f2, f0, f2
    stw r5, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r0, 0x2c(r1)
    fsubs f3, f0, f4
    stw r5, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r4, 0x8(r1)
    fsubs f4, f0, f4
    bl fn_80059F64
    lbz r6, 0x35(r30)
    lis r5, 0x4330
    fctiwz f0, f1
    lbz r4, 0x39(r30)
    stw r6, 0x3c(r1)
    lwz r3, 0x3c(r30)
    stfd f0, 0x30(r1)
    lwz r0, 0x40(r30)
    xoris r3, r3, 0x8000
    stw r5, 0x38(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_8036AD08+8(r0)
    lfd f0, 0x38(r1)
    stw r4, 0x44(r1)
    fsubs f1, f0, f2
    lfd f4, lbl_8036ACD8+8(r0)
    stw r5, 0x40(r1)
    lwz r7, 0x34(r1)
    lfd f0, 0x40(r1)
    stw r3, 0x4c(r1)
    fsubs f2, f0, f2
    stw r5, 0x48(r1)
    lfd f0, 0x48(r1)
    stw r0, 0x54(r1)
    fsubs f3, f0, f4
    stw r5, 0x50(r1)
    lfd f0, 0x50(r1)
    stb r7, 0x8(r1)
    fsubs f4, f0, f4
    bl fn_80059F64
    lbz r6, 0x36(r30)
    lis r5, 0x4330
    fctiwz f0, f1
    lbz r4, 0x3a(r30)
    stw r6, 0x64(r1)
    lwz r3, 0x3c(r30)
    stfd f0, 0x58(r1)
    lwz r0, 0x40(r30)
    xoris r3, r3, 0x8000
    stw r5, 0x60(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_8036AD08+8(r0)
    lfd f0, 0x60(r1)
    stw r4, 0x6c(r1)
    fsubs f1, f0, f2
    lfd f4, lbl_8036ACD8+8(r0)
    stw r5, 0x68(r1)
    lwz r7, 0x5c(r1)
    lfd f0, 0x68(r1)
    stw r3, 0x74(r1)
    fsubs f2, f0, f2
    stw r5, 0x70(r1)
    lfd f0, 0x70(r1)
    stw r0, 0x7c(r1)
    fsubs f3, f0, f4
    stw r5, 0x78(r1)
    lfd f0, 0x78(r1)
    stb r7, 0x9(r1)
    fsubs f4, f0, f4
    bl fn_80059F64
    lbz r6, 0x37(r30)
    lis r5, 0x4330
    fctiwz f0, f1
    lbz r4, 0x3b(r30)
    stw r6, 0x8c(r1)
    lwz r3, 0x3c(r30)
    stfd f0, 0x80(r1)
    lwz r0, 0x40(r30)
    xoris r3, r3, 0x8000
    stw r5, 0x88(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_8036AD08+8(r0)
    lfd f0, 0x88(r1)
    stw r4, 0x94(r1)
    fsubs f1, f0, f2
    lfd f4, lbl_8036ACD8+8(r0)
    stw r5, 0x90(r1)
    lwz r7, 0x84(r1)
    lfd f0, 0x90(r1)
    stw r3, 0x9c(r1)
    fsubs f2, f0, f2
    stw r5, 0x98(r1)
    lfd f0, 0x98(r1)
    stw r0, 0xa4(r1)
    fsubs f3, f0, f4
    stw r5, 0xa0(r1)
    lfd f0, 0xa0(r1)
    stb r7, 0xa(r1)
    fsubs f4, f0, f4
    bl fn_80059F64
    fctiwz f0, f1
    lbz r4, 0x8(r1)
    lbz r5, 0x9(r1)
    mr r3, r31
    lbz r6, 0xa(r1)
    stfd f0, 0xa8(r1)
    lwz r0, 0xac(r1)
    stb r0, 0xb(r1)
    bl fn_8005F7E0
    lbz r4, 0xb(r1)
    mr r3, r31
    bl fn_8005F7B0
    lwz r3, 0x40(r30)
    lwz r0, 0x3c(r30)
    cmpw r3, r0
    blt L8B680
    mr r3, r30
    bl fn_8000C188
    L8B680:
    lwz r0, 0xc4(r1)
    lwz r31, 0xbc(r1)
    lwz r30, 0xb8(r1)
    mtlr r0
    addi r1, r1, 0xc0
    blr
}

asm void fn_8018B698(...) {
    nofralloc
    li r0, 0x0
    stw r0, 0x40(r3)
    blr
}

asm void fn_8018B6A4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r6, r3
    stw r0, 0x14(r1)
    lwz r3, 0x30(r3)
    lbz r4, 0x34(r6)
    lbz r5, 0x35(r6)
    addi r3, r3, 0x1c
    lbz r6, 0x36(r6)
    bl fn_8005F7E0
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8018B6DC(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    stw r0, 0x74(r1)
    stfd f31, 0x60(r1)
    psq_st f31, 0x68(r1), 0, 0
    stw r31, 0x5c(r1)
    stw r30, 0x58(r1)
    stw r29, 0x54(r1)
    mr r29, r3
    lwz r4, 0x44(r3)
    lwz r5, 0x30(r3)
    addi r0, r4, 0x1
    stw r0, 0x44(r3)
    addi r31, r5, 0x1c
    lwz r0, 0x44(r3)
    lwz r4, 0x40(r3)
    cmpw r0, r4
    blt L8B72C
    stw r4, 0x44(r29)
    bl fn_8000C188
    L8B72C:
    lfs f1, lbl_8036ACEC(r0)
    lfs f2, lbl_8036AD44(r0)
    lwz r3, 0x40(r29)
    lwz r4, 0x44(r29)
    bl fn_80059EB8
    lbz r4, 0x34(r29)
    lis r3, 0x4330
    lbz r0, 0x38(r29)
    fmr f31, f1
    stw r4, 0xc(r1)
    lfd f2, lbl_8036AD08+8(r0)
    stw r3, 0x8(r1)
    fmr f4, f31
    lfs f3, lbl_8036AD44(r0)
    lfd f0, 0x8(r1)
    stw r0, 0x14(r1)
    fsubs f1, f0, f2
    stw r3, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f2, f0, f2
    bl fn_80059F64
    lbz r4, 0x35(r29)
    lis r3, 0x4330
    lbz r0, 0x39(r29)
    fctiwz f1, f1
    stw r4, 0x24(r1)
    fmr f4, f31
    lfd f2, lbl_8036AD08+8(r0)
    stw r3, 0x20(r1)
    lfs f3, lbl_8036AD44(r0)
    lfd f0, 0x20(r1)
    stfd f1, 0x18(r1)
    fsubs f1, f0, f2
    stw r0, 0x2c(r1)
    lwz r30, 0x1c(r1)
    stw r3, 0x28(r1)
    lfd f0, 0x28(r1)
    fsubs f2, f0, f2
    bl fn_80059F64
    lbz r4, 0x36(r29)
    lis r3, 0x4330
    lbz r0, 0x3a(r29)
    fctiwz f1, f1
    stw r4, 0x3c(r1)
    fmr f4, f31
    lfd f2, lbl_8036AD08+8(r0)
    stw r3, 0x38(r1)
    lfs f3, lbl_8036AD44(r0)
    lfd f0, 0x38(r1)
    stfd f1, 0x30(r1)
    fsubs f1, f0, f2
    stw r0, 0x44(r1)
    lwz r29, 0x34(r1)
    stw r3, 0x40(r1)
    lfd f0, 0x40(r1)
    fsubs f2, f0, f2
    bl fn_80059F64
    fctiwz f0, f1
    mr r3, r31
    clrlwi r4, r30, 24
    clrlwi r5, r29, 24
    stfd f0, 0x48(r1)
    lwz r0, 0x4c(r1)
    clrlwi r6, r0, 24
    bl fn_8005F7E0
    psq_l f31, 0x68(r1), 0, 0
    lwz r0, 0x74(r1)
    lfd f31, 0x60(r1)
    lwz r31, 0x5c(r1)
    lwz r30, 0x58(r1)
    lwz r29, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}
