/* game/monster_80103BA4.s whole-unit asm->C conversion (predicate campaign).
   2 fn(s): fn_80103D7C, fn_80103DDC; 45 instructions; 2 local label(s).
   claim: .text       start:0x80103D7C end:0x80103E30
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_800C3AB0(...);
extern void fn_800C3D48(...);
extern void sprintf(...);
extern unsigned char lbl_802734D0[];
extern unsigned char lbl_803200AC[];
extern unsigned char lbl_8032BB18[];

asm void fn_80103D7C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_803200AC@ha
    lis r3, lbl_802734D0@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    addi r31, r3, lbl_802734D0@l
    stw r30, 0x8(r1)
    addi r30, r4, lbl_803200AC@l
    b L03DB0
    L03DA4:
    mr r3, r30
    addi r4, r31, 0x1b1
    bl fn_800C3AB0
    L03DB0:
    mr r3, r30
    bl fn_800C3D48
    cmpwi r3, 0x0
    bge L03DA4
    lwz r0, 0x14(r1)
    li r3, 0x6
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80103DDC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r6, lbl_8032BB18@ha
    stw r0, 0x14(r1)
    lwz r5, 0x4(r3)
    lwz r3, 0x18(r4)
    lis r4, lbl_802734D0@ha
    addi r7, r4, lbl_802734D0@l
    lwz r0, 0x3c(r3)
    addi r3, r6, lbl_8032BB18@l
    add r4, r0, r5
    lbz r6, 0x14(r4)
    addi r4, r7, 0x1bf
    crxor 6, 6, 6
    bl sprintf
    lwz r0, 0x14(r1)
    lis r3, lbl_8032BB18@ha
    addi r3, r3, lbl_8032BB18@l
    mtlr r0
    addi r1, r1, 0x10
    blr
}
