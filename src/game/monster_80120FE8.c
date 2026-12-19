/* game/monster_80120FE8.s whole-unit asm->C conversion (predicate campaign).
   2 fn(s): fn_80120FE8, fn_801210CC; 208 instructions; 7 local label(s).
   claim: .text       start:0x80120FE8 end:0x80121328
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void GXGetTexObjHeight(...);
extern void GXGetTexObjWidth(...);
extern void fn_800067BC(...);
extern void fn_80007124(...);
extern void fn_80007668(...);
extern void fn_800077D8(...);
extern void fn_80007858(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009B8C(...);
extern void fn_80009C0C(...);
extern void fn_80009D74(...);
extern void fn_8000A174(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_8000C0C0(...);
extern void fn_8000C60C(...);
extern void fn_8000CAF0(...);
extern void fn_80010B78(...);
extern void fn_8006ECCC(...);
extern void fn_8007C378(...);
extern void fn_8018D900(...);
extern void strcpy(...);
extern unsigned char lbl_80290200[];
extern short lbl_80367A58;
extern int lbl_80367110;
extern int lbl_803674F4;
extern float lbl_8036A258;
extern float lbl_8036A268;
extern float lbl_8036A26C;
extern float lbl_8036A270;
extern double lbl_8036A250;
extern double lbl_8036A260;

asm void fn_80120FE8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r7, lbl_80290200@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r6
    stw r30, 0x18(r1)
    mr r30, r5
    stw r29, 0x14(r1)
    mr r29, r4
    stw r28, 0x10(r1)
    mr r28, r3
    addi r3, r7, lbl_80290200@l
    bl fn_8000C0C0
    cmplwi r3, 0x0
    beq L21058
    lwz r0, 0x44(r3)
    cmplw r0, r28
    bne L21054
    lha r4, 0x48(r3)
    extsh r0, r29
    cmpw r4, r0
    bne L21054
    lha r4, 0x4a(r3)
    extsh r0, r30
    cmpw r4, r0
    beq L210AC
    L21054:
    bl fn_8000C60C
    L21058:
    lhz r0, lbl_80367A58(r0)
    rlwinm. r0, r0, 0, 25, 25
    bne L210AC
    lis r3, lbl_80290200@ha
    mr r4, r31
    addi r3, r3, lbl_80290200@l
    bl fn_8000CAF0
    mr r31, r3
    mr r3, r28
    stw r28, 0x44(r31)
    bl fn_8007C378
    mr r4, r3
    addi r3, r31, 0x30
    bl strcpy
    sth r29, 0x48(r31)
    addi r3, r31, 0x30
    lfs f1, lbl_8036A268(r0)
    li r4, -0x1
    sth r30, 0x4a(r31)
    bl fn_80010B78
    stb r3, 0x51(r31)
    L210AC:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801210CC(...) {
    nofralloc
    stwu r1, -0x90(r1)
    mflr r0
    stw r0, 0x94(r1)
    stw r31, 0x8c(r1)
    mr r31, r3
    stw r30, 0x88(r1)
    lwz r0, lbl_80367110(r0)
    clrlwi. r0, r0, 30
    bne L21310
    lha r30, 0x48(r31)
    cmpwi r30, 0x3e8
    blt L21100
    subi r30, r30, 0x3e8
    L21100:
    extsh r0, r30
    cmpwi r0, 0x1f8
    ble L21110
    li r30, 0x1f8
    L21110:
    extsh r0, r30
    cmpwi r0, 0x68
    bge L21120
    li r30, 0x68
    L21120:
    lbz r7, 0x4c(r31)
    lis r6, 0x4330
    lbz r5, 0x4d(r31)
    li r3, 0x0
    lbz r4, 0x4e(r31)
    lbz r0, 0x4f(r31)
    stw r7, 0x34(r1)
    lfd f4, lbl_8036A250(r0)
    stw r6, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r5, 0x3c(r1)
    fsubs f1, f0, f4
    stw r6, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r4, 0x44(r1)
    fsubs f2, f0, f4
    stw r6, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r0, 0x4c(r1)
    fsubs f3, f0, f4
    stw r6, 0x48(r1)
    lfd f0, 0x48(r1)
    fsubs f4, f0, f4
    bl fn_800067BC
    fctiwz f0, f1
    stfd f0, 0x50(r1)
    lwz r0, 0x54(r1)
    stb r0, 0x50(r31)
    bl fn_8000A258
    lfs f1, lbl_8036A258(r0)
    lfs f3, lbl_8036A26C(r0)
    fmr f2, f1
    lfs f4, lbl_8036A268(r0)
    bl fn_80009D74
    lbz r3, 0x50(r31)
    bl fn_80009B8C
    bl fn_8000A248
    lwz r3, lbl_803674F4(r0)
    addi r4, r1, 0xc
    li r5, 0x1e
    bl fn_8006ECCC
    addi r3, r1, 0xc
    bl GXGetTexObjWidth
    sth r3, 0x2c(r1)
    addi r3, r1, 0xc
    bl GXGetTexObjHeight
    sth r3, 0x2e(r1)
    bl fn_8000A258
    addi r3, r1, 0xc
    li r4, 0x10
    bl fn_8000A174
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lhz r6, 0x2c(r1)
    lis r4, 0x4330
    lha r3, 0x4a(r31)
    extsh r30, r30
    extrwi r5, r6, 15, 16
    lhz r0, 0x2e(r1)
    subf r5, r5, r30
    subi r3, r3, 0xc
    xoris r5, r5, 0x8000
    stw r4, 0x58(r1)
    xoris r3, r3, 0x8000
    lfd f2, lbl_8036A260(r0)
    stw r5, 0x5c(r1)
    lfd f4, lbl_8036A250(r0)
    lfd f0, 0x58(r1)
    stw r3, 0x64(r1)
    fsubs f1, f0, f2
    stw r4, 0x60(r1)
    lfd f0, 0x60(r1)
    stw r6, 0x6c(r1)
    fsubs f2, f0, f2
    stw r4, 0x68(r1)
    lfd f0, 0x68(r1)
    stw r0, 0x74(r1)
    fsubs f3, f0, f4
    stw r4, 0x70(r1)
    lfd f0, 0x70(r1)
    fsubs f4, f0, f4
    bl fn_800077D8
    bl fn_80007884
    bl fn_8000A258
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A174
    lfs f1, lbl_8036A270(r0)
    bl fn_80009C0C
    bl fn_8000A248
    li r3, 0x6
    bl fn_80007898
    lbz r0, 0x51(r31)
    lis r4, 0x4330
    lha r3, 0x4a(r31)
    srwi r0, r0, 1
    stw r4, 0x78(r1)
    subf r5, r0, r30
    subi r0, r3, 0xc
    xoris r3, r5, 0x8000
    stw r4, 0x80(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_8036A260(r0)
    stw r3, 0x7c(r1)
    stw r0, 0x84(r1)
    lfd f1, 0x78(r1)
    lfd f0, 0x80(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_80007858
    li r3, 0x1
    bl fn_8018D900
    lwz r0, 0x0(r3)
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    bl fn_80007668
    addi r3, r31, 0x30
    bl fn_80007124
    bl fn_80007884
    bl fn_8000A258
    li r3, 0xff
    bl fn_80009B8C
    bl fn_8000A248
    L21310:
    lwz r0, 0x94(r1)
    lwz r31, 0x8c(r1)
    lwz r30, 0x88(r1)
    mtlr r0
    addi r1, r1, 0x90
    blr
}
