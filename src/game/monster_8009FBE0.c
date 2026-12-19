/* game/monster_8009FBE0.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_8009FBE0; 92 instructions; 8 local label(s).
   claim: .text       start:0x8009FBE0 end:0x8009FD50
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_80007124(...);
extern void fn_8000727C(...);
extern void fn_80007290(...);
extern void fn_80007858(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80024214(...);
extern void fn_800AA794(...);
extern void fn_8010586C(...);
extern void fn_80105C5C(...);
extern void sprintf(...);
extern unsigned char lbl_8026D8D8[];
extern double lbl_803699E8;

asm void fn_8009FBE0(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    stmw r25, 0x44(r1)
    mr r31, r5
    mr r25, r3
    mr r26, r4
    lbz r27, 0x3a(r5)
    bl fn_800AA794
    li r28, 0x0
    mr r30, r3
    mr r29, r28
    L9FC10:
    addi r3, r30, 0x1bc
    clrlwi r4, r29, 24
    bl fn_80105C5C
    cmplwi r3, 0x0
    beq L9FC34
    cmpw r28, r27
    bne L9FC30
    b L9FC44
    L9FC30:
    addi r28, r28, 0x1
    L9FC34:
    addi r29, r29, 0x1
    cmpwi r29, 0x62
    blt L9FC10
    li r3, 0x0
    L9FC44:
    cmplwi r3, 0x0
    beq L9FC78
    lbz r28, 0x18(r3)
    bl fn_8010586C
    lis r4, lbl_8026D8D8@ha
    mr r6, r3
    addi r4, r4, lbl_8026D8D8@l
    mr r5, r28
    addi r3, r1, 0x8
    addi r4, r4, 0x2c7
    crxor 6, 6, 6
    bl sprintf
    b L9FC90
    L9FC78:
    lis r4, lbl_8026D8D8@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_8026D8D8@l
    addi r4, r4, 0x2cf
    crxor 6, 6, 6
    bl sprintf
    L9FC90:
    mr r3, r25
    mr r4, r26
    mr r5, r31
    bl fn_80024214
    li r3, 0x5
    bl fn_80007898
    lha r4, 0x30(r31)
    lis r3, 0x4330
    lha r0, 0x32(r31)
    addi r4, r4, 0x38
    stw r3, 0x28(r1)
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0x2c(r1)
    lfd f2, lbl_803699E8+8(r0)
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
    lbz r0, 0x38(r31)
    cmplwi r0, 0x0
    beq L9FD18
    li r3, 0xff
    li r4, 0xff
    li r5, 0x0
    li r6, 0xff
    bl fn_80007290
    L9FD18:
    lbz r0, 0x39(r31)
    cmplwi r0, 0x2
    bne L9FD38
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl fn_80007290
    L9FD38:
    bl fn_80007884
    lmw r25, 0x44(r1)
    lwz r0, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}
