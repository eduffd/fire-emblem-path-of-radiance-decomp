/* game/monster_800A2D78.c whole-unit asm->C conversion (predicate campaign).
   2 fn(s): fn_800A2D78, fn_800A2FC4; 216 instructions; 10 local label(s).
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
extern void fn_80009C0C(...);
extern void fn_8000A174(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_80036B20(...);
extern void fn_80036E48(...);
extern void fn_80036F5C(...);
extern void fn_80036FC4(...);
extern void fn_80036FD0(...);
extern void fn_80037004(...);
extern void fn_8003701C(...);
extern void fn_800A8A88(...);
extern void fn_800AA794(...);
extern void sprintf(...);
extern void strcat(...);
extern unsigned char lbl_8026D7C8[];
extern unsigned char lbl_8026D8D8[];
extern int lbl_80367240;
extern float lbl_803699E8;
extern float lbl_80369A04;

asm void fn_800A2D78(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    stmw r26, 0x48(r1)
    mr r27, r5
    bl fn_800AA794
    lwz r4, 0x188(r3)
    mr r29, r3
    lwz r0, 0x50(r4)
    cmplwi r0, 0x0
    beq LA2FB0
    lbz r28, 0x3a(r27)
    bl fn_8003701C
    clrlwi r0, r3, 24
    cmpw r0, r28
    ble LA2FB0
    bl fn_8000A258
    lfs f1, lbl_80369A04(r0)
    bl fn_80009C0C
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A174
    bl fn_8000A248
    mr r3, r29
    mr r4, r28
    bl fn_80037004
    bl fn_800A8A88
    lis r4, lbl_8026D8D8@ha
    mr r5, r3
    addi r4, r4, lbl_8026D8D8@l
    addi r3, r1, 0x18
    addi r4, r4, 0x6c7
    crxor 6, 6, 6
    bl sprintf
    li r3, 0x5
    bl fn_80007898
    lha r4, 0x30(r27)
    lis r3, 0x4330
    lha r0, 0x32(r27)
    xoris r4, r4, 0x8000
    stw r3, 0x38(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_803699E8+8(r0)
    stw r4, 0x3c(r1)
    lfd f0, 0x38(r1)
    stw r0, 0x44(r1)
    fsubs f1, f0, f2
    stw r3, 0x40(r1)
    lfd f0, 0x40(r1)
    fsubs f2, f0, f2
    bl fn_80007858
    addi r3, r1, 0x18
    bl fn_80007124
    lbz r0, 0x39(r27)
    cmplwi r0, 0x0
    beq LA2E6C
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl fn_80007290
    LA2E6C:
    lfs f1, lbl_803699E8(r0)
    bl fn_8000727C
    bl fn_80007884
    lwz r4, 0x188(r29)
    slwi r5, r28, 3
    addi r31, r5, 0x8
    mr r3, r29
    lwz r0, 0x50(r4)
    mr r30, r31
    mr r4, r28
    add r31, r0, r31
    add r30, r0, r30
    bl fn_80036F5C
    lis r4, lbl_8026D7C8@ha
    mr r26, r3
    addi r8, r4, lbl_8026D7C8@l
    mr r3, r29
    lwz r7, 0x0(r8)
    mr r4, r28
    lwz r6, 0x4(r8)
    lwz r5, 0x8(r8)
    lwz r0, 0xc(r8)
    stw r7, 0x8(r1)
    stw r6, 0xc(r1)
    stw r5, 0x10(r1)
    stw r0, 0x14(r1)
    bl fn_80036FC4
    lis r4, lbl_8026D8D8@ha
    clrlwi r6, r3, 24
    addi r4, r4, lbl_8026D8D8@l
    clrlslwi r0, r26, 24, 2
    addi r3, r1, 0x8
    lbz r7, 0x4(r30)
    lwzx r5, r3, r0
    addi r3, r1, 0x18
    lbz r8, 0x5(r30)
    addi r4, r4, 0x704
    lbz r9, 0x6(r31)
    crxor 6, 6, 6
    bl sprintf
    mr r3, r29
    mr r4, r28
    bl fn_80036B20
    clrlwi. r0, r3, 24
    beq LA2F34
    lis r4, lbl_8026D8D8@ha
    addi r3, r1, 0x18
    addi r4, r4, lbl_8026D8D8@l
    addi r4, r4, 0x719
    bl strcat
    LA2F34:
    li r3, 0x5
    bl fn_80007898
    lha r4, 0x30(r27)
    lis r3, 0x4330
    lha r0, 0x32(r27)
    addi r4, r4, 0x5a
    stw r3, 0x40(r1)
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0x44(r1)
    lfd f2, lbl_803699E8+8(r0)
    lfd f0, 0x40(r1)
    stw r0, 0x3c(r1)
    fsubs f1, f0, f2
    stw r3, 0x38(r1)
    lfd f0, 0x38(r1)
    fsubs f2, f0, f2
    bl fn_80007858
    addi r3, r1, 0x18
    bl fn_80007124
    lbz r0, 0x39(r27)
    cmplwi r0, 0x0
    beq LA2FA4
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl fn_80007290
    LA2FA4:
    lfs f1, lbl_803699E8(r0)
    bl fn_8000727C
    bl fn_80007884
    LA2FB0:
    lmw r26, 0x48(r1)
    lwz r0, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_800A2FC4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r27, r5
    lbz r0, 0x39(r5)
    cmplwi r0, 0x0
    beq LA2FEC
    li r3, 0x0
    b LA30C4
    LA2FEC:
    bl fn_800AA794
    lbz r27, 0x3a(r27)
    mr r30, r3
    mr r4, r27
    bl fn_80036FD0
    mr r0, r3
    mr r3, r30
    mr r29, r0
    lwz r4, 0x188(r29)
    bl fn_80036E48
    lwz r4, 0x188(r30)
    clrlwi r31, r3, 24
    mr r3, r29
    bl fn_80036E48
    clrlwi r28, r3, 24
    mr r3, r30
    mr r4, r31
    bl fn_80036FC4
    lwz r5, lbl_80367240(r0)
    lis r4, 0x100
    addi r0, r4, 0x1
    clrlwi r6, r3, 24
    lwz r4, 0x10(r5)
    and. r0, r4, r0
    beq LA3054
    subi r6, r6, 0x1
    LA3054:
    lis r3, 0x200
    addi r0, r3, 0x2
    and. r0, r4, r0
    beq LA3068
    addi r6, r6, 0x1
    LA3068:
    cmpwi r6, 0x0
    bge LA3074
    li r6, 0x0
    LA3074:
    lwz r4, 0x188(r30)
    slwi r5, r27, 3
    addi r3, r5, 0x8
    lwz r4, 0x50(r4)
    add r3, r4, r3
    lbz r3, 0x6(r3)
    addi r0, r3, 0x1
    clrlwi r0, r0, 24
    cmpw r6, r0
    ble LA30B0
    addi r0, r5, 0xe
    lbzx r3, r4, r0
    addi r0, r3, 0x1
    clrlwi r0, r0, 24
    mr r6, r0
    LA30B0:
    add r3, r30, r31
    add r4, r29, r28
    stb r6, 0x214(r3)
    li r3, 0x0
    stb r6, 0x214(r4)
    LA30C4:
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
