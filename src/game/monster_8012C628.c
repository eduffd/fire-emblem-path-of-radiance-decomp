/* game/monster_8012C628.c whole-unit asm->C conversion (predicate campaign).
   2 fn(s): fn_8012C628, fn_8012C6A8; 50 instructions; 4 local label(s).
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_80109B30(...);
extern void fn_80109B48(...);
extern void fn_80109BA8(...);
extern void sprintf(...);
extern unsigned char lbl_802758F8[];
extern unsigned char lbl_8032FE60[];
extern int lbl_80367240;
extern int lbl_80367A88;

asm void fn_8012C628(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r3, lbl_80367A88(r0)
    bl fn_80109B48
    lwz r5, lbl_80367240(r0)
    lis r4, 0x100
    addi r0, r4, 0x1
    clrlwi r6, r3, 24
    lwz r4, 0x10(r5)
    and. r0, r4, r0
    beq L2C65C
    subi r6, r6, 0x1
    L2C65C:
    lis r3, 0x200
    addi r0, r3, 0x2
    and. r0, r4, r0
    beq L2C670
    addi r6, r6, 0x1
    L2C670:
    cmpwi r6, 0xff
    ble L2C67C
    li r6, 0xff
    L2C67C:
    cmpwi r6, 0x0
    bge L2C688
    li r6, 0x0
    L2C688:
    lwz r3, lbl_80367A88(r0)
    clrlwi r4, r6, 24
    bl fn_80109B30
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8012C6A8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r3, lbl_80367A88(r0)
    bl fn_80109BA8
    lis r4, lbl_802758F8@ha
    lis r3, lbl_8032FE60@ha
    addi r4, r4, lbl_802758F8@l
    addi r3, r3, lbl_8032FE60@l
    addi r4, r4, 0x188
    creqv 6, 6, 6
    bl sprintf
    lwz r0, 0x14(r1)
    lis r3, lbl_8032FE60@ha
    addi r3, r3, lbl_8032FE60@l
    mtlr r0
    addi r1, r1, 0x10
    blr
}
