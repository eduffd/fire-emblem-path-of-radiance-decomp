/* game/monster_801451BC.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_801451BC; 59 instructions; 5 local label(s).
   claim: .text       start:0x801451BC end:0x801452A8
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_800B3194(...);
extern unsigned char lbl_80276BC8[];
extern unsigned char lbl_803301A8[];

asm void fn_801451BC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_80276BC8@ha
    lis r3, lbl_803301A8@ha
    stw r0, 0x24(r1)
    addi r4, r4, lbl_80276BC8@l
    stw r31, 0x1c(r1)
    addi r31, r3, lbl_803301A8@l
    stw r30, 0x18(r1)
    addi r30, r4, 0x8a
    stw r29, 0x14(r1)
    li r29, 0x0
    L451EC:
    lbz r0, 0xc(r31)
    clrlwi. r0, r0, 31
    beq L45278
    lwz r3, 0x0(r31)
    mr r5, r30
    lwz r4, 0x0(r3)
    b L4526C
    L45208:
    lbz r3, 0x0(r5)
    extsb. r0, r3
    bne L45250
    extsb. r0, r29
    blt L45278
    extsb r0, r29
    lis r3, lbl_803301A8@ha
    mulli r4, r0, 0x30
    addi r0, r3, lbl_803301A8@l
    add r3, r0, r4
    lbz r0, 0xc(r3)
    clrlwi. r0, r0, 31
    beq L45278
    lwz r12, 0x8(r3)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    b L45278
    L45250:
    lbz r0, 0x0(r4)
    extsb r3, r3
    addi r5, r5, 0x1
    addi r4, r4, 0x1
    extsb r0, r0
    cmpw r3, r0
    bne L45278
    L4526C:
    lbz r0, 0x0(r4)
    extsb. r0, r0
    bne L45208
    L45278:
    addi r29, r29, 0x1
    addi r31, r31, 0x30
    cmpwi r29, 0x1c
    blt L451EC
    bl fn_800B3194
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
