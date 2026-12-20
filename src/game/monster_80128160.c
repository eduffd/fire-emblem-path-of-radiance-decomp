/* game/monster_80128160.s whole-unit asm->C conversion (predicate campaign).
   3 fn(s): fn_80128160, fn_801281E4, fn_80128268; 98 instructions; 3 local label(s).
   claim: .text       start:0x80128160 end:0x801282E8
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8000CAF0(...);
extern void fn_801090C0(...);
extern unsigned char lbl_802905C0[];
extern float lbl_8036A3C4;
extern float lbl_8036A3D0;
extern float lbl_8036A3D4;
extern double lbl_8036A3C0;

asm void fn_80128160(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r5
    stw r30, 0x18(r1)
    mr r30, r4
    bl fn_801090C0
    cmplwi r3, 0x0
    beq L281CC
    lis r5, lbl_802905C0@ha
    mr r4, r3
    addi r3, r5, lbl_802905C0@l
    bl fn_8000CAF0
    xoris r4, r31, 0x8000
    lis r0, 0x4330
    stw r4, 0xc(r1)
    lfd f2, lbl_8036A3C0+8(r0)
    stw r0, 0x8(r1)
    lfs f1, lbl_8036A3C0(r0)
    lfd f0, 0x8(r1)
    stw r30, 0x38(r3)
    fsubs f2, f0, f2
    lfs f0, lbl_8036A3C4(r0)
    stfs f2, 0x3c(r3)
    stfs f1, 0x40(r3)
    stfs f0, 0x44(r3)
    L281CC:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801281E4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r5
    stw r30, 0x18(r1)
    mr r30, r4
    bl fn_801090C0
    cmplwi r3, 0x0
    beq L28250
    lis r5, lbl_802905C0@ha
    mr r4, r3
    addi r3, r5, lbl_802905C0@l
    bl fn_8000CAF0
    xoris r4, r31, 0x8000
    lis r0, 0x4330
    stw r4, 0xc(r1)
    lfd f2, lbl_8036A3C0+8(r0)
    stw r0, 0x8(r1)
    lfs f1, lbl_8036A3D0(r0)
    lfd f0, 0x8(r1)
    stw r30, 0x38(r3)
    fsubs f2, f0, f2
    lfs f0, lbl_8036A3D4(r0)
    stfs f2, 0x3c(r3)
    stfs f1, 0x40(r3)
    stfs f0, 0x44(r3)
    L28250:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80128268(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r5
    stw r30, 0x18(r1)
    mr r30, r4
    bl fn_801090C0
    cmplwi r3, 0x0
    beq L282D0
    lis r5, lbl_802905C0@ha
    mr r4, r3
    addi r3, r5, lbl_802905C0@l
    bl fn_8000CAF0
    xoris r4, r31, 0x8000
    lis r0, 0x4330
    stw r4, 0xc(r1)
    lfd f2, lbl_8036A3C0+8(r0)
    stw r0, 0x8(r1)
    lfs f0, lbl_8036A3C0(r0)
    lfd f1, 0x8(r1)
    stw r30, 0x38(r3)
    fsubs f1, f1, f2
    stfs f1, 0x3c(r3)
    stfs f0, 0x40(r3)
    stfs f0, 0x44(r3)
    L282D0:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
