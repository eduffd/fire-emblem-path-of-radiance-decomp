/* src/game/btlanm_80037818.c whole-unit asm->C conversion.
   1 fn(s): fn_80037818; 45 instructions.
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/
extern void fn_80105BC0(...);
const float lbl_80368EA8 = 0.0f;
const float lbl_80368EAC = 1.2f;
const float lbl_80368EB0 = 0.025f;
const float lbl_80368EB4 = 0.0001f;
const double lbl_80368EB8 = 4503599627370496.0;

asm void fn_80037818(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    clrlwi. r0, r4, 24
    stw r31, 0x1c(r1)
    mr r31, r4
    stw r30, 0x18(r1)
    mr r30, r3
    bne L37844
    lfs f1, lbl_80368EA8(r0)
    b L378B4
    L37844:
    addi r3, r30, 0x1bc
    li r4, 0x2
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L37868
    lbz r3, 0x19a(r30)
    addi r0, r3, 0x14
    clrlwi r0, r0, 24
    b L3786C
    L37868:
    lbz r0, 0x19a(r30)
    L3786C:
    lis r3, 0x4330
    clrlwi r0, r0, 24
    stw r0, 0x14(r1)
    clrlwi r0, r31, 24
    lfd f5, lbl_80368EB8(r0)
    stw r3, 0x10(r1)
    lfs f3, lbl_80368EB0(r0)
    lfd f0, 0x10(r1)
    stw r0, 0xc(r1)
    fsubs f2, f0, f5
    lfs f1, lbl_80368EAC(r0)
    stw r3, 0x8(r1)
    lfs f0, lbl_80368EB4(r0)
    lfd f4, 0x8(r1)
    fnmsubs f1, f3, f2, f1
    fsubs f2, f4, f5
    fdivs f1, f2, f1
    fadds f1, f1, f0
    L378B4:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
