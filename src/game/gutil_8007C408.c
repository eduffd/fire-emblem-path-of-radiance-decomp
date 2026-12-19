/* game/gutil_8007C408.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_8007C408; 31 instructions; 2 local label(s).
   claim: .text       start:0x8007C408 end:0x8007C484
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8000D3EC(...);
extern void fn_8003FCCC(...);
extern unsigned char lbl_8026C640[];
extern int lbl_80367478;
extern int lbl_8036747C;

asm void fn_8007C408(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8026C640@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_8026C640@l
    addi r3, r3, 0x110
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    bl fn_8003FCCC
    lwz r0, 0x0(r3)
    li r30, 0x0
    li r31, 0x0
    stw r0, lbl_8036747C(r0)
    lwz r0, 0x4(r3)
    stw r0, lbl_80367478(r0)
    b L7C460
    L7C448:
    lwz r0, lbl_80367478(r0)
    add r4, r0, r31
    lwz r3, 0x0(r4)
    bl fn_8000D3EC
    addi r31, r31, 0x20
    addi r30, r30, 0x1
    L7C460:
    lwz r0, lbl_8036747C(r0)
    cmpw r30, r0
    blt L7C448
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
