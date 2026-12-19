/* game/monster_80145124.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_80145124; 22 instructions; 0 local label(s).
   claim: .text       start:0x80145124 end:0x8014517C
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

asm void fn_80145124(...) {
    nofralloc
    lwz r0, 0x0(r5)
    cmplwi r0, 0x0
    beqlr
    addi r7, r5, 0x4
    lwz r6, 0x0(r4)
    lwz r8, 0x8(r5)
    li r0, 0x0
    lwz r9, 0x4(r5)
    stw r7, 0x4(r7)
    stw r7, 0x0(r7)
    lwz r4, 0x0(r6)
    stw r8, 0x4(r4)
    lwz r4, 0x0(r6)
    stw r4, 0x0(r8)
    stw r9, 0x0(r6)
    stw r6, 0x4(r9)
    lwz r6, 0x0(r3)
    lwz r4, 0x0(r5)
    add r4, r6, r4
    stw r4, 0x0(r3)
    stw r0, 0x0(r5)
    blr
}
