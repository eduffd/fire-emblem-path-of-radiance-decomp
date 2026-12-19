/* game/monster_8010FAA8.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_8010FAA8; 53 instructions; 5 local label(s).
   claim: .text       start:0x8010FAA8 end:0x8010FB7C
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8001F91C(...);
extern unsigned char lbl_802CA518[];
extern unsigned char lbl_8032BB58[];

asm void fn_8010FAA8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_8032BB58@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    li r31, 0x0
    stw r30, 0x18(r1)
    addi r30, r3, lbl_8032BB58@l
    stw r29, 0x14(r1)
    mr r29, r30
    b L0FB54
    L0FAD4:
    lbz r0, 0x2(r29)
    cmpwi r0, 0x9
    beq L0FB10
    bge L0FB4C
    cmpwi r0, 0x6
    beq L0FAF0
    b L0FB4C
    L0FAF0:
    lbz r0, 0x3(r29)
    lis r3, lbl_802CA518@ha
    lbz r4, 0x0(r29)
    addi r3, r3, lbl_802CA518@l
    lbz r5, 0x1(r29)
    extsb r6, r0
    bl fn_8001F91C
    b L0FB4C
    L0FB10:
    lbz r0, 0x1(r29)
    lis r3, lbl_802CA518@ha
    lbz r4, 0x0(r29)
    addi r3, r3, lbl_802CA518@l
    extsb r0, r0
    extsb r4, r4
    add r3, r3, r4
    slwi r0, r0, 6
    add r3, r3, r0
    lbz r0, 0xd(r3)
    cmplwi r0, 0x0
    bne L0FB4C
    lbz r0, 0x300d(r3)
    ori r0, r0, 0x2
    stb r0, 0x300d(r3)
    L0FB4C:
    addi r29, r29, 0x8
    addi r31, r31, 0x1
    L0FB54:
    lwz r0, 0x200(r30)
    cmpw r31, r0
    blt L0FAD4
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
