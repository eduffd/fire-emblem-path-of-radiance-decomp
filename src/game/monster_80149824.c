/* game/monster_80149824.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_80149824; 41 instructions; 1 local label(s).
   claim: .text       start:0x80149824 end:0x801498C8
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_800AF96C(...);
extern void fn_800AFAFC(...);
extern void fn_800B0AC8(...);

asm void fn_80149824(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r5
    stw r30, 0x18(r1)
    mr r30, r4
    stw r29, 0x14(r1)
    mr r29, r3
    lwz r12, 0x8(r3)
    lwz r12, 0x1c(r12)
    mtctr r12
    bctrl
    stb r3, 0x4(r29)
    lbz r0, 0x4(r29)
    extsb. r0, r0
    blt L498AC
    mr r3, r29
    lwz r12, 0x8(r29)
    lwz r12, 0x68(r12)
    mtctr r12
    bctrl
    mr r4, r3
    lbz r3, 0x4(r29)
    extsb r3, r3
    bl fn_800B0AC8
    lbz r3, 0x4(r29)
    mr r4, r30
    extsb r3, r3
    bl fn_800AF96C
    lbz r3, 0x4(r29)
    mr r4, r31
    extsb r3, r3
    bl fn_800AFAFC
    L498AC:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
