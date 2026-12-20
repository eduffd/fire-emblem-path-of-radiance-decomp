/* game/gutil_80074F20.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_80074F20; 110 instructions; 1 local label(s).
   claim: .text       start:0x80074F20 end:0x800750D8
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_80009B8C(...);
extern void fn_80009C0C(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_800102BC(...);
extern void fn_80023EE0(...);
extern void fn_8007149C(...);
extern void fn_80071740(...);
extern void fn_8008AB7C(...);
extern void fn_8008FFB0(...);
extern unsigned char lbl_8026C0B8[];
extern float lbl_80369378;
extern float lbl_8036937C;
extern float lbl_80369380;
extern float lbl_80369384;
extern float lbl_80369390;
extern float lbl_80369394;
extern float lbl_80369398;
extern float lbl_8036939C;
extern double lbl_803693A0;

asm void fn_80074F20(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stfd f31, 0x30(r1)
    psq_st f31, 0x38(r1), 0, 0
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    stw r28, 0x20(r1)
    mr r30, r4
    mr r28, r3
    mr r3, r30
    bl fn_80023EE0
    li r0, 0x0
    fmr f31, f1
    sth r0, 0x30(r30)
    sth r0, 0x32(r30)
    bl fn_8000A258
    lfs f0, lbl_80369378(r0)
    fmuls f0, f0, f31
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r3, 0xc(r1)
    bl fn_80009B8C
    bl fn_8000A248
    lfs f0, lbl_8036937C(r0)
    mr r3, r28
    lfs f2, lbl_80369380(r0)
    fmadds f31, f0, f31, f0
    lwz r4, 0xc(r28)
    fmr f1, f31
    bl fn_80071740
    fmr f1, f31
    lfs f2, lbl_80369384(r0)
    lwz r5, 0xc(r28)
    mr r3, r28
    mr r4, r30
    li r6, 0x0
    bl fn_8007149C
    lha r0, 0x3a(r30)
    cmpwi r0, 0x5
    blt L75090
    bl fn_8000A258
    lfs f1, lbl_80369390(r0)
    bl fn_80009C0C
    bl fn_8000A248
    mr r3, r28
    lwz r12, 0x4(r28)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    extsh r3, r3
    lis r0, 0x4330
    xoris r4, r3, 0x8000
    stw r0, 0x8(r1)
    lfd f3, lbl_803693A0(r0)
    li r3, -0x1
    stw r4, 0xc(r1)
    lfs f0, lbl_80369398(r0)
    lfd f2, 0x8(r1)
    lfs f1, lbl_80369394(r0)
    fsubs f2, f2, f3
    fmuls f0, f0, f2
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r29, 0x14(r1)
    bl fn_800102BC
    srwi r0, r3, 31
    lha r31, 0x3a(r30)
    add r0, r0, r3
    mr r3, r28
    lwz r12, 0x4(r28)
    srawi r30, r0, 1
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    extsh r3, r3
    mr r5, r29
    srwi r0, r3, 31
    add r4, r31, r30
    add r0, r0, r3
    li r6, 0x17
    srawi r3, r0, 1
    li r7, 0x19
    addi r3, r3, 0x28
    li r8, 0x4b
    li r9, 0x1
    bl fn_8008AB7C
    bl fn_8000A258
    lfs f1, lbl_8036939C(r0)
    bl fn_80009C0C
    bl fn_8000A248
    L75090:
    lis r4, lbl_8026C0B8@ha
    li r3, 0x138
    addi r7, r4, lbl_8026C0B8@l
    li r4, 0xa0
    addi r5, r7, 0x1a1
    addi r6, r7, 0x1a7
    addi r7, r7, 0x1ad
    bl fn_8008FFB0
    psq_l f31, 0x38(r1), 0, 0
    lwz r0, 0x44(r1)
    lfd f31, 0x30(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    lwz r28, 0x20(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}
