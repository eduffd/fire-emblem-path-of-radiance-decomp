/* game/monster_800B6E8C.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_800B6E8C; 33 instructions; 0 local label(s).
   claim: .text       start:0x800B6E8C end:0x800B6F10
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_800067BC(...);
extern double lbl_80369CF4;

asm void fn_800B6E8C(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r8, 0x4330
    xoris r9, r4, 0x8000
    stw r9, 0xc(r1)
    xoris r5, r5, 0x8000
    xoris r4, r6, 0x8000
    lfd f4, lbl_80369CF4+4(r0)
    stw r8, 0x8(r1)
    lfd f0, 0x8(r1)
    stw r0, 0x34(r1)
    xoris r0, r7, 0x8000
    fsubs f1, f0, f4
    stw r5, 0x14(r1)
    stw r8, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r4, 0x1c(r1)
    fsubs f2, f0, f4
    stw r8, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r0, 0x24(r1)
    fsubs f3, f0, f4
    stw r8, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f4, f0, f4
    bl fn_800067BC
    fctiwz f0, f1
    stfd f0, 0x28(r1)
    lwz r3, 0x2c(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}
