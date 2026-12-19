/* game/fn_80183EAC.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_80183EAC; 33 instructions; 0 local label(s).
   claim: .text       start:0x80183EAC end:0x80183F30
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8000CA64(...);
extern unsigned char lbl_80295C60[];

asm void fn_80183EAC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r8, lbl_80295C60@ha
    stw r0, 0x24(r1)
    addi r0, r8, lbl_80295C60@l
    stw r31, 0x1c(r1)
    mr r31, r6
    stw r30, 0x18(r1)
    mr r30, r5
    stw r29, 0x14(r1)
    mr r29, r4
    mr r4, r7
    stw r28, 0x10(r1)
    mr r28, r3
    mr r3, r0
    bl fn_8000CA64
    stw r28, 0x30(r3)
    li r0, 0x0
    stw r29, 0x34(r3)
    stb r30, 0x3a(r3)
    stb r31, 0x3b(r3)
    stw r0, 0x40(r3)
    stw r0, 0x44(r3)
    stb r0, 0x48(r3)
    stb r0, 0x49(r3)
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
