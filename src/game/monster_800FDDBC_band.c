/* game/monster_800FC678.s carve (FIED-22-Q3): fn_800FDDBC..fn_800FE84C
   (.text 0x800FDDBC-0x800FE8E8, 2,860B, 11 fns). Dance-free tail of the
   dance-bearing unit (standing order 22); zero sda21 sites, zero FP ops.
   nofralloc register-asm transcription (rows 2175/2176/2185 recipe): every
   fn verbatim from the DOL slice in written DOL order, prologue/epilogue/
   blr included. The fn_800FDF38 jump table reads jumptable_8028E838
   (@ha/@l pair kept verbatim on an array extern; btlanm_8004C148_band.c
   precedent) and dispatches through mtctr/bctr - both transcribe free.
   lbl_802CA518/lbl_80330708 keep their @ha/@l relocs verbatim on array
   externs (row 2198). */

extern void fn_8002011C(...);
extern void fn_800213D0(...);
extern void fn_80022748(...);
extern void fn_800227D0(...);
extern void fn_800227F8(...);
extern void fn_80022DAC(...);
extern void fn_80022FD8(...);
extern void fn_8003A398(...);
extern void fn_80105BC0(...);

extern unsigned char jumptable_8028E838[];
extern unsigned char lbl_802CA518[];
extern unsigned char lbl_80330708[];

asm void fn_800FDDBC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r8, lbl_802CA518@ha
    stw r0, 0x24(r1)
    stmw r26, 0x8(r1)
    mr r29, r4
    mr r26, r5
    addi r31, r8, lbl_802CA518@l
    mr r28, r3
    mr r30, r6
    mr r27, r7
    mr r3, r31
    li r4, 0x8
    li r5, 0x0
    bl fn_80022DAC
    lis r3, lbl_802CA518@ha
    mr r4, r27
    addi r3, r3, lbl_802CA518@l
    bl fn_80022FD8
    lis r3, lbl_802CA518@ha
    extsb r4, r28
    addi r3, r3, lbl_802CA518@l
    extsb r5, r29
    clrlwi r6, r26, 24
    clrlwi r7, r30, 24
    bl fn_8002011C
    lis r3, lbl_802CA518@ha
    subf r0, r30, r28
    addi r3, r3, lbl_802CA518@l
    lbz r3, 0x8(r3)
    extsb r3, r3
    cmpw r0, r3
    bge LFde44
    mr r0, r3
    LFde44:
    lis r3, lbl_802CA518@ha
    subf r4, r30, r29
    addi r3, r3, lbl_802CA518@l
    lbz r3, 0x9(r3)
    extsb r3, r3
    cmpw r4, r3
    bge LFde64
    mr r4, r3
    LFde64:
    lis r3, lbl_802CA518@ha
    add r9, r28, r30
    addi r3, r3, lbl_802CA518@l
    lbz r3, 0xa(r3)
    extsb r3, r3
    subi r3, r3, 0x1
    cmpw r9, r3
    ble LFde88
    mr r9, r3
    LFde88:
    lis r3, lbl_802CA518@ha
    add r10, r29, r30
    addi r3, r3, lbl_802CA518@l
    lbz r3, 0xb(r3)
    extsb r3, r3
    subi r3, r3, 0x1
    cmpw r10, r3
    ble LFdeac
    mr r10, r3
    LFdeac:
    mr r11, r4
    addis r7, r31, 0x1
    li r4, -0x1
    b LFdf1c
    LFdebc:
    addi r3, r9, 0x1
    extsb r5, r11
    subf r3, r0, r3
    mr r12, r0
    slwi r8, r5, 6
    mtctr r3
    cmpw r0, r9
    bgt LFdf18
    LFdedc:
    extsb r3, r12
    lwz r6, 0x4190(r7)
    add r3, r3, r8
    slwi r5, r3, 1
    lhax r3, r6, r5
    cmpwi r3, 0x0
    blt LFdf10
    addis r3, r5, 0x1
    subi r3, r3, 0x3e72
    lhzx r3, r31, r3
    cmplwi r3, 0x0
    bne LFdf10
    sthx r4, r6, r5
    LFdf10:
    addi r12, r12, 0x1
    bdnz LFdedc
    LFdf18:
    addi r11, r11, 0x1
    LFdf1c:
    cmpw r11, r10
    ble LFdebc
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800FDF38(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r8, lbl_802CA518@ha
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r28, r4
    addi r31, r8, lbl_802CA518@l
    mr r27, r3
    mr r29, r5
    mr r30, r7
    mr r3, r31
    mr r4, r6
    bl fn_80022FD8
    lis r3, lbl_802CA518@ha
    extsb r0, r28
    addi r3, r3, lbl_802CA518@l
    extsb r4, r27
    addis r5, r3, 0x1
    slwi r0, r0, 6
    add r0, r4, r0
    lwz r4, 0x4190(r5)
    slwi r0, r0, 1
    sthx r30, r4, r0
    b LFe054
    LFdf98:
    subi r0, r4, 0x32
    cmplwi r0, 0x6
    bgt LFdfd8
    lis r4, jumptable_8028E838@ha
    slwi r0, r0, 2
    addi r4, r4, jumptable_8028E838@l
    lwzx r0, r4, r0
    mtctr r0
    bctr
    subi r27, r27, 0x1
    b LFdfd8
    addi r27, r27, 0x1
    b LFdfd8
    subi r28, r28, 0x1
    b LFdfd8
    addi r28, r28, 0x1
    LFdfd8:
    lbz r0, 0x8(r3)
    li r5, 0x0
    extsb r0, r0
    cmpw r27, r0
    blt LFe024
    lbz r0, 0xa(r3)
    extsb r4, r0
    subi r0, r4, 0x1
    cmpw r0, r27
    blt LFe024
    lbz r0, 0x9(r3)
    extsb r0, r0
    cmpw r28, r0
    blt LFe024
    lbz r0, 0xb(r3)
    extsb r4, r0
    subi r0, r4, 0x1
    cmpw r0, r28
    bge LFe028
    LFe024:
    li r5, 0x1
    LFe028:
    clrlwi. r0, r5, 24
    bne LFe050
    extsb r0, r28
    addis r5, r31, 0x1
    extsb r4, r27
    lwz r5, 0x4190(r5)
    slwi r0, r0, 6
    add r0, r4, r0
    slwi r0, r0, 1
    sthx r30, r5, r0
    LFe050:
    addi r29, r29, 0x1
    LFe054:
    lbz r4, 0x0(r29)
    cmplwi r4, 0x0
    bne LFdf98
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800FE074(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r6, lbl_802CA518@ha
    stw r0, 0x24(r1)
    addi r0, r6, lbl_802CA518@l
    stmw r27, 0xc(r1)
    mr r29, r3
    mr r27, r4
    mr r30, r5
    addi r3, r29, 0x1bc
    mr r31, r0
    li r4, 0x14
    bl fn_80105BC0
    clrlwi r5, r3, 24
    addi r3, r29, 0x1bc
    neg r0, r5
    li r4, 0x15
    or r0, r0, r5
    srwi r28, r0, 31
    bl fn_80105BC0
    clrlwi r5, r3, 24
    lis r3, lbl_802CA518@ha
    neg r0, r5
    mr r4, r27
    or r0, r0, r5
    addi r3, r3, lbl_802CA518@l
    srwi r27, r0, 31
    bl fn_80022FD8
    lis r3, lbl_802CA518@ha
    lwz r4, 0x18c(r29)
    addi r3, r3, lbl_802CA518@l
    bl fn_800227F8
    lis r3, lbl_802CA518@ha
    li r4, 0x21
    addi r3, r3, lbl_802CA518@l
    li r5, 0x1
    bl fn_800227D0
    lis r3, lbl_802CA518@ha
    li r4, 0x0
    addi r3, r3, lbl_802CA518@l
    bl fn_80022748
    lwz r0, 0x254(r29)
    rlwinm. r0, r0, 0, 14, 14
    beq LFe134
    mr r3, r31
    li r4, 0x37
    li r5, 0x30
    bl fn_800227D0
    LFe134:
    cmpwi r30, -0x1
    beq LFe144
    mr r0, r30
    b LFe150
    LFe144:
    mr r3, r29
    bl fn_8003A398
    extsb r0, r3
    LFe150:
    lbz r4, 0x19e(r29)
    mr r3, r31
    lbz r5, 0x19f(r29)
    mr r7, r28
    mr r8, r27
    clrlwi r6, r0, 16
    bl fn_800213D0
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800FE180(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r6, lbl_802CA518@ha
    stw r0, 0x24(r1)
    addi r0, r6, lbl_802CA518@l
    stmw r27, 0xc(r1)
    mr r28, r3
    mr r27, r4
    mr r29, r5
    addi r3, r28, 0x1bc
    mr r31, r0
    li r4, 0x14
    bl fn_80105BC0
    clrlwi r5, r3, 24
    addi r3, r28, 0x1bc
    neg r0, r5
    li r4, 0x15
    or r0, r0, r5
    srwi r30, r0, 31
    bl fn_80105BC0
    clrlwi r5, r3, 24
    lis r3, lbl_802CA518@ha
    neg r0, r5
    mr r4, r27
    or r0, r0, r5
    addi r3, r3, lbl_802CA518@l
    srwi r27, r0, 31
    bl fn_80022FD8
    lis r3, lbl_802CA518@ha
    lwz r4, 0x18c(r28)
    addi r3, r3, lbl_802CA518@l
    bl fn_800227F8
    lis r3, lbl_802CA518@ha
    li r4, 0x1c
    addi r3, r3, lbl_802CA518@l
    li r5, 0x1
    bl fn_800227D0
    lis r3, lbl_802CA518@ha
    li r4, 0x21
    addi r3, r3, lbl_802CA518@l
    li r5, 0x1
    bl fn_800227D0
    lis r3, lbl_802CA518@ha
    li r4, 0x0
    addi r3, r3, lbl_802CA518@l
    bl fn_80022748
    lwz r0, 0x254(r28)
    rlwinm. r0, r0, 0, 14, 14
    beq LFe254
    mr r3, r31
    li r4, 0x37
    li r5, 0x30
    bl fn_800227D0
    LFe254:
    cmpwi r29, -0x1
    beq LFe264
    mr r0, r29
    b LFe270
    LFe264:
    mr r3, r28
    bl fn_8003A398
    extsb r0, r3
    LFe270:
    lbz r4, 0x19e(r28)
    mr r3, r31
    lbz r5, 0x19f(r28)
    mr r7, r30
    mr r8, r27
    clrlwi r6, r0, 16
    bl fn_800213D0
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800FE2A0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r6, lbl_802CA518@ha
    stw r0, 0x24(r1)
    addi r0, r6, lbl_802CA518@l
    stmw r27, 0xc(r1)
    mr r30, r3
    mr r27, r4
    mr r31, r5
    addi r3, r30, 0x1bc
    mr r29, r0
    li r4, 0x14
    bl fn_80105BC0
    clrlwi r5, r3, 24
    addi r3, r30, 0x1bc
    neg r0, r5
    li r4, 0x15
    or r0, r0, r5
    srwi r28, r0, 31
    bl fn_80105BC0
    clrlwi r5, r3, 24
    lis r3, lbl_802CA518@ha
    neg r0, r5
    mr r4, r27
    or r0, r0, r5
    addi r3, r3, lbl_802CA518@l
    srwi r27, r0, 31
    bl fn_80022FD8
    lis r3, lbl_802CA518@ha
    lwz r4, 0x18c(r30)
    addi r3, r3, lbl_802CA518@l
    bl fn_800227F8
    lis r3, lbl_802CA518@ha
    lwz r4, 0x190(r30)
    addi r3, r3, lbl_802CA518@l
    bl fn_80022748
    lwz r0, 0x254(r30)
    rlwinm. r0, r0, 0, 14, 14
    beq LFe34c
    mr r3, r29
    li r4, 0x37
    li r5, 0x30
    bl fn_800227D0
    LFe34c:
    cmpwi r31, -0x1
    beq LFe35c
    mr r0, r31
    b LFe368
    LFe35c:
    mr r3, r30
    bl fn_8003A398
    extsb r0, r3
    LFe368:
    lbz r4, 0x19e(r30)
    mr r3, r29
    lbz r5, 0x19f(r30)
    mr r7, r28
    mr r8, r27
    clrlwi r6, r0, 16
    bl fn_800213D0
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800FE398(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r6, lbl_802CA518@ha
    stw r0, 0x24(r1)
    addi r0, r6, lbl_802CA518@l
    stmw r27, 0xc(r1)
    mr r30, r3
    mr r27, r4
    mr r31, r5
    addi r3, r30, 0x1bc
    mr r29, r0
    li r4, 0x14
    bl fn_80105BC0
    clrlwi r5, r3, 24
    addi r3, r30, 0x1bc
    neg r0, r5
    li r4, 0x15
    or r0, r0, r5
    srwi r28, r0, 31
    bl fn_80105BC0
    clrlwi r5, r3, 24
    lis r3, lbl_802CA518@ha
    neg r0, r5
    mr r4, r27
    or r0, r0, r5
    addi r3, r3, lbl_802CA518@l
    srwi r27, r0, 31
    bl fn_80022FD8
    lis r3, lbl_802CA518@ha
    lwz r4, 0x18c(r30)
    addi r3, r3, lbl_802CA518@l
    bl fn_800227F8
    lis r3, lbl_802CA518@ha
    li r4, 0x0
    addi r3, r3, lbl_802CA518@l
    bl fn_80022748
    lwz r0, 0x254(r30)
    rlwinm. r0, r0, 0, 14, 14
    beq LFe444
    mr r3, r29
    li r4, 0x37
    li r5, 0x30
    bl fn_800227D0
    LFe444:
    cmpwi r31, -0x1
    beq LFe454
    mr r0, r31
    b LFe460
    LFe454:
    mr r3, r30
    bl fn_8003A398
    extsb r0, r3
    LFe460:
    lbz r4, 0x19e(r30)
    mr r3, r29
    lbz r5, 0x19f(r30)
    mr r7, r28
    mr r8, r27
    clrlwi r6, r0, 16
    bl fn_800213D0
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800FE490(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r8, lbl_802CA518@ha
    stw r0, 0x34(r1)
    addi r0, r8, lbl_802CA518@l
    stmw r25, 0x14(r1)
    mr r28, r4
    mr r29, r5
    mr r27, r3
    mr r25, r6
    mr r30, r7
    mr r31, r0
    addi r3, r29, 0x1bc
    li r4, 0x14
    bl fn_80105BC0
    clrlwi r5, r3, 24
    addi r3, r29, 0x1bc
    neg r0, r5
    li r4, 0x15
    or r0, r0, r5
    srwi r26, r0, 31
    bl fn_80105BC0
    clrlwi r5, r3, 24
    lis r3, lbl_802CA518@ha
    neg r0, r5
    mr r4, r25
    or r0, r0, r5
    addi r3, r3, lbl_802CA518@l
    srwi r25, r0, 31
    bl fn_80022FD8
    lis r3, lbl_802CA518@ha
    lwz r4, 0x18c(r29)
    addi r3, r3, lbl_802CA518@l
    bl fn_800227F8
    lis r3, lbl_802CA518@ha
    lwz r4, 0x190(r29)
    addi r3, r3, lbl_802CA518@l
    bl fn_80022748
    lwz r0, 0x254(r29)
    rlwinm. r0, r0, 0, 14, 14
    beq LFe544
    mr r3, r31
    li r4, 0x37
    li r5, 0x30
    bl fn_800227D0
    LFe544:
    cmpwi r30, -0x1
    beq LFe554
    mr r0, r30
    b LFe560
    LFe554:
    mr r3, r29
    bl fn_8003A398
    extsb r0, r3
    LFe560:
    mr r3, r31
    mr r7, r26
    mr r8, r25
    extsb r4, r27
    extsb r5, r28
    clrlwi r6, r0, 16
    bl fn_800213D0
    lmw r25, 0x14(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800FE590(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r8, lbl_802CA518@ha
    stw r0, 0x34(r1)
    addi r0, r8, lbl_802CA518@l
    stmw r25, 0x14(r1)
    mr r28, r4
    mr r29, r5
    mr r27, r3
    mr r25, r6
    mr r30, r7
    mr r31, r0
    addi r3, r29, 0x1bc
    li r4, 0x14
    bl fn_80105BC0
    clrlwi r5, r3, 24
    addi r3, r29, 0x1bc
    neg r0, r5
    li r4, 0x15
    or r0, r0, r5
    srwi r26, r0, 31
    bl fn_80105BC0
    clrlwi r5, r3, 24
    lis r3, lbl_802CA518@ha
    neg r0, r5
    mr r4, r25
    or r0, r0, r5
    addi r3, r3, lbl_802CA518@l
    srwi r25, r0, 31
    bl fn_80022FD8
    lis r3, lbl_802CA518@ha
    lwz r4, 0x18c(r29)
    addi r3, r3, lbl_802CA518@l
    bl fn_800227F8
    lis r3, lbl_802CA518@ha
    li r4, 0x0
    addi r3, r3, lbl_802CA518@l
    bl fn_80022748
    lwz r0, 0x254(r29)
    rlwinm. r0, r0, 0, 14, 14
    beq LFe644
    mr r3, r31
    li r4, 0x37
    li r5, 0x30
    bl fn_800227D0
    LFe644:
    cmpwi r30, -0x1
    beq LFe654
    mr r0, r30
    b LFe660
    LFe654:
    mr r3, r29
    bl fn_8003A398
    extsb r0, r3
    LFe660:
    mr r3, r31
    mr r7, r26
    mr r8, r25
    extsb r4, r27
    extsb r5, r28
    clrlwi r6, r0, 16
    bl fn_800213D0
    lmw r25, 0x14(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800FE690(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r9, lbl_802CA518@ha
    stw r0, 0x24(r1)
    addi r0, r9, lbl_802CA518@l
    stmw r26, 0x8(r1)
    mr r29, r3
    mr r30, r4
    mr r26, r5
    mr r28, r6
    mr r31, r8
    mr r27, r0
    mr r3, r0
    mr r4, r7
    bl fn_80022FD8
    lis r3, lbl_802CA518@ha
    mr r4, r26
    addi r3, r3, lbl_802CA518@l
    bl fn_800227F8
    lis r3, lbl_802CA518@ha
    mr r4, r28
    addi r3, r3, lbl_802CA518@l
    bl fn_80022748
    cmplwi r26, 0x0
    beq LFe714
    addi r3, r26, 0x1c
    li r4, 0x14
    bl fn_80105BC0
    clrlwi r3, r3, 24
    neg r0, r3
    or r0, r0, r3
    srwi r28, r0, 31
    b LFe718
    LFe714:
    li r28, 0x1
    LFe718:
    cmplwi r26, 0x0
    beq LFe740
    addi r3, r26, 0x1c
    li r4, 0x15
    bl fn_80105BC0
    clrlwi r3, r3, 24
    neg r0, r3
    or r0, r0, r3
    srwi r8, r0, 31
    b LFe744
    LFe740:
    li r8, 0x0
    LFe744:
    mr r3, r27
    mr r7, r28
    extsb r4, r29
    extsb r5, r30
    clrlwi r6, r31, 16
    bl fn_800213D0
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800FE770(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r8, lbl_802CA518@ha
    stw r0, 0x24(r1)
    addi r0, r8, lbl_802CA518@l
    stmw r26, 0x8(r1)
    mr r29, r3
    mr r30, r4
    mr r26, r5
    mr r31, r7
    mr r27, r0
    mr r3, r0
    mr r4, r6
    bl fn_80022FD8
    lis r3, lbl_802CA518@ha
    mr r4, r26
    addi r3, r3, lbl_802CA518@l
    bl fn_800227F8
    lis r3, lbl_802CA518@ha
    li r4, 0x0
    addi r3, r3, lbl_802CA518@l
    bl fn_80022748
    cmplwi r26, 0x0
    beq LFe7f0
    addi r3, r26, 0x1c
    li r4, 0x14
    bl fn_80105BC0
    clrlwi r3, r3, 24
    neg r0, r3
    or r0, r0, r3
    srwi r28, r0, 31
    b LFe7f4
    LFe7f0:
    li r28, 0x1
    LFe7f4:
    cmplwi r26, 0x0
    beq LFe81c
    addi r3, r26, 0x1c
    li r4, 0x15
    bl fn_80105BC0
    clrlwi r3, r3, 24
    neg r0, r3
    or r0, r0, r3
    srwi r8, r0, 31
    b LFe820
    LFe81c:
    li r8, 0x0
    LFe820:
    mr r3, r27
    mr r7, r28
    extsb r4, r29
    extsb r5, r30
    clrlwi r6, r31, 16
    bl fn_800213D0
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800FE84C(...) {
    nofralloc
    lis r5, lbl_80330708@ha
    addi r5, r5, lbl_80330708@l
    lbz r0, 0x11(r5)
    cmplwi r0, 0x2
    beq LFe868
    li r3, 0x0
    blr
    LFe868:
    lis r5, lbl_802CA518@ha
    extsb r0, r4
    extsb r3, r3
    li r6, 0x1
    addi r4, r5, lbl_802CA518@l
    slwi r0, r0, 6
    add r3, r4, r3
    mr r5, r6
    add r3, r3, r0
    mr r7, r6
    lbz r4, 0x100d(r3)
    subi r0, r4, 0x26
    clrlwi r3, r0, 24
    subfic r0, r3, 0x1
    orc r3, r6, r3
    srwi r0, r0, 1
    subf r0, r0, r3
    srwi. r0, r0, 31
    bne LFe8b8
    li r7, 0x0
    LFe8b8:
    clrlwi. r0, r7, 24
    bne LFe8cc
    cmplwi r4, 0x28
    beq LFe8cc
    li r5, 0x0
    LFe8cc:
    clrlwi. r0, r5, 24
    bne LFe8e0
    cmplwi r4, 0x2a
    beq LFe8e0
    li r6, 0x0
    LFe8e0:
    mr r3, r6
    blr
}
