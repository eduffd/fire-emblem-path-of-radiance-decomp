/* game/monster_801E3570.s whole-unit conversion (wave-13 lane fied22-q45).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2176/2185/2189/2190/2195/2198 exemplars) transcribed verbatim
   from the DOL slice in written DOL order, prologue/epilogue/blr included -
   the scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. Zero indirect sites (no bctrl/
   bctr, no jumptables): the 5 mtctr sites drive counted bdnz loops and
   transcribe free (row 2236 precedent). Integer-only unit: no dance sites
   (no xoris 0x8000 / lis 0x4330 / lfd / fsubs / psq). The 3 crclr cr1eq
   sites (variadic snprintf x2 + fn_800056CC call setups) transcribe
   crxor 6, 6, 6 (btlanm_8004C148.c landed precedent). The lone sda21 read
   lwz r7, lbl_803682F0@sda21(r0) spells named-external int from symbols.txt
   (.sbss data:4byte; monster_80123D1C.c row-2240 landed precedent on its two
   lwz sda21 reads), so this TU emits no .sdata2/.sdata of its own, shifts no
   pool, needs no home grant. The 51 lis@ha/addi@l pairs over 10 labels
   (lbl_8027E980 .rodata string-blob head + 9 far globals) spell verbatim on
   array externs (row 2185). The lone subis site (fn_801E3620 magic check)
   transcribes verbatim. All other labels read named-external through dtk's
   auto bands.
*/

extern void OSGetTime(...);
extern void OSTicksToCalendarTime(...);
extern void __div2i(...);
extern void fn_800056CC(...);
extern void fn_8000E0E4(...);
extern void fn_80016628(...);
extern void fn_80016A3C(...);
extern void fn_80025C5C(...);
extern void fn_80025DCC(...);
extern void fn_80048A90(...);
extern void fn_80048C5C(...);
extern void fn_800C2930(...);
extern void fn_800C2980(...);
extern void fn_800C3364(...);
extern void fn_800C33C0(...);
extern void fn_800C4588(...);
extern void fn_800C4638(...);
extern void fn_800EC0A4(...);
extern void fn_800EC1F8(...);
extern void fn_80105BC0(...);
extern void fn_80105D4C(...);
extern void fn_8010FB7C(...);
extern void fn_8010FBA8(...);
extern void fn_8014C1B8(...);
extern void fn_8014C39C(...);
extern void fn_8017A38C(...);
extern void fn_8017A6C4(...);
extern void fn_8017A7D4(...);
extern void memcpy(...);
extern void snprintf(...);
extern void strlen(...);

extern unsigned char lbl_8027E980[];
extern unsigned char lbl_802842A4[];
extern unsigned char lbl_802842B8[];
extern unsigned char lbl_80284C98[];
extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_803200AC[];
extern unsigned char lbl_803206EC[];
extern unsigned char lbl_8032BB58[];
extern unsigned char lbl_80330708[];
extern unsigned char lbl_80331FB8[];
extern int lbl_803682F0;

asm void fn_801E3570(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lhz r0, 0x18(r4)
    cmplwi r0, 0x80
    blt LE3590
    li r3, 0x0
    b LE35ac
    LE3590:
    addi r3, r3, 0x30
    clrlwi r4, r0, 24
    bl fn_80105BC0
    clrlwi r3, r3, 24
    neg r0, r3
    or r0, r0, r3
    srwi r3, r0, 31
    LE35ac:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801E35BC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmpwi r4, 0x80
    stw r0, 0x14(r1)
    bge LE35dc
    addi r3, r3, 0x30
    clrlwi r4, r4, 24
    bl fn_80105D4C
    LE35dc:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801E35EC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lhz r0, 0x18(r4)
    cmplwi r0, 0x80
    bge LE3610
    addi r3, r3, 0x30
    clrlwi r4, r0, 24
    bl fn_80105D4C
    LE3610:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801E3620(...) {
    nofralloc
    lwz r4, 0x0(r3)
    subis r0, r4, 0x5359
    cmplwi r0, 0x5346
    beq LE3638
    li r3, 0x0
    blr
    LE3638:
    lis r4, 0x2005
    lwz r3, 0x4(r3)
    addi r0, r4, 0x201
    subf r0, r3, r0
    cntlzw r0, r0
    srwi r3, r0, 5
    blr
}

asm void fn_801E3654(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    addi r3, r1, 0x8
    bl fn_8017A7D4
    lis r4, lbl_8027E980@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_8027E980@l
    addi r4, r4, 0x14f
    bl fn_8017A6C4
    lis r3, lbl_80330708@ha
    addi r4, r1, 0x8
    addi r3, r3, lbl_80330708@l
    bl fn_8014C1B8
    lis r4, lbl_8027E980@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_8027E980@l
    addi r4, r4, 0x154
    bl fn_8017A6C4
    addi r3, r1, 0x8
    bl fn_80048A90
    lis r4, lbl_8027E980@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_8027E980@l
    addi r4, r4, 0x159
    bl fn_8017A6C4
    addi r3, r1, 0x8
    bl fn_80016628
    lis r4, lbl_8027E980@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_8027E980@l
    addi r4, r4, 0x15e
    bl fn_8017A6C4
    lis r3, lbl_803200AC@ha
    addi r4, r1, 0x8
    addi r3, r3, lbl_803200AC@l
    bl fn_800C3364
    lis r4, lbl_8027E980@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_8027E980@l
    addi r4, r4, 0x163
    bl fn_8017A6C4
    lis r3, lbl_803206EC@ha
    addi r4, r1, 0x8
    addi r3, r3, lbl_803206EC@l
    bl fn_800C2930
    lis r4, lbl_8027E980@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_8027E980@l
    addi r4, r4, 0x168
    bl fn_8017A6C4
    lis r3, lbl_8032BB58@ha
    addi r4, r1, 0x8
    addi r3, r3, lbl_8032BB58@l
    bl fn_8010FB7C
    lis r4, lbl_8027E980@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_8027E980@l
    addi r4, r4, 0x1c2
    bl fn_8017A6C4
    lis r3, lbl_802EF4C8@ha
    addi r4, r1, 0x8
    addi r3, r3, lbl_802EF4C8@l
    bl fn_80025C5C
    lis r3, lbl_802842B8@ha
    lbz r0, 0x14(r1)
    addi r4, r3, lbl_802842B8@l
    lis r3, lbl_802842A4@ha
    stw r4, 0x18(r1)
    addi r3, r3, lbl_802842A4@l
    cmplwi r0, 0x0
    stw r3, 0x18(r1)
    beq LE378c
    lwz r3, 0x8(r1)
    bl fn_800C4588
    li r0, 0x0
    stw r0, 0x8(r1)
    stb r0, 0x14(r1)
    LE378c:
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801E379C(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r3
    addi r3, r1, 0x8
    addi r4, r31, 0xb8
    bl fn_8017A7D4
    lis r3, lbl_80330708@ha
    lbz r0, 0x61(r31)
    addi r5, r3, lbl_80330708@l
    lis r3, lbl_8027E980@ha
    addi r4, r3, lbl_8027E980@l
    stb r0, 0x51c(r5)
    addi r3, r1, 0x8
    addi r4, r4, 0x14f
    bl fn_8017A6C4
    lis r3, lbl_80330708@ha
    addi r4, r1, 0x8
    addi r3, r3, lbl_80330708@l
    bl fn_8014C1B8
    lis r4, lbl_8027E980@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_8027E980@l
    addi r4, r4, 0x154
    bl fn_8017A6C4
    addi r3, r1, 0x8
    bl fn_80048A90
    lis r4, lbl_8027E980@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_8027E980@l
    addi r4, r4, 0x159
    bl fn_8017A6C4
    addi r3, r1, 0x8
    bl fn_80016628
    lis r4, lbl_8027E980@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_8027E980@l
    addi r4, r4, 0x15e
    bl fn_8017A6C4
    lis r3, lbl_803200AC@ha
    addi r4, r1, 0x8
    addi r3, r3, lbl_803200AC@l
    bl fn_800C3364
    lis r4, lbl_8027E980@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_8027E980@l
    addi r4, r4, 0x163
    bl fn_8017A6C4
    lis r3, lbl_803206EC@ha
    addi r4, r1, 0x8
    addi r3, r3, lbl_803206EC@l
    bl fn_800C2930
    lis r4, lbl_8027E980@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_8027E980@l
    addi r4, r4, 0x168
    bl fn_8017A6C4
    lis r3, lbl_8032BB58@ha
    addi r4, r1, 0x8
    addi r3, r3, lbl_8032BB58@l
    bl fn_8010FB7C
    lis r3, lbl_802842B8@ha
    lbz r0, 0x14(r1)
    addi r4, r3, lbl_802842B8@l
    lis r3, lbl_802842A4@ha
    stw r4, 0x18(r1)
    addi r3, r3, lbl_802842A4@l
    cmplwi r0, 0x0
    stw r3, 0x18(r1)
    beq LE38cc
    lwz r3, 0x8(r1)
    bl fn_800C4588
    li r0, 0x0
    stw r0, 0x8(r1)
    stb r0, 0x14(r1)
    LE38cc:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801E38E0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_802842A4@ha
    lis r5, lbl_8027E980@ha
    stw r0, 0x24(r1)
    li r7, 0x0
    addi r8, r3, lbl_802842A4@l
    lis r3, lbl_80284C98@ha
    stw r7, 0xc(r1)
    addi r6, r3, lbl_80284C98@l
    lis r0, 0x10
    addi r5, r5, lbl_8027E980@l
    stw r7, 0x8(r1)
    addi r3, r1, 0x8
    stw r8, 0x18(r1)
    stw r7, 0x10(r1)
    stb r7, 0x14(r1)
    stw r6, 0x18(r1)
    stb r7, 0x14(r1)
    stw r4, 0x8(r1)
    stw r4, 0xc(r1)
    addi r4, r5, 0x14f
    stw r0, 0x10(r1)
    bl fn_8017A38C
    lis r3, lbl_80330708@ha
    addi r4, r1, 0x8
    addi r3, r3, lbl_80330708@l
    bl fn_8014C39C
    lis r4, lbl_8027E980@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_8027E980@l
    addi r4, r4, 0x154
    bl fn_8017A38C
    addi r3, r1, 0x8
    bl fn_80048C5C
    lis r4, lbl_8027E980@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_8027E980@l
    addi r4, r4, 0x159
    bl fn_8017A38C
    addi r3, r1, 0x8
    bl fn_80016A3C
    lis r4, lbl_8027E980@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_8027E980@l
    addi r4, r4, 0x15e
    bl fn_8017A38C
    lis r3, lbl_803200AC@ha
    addi r4, r1, 0x8
    addi r3, r3, lbl_803200AC@l
    bl fn_800C33C0
    lis r4, lbl_8027E980@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_8027E980@l
    addi r4, r4, 0x163
    bl fn_8017A38C
    lis r3, lbl_803206EC@ha
    addi r4, r1, 0x8
    addi r3, r3, lbl_803206EC@l
    bl fn_800C2980
    lis r4, lbl_8027E980@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_8027E980@l
    addi r4, r4, 0x168
    bl fn_8017A38C
    lis r3, lbl_8032BB58@ha
    addi r4, r1, 0x8
    addi r3, r3, lbl_8032BB58@l
    bl fn_8010FBA8
    lis r4, lbl_8027E980@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_8027E980@l
    addi r4, r4, 0x1c2
    bl fn_8017A38C
    lis r3, lbl_802EF4C8@ha
    addi r4, r1, 0x8
    addi r3, r3, lbl_802EF4C8@l
    bl fn_80025DCC
    lis r3, lbl_80284C98@ha
    lbz r0, 0x14(r1)
    addi r4, r3, lbl_80284C98@l
    lis r3, lbl_802842A4@ha
    stw r4, 0x18(r1)
    addi r3, r3, lbl_802842A4@l
    cmplwi r0, 0x0
    stw r3, 0x18(r1)
    beq LE3a50
    lwz r3, 0x8(r1)
    bl fn_800C4588
    li r0, 0x0
    stw r0, 0x8(r1)
    stb r0, 0x14(r1)
    LE3a50:
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801E3A60(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r7, 0x8000
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r5
    li r5, 0x0
    stw r30, 0x18(r1)
    mr r30, r4
    stw r29, 0x14(r1)
    mr r29, r6
    lwz r0, 0xf8(r7)
    lwz r4, 0x5c(r3)
    lwz r3, 0x58(r3)
    srwi r6, r0, 2
    bl __div2i
    lis r5, 0x8889
    lis r3, 0x91a3
    subi r6, r5, 0x7777
    mulhwu r5, r6, r4
    subi r0, r3, 0x4c3b
    mulhwu r0, r0, r4
    mr r7, r5
    srwi r5, r5, 5
    srwi r7, r7, 5
    mulhwu r3, r6, r5
    srwi r0, r0, 11
    mulli r6, r7, 0x3c
    srwi r3, r3, 5
    mulli r3, r3, 0x3c
    subf r4, r6, r4
    stw r4, 0x0(r29)
    subf r3, r3, r5
    stw r3, 0x0(r31)
    stw r0, 0x0(r30)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r0, 0x24(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801E3B08(...) {
    nofralloc
    stwu r1, -0x90(r1)
    mflr r0
    li r5, 0x0
    stw r0, 0x94(r1)
    li r0, 0x2
    stw r31, 0x8c(r1)
    mr r31, r3
    li r3, 0x20
    stw r30, 0x88(r1)
    mtctr r0
    LE3b30:
    add r4, r31, r5
    addi r5, r5, 0x8
    stb r3, 0x0(r4)
    stb r3, 0x1(r4)
    stb r3, 0x2(r4)
    stb r3, 0x3(r4)
    stb r3, 0x4(r4)
    stb r3, 0x5(r4)
    stb r3, 0x6(r4)
    stb r3, 0x7(r4)
    add r4, r31, r5
    addi r5, r5, 0x8
    stb r3, 0x0(r4)
    stb r3, 0x1(r4)
    stb r3, 0x2(r4)
    stb r3, 0x3(r4)
    stb r3, 0x4(r4)
    stb r3, 0x5(r4)
    stb r3, 0x6(r4)
    stb r3, 0x7(r4)
    add r4, r31, r5
    addi r5, r5, 0x8
    stb r3, 0x0(r4)
    stb r3, 0x1(r4)
    stb r3, 0x2(r4)
    stb r3, 0x3(r4)
    stb r3, 0x4(r4)
    stb r3, 0x5(r4)
    stb r3, 0x6(r4)
    stb r3, 0x7(r4)
    add r4, r31, r5
    addi r5, r5, 0x8
    stb r3, 0x0(r4)
    stb r3, 0x1(r4)
    stb r3, 0x2(r4)
    stb r3, 0x3(r4)
    stb r3, 0x4(r4)
    stb r3, 0x5(r4)
    stb r3, 0x6(r4)
    stb r3, 0x7(r4)
    bdnz LE3b30
    lis r3, lbl_8027E980@ha
    addi r3, r3, lbl_8027E980@l
    addi r3, r3, 0x1c7
    bl fn_8000E0E4
    mr r30, r3
    bl OSGetTime
    addi r5, r1, 0x30
    bl OSTicksToCalendarTime
    lwz r5, 0x40(r1)
    li r0, 0x0
    lis r3, 0x51ec
    lis r4, lbl_8027E980@ha
    addi r5, r5, 0x1
    stb r0, 0x10(r1)
    addi r4, r4, lbl_8027E980@l
    addi r6, r1, 0x10
    stw r5, 0x40(r1)
    subi r0, r3, 0x7ae1
    addi r3, r1, 0x58
    addi r5, r4, 0x1d0
    stw r6, 0x8(r1)
    li r4, 0x20
    lwz r11, 0x44(r1)
    lwz r6, 0x40(r1)
    mulhw r0, r0, r11
    lwz r7, 0x3c(r1)
    lwz r9, 0x38(r1)
    lwz r10, 0x34(r1)
    srawi r0, r0, 5
    srwi r8, r0, 31
    add r0, r0, r8
    mulli r0, r0, 0x64
    subf r8, r0, r11
    crxor 6, 6, 6
    bl snprintf
    mr r3, r30
    bl strlen
    mr r5, r3
    mr r3, r31
    mr r4, r30
    bl memcpy
    addi r3, r1, 0x58
    bl strlen
    mr r5, r3
    addi r3, r31, 0x20
    addi r4, r1, 0x58
    bl memcpy
    lwz r0, 0x94(r1)
    lwz r31, 0x8c(r1)
    lwz r30, 0x88(r1)
    mtlr r0
    addi r1, r1, 0x90
    blr
}

asm void fn_801E3CA8(...) {
    nofralloc
    stwu r1, -0x90(r1)
    mflr r0
    lis r4, lbl_80331FB8@ha
    li r5, 0x0
    stw r0, 0x94(r1)
    li r0, 0x5
    stw r31, 0x8c(r1)
    stw r30, 0x88(r1)
    addi r30, r4, lbl_80331FB8@l
    mr r6, r30
    stw r29, 0x84(r1)
    stw r28, 0x80(r1)
    mr r28, r3
    addi r29, r28, 0x70
    lwz r3, 0x0(r30)
    stw r3, 0x70(r28)
    lwz r3, 0x4(r30)
    stw r3, 0x74(r28)
    lwz r3, 0x8(r30)
    lwz r4, 0xc(r30)
    stw r4, 0x7c(r28)
    stw r3, 0x78(r28)
    lhz r3, 0x10(r30)
    sth r3, 0x80(r28)
    lbz r3, 0x40(r30)
    stb r3, 0xb0(r28)
    lbz r3, 0x41(r30)
    stb r3, 0xb1(r28)
    lbz r3, 0x42(r30)
    stb r3, 0xb2(r28)
    lbz r3, 0x43(r30)
    stb r3, 0xb3(r28)
    lbz r3, 0x44(r30)
    stb r3, 0xb4(r28)
    lbz r3, 0x47(r30)
    stb r3, 0xb7(r28)
    mtctr r0
    LE3d3c:
    addi r3, r5, 0x12
    lbz r0, 0x12(r6)
    add r3, r29, r3
    addi r5, r5, 0x6
    stb r0, 0x0(r3)
    lbz r0, 0x13(r6)
    stb r0, 0x1(r3)
    lbz r0, 0x14(r6)
    stb r0, 0x2(r3)
    lbz r0, 0x15(r6)
    stb r0, 0x3(r3)
    lbz r0, 0x16(r6)
    stb r0, 0x4(r3)
    lbz r0, 0x17(r6)
    addi r6, r6, 0x6
    stb r0, 0x5(r3)
    bdnz LE3d3c
    li r3, 0x0
    lis r4, lbl_80331FB8@ha
    stw r3, 0x3c(r29)
    addi r8, r4, lbl_80331FB8@l
    li r0, 0x2
    mr r9, r3
    stw r3, 0x38(r29)
    li r4, 0x2000
    lis r5, 0x10
    stw r3, 0x34(r29)
    stw r3, 0x30(r29)
    lwz r7, 0x30(r29)
    lwz r6, 0x30(r8)
    or r6, r7, r6
    stw r6, 0x30(r29)
    lwz r7, 0x34(r29)
    lwz r6, 0x34(r8)
    or r6, r7, r6
    stw r6, 0x34(r29)
    lwz r7, 0x38(r29)
    lwz r6, 0x38(r8)
    or r6, r7, r6
    stw r6, 0x38(r29)
    lwz r7, 0x3c(r29)
    lwz r6, 0x3c(r8)
    or r6, r7, r6
    stw r6, 0x3c(r29)
    lwz r7, lbl_803682F0(r0)
    mtctr r0
    LE3df4:
    addi r0, r4, 0x48
    lwzx r6, r7, r0
    subfc r0, r6, r5
    subfe r0, r0, r0
    andc r0, r6, r0
    cmplw r3, r0
    bge LE3e1c
    subfc r0, r6, r5
    subfe r0, r0, r0
    andc r3, r6, r0
    LE3e1c:
    addi r0, r4, 0x4048
    addi r4, r4, 0x4000
    lwzx r6, r7, r0
    subfc r0, r6, r5
    subfe r0, r0, r0
    andc r0, r6, r0
    cmplw r3, r0
    bge LE3e48
    subfc r0, r6, r5
    subfe r0, r0, r0
    andc r3, r6, r0
    LE3e48:
    addi r0, r4, 0x4048
    addi r4, r4, 0x4000
    lwzx r6, r7, r0
    subfc r0, r6, r5
    subfe r0, r0, r0
    andc r0, r6, r0
    cmplw r3, r0
    bge LE3e74
    subfc r0, r6, r5
    subfe r0, r0, r0
    andc r3, r6, r0
    LE3e74:
    addi r4, r4, 0x4000
    addi r9, r9, 0x2
    bdnz LE3df4
    lis r5, 0x2
    lis r4, 0x10
    subi r0, r5, 0x5fb8
    lwzx r6, r7, r0
    subfc r0, r6, r4
    subfe r0, r0, r0
    andc r0, r6, r0
    cmplw r3, r0
    bge LE3eb0
    subfc r0, r6, r4
    subfe r0, r0, r0
    andc r3, r6, r0
    LE3eb0:
    addi r0, r5, 0x48
    lwzx r6, r7, r0
    subfc r0, r6, r4
    subfe r0, r0, r0
    andc r0, r6, r0
    cmplw r3, r0
    bge LE3ed8
    subfc r0, r6, r4
    subfe r0, r0, r0
    andc r3, r6, r0
    LE3ed8:
    addi r3, r3, 0x1
    li r0, 0x2
    stw r3, 0x48(r28)
    li r4, 0x0
    li r3, 0x20
    mtctr r0
    LE3ef0:
    add r5, r28, r4
    addi r4, r4, 0x8
    stb r3, 0x0(r5)
    stb r3, 0x1(r5)
    stb r3, 0x2(r5)
    stb r3, 0x3(r5)
    stb r3, 0x4(r5)
    stb r3, 0x5(r5)
    stb r3, 0x6(r5)
    stb r3, 0x7(r5)
    add r5, r28, r4
    addi r4, r4, 0x8
    stb r3, 0x0(r5)
    stb r3, 0x1(r5)
    stb r3, 0x2(r5)
    stb r3, 0x3(r5)
    stb r3, 0x4(r5)
    stb r3, 0x5(r5)
    stb r3, 0x6(r5)
    stb r3, 0x7(r5)
    add r5, r28, r4
    addi r4, r4, 0x8
    stb r3, 0x0(r5)
    stb r3, 0x1(r5)
    stb r3, 0x2(r5)
    stb r3, 0x3(r5)
    stb r3, 0x4(r5)
    stb r3, 0x5(r5)
    stb r3, 0x6(r5)
    stb r3, 0x7(r5)
    add r5, r28, r4
    addi r4, r4, 0x8
    stb r3, 0x0(r5)
    stb r3, 0x1(r5)
    stb r3, 0x2(r5)
    stb r3, 0x3(r5)
    stb r3, 0x4(r5)
    stb r3, 0x5(r5)
    stb r3, 0x6(r5)
    stb r3, 0x7(r5)
    bdnz LE3ef0
    lis r3, lbl_8027E980@ha
    addi r3, r3, lbl_8027E980@l
    addi r3, r3, 0x1c7
    bl fn_8000E0E4
    li r0, 0x3
    mr r31, r3
    li r3, 0x0
    mtctr r0
    LE3fb4:
    lbz r0, 0x12(r30)
    cmplwi r0, 0x0
    beq LE405c
    lbz r0, 0x13(r30)
    addi r30, r30, 0x1
    cmplwi r0, 0x0
    beq LE405c
    lbz r0, 0x13(r30)
    addi r30, r30, 0x1
    cmplwi r0, 0x0
    beq LE405c
    lbz r0, 0x13(r30)
    addi r30, r30, 0x1
    cmplwi r0, 0x0
    beq LE405c
    lbz r0, 0x13(r30)
    addi r30, r30, 0x1
    cmplwi r0, 0x0
    beq LE405c
    lbz r0, 0x13(r30)
    addi r30, r30, 0x1
    cmplwi r0, 0x0
    beq LE405c
    lbz r0, 0x13(r30)
    addi r30, r30, 0x1
    cmplwi r0, 0x0
    beq LE405c
    lbz r0, 0x13(r30)
    addi r30, r30, 0x1
    cmplwi r0, 0x0
    beq LE405c
    lbz r0, 0x13(r30)
    addi r30, r30, 0x1
    cmplwi r0, 0x0
    beq LE405c
    lbz r0, 0x13(r30)
    addi r30, r30, 0x1
    cmplwi r0, 0x0
    beq LE405c
    addi r30, r30, 0x1
    addi r3, r3, 0x9
    bdnz LE3fb4
    LE405c:
    bl OSGetTime
    addi r5, r1, 0x30
    bl OSTicksToCalendarTime
    lwz r5, 0x40(r1)
    li r0, 0x0
    lis r3, 0x51ec
    lis r4, lbl_8027E980@ha
    addi r5, r5, 0x1
    stb r0, 0x10(r1)
    addi r4, r4, lbl_8027E980@l
    addi r6, r1, 0x10
    stw r5, 0x40(r1)
    subi r0, r3, 0x7ae1
    addi r3, r1, 0x58
    addi r5, r4, 0x1d0
    stw r6, 0x8(r1)
    li r4, 0x20
    lwz r11, 0x44(r1)
    lwz r6, 0x40(r1)
    mulhw r0, r0, r11
    lwz r7, 0x3c(r1)
    lwz r9, 0x38(r1)
    lwz r10, 0x34(r1)
    srawi r0, r0, 5
    srwi r8, r0, 31
    add r0, r0, r8
    mulli r0, r0, 0x64
    subf r8, r0, r11
    crxor 6, 6, 6
    bl snprintf
    mr r3, r31
    bl strlen
    mr r5, r3
    mr r3, r28
    mr r4, r31
    bl memcpy
    addi r3, r1, 0x58
    bl strlen
    mr r5, r3
    addi r3, r28, 0x20
    addi r4, r1, 0x58
    bl memcpy
    lis r4, lbl_8027E980@ha
    li r3, 0x400
    addi r4, r4, lbl_8027E980@l
    li r5, 0x0
    addi r4, r4, 0x14e
    bl fn_800C4638
    mr r30, r3
    bl fn_800EC1F8
    lwz r5, 0x4c(r28)
    mr r3, r30
    mr r4, r29
    subi r5, r5, 0x70
    bl fn_800EC0A4
    stw r3, 0x50(r28)
    mr r3, r30
    bl fn_800C4588
    lis r3, lbl_8027E980@ha
    lwz r4, 0x50(r28)
    addi r3, r3, lbl_8027E980@l
    addi r3, r3, 0x1e9
    crxor 6, 6, 6
    bl fn_800056CC
    lwz r0, 0x94(r1)
    lwz r31, 0x8c(r1)
    lwz r30, 0x88(r1)
    lwz r29, 0x84(r1)
    lwz r28, 0x80(r1)
    mtlr r0
    addi r1, r1, 0x90
    blr
}

asm void fn_801E417C(...) {
    nofralloc
    lwz r3, 0x48(r3)
    lis r0, 0x10
    subfc r0, r3, r0
    subfe r0, r0, r0
    andc r3, r3, r0
    blr
}
