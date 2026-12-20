/* game/fn_80033080.c whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_80033080; 30 instructions; 0 local label(s).
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void __register_global_object(...);
extern void fn_8001C5F8(...);
extern void fn_8001C76C(...);
extern unsigned char lbl_80285050[];
extern unsigned char lbl_80285424[];
extern unsigned char lbl_80285458[];
extern unsigned char lbl_802EFCB8[];
extern int lbl_80367278;

asm void fn_80033080(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80285050@ha
    lis r4, lbl_802EFCB8@ha
    stw r0, 0x14(r1)
    addi r5, r3, lbl_80285050@l
    lis r3, lbl_80285424@ha
    stw r31, 0xc(r1)
    addi r31, r4, lbl_802EFCB8@l
    addi r7, r31, 0xc
    lis r4, lbl_80285458@ha
    stw r5, 0x4(r7)
    addi r6, r31, 0x0
    addi r4, r4, lbl_80285458@l
    addi r0, r3, lbl_80285424@l
    stw r5, 0x4(r6)
    la r3, lbl_80367278
    stw r4, 0x4(r7)
    stw r4, 0x4(r6)
    stw r0, 0x4(r7)
    bl fn_8001C76C
    lis r4, fn_8001C5F8@ha
    addi r5, r31, 0xdc
    addi r4, r4, fn_8001C5F8@l
    bl __register_global_object
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

typedef void (*TInitFunc)(void);

__declspec(section ".ctors") static TInitFunc sinit_fn_80033080 = (TInitFunc)fn_80033080;
