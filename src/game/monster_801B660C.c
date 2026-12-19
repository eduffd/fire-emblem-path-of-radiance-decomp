/* game/monster_801B660C.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_801B660C; 58 instructions; 2 local label(s).
   claim: .text       start:0x801B660C end:0x801B66F4
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8000C188(...);
extern void fn_80059F64(...);
extern void fn_801475FC(...);
extern unsigned char lbl_8027C248[];
extern double lbl_8036B1C8;
extern double lbl_8036B1D0;

asm void fn_801B660C(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    lis r5, 0x4330
    lfd f3, lbl_8036B1D0(r0)
    stw r0, 0x44(r1)
    lfd f4, lbl_8036B1C8(r0)
    stw r31, 0x3c(r1)
    mr r31, r3
    lhz r3, 0x3c(r3)
    stw r5, 0x8(r1)
    addi r0, r3, 0x1
    sth r0, 0x3c(r31)
    lha r4, 0x4a(r31)
    lha r6, 0x48(r31)
    xoris r3, r4, 0x8000
    lhz r0, 0x3c(r31)
    add r4, r6, r4
    xoris r6, r6, 0x8000
    stw r6, 0xc(r1)
    xoris r4, r4, 0x8000
    lfd f0, 0x8(r1)
    stw r4, 0x14(r1)
    fsubs f1, f0, f3
    stw r5, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r3, 0x1c(r1)
    fsubs f2, f0, f3
    stw r5, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r0, 0x24(r1)
    fsubs f3, f0, f3
    stw r5, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f4, f0, f4
    bl fn_80059F64
    fctiwz f0, f1
    stfd f0, 0x28(r1)
    lwz r0, 0x2c(r1)
    sth r0, 0x3e(r31)
    lhz r0, 0x3c(r31)
    clrlwi. r0, r0, 31
    beq LB66C8
    lis r3, lbl_8027C248@ha
    li r4, 0x64
    addi r3, r3, lbl_8027C248@l
    addi r3, r3, 0x102
    bl fn_801475FC
    LB66C8:
    lhz r3, 0x3c(r31)
    lha r0, 0x4a(r31)
    cmpw r3, r0
    bne LB66E0
    mr r3, r31
    bl fn_8000C188
    LB66E0:
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}
