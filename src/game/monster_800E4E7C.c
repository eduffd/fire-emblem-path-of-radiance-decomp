/* game/monster_800E4E7C.c whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_800E4E7C; 36 instructions; 2 local label(s).
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_80060F70(...);
extern void fn_8006135C(...);
extern float lbl_80369F3C;
extern float lbl_80369F5C;
extern float lbl_80369F60;

asm void fn_800E4E7C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r4
    stw r30, 0x18(r1)
    mr r30, r3
    lwz r3, 0xe0(r4)
    mr r4, r5
    bl fn_8006135C
    mr r4, r3
    lwz r3, 0xe0(r31)
    addi r5, r1, 0x8
    bl fn_80060F70
    lfs f2, 0x8(r1)
    lfs f0, lbl_80369F5C(r0)
    fcmpo cr0, f2, f0
    ble LE4EDC
    lfs f0, lbl_80369F60(r0)
    fcmpo cr0, f2, f0
    bge LE4EDC
    lfs f1, 0xc(r1)
    lfs f0, 0x10(r1)
    b LE4EE8
    LE4EDC:
    lfs f0, lbl_80369F3C(r0)
    fmr f1, f0
    fmr f2, f0
    LE4EE8:
    stfs f2, 0x0(r30)
    stfs f1, 0x4(r30)
    stfs f0, 0x8(r30)
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
