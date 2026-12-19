/* game/monster_80164BF0.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_80164BF0; 47 instructions; 2 local label(s).
   claim: .text       start:0x80164BF0 end:0x80164CAC
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8013F748(...);

asm void fn_80164BF0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    lha r0, 0x4c(r4)
    stw r31, 0x1c(r1)
    extsh. r5, r0
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r4
    stw r28, 0x10(r1)
    mr r28, r3
    bge L64C2C
    li r30, 0x0
    li r31, 0x0
    b L64C6C
    L64C2C:
    lha r0, 0x54(r29)
    cmpwi r5, 0x4
    lha r31, 0x64(r29)
    mullw r3, r5, r0
    lha r0, 0x66(r29)
    add r0, r3, r0
    extsh r30, r0
    blt L64C6C
    cmpwi r5, 0x7
    bgt L64C6C
    mr r3, r29
    lwz r12, 0x0(r29)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    add r30, r30, r3
    L64C6C:
    sth r31, 0x8(r1)
    mr r3, r29
    addi r4, r1, 0xc
    addi r5, r1, 0x8
    sth r30, 0xa(r1)
    bl fn_8013F748
    lwz r0, 0x0(r3)
    stw r0, 0x0(r28)
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
