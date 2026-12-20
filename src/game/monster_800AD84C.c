/* game/monster_800AD84C.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_800AD92C; 39 instructions; 2 local label(s).
   claim: .text       start:0x800AD92C end:0x800AD9C8
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8000C070(...);
extern void fn_8002F62C(...);
extern void fn_8002F740(...);
extern void fn_8014CBD8(...);
extern unsigned char lbl_802EF4E0[];
extern unsigned char lbl_80330708[];
extern double lbl_80369C60;

asm void fn_800AD92C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_802EF4E0@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    addi r3, r4, lbl_802EF4E0@l
    bl fn_8002F62C
    cmplwi r3, 0x0
    bne LAD964
    mr r3, r31
    li r4, 0x63
    bl fn_8000C070
    b LAD9B4
    LAD964:
    bl fn_8002F740
    lbz r5, 0x19e(r3)
    lis r4, 0x4330
    lbz r0, 0x19f(r3)
    lis r6, lbl_80330708@ha
    extsb r5, r5
    stw r4, 0x8(r1)
    extsb r0, r0
    lfd f2, lbl_80369C60(r0)
    xoris r5, r5, 0x8000
    stw r4, 0x10(r1)
    xoris r0, r0, 0x8000
    addi r3, r6, lbl_80330708@l
    stw r5, 0xc(r1)
    stw r0, 0x14(r1)
    lfd f1, 0x8(r1)
    lfd f0, 0x10(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_8014CBD8
    LAD9B4:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
