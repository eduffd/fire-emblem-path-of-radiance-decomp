/* game/monster_801FFD5C.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_801FFDA8; 57 instructions; 0 local label(s).
   claim: .text       start:0x801FFDA8 end:0x801FFE8C
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_800076AC(...);
extern void fn_800077D8(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009D74(...);
extern void fn_8000A174(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_8001019C(...);
extern unsigned char lbl_80282008[];
extern int lbl_80368440;
extern float lbl_8036BBB8;
extern float lbl_8036BBBC;
extern float lbl_8036BBC0;
extern float lbl_8036BBC4;
extern float lbl_8036BBC8;

asm void fn_801FFDA8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_8000A258
    lfs f1, lbl_8036BBB8(r0)
    lfs f3, lbl_8036BBBC(r0)
    fmr f2, f1
    lfs f4, lbl_8036BBC0(r0)
    bl fn_80009D74
    li r3, 0x0
    li r4, 0x10
    bl fn_8000A174
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_8036BBB8(r0)
    lfs f3, lbl_8036BBC4(r0)
    fmr f2, f1
    lfs f4, lbl_8036BBC8(r0)
    bl fn_800077D8
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xc0
    bl fn_800076AC
    bl fn_80007884
    bl fn_8000A258
    lfs f1, lbl_8036BBB8(r0)
    lfs f4, lbl_8036BBC0(r0)
    fmr f2, f1
    fmr f3, f1
    bl fn_80009D74
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A174
    bl fn_8000A248
    lis r3, lbl_80282008@ha
    lwz r7, lbl_80368440(r0)
    addi r4, r3, lbl_80282008@l
    li r3, 0x40
    addi r6, r4, 0x33
    li r4, 0x40
    li r5, 0x1
    crxor 6, 6, 6
    bl fn_8001019C
    lis r4, lbl_80282008@ha
    li r3, 0x40
    addi r5, r4, lbl_80282008@l
    li r4, 0x60
    addi r6, r5, 0x58
    li r5, 0x1
    crxor 6, 6, 6
    bl fn_8001019C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
