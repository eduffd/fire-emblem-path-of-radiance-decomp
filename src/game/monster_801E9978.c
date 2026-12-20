/* game/monster_801E9978.c whole-unit asm->C conversion (predicate campaign).
   2 fn(s): fn_801E9978, fn_801E9B80; 171 instructions; 9 local label(s).
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8000C188(...);
extern void fn_8000D2BC(...);
extern void fn_8000E0E4(...);
extern void fn_8003FCCC(...);
extern void fn_80056A60(...);
extern void fn_80056AE0(...);
extern void fn_800576D4(...);
extern void fn_80057860(...);
extern void fn_80057880(...);
extern void fn_800578A0(...);
extern void fn_800578A8(...);
extern void fn_80057998(...);
extern void fn_80059208(...);
extern void fn_8005BA10(...);
extern void fn_8006D948(...);
extern void fn_800C42D8(...);
extern void fn_8013FCE0(...);
extern void fn_801E4CF8(...);
extern void fn_801E50E4(...);
extern void fn_801E7D18(...);
extern unsigned char lbl_8027EB78[];
extern unsigned char lbl_802981AC[];
extern unsigned char lbl_80299FA8[];
extern unsigned char lbl_80299FC4[];
extern char lbl_8036835C;
extern char lbl_8036835D;
extern char lbl_8036835E;
extern char lbl_8036835F;
extern char lbl_80368360;
extern short lbl_80368362;
extern short lbl_80368364;
extern short lbl_80368368;
extern float lbl_8036B714;

asm void fn_801E9978(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r4, lbl_8027EB78@ha
    stw r0, 0x34(r1)
    stmw r27, 0x1c(r1)
    mr r31, r3
    addi r3, r4, lbl_8027EB78@l
    addi r3, r3, 0x201
    bl fn_8000D2BC
    lis r4, lbl_8027EB78@ha
    stw r3, 0x44(r31)
    addi r3, r4, lbl_8027EB78@l
    addi r3, r3, 0x20d
    bl fn_8000D2BC
    lis r4, lbl_8027EB78@ha
    stw r3, 0x48(r31)
    addi r3, r4, lbl_8027EB78@l
    addi r3, r3, 0x21a
    bl fn_8000D2BC
    lis r4, lbl_8027EB78@ha
    stw r3, 0x4c(r31)
    addi r3, r4, lbl_8027EB78@l
    addi r3, r3, 0x226
    bl fn_8000D2BC
    lwz r28, 0x0(r3)
    addi r30, r3, 0x4
    addi r29, r31, 0x54
    li r27, 0x0
    b LE9A10
    LE99EC:
    stw r30, 0x10(r1)
    addi r3, r1, 0x8
    addi r4, r31, 0x50
    addi r5, r1, 0xc
    stw r29, 0xc(r1)
    addi r6, r1, 0x10
    bl fn_8013FCE0
    addi r30, r30, 0x18
    addi r27, r27, 0x1
    LE9A10:
    cmplw r27, r28
    blt LE99EC
    lbz r0, lbl_8036835C(r0)
    la r4, lbl_80368368
    li r3, 0x30
    stb r0, 0x30(r31)
    lbz r0, lbl_8036835D(r0)
    stb r0, 0x31(r31)
    lbz r0, lbl_8036835E(r0)
    stb r0, 0x32(r31)
    lbz r0, lbl_8036835F(r0)
    stb r0, 0x33(r31)
    lbz r0, lbl_80368360(r0)
    stb r0, 0x34(r31)
    lha r0, lbl_80368362(r0)
    sth r0, 0x36(r31)
    lha r0, lbl_80368364(r0)
    sth r0, 0x38(r31)
    lha r0, lbl_80368368(r0)
    sth r0, 0x3c(r31)
    lha r0, 0x2(r4)
    sth r0, 0x3e(r31)
    bl fn_800C42D8
    mr. r30, r3
    beq LE9A84
    bl fn_80057998
    lis r3, lbl_802981AC@ha
    addi r0, r3, lbl_802981AC@l
    stw r0, 0x2c(r30)
    LE9A84:
    stw r30, 0x5c(r31)
    li r4, 0x22a
    li r5, 0x6a
    li r6, 0x110
    lwz r3, 0x5c(r31)
    bl fn_800578A8
    lwz r3, 0x5c(r31)
    li r4, 0x1
    bl fn_800576D4
    li r3, 0x18
    bl fn_800C42D8
    mr. r0, r3
    beq LE9AC0
    bl fn_80056A60
    mr r0, r3
    LE9AC0:
    stw r0, 0x60(r31)
    lbz r0, 0x31(r31)
    extsb r0, r0
    cmpwi r0, 0x1
    beq LE9B04
    bge LE9B20
    cmpwi r0, 0x0
    bge LE9AE4
    b LE9B20
    LE9AE4:
    lis r3, lbl_8027EB78@ha
    addi r3, r3, lbl_8027EB78@l
    addi r3, r3, 0x182
    bl fn_8000E0E4
    mr r4, r3
    lwz r3, 0x60(r31)
    bl fn_80056AE0
    b LE9B20
    LE9B04:
    lis r3, lbl_8027EB78@ha
    addi r3, r3, lbl_8027EB78@l
    addi r3, r3, 0x18d
    bl fn_8000E0E4
    mr r4, r3
    lwz r3, 0x60(r31)
    bl fn_80056AE0
    LE9B20:
    mr r3, r31
    bl fn_801E4CF8
    lwz r3, 0x5c(r31)
    li r4, 0x120
    bl fn_80057880
    lha r4, 0x36(r31)
    lwz r3, 0x5c(r31)
    bl fn_80057860
    lwz r3, 0x5c(r31)
    lfs f1, lbl_8036B714(r0)
    bl fn_800578A0
    lis r3, fn_801E50E4@ha
    mr r4, r31
    addi r3, r3, fn_801E50E4@l
    bl fn_80059208
    lis r3, fn_801E7D18@ha
    mr r4, r31
    addi r3, r3, fn_801E7D18@l
    bl fn_80059208
    lmw r27, 0x1c(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801E9B80(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_80299FA8@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    addi r30, r4, lbl_80299FA8@l
    stw r29, 0x14(r1)
    mr r29, r3
    lwz r3, 0x4(r30)
    bl fn_8005BA10
    clrlwi. r0, r3, 24
    beq LE9C08
    lis r3, lbl_80299FC4@ha
    addi r31, r3, lbl_80299FC4@l
    lwz r3, 0x4(r31)
    bl fn_8005BA10
    clrlwi. r0, r3, 24
    beq LE9C08
    lis r3, lbl_8027EB78@ha
    addi r3, r3, lbl_8027EB78@l
    addi r3, r3, 0x22f
    bl fn_8005BA10
    clrlwi. r0, r3, 24
    bne LE9BE8
    b LE9C08
    LE9BE8:
    lwz r3, 0x4(r30)
    bl fn_8003FCCC
    stw r3, 0x40(r29)
    lwz r3, 0x4(r31)
    bl fn_8006D948
    stw r3, 0x64(r29)
    mr r3, r29
    bl fn_8000C188
    LE9C08:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
