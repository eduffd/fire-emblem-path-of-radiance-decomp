/* game/monster_800A9E10.s whole-unit asm->C conversion (predicate campaign).
   2 fn(s): fn_800A9EA0, fn_800AA078; 165 instructions; 0 local label(s).
   claim: .text       start:0x800A9EA0 end:0x800AA134
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_80006220(...);
extern void fn_80007124(...);
extern void fn_8000727C(...);
extern void fn_800076AC(...);
extern void fn_80007858(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009D74(...);
extern void fn_8000A174(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_8000CEE4(...);
extern void fn_80016DE0(...);
extern void fn_80019ED0(...);
extern void fn_8014D2B0(...);
extern void fn_8014D698(...);
extern void fn_801662F0(...);
extern void sprintf(...);
extern unsigned char lbl_8026E470[];
extern unsigned char lbl_80330708[];
extern unsigned char lbl_80331FB8[];
extern float lbl_80369BB0;
extern float lbl_80369C20;
extern float lbl_80369C24;
extern double lbl_80369C00;

asm void fn_800A9EA0(...) {
    nofralloc
    stwu r1, -0x90(r1)
    mflr r0
    stw r0, 0x94(r1)
    stw r31, 0x8c(r1)
    mr r31, r5
    stw r30, 0x88(r1)
    mr r30, r3
    stw r29, 0x84(r1)
    mr r29, r4
    bl fn_8000A258
    lwz r3, 0x3c(r29)
    lwz r12, 0x4(r3)
    lwz r12, 0x6c(r12)
    mtctr r12
    bctrl
    lha r4, 0x30(r29)
    lis r3, 0x4330
    lha r0, 0x32(r29)
    xoris r4, r4, 0x8000
    lfs f0, lbl_80369C20(r0)
    stw r4, 0x4c(r1)
    xoris r0, r0, 0x8000
    fsubs f3, f1, f0
    lfd f2, lbl_80369C00(r0)
    stw r3, 0x48(r1)
    lfs f4, lbl_80369BB0(r0)
    lfd f0, 0x48(r1)
    stw r0, 0x54(r1)
    fsubs f1, f0, f2
    stw r3, 0x50(r1)
    lfd f0, 0x50(r1)
    fsubs f2, f0, f2
    bl fn_80009D74
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A174
    bl fn_8000A248
    li r3, 0x5
    bl fn_80007898
    lha r4, 0x30(r31)
    lis r3, 0x4330
    lha r0, 0x32(r31)
    xoris r4, r4, 0x8000
    stw r3, 0x58(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_80369C00(r0)
    stw r4, 0x5c(r1)
    lfd f0, 0x58(r1)
    stw r0, 0x64(r1)
    fsubs f1, f0, f2
    stw r3, 0x60(r1)
    lfd f0, 0x60(r1)
    fsubs f2, f0, f2
    bl fn_80007858
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl fn_800076AC
    lwz r3, 0x34(r31)
    mr r4, r31
    lwz r12, 0x0(r3)
    lwz r12, 0x18(r12)
    mtctr r12
    bctrl
    bl fn_80007124
    lfs f1, lbl_80369C24(r0)
    bl fn_8000727C
    bl fn_80007884
    lbz r3, 0x4(r30)
    extsb r3, r3
    bl fn_80019ED0
    lwz r30, 0x4(r3)
    lbz r29, 0x3c(r3)
    bl fn_801662F0
    lis r4, lbl_8026E470@ha
    mr r7, r3
    addi r4, r4, lbl_8026E470@l
    mr r5, r29
    mr r6, r30
    addi r3, r1, 0x8
    addi r4, r4, 0x213
    crxor 6, 6, 6
    bl sprintf
    li r3, 0x5
    bl fn_80007898
    lha r4, 0x30(r31)
    lis r3, 0x4330
    lha r0, 0x32(r31)
    xoris r4, r4, 0x8000
    stw r3, 0x68(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_80369C00(r0)
    stw r4, 0x6c(r1)
    lfd f0, 0x68(r1)
    stw r0, 0x74(r1)
    fsubs f1, f0, f2
    stw r3, 0x70(r1)
    lfd f0, 0x70(r1)
    fsubs f2, f0, f2
    bl fn_80007858
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl fn_800076AC
    addi r3, r1, 0x8
    bl fn_80007124
    lfs f1, lbl_80369C24(r0)
    bl fn_8000727C
    bl fn_80007884
    lwz r0, 0x94(r1)
    lwz r31, 0x8c(r1)
    lwz r30, 0x88(r1)
    lwz r29, 0x84(r1)
    mtlr r0
    addi r1, r1, 0x90
    blr
}

asm void fn_800AA078(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_80330708@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    addi r31, r4, lbl_80330708@l
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    lbz r30, 0xa6(r31)
    bl fn_80016DE0
    li r3, 0x1e
    bl fn_8000CEE4
    addi r0, r3, 0x1
    lis r3, lbl_80330708@ha
    clrlwi r4, r0, 24
    li r5, 0x0
    addi r3, r3, lbl_80330708@l
    li r6, 0x0
    li r7, 0x1
    bl fn_8014D698
    stb r30, 0xa6(r31)
    lbz r3, 0x4(r29)
    extsb r3, r3
    bl fn_80019ED0
    lis r5, lbl_80330708@ha
    lbz r4, 0x3c(r3)
    addi r3, r5, lbl_80330708@l
    bl fn_8014D2B0
    lis r6, 0x89ac
    lis r5, 0x123
    lis r4, lbl_80331FB8@ha
    li r3, 0xa
    subi r6, r6, 0x3211
    addi r0, r5, 0x4567
    addi r4, r4, lbl_80331FB8@l
    stw r6, 0xc(r4)
    stw r0, 0x8(r4)
    bl fn_80006220
    lwz r0, 0x24(r1)
    li r3, 0x5
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
