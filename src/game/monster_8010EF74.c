/* game/monster_8010EF74.s whole-unit asm->C conversion (predicate campaign).
   5 fn(s): fn_8010EF74, fn_8010F3F4, fn_8010F52C, fn_8010F670, fn_8010F7B4; 639 instructions; 75 local label(s).
   claim: .text       start:0x8010EF74 end:0x8010F970
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8001DD54(...);
extern void fn_80022DAC(...);
extern void fn_80022FD8(...);
extern void fn_80037BBC(...);
extern void fn_8003A398(...);
extern void fn_8003B2D0(...);
extern void fn_8009326C(...);
extern void fn_800F7838(...);
extern void fn_800F7994(...);
extern void fn_800FB96C(...);
extern void fn_800FCF48(...);
extern void fn_800FE2A0(...);
extern void fn_80100D18(...);
extern unsigned char lbl_80273B78[];
extern unsigned char lbl_8028F5F8[];
extern unsigned char lbl_802B14E4[];
extern unsigned char lbl_802CA518[];
extern unsigned char lbl_8032B3C0[];
extern float lbl_8036A170;
extern double lbl_8036A178;

asm void fn_8010EF74(...) {
    nofralloc
    stwu r1, -0xa0(r1)
    mflr r0
    lis r6, lbl_8032B3C0@ha
    lis r7, lbl_802CA518@ha
    stw r0, 0xa4(r1)
    addi r0, r6, lbl_8032B3C0@l
    mr r6, r0
    stmw r14, 0x58(r1)
    mr r15, r3
    mr r16, r5
    stw r0, 0x50(r1)
    stw r4, 0x10(r1)
    lbz r0, 0x1(r6)
    addi r6, r7, lbl_802CA518@l
    stw r6, 0x48(r1)
    rlwinm. r0, r0, 0, 30, 30
    bne L0EFC4
    lwz r0, 0x254(r15)
    rlwinm. r0, r0, 0, 6, 7
    beq L0F014
    L0EFC4:
    lwz r3, 0x48(r1)
    li r4, 0x5
    li r5, -0x1
    bl fn_80022DAC
    lwz r3, 0x48(r1)
    li r4, 0x5
    bl fn_80022FD8
    lwz r3, 0x48(r1)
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
    b L0F020
    L0F014:
    li r4, 0x5
    li r5, -0x1
    bl fn_800FE2A0
    L0F020:
    lwz r4, 0x10(r1)
    mr r3, r15
    bl fn_80037BBC
    mr r4, r3
    mr r3, r15
    li r5, -0x1
    bl fn_80100D18
    lbz r17, 0x19e(r15)
    li r0, 0x0
    lbz r18, 0x19f(r15)
    mr r3, r15
    lwz r4, 0x10(r1)
    extsb r17, r17
    stw r0, 0x40(r1)
    li r14, 0x64
    extsb r18, r18
    bl fn_80037BBC
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L0F080
    mr r4, r15
    bl fn_8001DD54
    clrlwi r21, r3, 24
    b L0F084
    L0F080:
    li r21, 0x0
    L0F084:
    mr r3, r15
    bl fn_8003A398
    lis r4, lbl_802CA518@ha
    extsb r5, r3
    addi r3, r4, lbl_802CA518@l
    clrlwi r0, r21, 24
    lbz r3, 0x8(r3)
    add r4, r5, r0
    subf r0, r4, r17
    extsb r3, r3
    stw r0, 0x3c(r1)
    cmpw r0, r3
    bge L0F0BC
    stw r3, 0x3c(r1)
    L0F0BC:
    lis r3, lbl_802CA518@ha
    subf r5, r4, r18
    addi r3, r3, lbl_802CA518@l
    lbz r0, 0x9(r3)
    extsb r0, r0
    cmpw r5, r0
    bge L0F0DC
    mr r5, r0
    L0F0DC:
    lis r3, lbl_802CA518@ha
    add r0, r17, r4
    addi r3, r3, lbl_802CA518@l
    stw r0, 0x38(r1)
    lbz r0, 0xa(r3)
    extsb r3, r0
    lwz r0, 0x38(r1)
    subi r3, r3, 0x1
    cmpw r0, r3
    ble L0F108
    stw r3, 0x38(r1)
    L0F108:
    lis r3, lbl_802CA518@ha
    add r0, r18, r4
    addi r3, r3, lbl_802CA518@l
    stw r0, 0x34(r1)
    lbz r0, 0xb(r3)
    extsb r3, r0
    lwz r0, 0x34(r1)
    subi r3, r3, 0x1
    cmpw r0, r3
    ble L0F134
    stw r3, 0x34(r1)
    L0F134:
    stw r5, 0x30(r1)
    b L0F37C
    L0F13C:
    lwz r0, 0x30(r1)
    lwz r18, 0x3c(r1)
    extsb r0, r0
    slwi r3, r0, 6
    lwz r0, 0x30(r1)
    extsh r28, r0
    lwz r0, 0x48(r1)
    add r0, r0, r3
    stw r0, 0x4c(r1)
    b L0F364
    L0F164:
    extsb r3, r18
    addi r0, r3, 0xd
    lwz r3, 0x4c(r1)
    lbzx r3, r3, r0
    cmplwi r3, 0x0
    beq L0F360
    lbz r0, 0x198(r15)
    cmplw r3, r0
    beq L0F360
    cmplwi r3, 0x0
    beq L0F1A8
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r22, r0, r4
    b L0F1AC
    L0F1A8:
    li r22, 0x0
    L0F1AC:
    lwz r3, 0x50(r1)
    lbz r0, 0x1(r3)
    rlwinm. r0, r0, 0, 29, 29
    bne L0F1DC
    cmplwi r16, 0x0
    beq L0F1DC
    mr r12, r16
    mr r3, r22
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    bne L0F360
    L0F1DC:
    lwz r0, 0x254(r22)
    clrlwi. r0, r0, 31
    beq L0F360
    mr r3, r22
    bl fn_8003B2D0
    lbz r5, 0x1a8(r22)
    lis r4, 0x4330
    extsb r0, r3
    stw r4, 0x18(r1)
    extsb r3, r5
    lfd f2, lbl_8036A178(r0)
    xoris r5, r3, 0x8000
    xoris r3, r0, 0x8000
    stw r5, 0x1c(r1)
    clrlwi r0, r14, 24
    lfs f3, lbl_8036A170(r0)
    lfd f0, 0x18(r1)
    stw r3, 0x24(r1)
    fsubs f1, f0, f2
    stw r4, 0x20(r1)
    lfd f0, 0x20(r1)
    fmuls f1, f3, f1
    fsubs f0, f0, f2
    fdivs f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x28(r1)
    lwz r17, 0x2c(r1)
    clrlwi r3, r17, 24
    cmplw r3, r0
    bgt L0F360
    lis r4, lbl_802CA518@ha
    lis r3, lbl_80273B78@ha
    addi r29, r4, lbl_802CA518@l
    li r26, 0x0
    addi r21, r3, lbl_80273B78@l
    extsh r30, r18
    mr r27, r26
    addis r31, r29, 0x1
    lis r25, 0x8000
    L0F278:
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
    blt L0F330
    add r4, r29, r3
    addis r3, r4, 0x1
    lbz r0, -0x1e72(r3)
    extsb. r0, r0
    bne L0F330
    lbz r3, 0xd(r4)
    cmplwi r3, 0x0
    beq L0F2E0
    lbz r0, 0x198(r15)
    cmplw r3, r0
    bne L0F330
    L0F2E0:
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
    bge L0F330
    mr r20, r23
    mr r19, r24
    mr r25, r26
    L0F330:
    addi r27, r27, 0x1
    li r26, 0x0
    cmpwi r27, 0x4
    addi r21, r21, 0x4
    blt L0F278
    addis r0, r25, 0x8000
    cmplwi r0, 0x0
    beq L0F360
    sth r20, 0x46(r1)
    mr r14, r17
    sth r19, 0x44(r1)
    stw r22, 0x40(r1)
    L0F360:
    addi r18, r18, 0x1
    L0F364:
    lwz r0, 0x38(r1)
    cmpw r18, r0
    ble L0F164
    lwz r3, 0x30(r1)
    addi r3, r3, 0x1
    stw r3, 0x30(r1)
    L0F37C:
    lwz r3, 0x30(r1)
    lwz r0, 0x34(r1)
    cmpw r3, r0
    ble L0F13C
    lwz r0, 0x40(r1)
    cmplwi r0, 0x0
    beq L0F3D0
    li r0, 0x0
    lwz r6, 0x40(r1)
    stw r0, 0x8(r1)
    li r3, 0x10
    lha r0, 0x46(r1)
    li r10, 0x0
    lbz r7, 0x19e(r6)
    extsb r4, r0
    lha r0, 0x44(r1)
    lbz r8, 0x19f(r6)
    extsb r5, r0
    lwz r0, 0x10(r1)
    extsb r9, r0
    bl fn_800FB96C
    L0F3D0:
    lmw r14, 0x58(r1)
    lwz r0, 0x40(r1)
    neg r3, r0
    or r0, r3, r0
    srwi r3, r0, 31
    lwz r0, 0xa4(r1)
    mtlr r0
    addi r1, r1, 0xa0
    blr
}

asm void fn_8010F3F4(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    lis r9, lbl_802CA518@ha
    lis r8, lbl_80273B78@ha
    stw r0, 0x44(r1)
    stmw r19, 0xc(r1)
    addi r30, r9, lbl_802CA518@l
    mr r19, r3
    addi r29, r8, lbl_80273B78@l
    mr r20, r6
    mr r21, r7
    extsh r28, r4
    extsh r27, r5
    addis r31, r30, 0x1
    lis r24, 0x8000
    li r23, 0x0
    li r22, 0x0
    L0F438:
    lha r0, 0x2(r29)
    lha r3, 0x0(r29)
    add r0, r27, r0
    lwz r4, 0x4190(r31)
    add r3, r28, r3
    extsh r25, r0
    extsh r26, r3
    extsb r0, r25
    extsb r3, r26
    slwi r0, r0, 6
    add r3, r3, r0
    slwi r0, r3, 1
    lhax r0, r4, r0
    cmpwi r0, 0x0
    blt L0F4F0
    add r4, r30, r3
    addis r3, r4, 0x1
    lbz r0, -0x1e72(r3)
    extsb. r0, r0
    bne L0F4F0
    lbz r3, 0xd(r4)
    cmplwi r3, 0x0
    beq L0F4A0
    lbz r0, 0x198(r19)
    cmplw r3, r0
    bne L0F4F0
    L0F4A0:
    mr r3, r19
    mr r4, r26
    mr r5, r25
    bl fn_800F7994
    add r23, r23, r3
    mr r3, r19
    mr r4, r26
    mr r5, r25
    bl fn_800F7838
    add r23, r23, r3
    extsb r3, r26
    extsb r4, r25
    bl fn_800FCF48
    extrwi r0, r3, 12, 16
    subf r23, r0, r23
    cmpw r24, r23
    bge L0F4F0
    sth r26, 0x0(r20)
    mr r24, r23
    sth r25, 0x0(r21)
    L0F4F0:
    addi r22, r22, 0x1
    li r23, 0x0
    cmpwi r22, 0x4
    addi r29, r29, 0x4
    blt L0F438
    lis r0, 0x8000
    subf r3, r24, r0
    subf r0, r0, r24
    or r0, r3, r0
    srwi r3, r0, 31
    lmw r19, 0xc(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8010F52C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r26, 0x8(r1)
    mr r28, r3
    mr r29, r4
    lbz r0, 0x1a5(r3)
    extrwi. r0, r0, 3, 25
    bne L0F650
    li r31, 0x0
    li r30, 0x0
    L0F558:
    mr r3, r28
    mr r4, r30
    bl fn_80037BBC
    mr r27, r3
    lwz r26, 0x0(r3)
    cmplwi r26, 0x0
    beq L0F650
    beq L0F580
    lbz r0, 0x14(r26)
    b L0F584
    L0F580:
    li r0, 0xc
    L0F584:
    clrlwi r0, r0, 24
    cmplwi r0, 0x81
    beq L0F644
    cmplwi r26, 0x0
    beq L0F5A0
    lbz r0, 0x16(r26)
    b L0F5A4
    L0F5A0:
    li r0, 0x0
    L0F5A4:
    clrlwi r3, r0, 24
    clrlwi r0, r31, 24
    cmplw r3, r0
    blt L0F644
    mr r3, r28
    mr r4, r26
    bl fn_8009326C
    clrlwi. r0, r3, 24
    beq L0F5FC
    lis r3, lbl_8028F5F8@ha
    addi r3, r3, lbl_8028F5F8@l
    b L0F5F0
    L0F5D4:
    cmplw r26, r0
    bne L0F5EC
    lwz r0, 0x8(r3)
    cmplwi r0, 0x0
    beq L0F5EC
    b L0F600
    L0F5EC:
    addi r3, r3, 0xc
    L0F5F0:
    lwz r0, 0x4(r3)
    cmplwi r0, 0x0
    bne L0F5D4
    L0F5FC:
    li r3, 0x0
    L0F600:
    cmplwi r3, 0x0
    beq L0F644
    lwz r12, 0x8(r3)
    mr r3, r28
    mr r4, r30
    mr r5, r29
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq L0F644
    lwz r3, 0x0(r27)
    cmplwi r3, 0x0
    beq L0F63C
    lbz r0, 0x16(r3)
    b L0F640
    L0F63C:
    li r0, 0x0
    L0F640:
    clrlwi r31, r0, 24
    L0F644:
    addi r30, r30, 0x1
    cmpwi r30, 0x4
    blt L0F558
    L0F650:
    lmw r26, 0x8(r1)
    lis r3, lbl_8032B3C0@ha
    addi r3, r3, lbl_8032B3C0@l
    lwz r0, 0x24(r1)
    lbz r3, 0x21c(r3)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8010F670(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r26, 0x8(r1)
    mr r28, r3
    mr r29, r4
    lbz r0, 0x1a5(r3)
    extrwi. r0, r0, 3, 25
    bne L0F794
    li r31, 0x0
    li r30, 0x0
    L0F69C:
    mr r3, r28
    mr r4, r30
    bl fn_80037BBC
    mr r27, r3
    lwz r26, 0x0(r3)
    cmplwi r26, 0x0
    beq L0F794
    beq L0F6C4
    lbz r0, 0x14(r26)
    b L0F6C8
    L0F6C4:
    li r0, 0xc
    L0F6C8:
    clrlwi r0, r0, 24
    cmplwi r0, 0x81
    bne L0F788
    cmplwi r26, 0x0
    beq L0F6E4
    lbz r0, 0x16(r26)
    b L0F6E8
    L0F6E4:
    li r0, 0x0
    L0F6E8:
    clrlwi r3, r0, 24
    clrlwi r0, r31, 24
    cmplw r3, r0
    blt L0F788
    mr r3, r28
    mr r4, r26
    bl fn_8009326C
    clrlwi. r0, r3, 24
    beq L0F740
    lis r3, lbl_8028F5F8@ha
    addi r3, r3, lbl_8028F5F8@l
    b L0F734
    L0F718:
    cmplw r26, r0
    bne L0F730
    lwz r0, 0x8(r3)
    cmplwi r0, 0x0
    beq L0F730
    b L0F744
    L0F730:
    addi r3, r3, 0xc
    L0F734:
    lwz r0, 0x4(r3)
    cmplwi r0, 0x0
    bne L0F718
    L0F740:
    li r3, 0x0
    L0F744:
    cmplwi r3, 0x0
    beq L0F788
    lwz r12, 0x8(r3)
    mr r3, r28
    mr r4, r30
    mr r5, r29
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq L0F788
    lwz r3, 0x0(r27)
    cmplwi r3, 0x0
    beq L0F780
    lbz r0, 0x16(r3)
    b L0F784
    L0F780:
    li r0, 0x0
    L0F784:
    clrlwi r31, r0, 24
    L0F788:
    addi r30, r30, 0x1
    cmpwi r30, 0x4
    blt L0F69C
    L0F794:
    lmw r26, 0x8(r1)
    lis r3, lbl_8032B3C0@ha
    addi r3, r3, lbl_8032B3C0@l
    lwz r0, 0x24(r1)
    lbz r3, 0x21c(r3)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8010F7B4(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r24, 0x10(r1)
    mr r24, r3
    mr r25, r4
    lbz r0, 0x1a5(r3)
    extrwi. r0, r0, 3, 25
    bne L0F950
    li r29, 0x0
    li r28, 0x0
    li r27, 0x0
    li r26, 0x0
    L0F7E8:
    mr r3, r24
    mr r4, r26
    bl fn_80037BBC
    mr r31, r3
    lwz r30, 0x0(r3)
    cmplwi r30, 0x0
    beq L0F950
    beq L0F810
    lbz r0, 0x14(r30)
    b L0F814
    L0F810:
    li r0, 0xc
    L0F814:
    clrlwi r0, r0, 24
    cmplwi r0, 0x81
    bne L0F848
    cmplwi r30, 0x0
    beq L0F830
    lbz r0, 0x16(r30)
    b L0F834
    L0F830:
    li r0, 0x0
    L0F834:
    clrlwi r3, r0, 24
    clrlwi r0, r28, 24
    cmplw r3, r0
    blt L0F944
    b L0F874
    L0F848:
    clrlwi. r0, r29, 24
    bne L0F944
    cmplwi r30, 0x0
    beq L0F860
    lbz r0, 0x16(r30)
    b L0F864
    L0F860:
    li r0, 0x0
    L0F864:
    clrlwi r3, r0, 24
    clrlwi r0, r27, 24
    cmplw r3, r0
    blt L0F944
    L0F874:
    mr r3, r24
    mr r4, r30
    bl fn_8009326C
    clrlwi. r0, r3, 24
    beq L0F8BC
    lis r3, lbl_8028F5F8@ha
    addi r3, r3, lbl_8028F5F8@l
    b L0F8B0
    L0F894:
    cmplw r30, r0
    bne L0F8AC
    lwz r0, 0x8(r3)
    cmplwi r0, 0x0
    beq L0F8AC
    b L0F8C0
    L0F8AC:
    addi r3, r3, 0xc
    L0F8B0:
    lwz r0, 0x4(r3)
    cmplwi r0, 0x0
    bne L0F894
    L0F8BC:
    li r3, 0x0
    L0F8C0:
    cmplwi r3, 0x0
    beq L0F944
    lwz r12, 0x8(r3)
    mr r3, r24
    mr r4, r26
    mr r5, r25
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq L0F944
    lwz r3, 0x0(r31)
    cmplwi r3, 0x0
    beq L0F8FC
    lbz r0, 0x14(r3)
    b L0F900
    L0F8FC:
    li r0, 0xc
    L0F900:
    clrlwi r0, r0, 24
    cmplwi r0, 0x81
    bne L0F92C
    cmplwi r3, 0x0
    beq L0F91C
    lbz r0, 0x16(r3)
    b L0F920
    L0F91C:
    li r0, 0x0
    L0F920:
    clrlwi r28, r0, 24
    li r29, 0x1
    b L0F944
    L0F92C:
    cmplwi r3, 0x0
    beq L0F93C
    lbz r0, 0x16(r3)
    b L0F940
    L0F93C:
    li r0, 0x0
    L0F940:
    clrlwi r27, r0, 24
    L0F944:
    addi r26, r26, 0x1
    cmpwi r26, 0x4
    blt L0F7E8
    L0F950:
    lmw r24, 0x10(r1)
    lis r3, lbl_8032B3C0@ha
    addi r3, r3, lbl_8032B3C0@l
    lwz r0, 0x34(r1)
    lbz r3, 0x21c(r3)
    mtlr r0
    addi r1, r1, 0x30
    blr
}
