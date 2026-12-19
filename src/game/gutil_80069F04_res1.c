/* game/gutil_80069F04_res1.s whole-unit asm->C conversion (predicate campaign).
   4 fn(s): fn_8006F020, fn_8006F09C, fn_8006F10C, fn_8006F170; 166 instructions; 0 local label(s).
   claim: .text       start:0x8006F020 end:0x8006F2B8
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
extern void fn_80024398(...);
extern void fn_800C0658(...);
extern unsigned char lbl_80311CA8[];
extern float lbl_803692E0;
extern double lbl_803692E8;

asm void fn_8006F020(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r7, lbl_80311CA8@ha
    stw r0, 0x14(r1)
    li r0, 0x0
    stw r31, 0xc(r1)
    addi r31, r7, lbl_80311CA8@l
    addi r10, r31, 0x4c
    addi r11, r31, 0x6c
    stw r10, 0x0(r11)
    addi r9, r10, 0x8
    addi r8, r10, 0x10
    addi r7, r10, 0x18
    stw r3, 0x4(r10)
    stw r9, 0x4(r11)
    stw r4, 0xc(r10)
    stw r8, 0x8(r11)
    stw r5, 0x14(r10)
    stw r7, 0xc(r11)
    stw r6, 0x1c(r10)
    stw r0, 0x10(r11)
    bl fn_800C0658
    mr r4, r3
    addi r3, r31, 0x94
    li r5, 0x0
    bl fn_80024398
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8006F09C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r6, lbl_80311CA8@ha
    stw r0, 0x14(r1)
    li r0, 0x0
    stw r31, 0xc(r1)
    addi r31, r6, lbl_80311CA8@l
    addi r8, r31, 0x4c
    addi r9, r31, 0x6c
    stw r8, 0x0(r9)
    addi r7, r8, 0x8
    addi r6, r8, 0x10
    stw r3, 0x4(r8)
    stw r7, 0x4(r9)
    stw r4, 0xc(r8)
    stw r6, 0x8(r9)
    stw r5, 0x14(r8)
    stw r0, 0xc(r9)
    bl fn_800C0658
    mr r4, r3
    addi r3, r31, 0x80
    li r5, 0x0
    bl fn_80024398
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8006F10C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_80311CA8@ha
    stw r0, 0x14(r1)
    li r0, 0x0
    stw r31, 0xc(r1)
    addi r31, r5, lbl_80311CA8@l
    addi r6, r31, 0x4c
    addi r7, r31, 0x6c
    stw r6, 0x0(r7)
    addi r5, r6, 0x8
    stw r3, 0x4(r6)
    stw r5, 0x4(r7)
    stw r4, 0xc(r6)
    stw r0, 0x8(r7)
    bl fn_800C0658
    mr r4, r3
    addi r3, r31, 0x80
    li r5, 0x0
    bl fn_80024398
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8006F170(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stfd f31, 0x40(r1)
    psq_st f31, 0x48(r1), 0, 0
    stfd f30, 0x30(r1)
    psq_st f30, 0x38(r1), 0, 0
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    stw r28, 0x20(r1)
    mr r30, r5
    mr r29, r4
    lha r4, 0x30(r5)
    lis r0, 0x4330
    lwz r5, 0x3c(r29)
    mr r28, r3
    xoris r4, r4, 0x8000
    stw r0, 0x8(r1)
    mr r3, r5
    lfd f1, lbl_803692E8(r0)
    stw r4, 0xc(r1)
    lwz r12, 0x4(r5)
    lfd f0, 0x8(r1)
    lwz r12, 0x58(r12)
    fsubs f31, f0, f1
    mtctr r12
    bctrl
    lfs f1, lbl_803692E0(r0)
    extsh r31, r3
    li r3, -0x1
    bl fn_800102BC
    subf r0, r3, r31
    lha r3, 0x32(r30)
    srawi r4, r0, 1
    lis r0, 0x4330
    add r4, r3, r4
    mr r3, r28
    xoris r4, r4, 0x8000
    lwz r12, 0x0(r28)
    stw r4, 0x14(r1)
    mr r4, r29
    lfd f1, lbl_803692E8(r0)
    stw r0, 0x10(r1)
    lwz r12, 0x4c(r12)
    lfd f0, 0x10(r1)
    fsubs f30, f0, f1
    mtctr r12
    bctrl
    li r3, 0x6
    bl fn_80007898
    fmr f1, f31
    fmr f2, f30
    bl fn_80007858
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl fn_800076AC
    mr r3, r28
    lwz r12, 0x0(r28)
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    bl fn_80007124
    bl fn_80007884
    bl fn_8000A258
    lfs f1, lbl_803692E0(r0)
    bl fn_80009C0C
    bl fn_8000A248
    psq_l f31, 0x48(r1), 0, 0
    lfd f31, 0x40(r1)
    psq_l f30, 0x38(r1), 0, 0
    lfd f30, 0x30(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    lwz r0, 0x54(r1)
    lwz r28, 0x20(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}
