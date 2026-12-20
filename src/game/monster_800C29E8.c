/* game/monster_800C29E8.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_800C29E8; 57 instructions; 2 local label(s).
   claim: .text       start:0x800C29E8 end:0x800C2ACC
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

asm void fn_800C29E8(...) {
    nofralloc
    mulli r10, r4, 0x18
    lbz r9, 0x0(r5)
    lbz r8, 0x1(r5)
    li r6, 0x0
    lbz r7, 0x2(r5)
    lbz r0, 0x3(r5)
    add r5, r3, r10
    stb r9, -0x4(r5)
    stb r8, -0x3(r5)
    stb r7, -0x2(r5)
    stb r0, -0x1(r5)
    lbz r0, -0x17(r5)
    extsb. r0, r0
    bne LC2A84
    lbz r0, -0x8(r5)
    extsb. r0, r0
    bne LC2A84
    lbz r0, -0x7(r5)
    extsb. r0, r0
    bne LC2A84
    lbz r0, -0x6(r5)
    extsb. r0, r0
    bne LC2A84
    lbz r0, -0x5(r5)
    extsb. r0, r0
    bne LC2A84
    lbz r0, -0x4(r5)
    cmplwi r0, 0x80
    bne LC2A84
    lbz r0, -0x3(r5)
    cmplwi r0, 0x80
    bne LC2A84
    lbz r0, -0x2(r5)
    cmplwi r0, 0x80
    bne LC2A84
    lbz r0, -0x1(r5)
    cmplwi r0, 0xff
    bne LC2A84
    li r6, 0x1
    LC2A84:
    clrlwi. r0, r6, 24
    beq LC2AC4
    add r6, r3, r10
    li r4, 0x0
    stb r4, -0x18(r6)
    li r3, 0x80
    li r0, 0xff
    stb r4, -0x17(r5)
    stb r4, -0x5(r6)
    stb r4, -0x6(r6)
    stb r4, -0x7(r6)
    stb r4, -0x8(r6)
    stb r3, -0x2(r5)
    stb r3, -0x3(r5)
    stb r3, -0x4(r5)
    stb r0, -0x1(r5)
    LC2AC4:
    mr r3, r4
    blr
}
