/* game/monster_80093088.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_80093088; 51 instructions; 9 local label(s).
   claim: .text       start:0x80093088 end:0x80093154
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_80037BBC(...);

asm void fn_80093088(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    li r31, 0x0
    stw r30, 0x8(r1)
    mr r30, r3
    L930A4:
    mr r3, r30
    mr r4, r31
    bl fn_80037BBC
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    bne L930C0
    b L930D0
    L930C0:
    addi r31, r31, 0x1
    cmpwi r31, 0x4
    blt L930A4
    li r31, -0x1
    L930D0:
    cntlzw r3, r31
    extrwi. r0, r3, 8, 19
    srwi r3, r3, 5
    beq L9313C
    lwz r0, 0x1ec(r30)
    cmplwi r0, 0x0
    bne L930F4
    li r0, 0x0
    b L93134
    L930F4:
    lwz r0, 0x1f4(r30)
    cmplwi r0, 0x0
    bne L93108
    li r0, 0x1
    b L93134
    L93108:
    lwz r0, 0x1fc(r30)
    cmplwi r0, 0x0
    bne L9311C
    li r0, 0x2
    b L93134
    L9311C:
    lwz r0, 0x204(r30)
    cmplwi r0, 0x0
    bne L93130
    li r0, 0x3
    b L93134
    L93130:
    li r0, -0x1
    L93134:
    cntlzw r0, r0
    srwi r3, r0, 5
    L9313C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
