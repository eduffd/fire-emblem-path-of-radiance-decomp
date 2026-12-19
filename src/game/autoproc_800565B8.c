/* game/autoproc_800565B8.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_800565B8; 56 instructions; 2 local label(s).
   claim: .text       start:0x800565B8 end:0x80056698
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8000C188(...);
extern void fn_800566D4(...);
extern void fn_80067708(...);
extern float lbl_80369108;
extern float lbl_80369130;
extern float lbl_80369134;
extern double lbl_80369110;

asm void fn_800565B8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, fn_800566D4@ha
    stw r0, 0x24(r1)
    addi r5, r4, fn_800566D4@l
    li r4, 0x4
    stw r31, 0x1c(r1)
    mr r31, r3
    li r3, 0x4
    mr r6, r31
    bl fn_80067708
    lbz r3, 0x35(r31)
    lis r0, 0x4330
    lfs f4, lbl_80369134(r0)
    extsb r3, r3
    stw r0, 0x8(r1)
    xoris r0, r3, 0x8000
    lfd f3, lbl_80369110+8(r0)
    stw r0, 0xc(r1)
    fmuls f5, f4, f4
    lfs f1, lbl_80369130(r0)
    lfd f0, 0x8(r1)
    lfs f2, lbl_80369108(r0)
    fsubs f0, f0, f3
    fsubs f0, f4, f0
    fmuls f0, f0, f0
    fmuls f0, f1, f0
    fdivs f0, f0, f5
    fsubs f0, f1, f0
    fadds f0, f2, f0
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    stb r0, 0x34(r31)
    lbz r3, 0x35(r31)
    lbz r0, 0x36(r31)
    add r0, r3, r0
    stb r0, 0x35(r31)
    lbz r0, 0x35(r31)
    extsb r0, r0
    cmpwi r0, 0xa
    ble L56668
    li r0, 0xa
    stb r0, 0x35(r31)
    L56668:
    lbz r0, 0x35(r31)
    extsb. r0, r0
    bge L56684
    li r0, 0x0
    mr r3, r31
    stb r0, 0x35(r31)
    bl fn_8000C188
    L56684:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
