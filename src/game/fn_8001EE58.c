/* game/fn_8001EE58.c whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_8001EE58; 37 instructions; 1 local label(s).
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void __register_global_object(...);
extern void fn_8001C5F8(...);
extern void fn_800C3220(...);
extern unsigned char lbl_802CA4B0[];
extern unsigned char lbl_803206EC[];
extern int lbl_80367218;

asm void fn_8001EE58(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r5, 0x0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    la r31, lbl_80367218
    lbz r0, 0x5(r31)
    rlwimi r0, r5, 0, 26, 31
    stw r5, lbl_80367218(r0)
    clrlwi r3, r0, 24
    stb r0, 0x5(r31)
    rlwimi r3, r5, 7, 24, 24
    clrlwi r0, r3, 24
    rlwimi r0, r5, 6, 25, 25
    stb r3, 0x5(r31)
    clrlwi. r4, r0, 26
    stb r5, 0x4(r31)
    stb r0, 0x5(r31)
    beq L1EEC0
    lis r3, lbl_803206EC@ha
    addi r3, r3, lbl_803206EC@l
    bl fn_800C3220
    lbz r0, 0x5(r31)
    li r3, 0x0
    rlwimi r0, r3, 0, 26, 31
    stb r0, 0x5(r31)
    L1EEC0:
    lis r3, fn_8001C5F8@ha
    lis r5, lbl_802CA4B0@ha
    addi r4, r3, fn_8001C5F8@l
    la r3, lbl_80367218
    addi r5, r5, lbl_802CA4B0@l
    bl __register_global_object
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

typedef void (*TInitFunc)(void);

__declspec(section ".ctors") static TInitFunc sinit_fn_8001EE58 = (TInitFunc)fn_8001EE58;
