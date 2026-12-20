/* game/fn_800DBE34.c whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_800DBE34; 37 instructions; 0 local label(s).
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_800DFAE0(...);
extern unsigned char lbl_8028DED0[];
extern float lbl_80369E70;
extern float lbl_80369E80;

asm void fn_800DBE34(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_800DFAE0
    lis r3, lbl_8028DED0@ha
    lfs f1, lbl_80369E70(r0)
    addi r0, r3, lbl_8028DED0@l
    lfs f0, lbl_80369E80(r0)
    stw r0, 0x40(r31)
    li r0, 0x0
    mr r3, r31
    stfs f1, 0x80(r31)
    stfs f1, 0x7c(r31)
    stfs f1, 0x78(r31)
    stfs f1, 0x8c(r31)
    stfs f1, 0x88(r31)
    stfs f1, 0x84(r31)
    stfs f1, 0x98(r31)
    stfs f1, 0x94(r31)
    stfs f1, 0x90(r31)
    stfs f1, 0x50(r31)
    stfs f1, 0x4c(r31)
    stfs f1, 0x48(r31)
    stfs f1, 0x5c(r31)
    stfs f1, 0x58(r31)
    stfs f1, 0x54(r31)
    stfs f0, 0x74(r31)
    stfs f0, 0x70(r31)
    stfs f0, 0x6c(r31)
    stw r0, 0x9c(r31)
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
