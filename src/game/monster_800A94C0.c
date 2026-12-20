/* game/monster_800A94C0.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_800A94C0; 94 instructions; 0 local label(s).
   claim: .text       start:0x800A94C0 end:0x800A9638
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void GXGetTexObjHeight(...);
extern void GXGetTexObjWidth(...);
extern void fn_80007124(...);
extern void fn_800076AC(...);
extern void fn_800077D8(...);
extern void fn_80007858(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009C0C(...);
extern void fn_8000A174(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_80010B78(...);
extern void fn_8006ECCC(...);
extern int lbl_803674F0;
extern float lbl_80369BA8;
extern float lbl_80369BB0;
extern float lbl_80369C14;
extern float lbl_80369C18;
extern double lbl_80369BF8;
extern double lbl_80369C00;

asm void fn_800A94C0(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    stfd f31, 0x50(r1)
    psq_st f31, 0x58(r1), 0, 0
    stw r31, 0x4c(r1)
    lwz r12, 0x4(r3)
    mr r31, r3
    lwz r12, 0x7c(r12)
    mtctr r12
    bctrl
    lwz r3, lbl_803674F0(r0)
    addi r4, r1, 0x8
    li r5, 0x15
    bl fn_8006ECCC
    addi r3, r1, 0x8
    bl GXGetTexObjWidth
    sth r3, 0x28(r1)
    addi r3, r1, 0x8
    bl GXGetTexObjHeight
    sth r3, 0x2a(r1)
    bl fn_8000A258
    addi r3, r1, 0x8
    li r4, 0x10
    bl fn_8000A174
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lhz r4, 0x28(r1)
    lis r3, 0x4330
    lhz r0, 0x2a(r1)
    stw r4, 0x34(r1)
    lfs f1, lbl_80369BA8(r0)
    stw r3, 0x30(r1)
    lfd f4, lbl_80369BF8(r0)
    fmr f2, f1
    lfd f0, 0x30(r1)
    stw r0, 0x3c(r1)
    fsubs f3, f0, f4
    stw r3, 0x38(r1)
    lfd f0, 0x38(r1)
    fsubs f4, f0, f4
    bl fn_800077D8
    bl fn_80007884
    bl fn_8000A258
    lfs f1, lbl_80369C14(r0)
    bl fn_80009C0C
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A174
    bl fn_8000A248
    mr r3, r31
    lwz r12, 0x4(r31)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    lfs f1, lbl_80369BB0(r0)
    li r4, -0x1
    bl fn_80010B78
    srwi r4, r3, 31
    lis r0, 0x4330
    add r3, r4, r3
    stw r0, 0x40(r1)
    srawi r0, r3, 1
    lfd f1, lbl_80369C00(r0)
    subfic r0, r0, 0xb3
    li r3, 0x6
    xoris r0, r0, 0x8000
    stw r0, 0x44(r1)
    lfd f0, 0x40(r1)
    fsubs f31, f0, f1
    bl fn_80007898
    fmr f1, f31
    lfs f2, lbl_80369C18(r0)
    bl fn_80007858
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl fn_800076AC
    mr r3, r31
    lwz r12, 0x4(r31)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    bl fn_80007124
    bl fn_80007884
    psq_l f31, 0x58(r1), 0, 0
    lwz r0, 0x64(r1)
    lfd f31, 0x50(r1)
    lwz r31, 0x4c(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}
