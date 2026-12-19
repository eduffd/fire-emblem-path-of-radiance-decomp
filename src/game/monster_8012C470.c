/* game/monster_8012C470.s whole-unit asm->C conversion (predicate campaign).
   2 fn(s): fn_8012C470, fn_8012C4F0; 51 instructions; 4 local label(s).
   claim: .text       start:0x8012C470 end:0x8012C53C
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_80109B00(...);
extern void fn_80109B0C(...);
extern void fn_80109B24(...);
extern void sprintf(...);
extern unsigned char lbl_802758F8[];
extern unsigned char lbl_8032FE60[];
extern int lbl_80367240;
extern int lbl_80367A88;

asm void fn_8012C470(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r3, lbl_80367A88(r0)
    bl fn_80109B0C
    lwz r5, lbl_80367240(r0)
    lis r4, 0x100
    addi r0, r4, 0x1
    clrlwi r6, r3, 24
    lwz r4, 0x10(r5)
    and. r0, r4, r0
    beq L2C4A4
    subi r6, r6, 0x1
    L2C4A4:
    lis r3, 0x200
    addi r0, r3, 0x2
    and. r0, r4, r0
    beq L2C4B8
    addi r6, r6, 0x1
    L2C4B8:
    cmpwi r6, 0xff
    ble L2C4C4
    li r6, 0xff
    L2C4C4:
    cmpwi r6, 0x0
    bge L2C4D0
    li r6, 0x0
    L2C4D0:
    lwz r3, lbl_80367A88(r0)
    clrlwi r4, r6, 24
    bl fn_80109B00
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8012C4F0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r3, lbl_80367A88(r0)
    bl fn_80109B24
    lis r4, lbl_802758F8@ha
    lis r6, lbl_8032FE60@ha
    addi r4, r4, lbl_802758F8@l
    clrlwi r5, r3, 24
    addi r3, r6, lbl_8032FE60@l
    addi r4, r4, 0x13c
    crxor 6, 6, 6
    bl sprintf
    lwz r0, 0x14(r1)
    lis r3, lbl_8032FE60@ha
    addi r3, r3, lbl_8032FE60@l
    mtlr r0
    addi r1, r1, 0x10
    blr
}
