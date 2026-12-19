/* game/monster_80120CCC.s whole-unit asm->C conversion (predicate campaign).
   4 fn(s): fn_80120CFC, fn_80120DD4, fn_80120E4C, fn_80120F0C; 166 instructions; 10 local label(s).
   claim: .text       start:0x80120CFC end:0x80120F94
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_800067BC(...);
extern void fn_8000BCA4(...);
extern void fn_8000C0C0(...);
extern void fn_8000C188(...);
extern void fn_8000C60C(...);
extern void fn_8000CAF0(...);
extern unsigned char lbl_80274CE0[];
extern unsigned char lbl_80290200[];
extern unsigned char lbl_8029023C[];
extern short lbl_80367A58;
extern int lbl_80367110;
extern int lbl_80367240;
extern double lbl_8036A250;

asm void fn_80120CFC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lhz r0, 0x0(r3)
    rlwinm. r0, r0, 0, 28, 28
    bne L20DC0
    lwz r3, lbl_80367240(r0)
    lwz r4, 0x4(r3)
    lwz r0, 0x8(r3)
    xor r0, r0, r4
    and r0, r4, r0
    rlwinm. r0, r0, 0, 22, 22
    beq L20DC0
    lis r3, lbl_80274CE0@ha
    addi r3, r3, lbl_80274CE0@l
    addi r3, r3, 0x34
    bl fn_8000BCA4
    cmplwi r3, 0x0
    bne L20DC0
    lwz r0, lbl_80367110(r0)
    clrlwi. r0, r0, 30
    beq L20D64
    li r0, 0x0
    b L20DA0
    L20D64:
    lis r3, lbl_80290200@ha
    addi r3, r3, lbl_80290200@l
    bl fn_8000C0C0
    cmplwi r3, 0x0
    bne L20D80
    li r0, 0x0
    b L20DA0
    L20D80:
    lbz r0, 0x50(r3)
    cmplwi r0, 0x0
    beq L20D94
    cmplwi r0, 0xff
    bne L20D9C
    L20D94:
    li r0, 0x0
    b L20DA0
    L20D9C:
    li r0, 0x1
    L20DA0:
    clrlwi. r0, r0, 24
    bne L20DC0
    lhz r0, 0x2(r31)
    cmplwi r0, 0x3
    blt L20DC0
    lhz r0, 0x0(r31)
    ori r0, r0, 0x4
    sth r0, 0x0(r31)
    L20DC0:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80120DD4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    clrlwi r0, r4, 24
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r4
    stw r29, 0x14(r1)
    mr r29, r3
    lbz r31, 0x41(r3)
    cmplw r31, r0
    beq L20E30
    lis r3, lbl_8029023C@ha
    mr r4, r29
    addi r3, r3, lbl_8029023C@l
    bl fn_8000CAF0
    stw r29, 0x30(r3)
    li r4, 0x0
    li r0, 0x4
    stb r4, 0x36(r3)
    stb r0, 0x37(r3)
    stb r31, 0x34(r3)
    stb r30, 0x35(r3)
    L20E30:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80120E4C(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    lis r6, 0x4330
    lfd f4, lbl_8036A250(r0)
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    mr r31, r3
    lbz r4, 0x36(r3)
    li r3, 0x0
    stw r6, 0x8(r1)
    addi r0, r4, 0x1
    stb r0, 0x36(r31)
    lbz r7, 0x34(r31)
    lbz r5, 0x35(r31)
    stw r7, 0xc(r1)
    lbz r4, 0x36(r31)
    lfd f0, 0x8(r1)
    stw r5, 0x14(r1)
    lbz r0, 0x37(r31)
    fsubs f1, f0, f4
    stw r6, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r4, 0x1c(r1)
    fsubs f2, f0, f4
    stw r6, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r0, 0x24(r1)
    fsubs f3, f0, f4
    stw r6, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f4, f0, f4
    bl fn_800067BC
    fctiwz f0, f1
    lwz r3, 0x30(r31)
    stfd f0, 0x28(r1)
    lwz r0, 0x2c(r1)
    stb r0, 0x41(r3)
    lbz r3, 0x36(r31)
    lbz r0, 0x37(r31)
    cmplw r3, r0
    bne L20EF8
    mr r3, r31
    bl fn_8000C188
    L20EF8:
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_80120F0C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    la r29, lbl_80367A58
    lhz r30, lbl_80367A58(r0)
    lwz r3, lbl_80367110(r0)
    rlwinm. r0, r30, 0, 25, 25
    lhz r31, 0x2(r29)
    ori r3, r3, 0x2
    stw r3, lbl_80367110(r0)
    bne L20F70
    lis r3, lbl_80290200@ha
    addi r3, r3, lbl_80290200@l
    bl fn_8000C0C0
    cmplwi r3, 0x0
    beq L20F70
    lwz r0, lbl_80367110(r0)
    clrlwi. r0, r0, 30
    beq L20F6C
    bl fn_8000C60C
    b L20F70
    L20F6C:
    bl fn_8000C188
    L20F70:
    sth r30, lbl_80367A58(r0)
    sth r31, 0x2(r29)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r0, 0x24(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
