/* game/monster_80121338.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_80121338; 45 instructions; 0 local label(s).
   claim: .text       start:0x80121338 end:0x801213EC
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_800067BC(...);
extern double lbl_8036A250;

asm void fn_80121338(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    lis r6, 0x4330
    lfd f4, lbl_8036A250(r0)
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    mr r31, r3
    lbz r7, 0x4c(r3)
    li r3, 0x0
    lbz r5, 0x4d(r31)
    stw r7, 0xc(r1)
    lbz r4, 0x4e(r31)
    stw r6, 0x8(r1)
    lbz r0, 0x4f(r31)
    lfd f0, 0x8(r1)
    stw r5, 0x14(r1)
    fsubs f1, f0, f4
    stw r6, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r4, 0x1c(r1)
    fsubs f2, f0, f4
    stw r6, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r0, 0x24(r1)
    fsubs f3, f0, f4
    stw r6, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f4, f0, f4
    bl fn_800067BC
    fctiwz f0, f1
    li r3, 0x0
    li r0, 0x8
    stfd f0, 0x28(r1)
    lwz r4, 0x2c(r1)
    stb r4, 0x4c(r31)
    stb r3, 0x4d(r31)
    stb r3, 0x4e(r31)
    stb r0, 0x4f(r31)
    lbz r0, 0x4f(r31)
    sth r0, 0x28(r31)
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}
