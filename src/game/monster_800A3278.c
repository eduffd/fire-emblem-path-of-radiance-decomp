/* game/monster_800A3278.c whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_800A3314; 95 instructions; 1 local label(s).
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_80007124(...);
extern void fn_8000727C(...);
extern void fn_80007858(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009C0C(...);
extern void fn_8000A174(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_800BDB9C(...);
extern void sprintf(...);
extern unsigned char lbl_8026D8D8[];
extern unsigned char lbl_80330708[];
extern char lbl_80367558;
extern float lbl_803699E8;
extern float lbl_80369A04;

asm void fn_800A3314(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r3, lbl_80330708@ha
    stw r0, 0x54(r1)
    addi r3, r3, lbl_80330708@l
    stw r31, 0x4c(r1)
    mr r31, r5
    stw r30, 0x48(r1)
    stw r29, 0x44(r1)
    stw r28, 0x40(r1)
    addi r28, r3, 0xb4
    lbz r0, lbl_80367558(r0)
    lbz r4, 0x3a(r5)
    extsb r0, r0
    slwi r0, r0, 4
    subi r29, r4, 0x1
    add r29, r0, r29
    slwi r30, r29, 2
    lwzx r0, r28, r30
    cmplwi r0, 0x0
    beq LA3470
    bl fn_8000A258
    lfs f1, lbl_80369A04(r0)
    bl fn_80009C0C
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A174
    bl fn_8000A248
    lis r3, lbl_8026D8D8@ha
    lwzx r5, r28, r30
    addi r4, r3, lbl_8026D8D8@l
    addi r3, r1, 0x8
    addi r4, r4, 0x6c7
    crxor 6, 6, 6
    bl sprintf
    li r3, 0x5
    bl fn_80007898
    lha r4, 0x30(r31)
    lis r3, 0x4330
    lha r0, 0x32(r31)
    xoris r4, r4, 0x8000
    stw r3, 0x28(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_803699E8+8(r0)
    stw r4, 0x2c(r1)
    lfd f0, 0x28(r1)
    stw r0, 0x34(r1)
    fsubs f1, f0, f2
    stw r3, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f2, f0, f2
    bl fn_80007858
    addi r3, r1, 0x8
    bl fn_80007124
    lfs f1, lbl_803699E8(r0)
    bl fn_8000727C
    bl fn_80007884
    mr r3, r28
    mr r4, r29
    bl fn_800BDB9C
    clrlwi. r0, r3, 24
    beq LA3470
    li r3, 0x5
    bl fn_80007898
    lha r4, 0x30(r31)
    lis r3, 0x4330
    lha r0, 0x32(r31)
    subi r4, r4, 0x10
    stw r3, 0x30(r1)
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0x34(r1)
    lfd f2, lbl_803699E8+8(r0)
    lfd f0, 0x30(r1)
    stw r0, 0x2c(r1)
    fsubs f1, f0, f2
    stw r3, 0x28(r1)
    lfd f0, 0x28(r1)
    fsubs f2, f0, f2
    bl fn_80007858
    lis r3, lbl_8026D8D8@ha
    addi r3, r3, lbl_8026D8D8@l
    addi r3, r3, 0x756
    bl fn_80007124
    lfs f1, lbl_803699E8(r0)
    bl fn_8000727C
    bl fn_80007884
    LA3470:
    lwz r0, 0x54(r1)
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    lwz r29, 0x44(r1)
    lwz r28, 0x40(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}
