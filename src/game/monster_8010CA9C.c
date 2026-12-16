/* game/monster_8010CA9C.s whole-unit conversion (FIED-22 wave-44 lane Q158).
   2 fns, 550 instructions, 45 labels, .text
   0x8010CACC-0x8010D364 (2,200B).
   Every fn is a nofralloc register-asm function transcribed verbatim
   from the DOL slice in written DOL order, prologue/epilogue/blr
   included - the scheduler never runs over asm-function bodies, so
   scheduling/register-allocation products match by construction.
   Dance-free census: 0 xoris 0x8000, 0 lis 0x4330, 0 fsubs, 0 lfd,
   0 float ops, 0 psq, 0 crset/crclr, 0 lwzu, 0 filler branches.
   The lis@ha/addi@l pairs read unsigned char[] array externs
   (rows 2185/2198); the one mtctr/bctrl pair transcribes free
   (row 2236). All out-of-unit bl targets read unprototyped extern
   void decls. */

extern void fn_80015320(...);
extern void fn_80015610(...);
extern void fn_8001DD04(...);
extern void fn_8001DD54(...);
extern void fn_80022DAC(...);
extern void fn_80022FD8(...);
extern void fn_80037BBC(...);
extern void fn_8003863C(...);
extern void fn_8003A398(...);
extern void fn_800F7838(...);
extern void fn_800F7994(...);
extern void fn_800FB96C(...);
extern void fn_800FC6B0(...);
extern void fn_800FCF48(...);
extern void fn_800FCF74(...);
extern void fn_800FD774(...);
extern void fn_800FE2A0(...);
extern void fn_800FE490(...);
extern void fn_800FE84C(...);
extern void fn_80100D18(...);
extern void fn_8010CF28(...);

extern unsigned char lbl_80273B78[];
extern unsigned char lbl_802B14E4[];
extern unsigned char lbl_802CA518[];
extern unsigned char lbl_8032B3C0[];

asm void fn_8010CACC(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    lis r6, lbl_8032B3C0@ha
    lis r7, lbl_802CA518@ha
    stw r0, 0x84(r1)
    stmw r14, 0x38(r1)
    addi r14, r6, lbl_8032B3C0@l
    addi r6, r7, lbl_802CA518@l
    mr r15, r3
    stw r4, 0x10(r1)
    mr r16, r5
    stw r6, 0x2c(r1)
    lbz r0, 0x1(r14)
    rlwinm. r0, r0, 0, 30, 30
    bne L0CB14
    lwz r0, 0x254(r15)
    rlwinm. r0, r0, 0, 6, 7
    beq L0CB64
    L0CB14:
    lwz r3, 0x2c(r1)
    li r4, 0x5
    li r5, -0x1
    bl fn_80022DAC
    lwz r3, 0x2c(r1)
    li r4, 0x5
    bl fn_80022FD8
    lwz r3, 0x2c(r1)
    li r5, 0x0
    lbz r0, 0x19f(r15)
    addis r4, r3, 0x1
    lbz r3, 0x19e(r15)
    extsb r0, r0
    lwz r4, 0x4190(r4)
    extsb r3, r3
    slwi r0, r0, 6
    add r0, r3, r0
    slwi r0, r0, 1
    sthx r5, r4, r0
    b L0CB70
    L0CB64:
    li r4, 0x5
    li r5, -0x1
    bl fn_800FE2A0
    L0CB70:
    lwz r4, 0x10(r1)
    mr r3, r15
    bl fn_80037BBC
    mr r4, r3
    mr r3, r15
    li r5, -0x1
    bl fn_80100D18
    lbz r17, 0x19e(r15)
    li r0, 0x0
    lbz r20, 0x19f(r15)
    mr r3, r15
    lwz r4, 0x10(r1)
    extsb r17, r17
    stw r0, 0x24(r1)
    li r19, 0x0
    extsb r20, r20
    bl fn_80037BBC
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L0CBD0
    mr r4, r15
    bl fn_8001DD54
    clrlwi r18, r3, 24
    b L0CBD4
    L0CBD0:
    li r18, 0x0
    L0CBD4:
    mr r3, r15
    bl fn_8003A398
    lis r4, lbl_802CA518@ha
    extsb r5, r3
    addi r3, r4, lbl_802CA518@l
    clrlwi r0, r18, 24
    lbz r3, 0x8(r3)
    add r4, r5, r0
    subf r0, r4, r17
    extsb r3, r3
    stw r0, 0x20(r1)
    cmpw r0, r3
    bge L0CC0C
    stw r3, 0x20(r1)
    L0CC0C:
    lis r3, lbl_802CA518@ha
    subf r5, r4, r20
    addi r3, r3, lbl_802CA518@l
    lbz r0, 0x9(r3)
    extsb r0, r0
    cmpw r5, r0
    bge L0CC2C
    mr r5, r0
    L0CC2C:
    lis r3, lbl_802CA518@ha
    add r18, r17, r4
    addi r3, r3, lbl_802CA518@l
    lbz r0, 0xa(r3)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r18, r0
    ble L0CC50
    mr r18, r0
    L0CC50:
    lis r3, lbl_802CA518@ha
    add r0, r20, r4
    addi r3, r3, lbl_802CA518@l
    stw r0, 0x1c(r1)
    lbz r0, 0xb(r3)
    extsb r3, r0
    lwz r0, 0x1c(r1)
    subi r3, r3, 0x1
    cmpw r0, r3
    ble L0CC7C
    stw r3, 0x1c(r1)
    L0CC7C:
    stw r5, 0x18(r1)
    b L0CE7C
    L0CC84:
    lwz r0, 0x18(r1)
    lwz r17, 0x20(r1)
    extsb r0, r0
    slwi r3, r0, 6
    lwz r0, 0x18(r1)
    extsh r28, r0
    lwz r0, 0x2c(r1)
    add r20, r0, r3
    b L0CE68
    L0CCA8:
    extsb r3, r17
    addi r0, r3, 0xd
    lbzx r3, r20, r0
    cmplwi r3, 0x0
    beq L0CE64
    lbz r0, 0x198(r15)
    cmplw r3, r0
    beq L0CE64
    cmplwi r3, 0x0
    beq L0CCE8
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r22, r0, r4
    b L0CCEC
    L0CCE8:
    li r22, 0x0
    L0CCEC:
    lwz r0, 0x1a0(r22)
    clrlwi. r0, r0, 31
    bne L0CE64
    lbz r0, 0x1(r14)
    rlwinm. r0, r0, 0, 29, 29
    bne L0CD24
    cmplwi r16, 0x0
    beq L0CD24
    mr r12, r16
    mr r3, r22
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    bne L0CE64
    L0CD24:
    lwz r0, 0x254(r22)
    andi. r0, r0, 0x9
    bne L0CE64
    mr r3, r22
    bl fn_8003863C
    clrlwi r3, r3, 24
    clrlwi r0, r19, 24
    cmplw r0, r3
    bgt L0CE64
    lis r4, lbl_802CA518@ha
    lis r3, lbl_80273B78@ha
    addi r29, r4, lbl_802CA518@l
    li r26, 0x0
    addi r21, r3, lbl_80273B78@l
    extsh r30, r17
    mr r27, r26
    addis r31, r29, 0x1
    lis r25, 0x8000
    L0CD6C:
    lha r0, 0x2(r21)
    lha r3, 0x0(r21)
    add r0, r28, r0
    lwz r4, 0x4190(r31)
    add r3, r30, r3
    extsh r24, r0
    extsh r23, r3
    extsb r0, r24
    extsb r3, r23
    slwi r0, r0, 6
    add r3, r3, r0
    slwi r0, r3, 1
    lhax r0, r4, r0
    extsh. r0, r0
    blt L0CE24
    add r4, r29, r3
    addis r3, r4, 0x1
    lbz r0, -0x1e72(r3)
    extsb. r0, r0
    bne L0CE24
    lbz r3, 0xd(r4)
    cmplwi r3, 0x0
    beq L0CDD4
    lbz r0, 0x198(r15)
    cmplw r3, r0
    bne L0CE24
    L0CDD4:
    mr r3, r15
    mr r4, r23
    mr r5, r24
    bl fn_800F7994
    add r26, r26, r3
    mr r3, r15
    mr r4, r23
    mr r5, r24
    bl fn_800F7838
    add r26, r26, r3
    extsb r3, r23
    extsb r4, r24
    bl fn_800FCF48
    extrwi r0, r3, 12, 16
    subf r26, r0, r26
    cmpw r25, r26
    bge L0CE24
    sth r23, 0x16(r1)
    mr r25, r26
    sth r24, 0x14(r1)
    L0CE24:
    addi r27, r27, 0x1
    li r26, 0x0
    cmpwi r27, 0x4
    addi r21, r21, 0x4
    blt L0CD6C
    addis r0, r25, 0x8000
    cmplwi r0, 0x0
    beq L0CE64
    mr r3, r22
    bl fn_8003863C
    lha r0, 0x16(r1)
    mr r19, r3
    stw r22, 0x24(r1)
    sth r0, 0x2a(r1)
    lha r0, 0x14(r1)
    sth r0, 0x28(r1)
    L0CE64:
    addi r17, r17, 0x1
    L0CE68:
    cmpw r17, r18
    ble L0CCA8
    lwz r3, 0x18(r1)
    addi r3, r3, 0x1
    stw r3, 0x18(r1)
    L0CE7C:
    lwz r3, 0x18(r1)
    lwz r0, 0x1c(r1)
    cmpw r3, r0
    ble L0CC84
    lwz r0, 0x24(r1)
    cmplwi r0, 0x0
    beq L0CF04
    mr r3, r15
    mr r4, r0
    addi r5, r1, 0x16
    addi r6, r1, 0x14
    bl fn_8010CF28
    clrlwi r0, r3, 24
    cmplwi r0, 0x1
    bne L0CEFC
    lha r0, 0x2a(r1)
    lha r3, 0x14(r1)
    extsb r4, r0
    lha r0, 0x28(r1)
    clrlwi r3, r3, 24
    lwz r6, 0x24(r1)
    stw r3, 0x8(r1)
    extsb r5, r0
    lwz r0, 0x10(r1)
    li r3, 0x10
    lbz r7, 0x19e(r6)
    extsb r9, r0
    lha r0, 0x16(r1)
    lbz r8, 0x19f(r6)
    clrlwi r10, r0, 24
    bl fn_800FB96C
    b L0CF04
    L0CEFC:
    li r0, 0x0
    stw r0, 0x24(r1)
    L0CF04:
    lmw r14, 0x38(r1)
    lwz r0, 0x24(r1)
    neg r3, r0
    or r0, r3, r0
    srwi r3, r0, 31
    lwz r0, 0x84(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}

asm void fn_8010CF28(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stmw r16, 0x10(r1)
    mr r29, r4
    mr r28, r3
    lis r4, lbl_802CA518@ha
    mr r30, r5
    mr r31, r6
    addi r25, r4, lbl_802CA518@l
    lwz r3, 0x190(r29)
    bl fn_800FC6B0
    addi r4, r1, 0x8
    li r20, 0x0
    li r3, 0x0
    bl fn_80015320
    lis r3, lbl_802CA518@ha
    li r21, 0x1
    addi r26, r3, lbl_802CA518@l
    L0CF74:
    clrlwi. r3, r21, 24
    beq L0CF94
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r27, r0, r4
    b L0CF98
    L0CF94:
    li r27, 0x0
    L0CF98:
    lwz r0, 0x188(r27)
    cmplwi r0, 0x0
    beq L0D04C
    lwz r4, 0x190(r27)
    addi r3, r1, 0x8
    lbz r0, 0x8(r4)
    lbzx r0, r3, r0
    cmplwi r0, 0x0
    beq L0D04C
    lbz r3, 0x19e(r27)
    li r7, 0x0
    lbz r0, 0x8(r26)
    extsb r6, r3
    lbz r4, 0x19f(r27)
    extsb r0, r0
    cmpw r6, r0
    blt L0D018
    lbz r0, 0xa(r26)
    extsb r5, r0
    subi r0, r5, 0x1
    cmpw r0, r6
    blt L0D018
    lbz r0, 0x9(r26)
    extsb r6, r4
    extsb r0, r0
    cmpw r6, r0
    blt L0D018
    lbz r0, 0xb(r26)
    extsb r5, r0
    subi r0, r5, 0x1
    cmpw r0, r6
    bge L0D01C
    L0D018:
    li r7, 0x1
    L0D01C:
    clrlwi. r0, r7, 24
    bne L0D04C
    lis r5, 0x100
    lwz r6, 0x1a0(r27)
    addi r0, r5, 0xdc
    and. r0, r6, r0
    bne L0D04C
    bl fn_800FCF48
    clrlwi r0, r3, 16
    cmplwi r0, 0x0
    ble L0D04C
    mr r20, r27
    L0D04C:
    addi r21, r21, 0x1
    cmpwi r21, 0x9f
    ble L0CF74
    cmplwi r20, 0x0
    bne L0D07C
    mr r3, r28
    bl fn_800FD774
    mr r3, r28
    li r4, 0x9f
    bl fn_800FCF74
    li r3, 0x0
    b L0D350
    L0D07C:
    lis r4, lbl_802CA518@ha
    mr r3, r20
    addi r6, r4, lbl_802CA518@l
    li r4, 0x6
    lwz r5, 0x0(r6)
    lwz r0, 0x4(r6)
    mullw r5, r5, r0
    bl fn_800FE2A0
    lbz r17, 0x9(r26)
    lis r3, lbl_802CA518@ha
    addi r27, r3, lbl_802CA518@l
    li r19, 0xff
    extsb r17, r17
    li r18, 0x0
    b L0D19C
    L0D0B8:
    extsb r0, r17
    lbz r16, 0x8(r26)
    slwi r23, r0, 6
    extsb r16, r16
    add r22, r27, r23
    b L0D184
    L0D0D0:
    extsb r3, r16
    add r0, r3, r23
    slwi r21, r0, 1
    add r4, r27, r21
    addis r4, r4, 0x1
    lha r0, -0x7e72(r4)
    cmpwi r0, 0x0
    blt L0D180
    add r24, r22, r3
    addis r4, r24, 0x1
    lbz r0, -0x1e72(r4)
    extsb. r0, r0
    bne L0D180
    extsb r4, r17
    bl fn_800FE84C
    clrlwi. r0, r3, 24
    bne L0D180
    lbz r3, 0xd(r24)
    cmplwi r3, 0x0
    beq L0D180
    beq L0D13C
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r24, r0, r4
    b L0D140
    L0D13C:
    li r24, 0x0
    L0D140:
    lwz r3, 0x190(r20)
    lwz r4, 0x190(r24)
    bl fn_80015610
    clrlwi r0, r3, 24
    subfic r0, r0, 0x1
    cntlzw r0, r0
    extrwi. r0, r0, 8, 19
    beq L0D180
    addis r3, r21, 0x1
    clrlwi r0, r19, 24
    subi r3, r3, 0x7e72
    lhax r3, r25, r3
    cmpw r3, r0
    bge L0D180
    clrlwi r19, r3, 24
    mr r18, r24
    L0D180:
    addi r16, r16, 0x1
    L0D184:
    lbz r0, 0xa(r26)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r16, r0
    ble L0D0D0
    addi r17, r17, 0x1
    L0D19C:
    lbz r0, 0xb(r26)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r17, r0
    ble L0D0B8
    cmplwi r18, 0x0
    bne L0D1D4
    mr r3, r28
    bl fn_800FD774
    mr r3, r28
    li r4, 0x9f
    bl fn_800FCF74
    li r3, 0x0
    b L0D350
    L0D1D4:
    lbz r3, 0x19e(r18)
    mr r5, r29
    lbz r4, 0x19f(r18)
    li r6, 0x6
    extsb r3, r3
    li r7, -0x1
    extsb r4, r4
    bl fn_800FE490
    lis r4, 0x1
    mr r3, r28
    subi r16, r4, 0x1
    bl fn_8001DD04
    lbz r17, 0x9(r26)
    lis r4, lbl_802CA518@ha
    clrlwi r24, r3, 24
    extsb r17, r17
    addi r27, r4, lbl_802CA518@l
    b L0D308
    L0D21C:
    extsb r0, r17
    lbz r18, 0x8(r26)
    slwi r22, r0, 6
    extsb r18, r18
    add r23, r27, r22
    b L0D2F0
    L0D234:
    extsb r3, r18
    add r0, r3, r22
    slwi r0, r0, 1
    add r4, r27, r0
    addis r4, r4, 0x1
    lha r0, -0x7e72(r4)
    cmpwi r0, 0x0
    blt L0D2EC
    add r19, r23, r3
    addis r4, r19, 0x1
    lbz r0, -0x1e72(r4)
    extsb. r0, r0
    bne L0D2EC
    extsb r4, r17
    bl fn_800FE84C
    clrlwi. r0, r3, 24
    bne L0D2EC
    lbz r0, 0xd(r19)
    cmplwi r0, 0x0
    bne L0D2EC
    extsb r3, r18
    extsb r4, r17
    bl fn_800FCF48
    lbz r4, 0x19f(r29)
    extsb r4, r4
    subf. r0, r17, r4
    subf r4, r17, r4
    bge L0D2A8
    neg r4, r4
    L0D2A8:
    lbz r5, 0x19e(r29)
    extsb r5, r5
    subf. r0, r18, r5
    subf r0, r18, r5
    bge L0D2C0
    neg r0, r0
    L0D2C0:
    add r0, r0, r4
    extsh r0, r0
    cmpw r24, r0
    blt L0D2EC
    clrlwi r4, r3, 16
    clrlwi r0, r16, 16
    cmplw r4, r0
    bge L0D2EC
    sth r18, 0x0(r30)
    mr r16, r3
    sth r17, 0x0(r31)
    L0D2EC:
    addi r18, r18, 0x1
    L0D2F0:
    lbz r0, 0xa(r26)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r18, r0
    ble L0D234
    addi r17, r17, 0x1
    L0D308:
    lbz r0, 0xb(r26)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r17, r0
    ble L0D21C
    mr r3, r28
    bl fn_800FD774
    mr r3, r28
    li r4, 0x9f
    bl fn_800FCF74
    lis r3, 0x1
    clrlwi r4, r16, 16
    subi r0, r3, 0x1
    clrlwi r0, r0, 16
    subf r3, r4, r0
    subf r0, r0, r4
    or r0, r3, r0
    srwi r3, r0, 31
    L0D350:
    lmw r16, 0x10(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}
