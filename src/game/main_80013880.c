/* game/main_80013880.s whole-unit conversion (FIED-22 wave-42 lane Q152).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. Dance-free census (0 xoris
   0x8000 / 0 lis 0x4330 / 0 lfd / 0 fsubs / 0 psq / 0 mtctr / 0 bctr /
   0 bctrl / 0 lwzu): no float or indirect sites; standing order 22 not
   engaged. All 61 sda21 sites spell named-external width-typed
   scalars (48 int sites over 9 .sbss
   data:4byte labels, 13 short sites over 4
   .sbss data:2byte labels), store kinds typed by width, so this TU emits no
   .sdata2/.sdata of its own and shifts no pool. The 3 lis@ha/addi@l
   pairs on lbl_80267E28 (u8[] .rodata) keep their @ha/@l relocs
   verbatim (row 2185/2198). The 23 bl sites over 13 extern
   void decls (Q13 main_800119C0.c precedent on the same pool). No
   li-immediate sda21 sites. The 63 function-local .L_ labels drop
   the leading dot (Q147/Q148 precedent); dead filler branches transcribe
   verbatim.
*/

extern void fn_8000D1D0(...);
extern void fn_8000D354(...);
extern void fn_8000D3EC(...);
extern void fn_80011A5C(...);
extern void fn_80011EDC(...);
extern void fn_800140B4(...);
extern void fn_800142B0(...);
extern void fn_8005C4C4(...);
extern void fn_8005C6A0(...);
extern void fn_8005C7E8(...);
extern void fn_8005C84C(...);
extern void fn_800C4638(...);
extern void strcmp(...);

extern unsigned char lbl_80267E28[];

extern int lbl_80367180;
extern int lbl_80367184;
extern int lbl_80367188;
extern int lbl_8036718C;
extern int lbl_80367190;
extern short lbl_80367194;
extern short lbl_80367196;
extern int lbl_80367198;
extern short lbl_8036719C;
extern short lbl_8036719E;
extern int lbl_803671A0;
extern int lbl_803671A4;
extern int lbl_803671A8;

asm void fn_80013880(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r3, lbl_803671A4(r0)
    stw r3, lbl_80367180(r0)
    bl fn_80011EDC
    lwz r4, lbl_80367180(r0)
    lwz r3, 0x18(r4)
    subi r3, r3, 0x4
    stw r3, 0x18(r4)
    lwz r3, 0x0(r3)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800138BC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r3, lbl_80367180(r0)
    bl fn_80011EDC
    lwz r4, lbl_80367180(r0)
    lwz r3, 0x18(r4)
    subi r3, r3, 0x4
    stw r3, 0x18(r4)
    lwz r3, 0x0(r3)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800138F4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r3, 0x0
    stw r0, 0x14(r1)
    bl fn_800142B0
    lwz r3, lbl_80367184(r0)
    cmplwi r3, 0x0
    bne L_80013930
    lwz r0, lbl_8036718C(r0)
    li r3, 0x5
    lwz r4, lbl_80367180(r0)
    stw r0, 0x18(r4)
    bl fn_800142B0
    li r3, 0x0
    b L_80013A5C
    L_80013930:
    lwz r8, 0x8(r3)
    cmplwi r8, 0x0
    bne L_80013958
    bl fn_80011A5C
    lwz r4, lbl_80367180(r0)
    lwz r3, 0x18(r4)
    subi r3, r3, 0x4
    stw r3, 0x18(r4)
    lwz r3, 0x0(r3)
    b L_80013A5C
    L_80013958:
    lwz r4, lbl_80367180(r0)
    cmplwi r4, 0x0
    bne L_80013968
    lwz r4, lbl_803671A4(r0)
    L_80013968:
    lbz r0, 0xd(r3)
    li r6, 0x0
    lha r5, 0x12(r3)
    extsb r7, r0
    lwz r0, 0x18(r4)
    slwi r7, r7, 2
    lhz r8, 0x20(r8)
    subf r0, r7, r0
    slwi r5, r5, 2
    lwz r9, lbl_80367198(r0)
    add r5, r0, r5
    slwi r7, r8, 2
    stw r5, 0x18(r4)
    add r9, r9, r7
    lbz r7, 0xd(r3)
    extsb r7, r7
    slwi r5, r7, 2
    add r8, r0, r5
    b L_800139C0
    L_800139B4:
    stw r6, 0x0(r8)
    addi r8, r8, 0x4
    addi r7, r7, 0x1
    L_800139C0:
    lha r5, 0x12(r3)
    cmpw r7, r5
    blt L_800139B4
    stw r4, lbl_80367180(r0)
    lwz r6, 0x18(r4)
    lwz r7, 0xc(r4)
    addi r5, r6, 0x4
    stw r5, 0x18(r4)
    stw r7, 0x0(r6)
    lwz r7, lbl_80367180(r0)
    lwz r8, 0x8(r4)
    lwz r6, 0x18(r7)
    addi r5, r6, 0x4
    stw r5, 0x18(r7)
    stw r8, 0x0(r6)
    lwz r7, lbl_80367180(r0)
    lwz r8, 0x10(r4)
    lwz r6, 0x18(r7)
    addi r5, r6, 0x4
    stw r5, 0x18(r7)
    stw r8, 0x0(r6)
    lwz r7, lbl_80367180(r0)
    lwz r8, 0x14(r4)
    lwz r6, 0x18(r7)
    addi r5, r6, 0x4
    stw r5, 0x18(r7)
    stw r8, 0x0(r6)
    lwz r5, 0x4(r3)
    stw r5, 0xc(r4)
    stw r3, 0x8(r4)
    stw r9, 0x10(r4)
    stw r0, 0x14(r4)
    lwz r3, lbl_80367180(r0)
    bl fn_80011EDC
    lwz r4, lbl_80367180(r0)
    lwz r3, 0x18(r4)
    subi r3, r3, 0x4
    stw r3, 0x18(r4)
    lwz r3, 0x0(r3)
    L_80013A5C:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80013A6C(...) {
    nofralloc
    lwz r5, lbl_80367180(r0)
    lwz r4, 0x18(r5)
    addi r0, r4, 0x4
    stw r0, 0x18(r5)
    stw r3, 0x0(r4)
    lwz r3, lbl_80367188(r0)
    addi r0, r3, 0x1
    stw r0, lbl_80367188(r0)
    blr
}

asm void fn_80013A90(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r4, lbl_803671A4(r0)
    stw r4, lbl_80367180(r0)
    lwz r0, 0x18(r4)
    stw r0, lbl_8036718C(r0)
    bl fn_8000D354
    cmplwi r3, 0x0
    stw r3, lbl_80367184(r0)
    bne L_80013ACC
    li r3, 0x5
    bl fn_800142B0
    li r3, 0x0
    b L_80013AD8
    L_80013ACC:
    li r0, 0x0
    li r3, 0x1
    stw r0, lbl_80367188(r0)
    L_80013AD8:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80013AE8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lha r7, lbl_8036719E(r0)
    lha r0, lbl_8036719C(r0)
    addi r8, r7, 0x1
    lwz r9, lbl_803671A0(r0)
    extsh r6, r8
    slwi r7, r7, 4
    cmpw r6, r0
    sth r8, lbl_8036719E(r0)
    add r6, r9, r7
    ble L_80013B2C
    li r0, 0x9
    li r3, 0x0
    stw r0, lbl_803671A8(r0)
    b L_80013B50
    L_80013B2C:
    stw r3, 0x0(r6)
    li r0, 0x0
    stw r4, 0x4(r6)
    mr r4, r6
    stw r0, 0x8(r6)
    stb r5, 0xd(r6)
    stb r0, 0xc(r6)
    bl fn_8000D3EC
    li r3, 0x1
    L_80013B50:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80013B60(...) {
    nofralloc
    cmplwi r3, 0x0
    bne L_80013B78
    lwz r3, lbl_80367190(r0)
    lwz r3, 0x28(r3)
    lwz r3, 0x0(r3)
    blr
    L_80013B78:
    lwz r4, 0x8(r3)
    lha r0, 0x10(r3)
    lwz r3, 0x28(r4)
    slwi r0, r0, 2
    add r3, r3, r0
    lwz r3, 0x4(r3)
    cmplwi r3, 0x0
    bnelr
    lwz r3, 0x1c(r4)
    b L_80013BB0
    L_80013BA0:
    lbz r0, 0x3(r3)
    cmpwi r0, 0x53
    bne L_80013BB8
    lwz r3, 0x1c(r3)
    L_80013BB0:
    cmplwi r3, 0x0
    bne L_80013BA0
    L_80013BB8:
    cmplwi r3, 0x0
    bne L_80013BC8
    li r3, 0x0
    blr
    L_80013BC8:
    lwz r3, 0x28(r3)
    lwz r3, 0x0(r3)
    blr
}

asm void fn_80013BD4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    lwz r30, lbl_80367190(r0)
    b L_80013C58
    L_80013BF0:
    lbz r0, 0x0(r30)
    cmpwi r0, 0x63
    bne L_80013C54
    lbz r0, 0x1(r30)
    cmpwi r0, 0x6d
    bne L_80013C54
    lbz r0, 0x2(r30)
    cmpwi r0, 0x62
    bne L_80013C54
    lbz r0, 0x3(r30)
    cmpwi r0, 0x53
    bne L_80013C54
    li r0, 0x20
    li r31, 0x0
    stb r0, 0x3(r30)
    L_80013C2C:
    lwz r3, 0x28(r30)
    lwzx r4, r3, r31
    cmplwi r4, 0x0
    beq L_80013C54
    lwz r3, 0x0(r4)
    cmplwi r3, 0x0
    beq L_80013C4C
    bl fn_8000D3EC
    L_80013C4C:
    addi r31, r31, 0x4
    b L_80013C2C
    L_80013C54:
    lwz r30, 0x1c(r30)
    L_80013C58:
    cmplwi r30, 0x0
    bne L_80013BF0
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80013C78(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr. r31, r3
    stw r30, 0x8(r1)
    beq L_80013CA0
    lbz r0, 0x0(r31)
    extsb. r0, r0
    bne L_80013CCC
    L_80013CA0:
    lwz r3, lbl_80367190(r0)
    b L_80013CAC
    L_80013CA8:
    mr r3, r0
    L_80013CAC:
    lwz r0, 0x1c(r3)
    cmplwi r0, 0x0
    bne L_80013CA8
    cmplwi r3, 0x0
    mr r30, r3
    bne L_80013CFC
    li r3, 0x0
    b L_80013D34
    L_80013CCC:
    lwz r30, lbl_80367190(r0)
    b L_80013CEC
    L_80013CD4:
    mr r4, r31
    addi r3, r30, 0x4
    bl strcmp
    cmpwi r3, 0x0
    beq L_80013CFC
    lwz r30, 0x1c(r30)
    L_80013CEC:
    cmplwi r30, 0x0
    bne L_80013CD4
    li r3, 0x0
    b L_80013D34
    L_80013CFC:
    li r0, 0x53
    li r31, 0x0
    stb r0, 0x3(r30)
    L_80013D08:
    lwz r3, 0x28(r30)
    lwzx r3, r3, r31
    cmplwi r3, 0x0
    beq L_80013D30
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L_80013D28
    bl fn_8000D1D0
    L_80013D28:
    addi r31, r31, 0x4
    b L_80013D08
    L_80013D30:
    li r3, 0x1
    L_80013D34:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80013D4C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    li r0, 0x0
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    lwz r31, lbl_80367190(r0)
    stw r0, lbl_803671A8(r0)
    b L_80013D74
    L_80013D70:
    mr r31, r0
    L_80013D74:
    lwz r0, 0x1c(r31)
    cmplwi r0, 0x0
    bne L_80013D70
    cmplwi r31, 0x0
    bne L_80013D98
    li r0, 0x1
    li r3, 0x0
    stw r0, lbl_803671A8(r0)
    b L_80013E0C
    L_80013D98:
    lhz r3, 0x22(r31)
    li r30, 0x0
    lhz r0, lbl_80367196(r0)
    subf r0, r3, r0
    sth r0, lbl_80367196(r0)
    L_80013DAC:
    lwz r3, 0x28(r31)
    lwzx r3, r3, r30
    cmplwi r3, 0x0
    beq L_80013DD4
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L_80013DCC
    bl fn_8000D1D0
    L_80013DCC:
    addi r30, r30, 0x4
    b L_80013DAC
    L_80013DD4:
    lwz r0, lbl_80367190(r0)
    cmplw r0, r31
    beq L_80013E00
    mr r3, r0
    b L_80013DEC
    L_80013DE8:
    mr r3, r0
    L_80013DEC:
    lwz r0, 0x1c(r3)
    cmplw r0, r31
    bne L_80013DE8
    li r0, 0x0
    stw r0, 0x1c(r3)
    L_80013E00:
    mr r3, r31
    bl fn_8005C7E8
    li r3, 0x1
    L_80013E0C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80013E24(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    bl fn_8005C6A0
    extrwi r31, r3, 1, 17
    mr r3, r30
    bl fn_8005C84C
    cmplwi r31, 0x0
    bne L_80013EE4
    lbz r4, 0x1a(r3)
    lbz r5, 0x19(r3)
    lbz r6, 0x18(r3)
    lbz r0, 0x1b(r3)
    stb r0, 0x18(r3)
    stb r4, 0x19(r3)
    stb r5, 0x1a(r3)
    stb r6, 0x1b(r3)
    lbz r4, 0x1e(r3)
    lbz r5, 0x1d(r3)
    lbz r6, 0x1c(r3)
    lbz r0, 0x1f(r3)
    stb r0, 0x1c(r3)
    stb r4, 0x1d(r3)
    stb r5, 0x1e(r3)
    stb r6, 0x1f(r3)
    lbz r4, 0x22(r3)
    lbz r0, 0x23(r3)
    stb r0, 0x22(r3)
    stb r4, 0x23(r3)
    lbz r4, 0x26(r3)
    lbz r5, 0x25(r3)
    lbz r6, 0x24(r3)
    lbz r0, 0x27(r3)
    stb r0, 0x24(r3)
    stb r4, 0x25(r3)
    stb r5, 0x26(r3)
    stb r6, 0x27(r3)
    lbz r4, 0x2a(r3)
    lbz r5, 0x29(r3)
    lbz r6, 0x28(r3)
    lbz r0, 0x2b(r3)
    stb r0, 0x28(r3)
    stb r4, 0x29(r3)
    stb r5, 0x2a(r3)
    stb r6, 0x2b(r3)
    L_80013EE4:
    lwz r4, lbl_80367190(r0)
    li r0, 0x0
    stw r0, lbl_803671A8(r0)
    cmplwi r4, 0x0
    bne L_80013F08
    stw r3, lbl_80367190(r0)
    b L_80013F18
    b L_80013F08
    L_80013F04:
    mr r4, r0
    L_80013F08:
    lwz r0, 0x1c(r4)
    cmplwi r0, 0x0
    bne L_80013F04
    stw r3, 0x1c(r4)
    L_80013F18:
    mr r4, r31
    bl fn_800140B4
    mr r3, r30
    li r4, 0x4000
    bl fn_8005C4C4
    lwz r0, 0x14(r1)
    li r3, 0x1
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80013F48(...) {
    nofralloc
    lwz r4, 0x0(r3)
    li r0, 0x0
    stw r4, 0x18(r3)
    stw r0, 0x10(r3)
    stw r0, 0x14(r3)
    stw r0, 0xc(r3)
    stw r0, 0x8(r3)
    stb r0, 0x1c(r3)
    blr
}

asm void fn_80013F6C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_80267E28@ha
    stw r0, 0x14(r1)
    li r0, 0x0
    stw r31, 0xc(r1)
    mr r31, r4
    addi r4, r5, lbl_80267E28@l
    li r5, 0x0
    stw r30, 0x8(r1)
    mr r30, r3
    slwi r3, r31, 2
    stw r0, lbl_803671A8(r0)
    bl fn_800C4638
    stw r3, 0x0(r30)
    lwz r0, 0x0(r30)
    cmplwi r0, 0x0
    bne L_80013FC4
    li r0, 0x4
    li r3, 0x0
    stw r0, lbl_803671A8(r0)
    b L_80013FE8
    L_80013FC4:
    stw r31, 0x4(r30)
    li r0, 0x0
    li r3, 0x1
    lwz r4, 0x0(r30)
    stw r4, 0x18(r30)
    stw r0, 0x10(r30)
    stw r0, 0x14(r30)
    stw r0, 0xc(r30)
    stw r0, 0x8(r30)
    L_80013FE8:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80014000(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r5, r3
    li r6, 0x0
    stw r0, 0x14(r1)
    lis r3, lbl_80267E28@ha
    addi r0, r3, lbl_80267E28@l
    stw r31, 0xc(r1)
    mr r31, r4
    mr r4, r0
    slwi r3, r5, 2
    sth r5, lbl_80367194(r0)
    li r5, 0x0
    stw r6, lbl_803671A8(r0)
    stw r6, lbl_80367190(r0)
    sth r6, lbl_80367196(r0)
    bl fn_800C4638
    cmplwi r3, 0x0
    stw r3, lbl_80367198(r0)
    bne L_80014060
    li r0, 0x4
    li r3, 0x0
    stw r0, lbl_803671A8(r0)
    b L_800140A0
    L_80014060:
    li r0, 0x0
    lis r3, lbl_80267E28@ha
    sth r31, lbl_8036719C(r0)
    addi r4, r3, lbl_80267E28@l
    slwi r3, r31, 4
    li r5, 0x0
    sth r0, lbl_8036719E(r0)
    bl fn_800C4638
    cmplwi r3, 0x0
    stw r3, lbl_803671A0(r0)
    bne L_8001409C
    li r0, 0x4
    li r3, 0x0
    stw r0, lbl_803671A8(r0)
    b L_800140A0
    L_8001409C:
    li r3, 0x1
    L_800140A0:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800140B4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    clrlwi. r0, r4, 24
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    beq L_80014108
    li r30, 0x0
    L_800140DC:
    lwz r3, 0x28(r29)
    lwzx r4, r3, r30
    cmplwi r4, 0x0
    beq L_80014294
    lwz r3, 0x0(r4)
    cmplwi r3, 0x0
    beq L_800140FC
    bl fn_8000D3EC
    L_800140FC:
    addi r30, r30, 0x4
    b L_800140DC
    b L_80014294
    L_80014108:
    lwz r0, 0x24(r29)
    cmplwi r0, 0x0
    beq L_8001411C
    add r0, r0, r29
    stw r0, 0x24(r29)
    L_8001411C:
    lwz r0, 0x28(r29)
    cmplwi r0, 0x0
    beq L_80014130
    add r0, r0, r29
    stw r0, 0x28(r29)
    L_80014130:
    lhz r0, lbl_80367196(r0)
    sth r0, 0x20(r29)
    lhz r4, lbl_80367196(r0)
    lhz r3, 0x22(r29)
    lhz r0, lbl_80367194(r0)
    add r4, r4, r3
    clrlwi r3, r4, 16
    sth r4, lbl_80367196(r0)
    cmplw r3, r0
    ble L_80014164
    li r0, 0x8
    stw r0, lbl_803671A8(r0)
    b L_80014294
    L_80014164:
    li r31, 0x0
    L_80014168:
    lwz r0, 0x28(r29)
    add r6, r0, r31
    lwz r0, 0x0(r6)
    cmplwi r0, 0x0
    beq L_80014294
    lbz r3, 0x2(r6)
    lbz r4, 0x1(r6)
    lbz r5, 0x0(r6)
    lbz r0, 0x3(r6)
    stb r0, 0x0(r6)
    stb r3, 0x1(r6)
    stb r4, 0x2(r6)
    stb r5, 0x3(r6)
    lwz r3, 0x28(r29)
    lwzx r0, r3, r31
    add r0, r0, r29
    stwx r0, r3, r31
    lwz r3, 0x28(r29)
    lwzx r30, r3, r31
    lbz r3, 0x2(r30)
    lbz r4, 0x1(r30)
    lbz r5, 0x0(r30)
    lbz r0, 0x3(r30)
    stb r0, 0x0(r30)
    stb r3, 0x1(r30)
    stb r4, 0x2(r30)
    stb r5, 0x3(r30)
    lbz r3, 0x6(r30)
    lbz r4, 0x5(r30)
    lbz r5, 0x4(r30)
    lbz r0, 0x7(r30)
    stb r0, 0x4(r30)
    stb r3, 0x5(r30)
    stb r4, 0x6(r30)
    stb r5, 0x7(r30)
    lbz r3, 0x12(r30)
    lbz r0, 0x13(r30)
    stb r0, 0x12(r30)
    stb r3, 0x13(r30)
    lbz r3, 0x10(r30)
    lbz r0, 0x11(r30)
    stb r0, 0x10(r30)
    stb r3, 0x11(r30)
    lbz r0, 0xc(r30)
    extsb. r0, r0
    beq L_80014254
    mr r4, r30
    li r5, 0x0
    b L_80014244
    L_8001422C:
    lbz r3, 0x14(r4)
    addi r5, r5, 0x1
    lbz r0, 0x15(r4)
    stb r0, 0x14(r4)
    stb r3, 0x15(r4)
    addi r4, r4, 0x2
    L_80014244:
    lbz r0, 0xe(r30)
    extsb r0, r0
    cmpw r5, r0
    blt L_8001422C
    L_80014254:
    stw r29, 0x8(r30)
    lwz r0, 0x0(r30)
    cmplwi r0, 0x0
    beq L_80014278
    add r0, r0, r29
    mr r4, r30
    stw r0, 0x0(r30)
    lwz r3, 0x0(r30)
    bl fn_8000D3EC
    L_80014278:
    lwz r0, 0x4(r30)
    cmplwi r0, 0x0
    beq L_8001428C
    add r0, r0, r29
    stw r0, 0x4(r30)
    L_8001428C:
    addi r31, r31, 0x4
    b L_80014168
    L_80014294:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
