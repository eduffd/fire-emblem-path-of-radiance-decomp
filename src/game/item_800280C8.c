/* game/item_800280C8.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_800280C8; 38 instructions; 1 local label(s).
   claim: .text       start:0x800280C8 end:0x80028160
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8003816C(...);
extern void fn_80050C90(...);
extern unsigned char lbl_802CA518[];

asm void fn_800280C8(...) {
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
    lwz r3, 0x0(r3)
    bl fn_8003816C
    lwz r3, 0x0(r29)
    bl fn_80050C90
    stb r30, 0xd(r29)
    stb r31, 0xe(r29)
    lbz r0, 0x12(r29)
    extsb. r0, r0
    bne L28144
    lis r3, lbl_802CA518@ha
    extsb r0, r31
    addi r4, r3, lbl_802CA518@l
    addis r4, r4, 0x1
    extsb r3, r30
    slwi r0, r0, 6
    lwz r4, 0x4190(r4)
    add r0, r3, r0
    slwi r3, r0, 1
    lbz r0, 0x11(r29)
    lhax r3, r4, r3
    subf r0, r3, r0
    stb r0, 0x11(r29)
    L28144:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
