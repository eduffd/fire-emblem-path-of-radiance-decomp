/* game/monster_800C2BBC.c whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_800C2BBC; 50 instructions; 2 local label(s).
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

asm void fn_800C2BBC(...) {
    nofralloc
    mulli r7, r4, 0x18
    li r6, 0x0
    add r8, r3, r7
    stb r5, -0x6(r8)
    lbz r0, -0x17(r8)
    extsb. r0, r0
    bne LC2C3C
    lbz r0, -0x8(r8)
    extsb. r0, r0
    bne LC2C3C
    lbz r0, -0x7(r8)
    extsb. r0, r0
    bne LC2C3C
    lbz r0, -0x6(r8)
    extsb. r0, r0
    bne LC2C3C
    lbz r0, -0x5(r8)
    extsb. r0, r0
    bne LC2C3C
    lbz r0, -0x4(r8)
    cmplwi r0, 0x80
    bne LC2C3C
    lbz r0, -0x3(r8)
    cmplwi r0, 0x80
    bne LC2C3C
    lbz r0, -0x2(r8)
    cmplwi r0, 0x80
    bne LC2C3C
    lbz r0, -0x1(r8)
    cmplwi r0, 0xff
    bne LC2C3C
    li r6, 0x1
    LC2C3C:
    clrlwi. r0, r6, 24
    beq LC2C7C
    add r5, r3, r7
    li r4, 0x0
    stb r4, -0x18(r5)
    li r3, 0x80
    li r0, 0xff
    stb r4, -0x17(r8)
    stb r4, -0x5(r5)
    stb r4, -0x6(r8)
    stb r4, -0x7(r5)
    stb r4, -0x8(r5)
    stb r3, -0x2(r5)
    stb r3, -0x3(r5)
    stb r3, -0x4(r5)
    stb r0, -0x1(r5)
    LC2C7C:
    mr r3, r4
    blr
}
