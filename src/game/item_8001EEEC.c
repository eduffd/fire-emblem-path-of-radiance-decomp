/* game/item_8001EEEC.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): item_id_digit_code; 36 instructions; 8 local label(s).
   claim: .text       start:0x8001EEEC end:0x8001EF7C
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void item_id_digit_code(...);

asm void item_id_digit_code(...) {
    nofralloc
    lbz r0, 0x0(r3)
    extsb r0, r0
    cmpwi r0, 0x34
    beq L1EF48
    bge L1EF18
    cmpwi r0, 0x32
    beq L1EF6C
    bge L1EF74
    cmpwi r0, 0x0
    beq L1EF3C
    b L1EF74
    L1EF18:
    cmpwi r0, 0x37
    beq L1EF74
    bge L1EF30
    cmpwi r0, 0x36
    bge L1EF60
    b L1EF74
    L1EF30:
    cmpwi r0, 0x39
    bge L1EF74
    b L1EF54
    L1EF3C:
    li r0, 0x10
    stb r0, 0x0(r3)
    blr
    L1EF48:
    li r0, 0x1
    stb r0, 0x0(r3)
    b L1EF74
    L1EF54:
    li r0, 0x8
    stb r0, 0x0(r3)
    b L1EF74
    L1EF60:
    li r0, 0x2
    stb r0, 0x0(r3)
    b L1EF74
    L1EF6C:
    li r0, 0x4
    stb r0, 0x0(r3)
    L1EF74:
    addi r3, r3, 0x1
    b item_id_digit_code
}
