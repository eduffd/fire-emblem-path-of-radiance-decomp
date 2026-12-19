/* game/monster_801780B8.s whole-unit asm->C conversion (predicate campaign).
   2 fn(s): fn_801780B8, fn_801781DC; 166 instructions; 16 local label(s).
   claim: .text       start:0x801780B8 end:0x80178350
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8000C070(...);
extern void fn_8000C0C0(...);
extern void fn_8000C5B8(...);
extern void fn_8000CAA0(...);
extern void fn_8001CB64(...);
extern void fn_80037BD0(...);
extern void fn_80093088(...);
extern void fn_800C3E54(...);
extern void fn_80105BC0(...);
extern void fn_8014D8DC(...);
extern unsigned char lbl_80278080[];
extern unsigned char lbl_80294580[];
extern unsigned char lbl_80294604[];
extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_803200AC[];
extern unsigned char lbl_80330708[];
extern double lbl_8036AB60;

asm void fn_801780B8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_80330708@ha
    stw r0, 0x24(r1)
    stmw r26, 0x8(r1)
    mr r31, r3
    addi r3, r4, lbl_80330708@l
    bl fn_8014D8DC
    clrlwi. r0, r3, 24
    bne L780F0
    li r0, 0x0
    li r3, 0x2
    stb r0, 0x4(r31)
    b L781C8
    L780F0:
    lis r3, lbl_802EF4C8@ha
    li r27, 0x1
    lwz r26, lbl_802EF4C8@l(r3)
    li r4, 0x8
    addi r3, r26, 0x1bc
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L78178
    li r28, 0x0
    li r29, 0x200
    mr r30, r28
    b L78168
    L78120:
    mr r3, r26
    extsb r4, r28
    bl fn_80037BD0
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq L78164
    bl fn_8001CB64
    lwz r0, 0x0(r3)
    lwz r3, 0x4(r3)
    and r0, r0, r30
    and r3, r3, r29
    xor r3, r3, r30
    xor r0, r0, r30
    or. r0, r3, r0
    bne L78164
    mr r27, r30
    b L78184
    L78164:
    addi r28, r28, 0x1
    L78168:
    extsb r0, r28
    cmpwi r0, 0x8
    blt L78120
    b L78184
    L78178:
    mr r3, r26
    bl fn_80093088
    mr r27, r3
    L78184:
    clrlwi. r0, r27, 24
    beq L7819C
    li r0, 0x1
    li r3, 0x2
    stb r0, 0x4(r31)
    b L781C8
    L7819C:
    lis r3, lbl_803200AC@ha
    addi r3, r3, lbl_803200AC@l
    bl fn_800C3E54
    subfic r0, r3, 0xc8
    cmpwi r0, 0x0
    bgt L781C4
    li r0, 0x2
    li r3, 0x2
    stb r0, 0x4(r31)
    b L781C8
    L781C4:
    li r3, 0x0
    L781C8:
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801781DC(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stfd f31, 0x30(r1)
    psq_st f31, 0x38(r1), 0, 0
    stfd f30, 0x20(r1)
    psq_st f30, 0x28(r1), 0, 0
    stw r31, 0x1c(r1)
    lbz r0, 0x39(r5)
    cmplwi r0, 0x2
    bne L782F8
    lha r9, 0x30(r4)
    lis r7, 0x4330
    lha r8, 0x30(r5)
    lha r6, 0x32(r4)
    lha r0, 0x32(r5)
    add r5, r9, r8
    xoris r8, r5, 0x8000
    stw r7, 0x8(r1)
    add r5, r6, r0
    lbz r0, 0x4(r3)
    xoris r3, r5, 0x8000
    stw r8, 0xc(r1)
    extsb r0, r0
    lfd f1, lbl_8036AB60(r0)
    lfd f0, 0x8(r1)
    cmpwi r0, 0x1
    stw r3, 0x14(r1)
    fsubs f31, f0, f1
    stw r7, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f30, f0, f1
    beq L782A4
    bge L78270
    cmpwi r0, 0x0
    bge L7827C
    b L782F0
    L78270:
    cmpwi r0, 0x3
    bge L782F0
    b L782CC
    L7827C:
    lis r3, lbl_80294580@ha
    addi r3, r3, lbl_80294580@l
    bl fn_8000CAA0
    stfs f31, 0x30(r3)
    lis r4, lbl_80278080@ha
    addi r4, r4, lbl_80278080@l
    stfs f30, 0x34(r3)
    addi r0, r4, 0x569
    stw r0, 0x54(r3)
    b L782F0
    L782A4:
    lis r3, lbl_80294580@ha
    addi r3, r3, lbl_80294580@l
    bl fn_8000CAA0
    stfs f31, 0x30(r3)
    lis r4, lbl_80278080@ha
    addi r4, r4, lbl_80278080@l
    stfs f30, 0x34(r3)
    addi r0, r4, 0x57b
    stw r0, 0x54(r3)
    b L782F0
    L782CC:
    lis r3, lbl_80294580@ha
    addi r3, r3, lbl_80294580@l
    bl fn_8000CAA0
    stfs f31, 0x30(r3)
    lis r4, lbl_80278080@ha
    addi r4, r4, lbl_80278080@l
    stfs f30, 0x34(r3)
    addi r0, r4, 0x224
    stw r0, 0x54(r3)
    L782F0:
    li r3, 0x0
    b L7832C
    L782F8:
    lis r3, lbl_80294604@ha
    addi r3, r3, lbl_80294604@l
    bl fn_8000C0C0
    lis r4, lbl_802EF4C8@ha
    li r0, 0x83
    addi r4, r4, lbl_802EF4C8@l
    mr r31, r3
    stb r0, 0x8(r4)
    li r4, 0x28
    bl fn_8000C070
    lwz r3, 0x5c(r31)
    bl fn_8000C5B8
    li r3, 0x4
    L7832C:
    psq_l f31, 0x38(r1), 0, 0
    lfd f31, 0x30(r1)
    psq_l f30, 0x28(r1), 0, 0
    lfd f30, 0x20(r1)
    lwz r0, 0x44(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}
