/* game/monster_8013E590.c whole-unit asm->C conversion (predicate campaign).
   4 fn(s): fn_8013E590, fn_8013E5BC, fn_8013E63C, fn_8013E644; 47 instructions; 0 local label(s).
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

asm void fn_8013E590(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r12, 0x4(r3)
    lwz r12, 0xa0(r12)
    mtctr r12
    bctrl
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8013E5BC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r12, 0x4(r3)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    mr r31, r3
    mr r3, r30
    lwz r12, 0x4(r30)
    lwz r12, 0x48(r12)
    mtctr r12
    bctrl
    extsh r0, r3
    lis r3, 0x5555
    slwi r0, r0, 1
    subf r4, r0, r31
    addi r0, r3, 0x5556
    extsh r3, r4
    mulhw r3, r0, r3
    srwi r0, r3, 31
    add r0, r3, r0
    extsh r3, r0
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8013E63C(...) {
    nofralloc
    lha r3, 0x10(r3)
    blr
}

asm void fn_8013E644(...) {
    nofralloc
    lha r3, 0xc(r3)
    blr
}
