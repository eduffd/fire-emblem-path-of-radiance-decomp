/* game/monster_80127F8C.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_80127F8C; 95 instructions; 0 local label(s).
   claim: .text       start:0x80127F8C end:0x80128108
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_80007124(...);
extern void fn_800076AC(...);
extern void fn_80007858(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009C0C(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_800102BC(...);
extern void fn_80010B78(...);
extern float lbl_8036A404;
extern double lbl_8036A3C0;

asm void fn_80127F8C(...) {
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
    mr r30, r3
    lwz r3, 0x3c(r4)
    mr r31, r4
    mr r28, r5
    lwz r12, 0x4(r3)
    lwz r12, 0x58(r12)
    mtctr r12
    bctrl
    lfs f1, lbl_8036A404(r0)
    extsh r29, r3
    li r3, -0x1
    bl fn_800102BC
    lwz r5, 0x3c(r31)
    subf r3, r3, r29
    lha r0, 0x32(r28)
    srawi r4, r3, 1
    mr r3, r5
    lwz r12, 0x4(r5)
    add r0, r0, r4
    extsh r28, r0
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    extsh r29, r3
    mr r3, r30
    lwz r12, 0x0(r30)
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    lfs f1, lbl_8036A404(r0)
    li r4, -0x1
    bl fn_80010B78
    subf r5, r3, r29
    lis r0, 0x4330
    srwi r4, r5, 31
    mr r3, r30
    add r4, r4, r5
    lwz r12, 0x0(r30)
    srawi r4, r4, 1
    stw r0, 0x8(r1)
    xoris r0, r4, 0x8000
    lfd f1, lbl_8036A3C0+8(r0)
    stw r0, 0xc(r1)
    mr r4, r31
    lwz r12, 0x4c(r12)
    lfd f0, 0x8(r1)
    fsubs f31, f0, f1
    mtctr r12
    bctrl
    li r3, 0x6
    bl fn_80007898
    xoris r3, r28, 0x8000
    lis r0, 0x4330
    stw r3, 0x14(r1)
    fmr f1, f31
    lfd f2, lbl_8036A3C0+8(r0)
    stw r0, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f2, f0, f2
    bl fn_80007858
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl fn_800076AC
    mr r3, r30
    lwz r12, 0x0(r30)
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    bl fn_80007124
    bl fn_80007884
    bl fn_8000A258
    lfs f1, lbl_8036A404(r0)
    bl fn_80009C0C
    bl fn_8000A248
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
