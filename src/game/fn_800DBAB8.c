/* game/fn_800DBAB8.c whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_800DBAB8; 40 instructions; 0 local label(s).
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_80202300(...);
extern void fn_802029C4(...);
extern float lbl_80369E70;
extern float lbl_80369E80;
extern float lbl_80369E84;

asm void fn_800DBAB8(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lfs f2, lbl_80369E70(r0)
    stw r0, 0x54(r1)
    lfs f0, lbl_80369E80(r0)
    stw r31, 0x4c(r1)
    mr r31, r4
    lfs f1, lbl_80369E84(r0)
    li r4, 0x59
    stw r30, 0x48(r1)
    mr r30, r3
    addi r3, r1, 0x14
    stfs f2, 0x8(r1)
    stfs f2, 0xc(r1)
    stfs f0, 0x10(r1)
    lfs f0, 0x58(r31)
    fmuls f1, f1, f0
    bl fn_80202300
    addi r4, r1, 0x8
    addi r3, r1, 0x14
    mr r5, r4
    bl fn_802029C4
    lfs f0, 0x8(r1)
    stfs f0, 0x60(r31)
    lfs f0, 0xc(r1)
    stfs f0, 0x64(r31)
    lfs f0, 0x10(r1)
    stfs f0, 0x68(r31)
    lfs f2, 0x68(r31)
    lfs f1, 0x64(r31)
    lfs f0, 0x60(r31)
    stfs f0, 0x0(r30)
    stfs f1, 0x4(r30)
    stfs f2, 0x8(r30)
    lwz r31, 0x4c(r1)
    lwz r0, 0x54(r1)
    lwz r30, 0x48(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}
