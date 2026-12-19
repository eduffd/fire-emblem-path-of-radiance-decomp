/* game/monster_80136E70.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_80136E80; 41 instructions; 4 local label(s).
   claim: .text       start:0x80136E80 end:0x80136F24
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern double lbl_8036A600;

asm void fn_80136E80(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    lwz r0, 0x8(r3)
    stw r31, 0x1c(r1)
    mr r31, r3
    cmpwi r0, 0x2
    bge L36EAC
    cmpwi r0, 0x0
    bge L36EB8
    b L36EDC
    L36EAC:
    cmpwi r0, 0x4
    bge L36EDC
    b L36ECC
    L36EB8:
    lwz r12, 0x0(r3)
    lwz r12, 0x18(r12)
    mtctr r12
    bctrl
    b L36EDC
    L36ECC:
    lwz r12, 0x0(r3)
    lwz r12, 0x1c(r12)
    mtctr r12
    bctrl
    L36EDC:
    extsh r3, r3
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    stw r0, 0x8(r1)
    lfd f1, lbl_8036A600(r0)
    stw r3, 0xc(r1)
    lfs f2, 0x18(r31)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    fmuls f0, f2, f0
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r3, 0x14(r1)
    lwz r31, 0x1c(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
