/* game/monster_8018B010.s whole-unit asm->C conversion (predicate campaign).
   2 fn(s): fn_8018B010, fn_8018B060; 173 instructions; 3 local label(s).
   claim: .text       start:0x8018B010 end:0x8018B2C4
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8000C188(...);
extern void fn_80050BCC(...);
extern void fn_80059F64(...);
extern void fn_80059F78(...);
extern void fn_8005A028(...);
extern float lbl_8036ACEC;
extern float lbl_8036AD00;
extern float lbl_8036AD3C;
extern double lbl_8036ACD8;

asm void fn_8018B010(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0xff
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r3, 0x30(r3)
    bl fn_80050BCC
    lfs f2, 0x48(r31)
    lfs f1, 0x44(r31)
    lwz r3, 0x30(r31)
    lfs f0, 0x40(r31)
    stfs f0, 0x4(r3)
    stfs f1, 0x8(r3)
    stfs f2, 0xc(r3)
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8018B060(...) {
    nofralloc
    stwu r1, -0xb0(r1)
    mflr r0
    stw r0, 0xb4(r1)
    stfd f31, 0xa0(r1)
    psq_st f31, 0xa8(r1), 0, 0
    stfd f30, 0x90(r1)
    psq_st f30, 0x98(r1), 0, 0
    stfd f29, 0x80(r1)
    psq_st f29, 0x88(r1), 0, 0
    stw r31, 0x7c(r1)
    stw r30, 0x78(r1)
    mr r30, r3
    lwz r4, 0x50(r3)
    addi r0, r4, 0x1
    stw r0, 0x50(r3)
    lwz r0, 0x50(r3)
    lwz r4, 0x54(r3)
    cmpw r0, r4
    blt L8B0B4
    stw r4, 0x50(r30)
    bl fn_8000C188
    L8B0B4:
    lwz r5, 0x54(r30)
    lis r4, 0x4330
    lwz r0, 0x50(r30)
    li r3, 0x2
    xoris r5, r5, 0x8000
    stw r4, 0x8(r1)
    xoris r0, r0, 0x8000
    lfd f4, lbl_8036ACD8+8(r0)
    stw r5, 0xc(r1)
    lfs f1, lbl_8036ACEC(r0)
    lfd f0, 0x8(r1)
    stw r0, 0x14(r1)
    fsubs f3, f0, f4
    lfs f2, lbl_8036AD00(r0)
    stw r4, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f4, f0, f4
    bl fn_80059F78
    lwz r4, 0x54(r30)
    lis r3, 0x4330
    lwz r0, 0x50(r30)
    fctiwz f2, f1
    xoris r4, r4, 0x8000
    stw r3, 0x20(r1)
    xoris r0, r0, 0x8000
    lfd f4, lbl_8036ACD8+8(r0)
    stw r4, 0x24(r1)
    lfs f1, 0x34(r30)
    lfd f0, 0x20(r1)
    stfd f2, 0x18(r1)
    fsubs f3, f0, f4
    lfs f2, 0x40(r30)
    stw r0, 0x2c(r1)
    lwz r31, 0x1c(r1)
    stw r3, 0x28(r1)
    lfd f0, 0x28(r1)
    fsubs f4, f0, f4
    bl fn_80059F64
    lwz r4, 0x54(r30)
    lis r3, 0x4330
    lwz r0, 0x50(r30)
    fmr f31, f1
    xoris r4, r4, 0x8000
    stw r3, 0x30(r1)
    xoris r0, r0, 0x8000
    lfd f4, lbl_8036ACD8+8(r0)
    stw r4, 0x34(r1)
    lfs f1, 0x38(r30)
    lfd f0, 0x30(r1)
    stw r0, 0x3c(r1)
    fsubs f3, f0, f4
    lfs f2, 0x44(r30)
    stw r3, 0x38(r1)
    lfd f0, 0x38(r1)
    fsubs f4, f0, f4
    bl fn_80059F64
    lwz r4, 0x54(r30)
    lis r3, 0x4330
    lwz r0, 0x50(r30)
    fmr f29, f1
    xoris r4, r4, 0x8000
    stw r3, 0x40(r1)
    xoris r0, r0, 0x8000
    lfd f4, lbl_8036ACD8+8(r0)
    stw r4, 0x44(r1)
    lfs f1, 0x3c(r30)
    lfd f0, 0x40(r1)
    stw r0, 0x4c(r1)
    fsubs f3, f0, f4
    lfs f2, 0x48(r30)
    stw r3, 0x48(r1)
    lfd f0, 0x48(r1)
    fsubs f4, f0, f4
    bl fn_80059F64
    lwz r0, 0x54(r30)
    lis r4, 0x4330
    lwz r5, 0x50(r30)
    fmr f30, f1
    xoris r3, r0, 0x8000
    stw r4, 0x50(r1)
    xoris r0, r5, 0x8000
    lfd f4, lbl_8036ACD8+8(r0)
    stw r3, 0x54(r1)
    lfs f2, lbl_8036ACD8(r0)
    lfd f0, 0x50(r1)
    stw r0, 0x5c(r1)
    fsubs f1, f0, f4
    stw r4, 0x58(r1)
    lfd f0, 0x58(r1)
    fmuls f3, f2, f1
    fsubs f0, f0, f4
    fcmpo cr0, f0, f3
    bge L8B250
    stw r0, 0x64(r1)
    li r3, 0x2
    lfs f1, lbl_8036ACEC(r0)
    stw r4, 0x60(r1)
    lfs f2, lbl_8036AD3C(r0)
    lfd f0, 0x60(r1)
    fsubs f4, f0, f4
    bl fn_8005A028
    fadds f30, f30, f1
    b L8B278
    L8B250:
    stw r0, 0x6c(r1)
    li r3, 0x2
    lfs f1, lbl_8036AD3C(r0)
    stw r4, 0x68(r1)
    lfs f2, lbl_8036ACEC(r0)
    lfd f0, 0x68(r1)
    fsubs f0, f0, f4
    fsubs f4, f0, f3
    bl fn_80059F78
    fadds f30, f30, f1
    L8B278:
    lwz r3, 0x30(r30)
    mr r4, r31
    bl fn_80050BCC
    lwz r3, 0x30(r30)
    stfs f31, 0x4(r3)
    stfs f29, 0x8(r3)
    stfs f30, 0xc(r3)
    psq_l f31, 0xa8(r1), 0, 0
    lfd f31, 0xa0(r1)
    psq_l f30, 0x98(r1), 0, 0
    lfd f30, 0x90(r1)
    psq_l f29, 0x88(r1), 0, 0
    lfd f29, 0x80(r1)
    lwz r31, 0x7c(r1)
    lwz r0, 0xb4(r1)
    lwz r30, 0x78(r1)
    mtlr r0
    addi r1, r1, 0xb0
    blr
}
