/* game/monster_801517C8.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_801517F4; 40 instructions; 0 local label(s).
   claim: .text       start:0x801517F4 end:0x80151894
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void acos(...);
extern void fn_802031E8(...);
extern void fn_80203270(...);
extern float lbl_8036A850;
extern float lbl_8036A860;

asm void fn_801517F4(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lfs f0, lbl_8036A850(r0)
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r3
    addi r3, r1, 0x14
    lfs f2, 0xb4(r31)
    mr r4, r3
    lfs f1, 0x48(r31)
    fsubs f1, f2, f1
    stfs f0, 0x18(r1)
    stfs f0, 0x1c(r1)
    stfs f1, 0x14(r1)
    stfs f1, 0x8(r1)
    lfs f1, 0xb8(r31)
    lfs f0, 0x4c(r31)
    fsubs f0, f1, f0
    stfs f0, 0xc(r1)
    lfs f1, 0xbc(r31)
    lfs f0, 0x50(r31)
    fsubs f0, f1, f0
    stfs f0, 0x10(r1)
    bl fn_802031E8
    addi r3, r1, 0x8
    mr r4, r3
    bl fn_802031E8
    addi r3, r1, 0x14
    addi r4, r1, 0x8
    bl fn_80203270
    bl acos
    frsp f1, f1
    lfs f0, lbl_8036A860(r0)
    fmuls f0, f0, f1
    stfs f0, 0x54(r31)
    lwz r31, 0x2c(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}
