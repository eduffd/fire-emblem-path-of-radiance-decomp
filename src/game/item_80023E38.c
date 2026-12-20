/* game/item_80023E38.s whole-unit asm->C conversion (predicate campaign).
   2 fn(s): fn_80023E38, fn_80023E84; 38 instructions; 0 local label(s).
   claim: .text       start:0x80023E38 end:0x80023ED0
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8000BF6C(...);
extern void fn_80023ED0(...);
extern unsigned char lbl_80284548[];
extern int lbl_8036723C;

asm void fn_80023E38(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80284548@ha
    lis r4, fn_80023ED0@ha
    stw r0, 0x14(r1)
    li r0, 0x0
    addi r3, r3, lbl_80284548@l
    addi r4, r4, fn_80023ED0@l
    stw r0, lbl_8036723C(r0)
    bl fn_8000BF6C
    lwz r3, lbl_8036723C(r0)
    subi r0, r3, 0x1
    slwi r3, r0, 4
    addi r0, r3, 0x20
    extsh r3, r0
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80023E84(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80284548@ha
    lis r4, fn_80023ED0@ha
    stw r0, 0x14(r1)
    li r0, 0x0
    addi r3, r3, lbl_80284548@l
    addi r4, r4, fn_80023ED0@l
    stw r0, lbl_8036723C(r0)
    bl fn_8000BF6C
    lwz r3, lbl_8036723C(r0)
    subi r0, r3, 0x1
    slwi r3, r0, 3
    addi r0, r3, 0x80
    extsh r3, r0
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
