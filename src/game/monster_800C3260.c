/* game/monster_800C3260.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_800C32A4; 48 instructions; 1 local label(s).
   claim: .text       start:0x800C32A4 end:0x800C3364
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

asm void fn_800C32A4(...) {
    nofralloc
    li r0, 0xc
    li r6, 0x0
    li r5, 0x80
    li r4, 0xff
    mtctr r0
    LC32B8:
    stb r6, 0x0(r3)
    stb r6, 0x1(r3)
    stb r6, 0x13(r3)
    stb r6, 0x12(r3)
    stb r6, 0x11(r3)
    stb r6, 0x10(r3)
    stb r5, 0x16(r3)
    stb r5, 0x15(r3)
    stb r5, 0x14(r3)
    stb r4, 0x17(r3)
    stb r6, 0x18(r3)
    stb r6, 0x19(r3)
    stb r6, 0x2b(r3)
    stb r6, 0x2a(r3)
    stb r6, 0x29(r3)
    stb r6, 0x28(r3)
    stb r5, 0x2e(r3)
    stb r5, 0x2d(r3)
    stb r5, 0x2c(r3)
    stb r4, 0x2f(r3)
    stb r6, 0x30(r3)
    stb r6, 0x31(r3)
    stb r6, 0x43(r3)
    stb r6, 0x42(r3)
    stb r6, 0x41(r3)
    stb r6, 0x40(r3)
    stb r5, 0x46(r3)
    stb r5, 0x45(r3)
    stb r5, 0x44(r3)
    stb r4, 0x47(r3)
    stb r6, 0x48(r3)
    stb r6, 0x49(r3)
    stb r6, 0x5b(r3)
    stb r6, 0x5a(r3)
    stb r6, 0x59(r3)
    stb r6, 0x58(r3)
    stb r5, 0x5e(r3)
    stb r5, 0x5d(r3)
    stb r5, 0x5c(r3)
    stb r4, 0x5f(r3)
    addi r3, r3, 0x60
    bdnz LC32B8
    blr
}
