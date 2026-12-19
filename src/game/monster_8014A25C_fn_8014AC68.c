/* game/monster_8014A25C_fn_8014AC68.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_8014AC68; 32 instructions; 2 local label(s).
   claim: .text       start:0x8014AC68 end:0x8014ACE8
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern char lbl_80367B0D;
extern char lbl_80367B0E;
extern int lbl_80367240;

asm void fn_8014AC68(...) {
    nofralloc
    lwz r4, lbl_80367240(r0)
    lis r3, 0x100
    addi r0, r3, 0x1
    lwz r3, 0x10(r4)
    and. r0, r3, r0
    beq L4ACA8
    lbz r5, lbl_80367B0E(r0)
    lbz r0, lbl_80367B0D(r0)
    extsb r5, r5
    extsb r3, r0
    subi r0, r5, 0x1
    add r3, r3, r0
    divw r0, r3, r5
    mullw r0, r0, r5
    subf r0, r0, r3
    stb r0, lbl_80367B0D(r0)
    L4ACA8:
    lis r3, 0x200
    lwz r4, 0x10(r4)
    addi r0, r3, 0x2
    and. r0, r4, r0
    beq L4ACE0
    lbz r3, lbl_80367B0D(r0)
    lbz r0, lbl_80367B0E(r0)
    extsb r3, r3
    addi r4, r3, 0x1
    extsb r3, r0
    divw r0, r4, r3
    mullw r0, r0, r3
    subf r0, r0, r4
    stb r0, lbl_80367B0D(r0)
    L4ACE0:
    li r3, 0x0
    blr
}
