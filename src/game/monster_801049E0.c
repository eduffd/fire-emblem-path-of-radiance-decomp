/* game/monster_801049E0.s whole-unit asm->C conversion (predicate campaign).
   2 fn(s): fn_801049E0, fn_80104BF4; 236 instructions; 24 local label(s).
   claim: .text       start:0x801049E0 end:0x80104D90
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_801053E4(...);
extern void fn_80105474(...);
extern void u16_less_than_halfword(...);
extern int lbl_80366E80;
extern int lbl_803679C0;
extern float lbl_8036A0F8;
extern double lbl_8036A100;

asm void fn_801049E0(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    lbz r0, 0x0(r3)
    stmw r23, 0x2c(r1)
    mr r25, r4
    cmplwi r0, 0x81
    mr r26, r5
    mr r27, r6
    mr r28, r7
    mr r29, r8
    lwz r31, lbl_803679C0(r0)
    blt L04A1C
    cmplwi r0, 0x9f
    ble L04A2C
    L04A1C:
    cmplwi r0, 0xe0
    blt L04A58
    cmplwi r0, 0xfc
    bgt L04A58
    L04A2C:
    lbz r0, 0x1(r3)
    cmplwi r0, 0x40
    blt L04A40
    cmplwi r0, 0x7e
    ble L04A50
    L04A40:
    cmplwi r0, 0x80
    blt L04A58
    cmplwi r0, 0xfc
    bgt L04A58
    L04A50:
    li r0, 0x1
    b L04A5C
    L04A58:
    li r0, 0x0
    L04A5C:
    clrlwi. r0, r0, 24
    beq L04A80
    lbz r0, 0x1(r3)
    addi r30, r3, 0x2
    lbz r3, 0x0(r3)
    extsb r3, r3
    rlwimi r0, r3, 8, 16, 23
    clrlwi r0, r0, 16
    b L04A88
    L04A80:
    lbz r0, 0x0(r3)
    addi r30, r3, 0x1
    L04A88:
    sth r0, 0x8(r1)
    clrlwi r0, r0, 16
    lwz r3, 0xc(r31)
    lhz r3, 0x0(r3)
    cmplw r3, r0
    beq L04B28
    lwz r4, 0x4(r31)
    lis r3, u16_less_than_halfword@ha
    lwz r0, 0x8(r31)
    addi r6, r3, u16_less_than_halfword@l
    lhz r3, 0x22(r4)
    addi r5, r1, 0x8
    slwi r0, r0, 4
    add r23, r4, r3
    add r24, r23, r0
    mr r3, r23
    mr r4, r24
    bl fn_801053E4
    stw r3, 0xc(r31)
    lwz r3, 0xc(r31)
    cmplw r24, r3
    beq L04AF0
    lhz r3, 0x0(r3)
    lhz r0, 0x8(r1)
    cmplw r3, r0
    beq L04B28
    L04AF0:
    lis r4, u16_less_than_halfword@ha
    mr r3, r23
    addi r6, r4, u16_less_than_halfword@l
    la r5, lbl_80366E80
    mr r4, r24
    bl fn_80105474
    stw r3, 0xc(r31)
    lwz r3, 0xc(r31)
    cmplw r24, r3
    beq L04B24
    lhz r0, 0x0(r3)
    cmplwi r0, 0x8199
    beq L04B28
    L04B24:
    stw r23, 0xc(r31)
    L04B28:
    lwz r5, 0xc(r31)
    lbz r0, 0xc(r5)
    extsb r0, r0
    stw r0, 0x0(r28)
    lwz r6, 0x4(r31)
    lhz r3, 0x2(r5)
    lwz r0, 0x14(r6)
    lwz r4, 0x24(r6)
    mullw r0, r3, r0
    add r0, r4, r0
    add r0, r6, r0
    stw r0, 0x0(r25)
    lhz r0, 0x4(r5)
    stw r0, 0x0(r26)
    lhz r0, 0x6(r5)
    stw r0, 0x0(r27)
    lwz r4, lbl_803679C0(r0)
    lwz r3, 0xc(r4)
    lhz r0, 0x0(r3)
    rlwinm. r0, r0, 0, 16, 23
    beq L04BA0
    lwz r3, 0x0(r28)
    lis r0, 0x4330
    stw r0, 0x10(r1)
    xoris r0, r3, 0x8000
    lfd f1, lbl_8036A100(r0)
    stw r0, 0x14(r1)
    lfd f0, 0x10(r1)
    fsubs f0, f0, f1
    b L04BCC
    L04BA0:
    lwz r3, 0x4(r4)
    lis r0, 0x4330
    stw r0, 0x18(r1)
    lhz r0, 0xc(r3)
    lfd f1, lbl_8036A100(r0)
    xoris r0, r0, 0x8000
    lfs f2, lbl_8036A0F8(r0)
    stw r0, 0x1c(r1)
    lfd f0, 0x18(r1)
    fsubs f0, f0, f1
    fmuls f0, f2, f0
    L04BCC:
    fctiwz f0, f0
    mr r3, r30
    stfd f0, 0x20(r1)
    lwz r0, 0x24(r1)
    stw r0, 0x0(r29)
    lmw r23, 0x2c(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_80104BF4(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    lbz r0, 0x0(r3)
    stmw r24, 0x10(r1)
    mr r26, r4
    cmplwi r0, 0x81
    mr r27, r5
    mr r28, r6
    mr r29, r7
    lwz r31, lbl_803679C0(r0)
    blt L04C2C
    cmplwi r0, 0x9f
    ble L04C3C
    L04C2C:
    cmplwi r0, 0xe0
    blt L04C68
    cmplwi r0, 0xfc
    bgt L04C68
    L04C3C:
    lbz r0, 0x1(r3)
    cmplwi r0, 0x40
    blt L04C50
    cmplwi r0, 0x7e
    ble L04C60
    L04C50:
    cmplwi r0, 0x80
    blt L04C68
    cmplwi r0, 0xfc
    bgt L04C68
    L04C60:
    li r0, 0x1
    b L04C6C
    L04C68:
    li r0, 0x0
    L04C6C:
    clrlwi. r0, r0, 24
    beq L04C90
    lbz r0, 0x1(r3)
    addi r30, r3, 0x2
    lbz r3, 0x0(r3)
    extsb r3, r3
    rlwimi r0, r3, 8, 16, 23
    clrlwi r0, r0, 16
    b L04C98
    L04C90:
    lbz r0, 0x0(r3)
    addi r30, r3, 0x1
    L04C98:
    sth r0, 0x8(r1)
    clrlwi r0, r0, 16
    lwz r3, 0xc(r31)
    lhz r3, 0x0(r3)
    cmplw r3, r0
    beq L04D38
    lwz r4, 0x4(r31)
    lis r3, u16_less_than_halfword@ha
    lwz r0, 0x8(r31)
    addi r6, r3, u16_less_than_halfword@l
    lhz r3, 0x22(r4)
    addi r5, r1, 0x8
    slwi r0, r0, 4
    add r24, r4, r3
    add r25, r24, r0
    mr r3, r24
    mr r4, r25
    bl fn_801053E4
    stw r3, 0xc(r31)
    lwz r3, 0xc(r31)
    cmplw r25, r3
    beq L04D00
    lhz r3, 0x0(r3)
    lhz r0, 0x8(r1)
    cmplw r3, r0
    beq L04D38
    L04D00:
    lis r4, u16_less_than_halfword@ha
    mr r3, r24
    addi r6, r4, u16_less_than_halfword@l
    la r5, lbl_80366E80
    mr r4, r25
    bl fn_80105474
    stw r3, 0xc(r31)
    lwz r3, 0xc(r31)
    cmplw r25, r3
    beq L04D34
    lhz r0, 0x0(r3)
    cmplwi r0, 0x8199
    beq L04D38
    L04D34:
    stw r24, 0xc(r31)
    L04D38:
    lwz r6, 0xc(r31)
    mr r3, r30
    lbz r0, 0xc(r6)
    extsb r0, r0
    stw r0, 0x0(r29)
    lwz r7, 0x4(r31)
    lhz r4, 0x2(r6)
    lwz r0, 0x14(r7)
    lwz r5, 0x24(r7)
    mullw r0, r4, r0
    add r0, r5, r0
    add r0, r7, r0
    stw r0, 0x0(r26)
    lhz r0, 0x4(r6)
    stw r0, 0x0(r27)
    lhz r0, 0x6(r6)
    stw r0, 0x0(r28)
    lmw r24, 0x10(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}
