/* game/monster_80149F2C.c whole-unit asm->C conversion (predicate campaign).
   2 fn(s): fn_80149F30, fn_80149F38; 34 instructions; 0 local label(s).
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_80149FB8(...);
extern void fn_80149FE0(...);
extern void fn_8014A008(...);
extern void fn_8022C260(...);
extern unsigned char lbl_8032FF08[];

asm void fn_80149F30(...) {
    nofralloc
    li r3, -0x1
    blr
}

asm void fn_80149F38(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8032FF08@ha
    lis r3, fn_8014A008@ha
    stw r0, 0x14(r1)
    li r5, 0x0
    li r6, 0x30
    li r7, 0x4
    stw r31, 0xc(r1)
    addi r31, r4, lbl_8032FF08@l
    addi r4, r3, fn_8014A008@l
    addi r3, r31, 0x0
    bl fn_8022C260
    lis r4, fn_80149FE0@ha
    addi r3, r31, 0xc0
    addi r4, r4, fn_80149FE0@l
    li r5, 0x0
    li r6, 0x30
    li r7, 0xa
    bl fn_8022C260
    lis r4, fn_80149FB8@ha
    addi r3, r31, 0x2a0
    addi r4, r4, fn_80149FB8@l
    li r5, 0x0
    li r6, 0x30
    li r7, 0x1c
    bl fn_8022C260
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

typedef void (*TInitFunc)(void);

__declspec(section ".ctors") static TInitFunc sinit_fn_80149F38 = (TInitFunc)fn_80149F38;
