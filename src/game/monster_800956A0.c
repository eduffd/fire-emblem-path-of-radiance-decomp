/* game/monster_800956A0.c whole-unit asm->C conversion (predicate campaign).
   3 fn(s): fn_800956A0, fn_800956D8, fn_80095850; 129 instructions; 8 local label(s).
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8000CAF0(...);
extern void fn_80018ADC(...);
extern void fn_80018AE4(...);
extern void fn_80018AF4(...);
extern void fn_80019384(...);
extern void fn_8014CBD8(...);
extern unsigned char lbl_80289B00[];
extern unsigned char lbl_803120C0[];
extern unsigned char lbl_80330708[];
extern unsigned char lbl_80330EAC[];
extern char lbl_8036728B;
extern float lbl_803697B8;
extern float lbl_803697BC;
extern float lbl_803697C0;
extern float lbl_803697C4;

asm void fn_800956A0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lbz r0, lbl_8036728B(r0)
    rlwinm. r0, r0, 0, 30, 30
    bne L956C8
    lis r5, lbl_80289B00@ha
    mr r4, r3
    addi r3, r5, lbl_80289B00@l
    bl fn_8000CAF0
    L956C8:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800956D8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    bl fn_80018ADC
    lfs f1, 0x8(r3)
    mr r31, r3
    lfs f0, lbl_803697B8(r0)
    stfs f1, 0x30(r30)
    lwz r0, 0x20(r3)
    stw r0, 0x60(r30)
    lfs f1, 0x8(r3)
    fcmpo cr0, f1, f0
    bge L9571C
    stfs f0, 0x8(r31)
    L9571C:
    lis r3, lbl_80330EAC@ha
    addi r30, r3, lbl_80330EAC@l
    lwz r0, 0xca8(r30)
    cmpwi r0, 0x5
    blt L95748
    lwz r0, 0x20(r31)
    cmpwi r0, 0x0
    bne L95748
    mr r3, r31
    li r4, 0x1
    bl fn_80019384
    L95748:
    lwz r0, 0xca8(r30)
    cmpwi r0, 0x5
    blt L9582C
    lfs f1, lbl_803697BC(r0)
    lis r3, lbl_803120C0@ha
    li r0, 0x3
    li r5, 0x0
    fmr f2, f1
    addi r7, r3, lbl_803120C0@l
    mtctr r0
    L95770:
    lwz r3, 0x0(r7)
    cmplwi r3, 0x0
    beq L95784
    lwz r6, 0x280(r3)
    b L95788
    L95784:
    li r6, 0x0
    L95788:
    cmplwi r6, 0x0
    beq L957DC
    lbz r4, 0x19e(r6)
    lis r3, 0x4330
    lbz r0, 0x19f(r6)
    addi r5, r5, 0x1
    extsb r4, r4
    stw r3, 0x8(r1)
    extsb r0, r0
    lfd f4, lbl_803697C4+4(r0)
    xoris r4, r4, 0x8000
    stw r3, 0x10(r1)
    xoris r0, r0, 0x8000
    stw r4, 0xc(r1)
    stw r0, 0x14(r1)
    lfd f3, 0x8(r1)
    lfd f0, 0x10(r1)
    fsubs f3, f3, f4
    fsubs f0, f0, f4
    fadds f1, f1, f3
    fadds f2, f2, f0
    L957DC:
    addi r7, r7, 0x14
    bdnz L95770
    cmpwi r5, 0x0
    ble L9582C
    xoris r4, r5, 0x8000
    lis r0, 0x4330
    stw r4, 0x14(r1)
    lis r3, lbl_80330708@ha
    lfd f4, lbl_803697C4+4(r0)
    addi r3, r3, lbl_80330708@l
    stw r0, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r4, 0xc(r1)
    fsubs f3, f0, f4
    stw r0, 0x8(r1)
    lfd f0, 0x8(r1)
    fdivs f1, f1, f3
    fsubs f0, f0, f4
    fdivs f2, f2, f0
    bl fn_8014CBD8
    L9582C:
    lfs f0, lbl_803697C0(r0)
    stfs f0, 0x70(r31)
    bl fn_80018AF4
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80095850(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    bl fn_80018ADC
    lfs f0, 0x30(r30)
    mr r31, r3
    stfs f0, 0x8(r3)
    lwz r4, 0x60(r30)
    bl fn_80019384
    lfs f0, lbl_803697C0(r0)
    stfs f0, 0x70(r31)
    bl fn_80018AE4
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
