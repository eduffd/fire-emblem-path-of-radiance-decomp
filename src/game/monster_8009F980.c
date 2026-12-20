/* game/monster_8009F980.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_8009F980; 75 instructions; 2 local label(s).
   claim: .text       start:0x8009F980 end:0x8009FAAC
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_80007124(...);
extern void fn_8000727C(...);
extern void fn_80007290(...);
extern void fn_80007858(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_8001CDE4(...);
extern void fn_80024214(...);
extern void fn_80092ADC(...);
extern void fn_800AA794(...);
extern void sprintf(...);
extern unsigned char lbl_8026D8D8[];
extern double lbl_803699E8;

asm void fn_8009F980(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    mr r30, r5
    stw r29, 0x24(r1)
    mr r29, r4
    stw r28, 0x20(r1)
    mr r28, r3
    bl fn_800AA794
    lbz r4, 0x3a(r30)
    bl fn_80092ADC
    clrlwi r31, r3, 24
    mr r3, r31
    bl fn_8001CDE4
    lis r4, lbl_8026D8D8@ha
    mr r6, r3
    addi r4, r4, lbl_8026D8D8@l
    mr r5, r31
    addi r3, r1, 0x8
    addi r4, r4, 0x2a8
    crxor 6, 6, 6
    bl sprintf
    mr r3, r28
    mr r4, r29
    mr r5, r30
    bl fn_80024214
    li r3, 0x5
    bl fn_80007898
    lha r4, 0x30(r30)
    lis r3, 0x4330
    lha r0, 0x32(r30)
    addi r4, r4, 0x40
    stw r3, 0x10(r1)
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0x14(r1)
    lfd f2, lbl_803699E8+8(r0)
    lfd f0, 0x10(r1)
    stw r0, 0x1c(r1)
    fsubs f1, f0, f2
    stw r3, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f2, f0, f2
    bl fn_80007858
    addi r3, r1, 0x8
    bl fn_80007124
    lfs f1, lbl_803699E8(r0)
    bl fn_8000727C
    lbz r0, 0x38(r30)
    cmplwi r0, 0x0
    beq L9FA68
    li r3, 0xff
    li r4, 0xff
    li r5, 0x0
    li r6, 0xff
    bl fn_80007290
    L9FA68:
    lbz r0, 0x39(r30)
    cmplwi r0, 0x2
    bne L9FA88
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl fn_80007290
    L9FA88:
    bl fn_80007884
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    lwz r28, 0x20(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}
